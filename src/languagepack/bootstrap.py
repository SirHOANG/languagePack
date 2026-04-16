from __future__ import annotations

import difflib
import json
import os
import platform
import shutil
import site
import sys
import sysconfig
import urllib.error
import urllib.request
from dataclasses import dataclass
from importlib import resources
from pathlib import Path

from .text import configure_stdio_utf8


RELEASE_BASE = "https://github.com/SirHOANG/LanguagePack/releases/download"
DEFAULT_VERSION = "v0.1.0"


@dataclass
class BootstrapConfig:
    native_language: str
    target_language: str
    install_root: Path


def binary_name() -> str:
    return "nativelang.exe" if os.name == "nt" else "nativelang"


def build_binary_candidates(root: Path) -> list[Path]:
    build_root = root / "build"
    candidates = [build_root / binary_name()]
    for config_name in ("Debug", "Release", "RelWithDebInfo", "MinSizeRel"):
        candidates.append(build_root / config_name / binary_name())
    return candidates


def find_local_build_binary(root: Path) -> Path | None:
    for candidate in build_binary_candidates(root):
        if candidate.exists():
            return candidate
    return None


def source_tree_root() -> Path | None:
    override = os.environ.get("LANGUAGEPACK_SOURCE_ROOT") or os.environ.get("LANGUAGEPACK_REPO_ROOT")
    if override:
        return Path(override).expanduser()

    candidate = Path(__file__).resolve().parents[2]
    if (candidate / "lang" / "index.json").exists():
        return candidate
    return None


def repo_root() -> Path:
    source_root = source_tree_root()
    if source_root is not None:
        return source_root
    return Path.cwd()


def find_data_root(start: Path | None = None) -> Path | None:
    path = (start or Path.cwd()).resolve()
    while True:
        if (path / "lang" / "index.json").exists():
            return path
        if path.parent == path:
            return None
        path = path.parent


def installed_data_root() -> Path | None:
    candidates: list[Path] = []
    for base in (sysconfig.get_path("data"), site.getuserbase(), sys.prefix, sys.base_prefix):
        if not base:
            continue
        candidates.append(Path(base) / "share" / "languagepack")

    seen: set[Path] = set()
    for candidate in candidates:
        resolved = candidate.expanduser()
        if resolved in seen:
            continue
        seen.add(resolved)
        if (resolved / "lang" / "index.json").exists():
            return resolved
    return None


def iter_data_roots() -> list[Path]:
    candidates = [find_data_root(), source_tree_root(), installed_data_root()]
    roots: list[Path] = []
    seen: set[Path] = set()
    for candidate in candidates:
        if candidate is None:
            continue
        resolved = candidate.expanduser()
        if resolved in seen:
            continue
        seen.add(resolved)
        roots.append(resolved)
    return roots


def find_workspace_root(start: Path | None = None) -> Path | None:
    path = (start or Path.cwd()).resolve()
    while True:
        has_registry = (path / "lang" / "index.json").exists()
        has_binary = find_local_build_binary(path) is not None
        if has_registry and has_binary:
            return path
        if path.parent == path:
            return None
        path = path.parent


def load_registry() -> dict:
    for root in iter_data_roots():
        repo_index = root / "lang" / "index.json"
        if repo_index.exists():
            with repo_index.open("r", encoding="utf-8") as handle:
                return json.load(handle)

    packaged_index = resources.files("languagepack").joinpath("data/index.json")
    if packaged_index.is_file():
        return json.loads(packaged_index.read_text(encoding="utf-8"))

    raise FileNotFoundError("Could not locate language registry data for LanguagePack.")


def detect_asset_name(version: str) -> str:
    system = platform.system().lower()
    machine = platform.machine().lower()
    if machine in {"amd64", "x86_64"}:
        arch = "x64"
    elif machine in {"arm64", "aarch64"}:
        arch = "arm64"
    else:
        arch = machine

    if system.startswith("windows"):
        os_name = "windows"
    elif system == "darwin":
        os_name = "macos"
    else:
        os_name = "linux"
    return f"nativelang-{version}-{os_name}-{arch}.zip"


def binary_url(version: str) -> str:
    asset = detect_asset_name(version)
    return f"{RELEASE_BASE}/{version}/{asset}"


def normalize(value: str) -> str:
    return value.strip().lower()


def fuzzy_pick(query: str, options: dict[str, str]) -> str:
    key = normalize(query)
    if key in options:
        return options[key]
    matches = difflib.get_close_matches(key, list(options.keys()), n=1, cutoff=0.6)
    if not matches:
        raise SystemExit(f"Could not match selection: {query}")
    return options[matches[0]]


def prompt_source_language(registry: dict) -> str:
    candidates: dict[str, str] = {}
    for source in registry["sources"]:
        for alias in [source["id"], source["english_name"], source["native_name"], *source["aliases"]]:
            candidates[normalize(alias)] = source["id"]

    print("What is your native language?")
    print("(Type it in English or in your own script, for example: Ti\u1ebfng Vi\u1ec7t or Vietnamese)")
    return fuzzy_pick(input("> "), candidates)


def prompt_target_language(registry: dict) -> str:
    candidates = {normalize(target): target for target in registry["targets"]}
    print("Which programming language do you want to use with your native language?")
    return fuzzy_pick(input("> "), candidates)


