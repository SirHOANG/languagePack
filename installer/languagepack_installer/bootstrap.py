from __future__ import annotations

import difflib
import json
import os
import platform
import shutil
import sys
import urllib.request
from dataclasses import dataclass
from pathlib import Path


RELEASE_BASE = "https://github.com/SirHOANG/LanguagePack/releases/download"
DEFAULT_VERSION = "v0.1.0"


@dataclass
class BootstrapConfig:
    native_language: str
    target_language: str
    install_root: Path


def repo_root() -> Path:
    return Path(__file__).resolve().parents[2]


def load_registry() -> dict:
    with (repo_root() / "lang" / "index.json").open("r", encoding="utf-8") as handle:
        return json.load(handle)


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
    print("(Type it in English or in your own script, for example: Tiếng Việt or Vietnamese)")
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
    return base / "NativeLang"


def config_path() -> Path:
    if os.name == "nt":
        base = Path(os.environ.get("APPDATA", Path.home() / "AppData" / "Roaming"))
        return base / "NativeLang" / "config.json"
    return Path.home() / ".nativelang" / "config.json"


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
    built_binary = repo_root() / "build" / "nativelang.exe"
    unix_binary = repo_root() / "build" / "nativelang"
    source = built_binary if built_binary.exists() else unix_binary
    if not source.exists():
        return False

    destination.mkdir(parents=True, exist_ok=True)
    shutil.copy2(source, destination / source.name)
    lang_dir = repo_root() / "lang"
    docs_dir = repo_root() / "docs"
    if lang_dir.exists():
        shutil.copytree(lang_dir, destination / "lang", dirs_exist_ok=True)
    if docs_dir.exists():
        shutil.copytree(docs_dir, destination / "docs", dirs_exist_ok=True)
    return True


def download_bundle(destination: Path, version: str) -> None:
    destination.mkdir(parents=True, exist_ok=True)
    archive_path = destination / detect_asset_name(version)
    print(f"Downloading {binary_url(version)}")
    urllib.request.urlretrieve(binary_url(version), archive_path)
    shutil.unpack_archive(str(archive_path), str(destination))


def update_path(bin_dir: Path) -> None:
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


def run(version: str = DEFAULT_VERSION) -> None:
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

    print(
        f"Setup complete! You can now write {native_language} code for {target_language}.\n"
        f"Run: nativelang run myfile.nl"
    )
