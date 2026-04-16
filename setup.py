from __future__ import annotations

from pathlib import Path

from setuptools import setup


ROOT = Path(__file__).resolve().parent


def collect_data_files(source_dir: str, install_prefix: str) -> list[tuple[str, list[str]]]:
    source_root = ROOT / source_dir
    grouped: dict[str, list[str]] = {}

    for path in sorted(source_root.rglob("*")):
        if not path.is_file():
            continue
        relative_parent = path.relative_to(source_root).parent
        target_dir = Path(install_prefix, relative_parent).as_posix()
        grouped.setdefault(target_dir, []).append(path.relative_to(ROOT).as_posix())

    return sorted(grouped.items())


setup(
    data_files=[
        *collect_data_files("lang", "share/languagepack/lang"),
        *collect_data_files("include", "share/languagepack/include"),
    ]
)
