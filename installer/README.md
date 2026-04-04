# LanguagePack Installer

`languagepack` is the public package and CLI surface.
`nativelang` remains the C++ transpiler core executable underneath it.

This installer package is responsible for:

- detecting the current platform and architecture
- downloading or copying the matching NativeLang binary bundle
- prompting for the user's native language and target programming language
- writing the LanguagePack config file
- updating the user's PATH so the core is callable globally
- exposing a stable `languagepack` wrapper command

## Python Installation

```powershell
py -m pip install languagepack
languagepack init
```

Equivalent shell form:

```bash
pip install languagepack
languagepack init
```

Compatibility command:

```bash
languagepack-bootstrap
```

## Command Model

- `languagepack init` runs first-time setup, downloads the binary bundle when needed, and writes the default config.
- `languagepack doctor` inspects config presence and core binary resolution.
- `languagepack <core-command>` delegates to the `nativelang` binary after setup.

Example:

```bash
languagepack transpile hello.py
languagepack run hello.py
```

LanguagePack reads header directives from real source files, for example:

```python
# nativelang: vietnamese
# target: python
in ra("Xin chao")
```