def install_root() -> Path:
    if os.name == "nt":
        base = Path(os.environ.get("LOCALAPPDATA", Path.home() / "AppData" / "Local"))
    else:
        base = Path.home() / ".local"
    return base / "LanguagePack"


def config_path() -> Path:
    if os.name == "nt":
        base = Path(os.environ.get("APPDATA", Path.home() / "AppData" / "Roaming"))
        return base / "LanguagePack" / "config.json"
    return Path.home() / ".languagepack" / "config.json"


def write_config(config: BootstrapConfig) -> None:
    path = config_path()
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(
        json.dumps(
            {
                "native_language": config.native_language,
                "target_language": config.target_language,
                "install_root": str(config.install_root),
                "performance_tier": "auto",
            },
            ensure_ascii=False,
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )


def copy_local_bundle(destination: Path) -> bool:
    candidate_roots: list[Path] = []
    workspace_root = find_workspace_root()
    if workspace_root is not None:
        candidate_roots.append(workspace_root)
    source_root = source_tree_root()
    if source_root is not None:
        candidate_roots.append(source_root)

    seen: set[Path] = set()
    for root in candidate_roots:
        if root in seen:
            continue
        seen.add(root)

        source = find_local_build_binary(root)
        if source is None:
            continue

        destination.mkdir(parents=True, exist_ok=True)
        shutil.copy2(source, destination / source.name)
        lang_dir = root / "lang"
        docs_dir = root / "docs"
        if lang_dir.exists():
            shutil.copytree(lang_dir, destination / "lang", dirs_exist_ok=True)
        if docs_dir.exists():
            shutil.copytree(docs_dir, destination / "docs", dirs_exist_ok=True)
        return True
    return False


def download_bundle(destination: Path, version: str) -> None:
    destination.mkdir(parents=True, exist_ok=True)
    archive_path = destination / detect_asset_name(version)
    url = binary_url(version)
    print(f"Downloading {url}")
    try:
        urllib.request.urlretrieve(url, archive_path)
    except urllib.error.HTTPError as exc:
        raise SystemExit(
            "\n".join(
                [
                    f"Could not download LanguagePack binary bundle: HTTP {exc.code}",
                    f"URL: {url}",
                    "The requested GitHub release asset does not exist yet.",
                    "If you are testing from the repository, run `languagepack init` from the repo root after building `build/nativelang.exe`.",
                    "If you are installing the public package, publish the matching GitHub release asset first.",
                ]
            )
        ) from exc
    except urllib.error.URLError as exc:
        raise SystemExit(
            "\n".join(
                [
                    "Could not download LanguagePack binary bundle.",
                    f"URL: {url}",
                    f"Network error: {exc.reason}",
                ]
            )
        ) from exc
    try:
        shutil.unpack_archive(str(archive_path), str(destination))
    except (shutil.ReadError, ValueError) as exc:
        raise SystemExit(f"Downloaded archive could not be unpacked: {archive_path}") from exc


def update_path(bin_dir: Path) -> None:
    if os.environ.get("LANGUAGEPACK_SKIP_PATH_UPDATE", "").strip().lower() in {"1", "true", "yes"}:
        return
    if os.name == "nt":
        try:
            import winreg

            with winreg.OpenKey(
                winreg.HKEY_CURRENT_USER, "Environment", 0, winreg.KEY_READ | winreg.KEY_WRITE
            ) as key:
                current, _ = winreg.QueryValueEx(key, "Path")
                current = current or ""
                parts = [p for p in current.split(";") if p]
                if str(bin_dir) not in parts:
                    parts.append(str(bin_dir))
                    winreg.SetValueEx(key, "Path", 0, winreg.REG_EXPAND_SZ, ";".join(parts))
        except OSError as exc:
            print(f"Warning: could not update PATH automatically: {exc}", file=sys.stderr)
        return

    profile = Path.home() / ".profile"
    line = f'export PATH="{bin_dir}:$PATH"'
    if profile.exists() and line in profile.read_text(encoding="utf-8"):
        return
    with profile.open("a", encoding="utf-8") as handle:
        handle.write(f"\n{line}\n")


def target_output_extension(bin_dir: Path, target_language: str) -> str:
    target_path = bin_dir / "lang" / "targets" / f"{target_language}.json"
    try:
        payload = json.loads(target_path.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError):
        return ".py"
    extension = payload.get("output_extension", ".py")
    return extension if isinstance(extension, str) and extension else ".py"


def run(version: str = DEFAULT_VERSION) -> None:
    configure_stdio_utf8()
    registry = load_registry()
    native_language = prompt_source_language(registry)
    target_language = prompt_target_language(registry)
    root = install_root()
    bin_dir = root / "bin"

    if not copy_local_bundle(bin_dir):
        download_bundle(bin_dir, version)

    config = BootstrapConfig(
        native_language=native_language,
        target_language=target_language,
        install_root=root,
    )
    write_config(config)
    update_path(bin_dir)
    example_file = f"myfile{target_output_extension(bin_dir, target_language)}"

    print(
        f"Setup complete! You can now write {native_language} code for {target_language}.\n"
        f"Run: languagepack run {example_file}"
    )


def main() -> None:
    run()
