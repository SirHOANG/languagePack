# NativeLang

NativeLang is a C++ transpiler core that lets developers write source files with native-language keywords and transpile them into standard target languages.

Seed data in this repository currently ships:
- 11 native-language packs
- 20 target-language packs
- hardware-aware performance profiling
- an interactive setup flow and CLI

## Build

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build
```

## Example

```text
#nativelang: vietnamese
#target: python
in ra("Xin chao")
```

```bash
build/nativelang transpile hello.nl --output hello.py
```
