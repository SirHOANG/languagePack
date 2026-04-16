from __future__ import annotations

import json
import os
import platform
import shutil
import subprocess
import sys
import textwrap
from importlib import metadata as importlib_metadata
from pathlib import Path

from . import __version__
from .bootstrap import (
    DEFAULT_VERSION,
    binary_name,
    build_binary_candidates,
    config_path,
    find_workspace_root,
    run,
    source_tree_root,
)
from .text import configure_stdio_utf8


def load_user_config() -> dict | None:
    path = config_path()
    if not path.exists():
        return None
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError):
        return None


def find_core_binary() -> Path | None:
    candidates: list[Path] = []

    for env_name in ("LANGUAGEPACK_CORE", "NATIVELANG_BIN"):
        value = os.environ.get(env_name)
        if value:
            candidate = Path(value).expanduser()
            candidates.append(candidate / binary_name() if candidate.is_dir() else candidate)

    config = load_user_config()
    if config:
        install_root = config.get("install_root")
        if install_root:
            candidates.append(Path(install_root) / "bin" / binary_name())

    workspace_root = find_workspace_root()
    if workspace_root is not None:
        candidates.extend(build_binary_candidates(workspace_root))

    source_root = source_tree_root()
    if source_root is not None:
        candidates.extend(build_binary_candidates(source_root))

    which_result = shutil.which("nativelang")
    if which_result:
        candidates.append(Path(which_result))

    seen: set[Path] = set()
    for candidate in candidates:
        resolved = candidate.expanduser()
        if resolved in seen:
            continue
        seen.add(resolved)
        if resolved.exists():
            return resolved
    return None


def package_version() -> str:
    try:
        return importlib_metadata.version("languagepack")
    except importlib_metadata.PackageNotFoundError:
        return __version__


def print_help() -> None:
    print(
        textwrap.dedent(
            """\
            LanguagePack CLI

            `languagepack` is the public package command.
            `nativelang` remains the C++ transpiler core executable underneath it.

            Usage:
              languagepack --version
              languagepack init [--version VERSION]
              languagepack doctor
              languagepack transpile <input> [--language LANG] [--target LANG] [--output FILE]
              languagepack run <input> [--language LANG] [--target LANG]
              languagepack list-languages
              languagepack list-targets
              languagepack detect-system
              languagepack validate-pack --language LANG --target LANG

            Examples:
              languagepack init
              languagepack transpile hello.py
              languagepack run hello.py
            """
        ).rstrip()
    )


def print_doctor() -> None:
    config = load_user_config()
    core_binary = find_core_binary()

    print("LanguagePack Doctor")
    print(f"Package version: {package_version()}")
    print(f"Platform: {platform.system()} {platform.machine()}")
    print(f"Config path: {config_path()}")
    print(f"Config present: {'yes' if config else 'no'}")
    if config:
        print(f"Configured native language: {config.get('native_language', '(missing)')}")
        print(f"Configured target language: {config.get('target_language', '(missing)')}")
        print(f"Configured install root: {config.get('install_root', '(missing)')}")
    print(f"Resolved core binary: {core_binary if core_binary else '(not found)'}")
    if not core_binary:
        print("Fix: run `languagepack init` or make sure `nativelang` is on PATH.")


def get_flag_value(args: list[str], flag: str) -> str | None:
    for index, value in enumerate(args[:-1]):
        if value == flag:
            return args[index + 1]
    return None


def run_core(args: list[str]) -> None:
    core_binary = find_core_binary()
    if core_binary is None:
        raise SystemExit(
            "Core executable not found. Run `languagepack init` first or add `nativelang` to PATH."
        )

    completed = subprocess.run([str(core_binary), *args], check=False)
    raise SystemExit(completed.returncode)


def print_version() -> None:
    print(f"languagepack {package_version()}")


def main(argv: list[str] | None = None) -> None:
    configure_stdio_utf8()
    args = list(sys.argv[1:] if argv is None else argv)
    if not args or args[0] in {"help", "--help", "-h"}:
        print_help()
        return
    if args[0] in {"--version", "-V", "version"}:
        print_version()
        return

    command = args[0]
    if command in {"init", "bootstrap", "setup"}:
        run(version=get_flag_value(args, "--version") or DEFAULT_VERSION)
        return
    if command == "doctor":
        print_doctor()
        return

    run_core(args)


if __name__ == "__main__":
    main()
