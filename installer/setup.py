import os
from pathlib import Path

from setuptools import find_packages, setup


ROOT = Path(__file__).resolve().parent
os.chdir(ROOT)


setup(
    name="languagepack",
    version="0.1.0",
    description="Bootstrap installer for NativeLang binaries and language data",
    long_description=(ROOT / "README.md").read_text(encoding="utf-8"),
    long_description_content_type="text/markdown",
    python_requires=">=3.9",
    packages=find_packages(where=".", exclude=["build*", "dist*", "*.egg-info*", "languagepack.egg-info*"]),
    package_dir={"": "."},
    package_data={"languagepack_installer": ["data/*.json"]},
    include_package_data=True,
    entry_points={
        "console_scripts": [
            "languagepack=languagepack_installer.cli:main",
            "languagepack-bootstrap=languagepack_installer.__main__:main",
        ]
    },
)
