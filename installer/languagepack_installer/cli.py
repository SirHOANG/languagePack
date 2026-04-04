from __future__ import annotations

import json
import os
import platform
import shutil
import subprocess
import sys
import textwrap
from pathlib import Path

from .bootstrap import DEFAULT_VERSION, config_path, repo_root, run
from .text import configure_stdio_utf8


def binary_name() -> str:
    return "nativelang.exe" if os.name == "nt" else "nativelang"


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
            candidates.append(Path(value))

    config = load_user_config()
    if config:
        install_root = config.get("install_root")
        if install_root:
            candidates.append(Path(install_root) / "bin" / binary_name())

    candidates.append(repo_root() / "build" / binary_name())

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


def print_help() -> None:
    print(
        textwrap.dedent(
            """\
            LanguagePack CLI

            `languagepack` is the public package command.
            `nativelang` remains the C++ transpiler core executable underneath it.

            Usage:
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


def main(argv: list[str] | None = None) -> None:
    configure_stdio_utf8()
    args = list(sys.argv[1:] if argv is None else argv)
    if not args or args[0] in {"help", "--help", "-h"}:
        print_help()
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
