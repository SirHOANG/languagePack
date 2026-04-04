# LanguagePack Installer

This package is the Python bootstrap layer for NativeLang. It is responsible for:

- detecting the current platform and architecture
- downloading or copying the matching NativeLang binary bundle
- prompting for the user's native language and target programming language
- writing the NativeLang config file
- updating the user's PATH so `nativelang` is callable globally

For stock Windows Python environments, the practical publish/install command is:

```powershell
py -m pip install languagepack
languagepack-bootstrap
```

If you want to expose a shorter wrapper such as `py install languagepack`, publish that alias through a shell shim or package manager wrapper.
