# LanguagePack VS Code Extension

This extension keeps real programming file extensions such as `.py`, `.js`, `.ts`, and `.cpp` while allowing LanguagePack header-marked files to open in a custom editor mode.

## What It Does

- detects `nativelang` and `target` headers
- switches supported files into `languagepack-*` language modes
- reuses the base grammar for syntax highlighting
- avoids default parser red underlines on localized keywords
- validates generated output through the `languagepack` CLI

## Supported Hybrid Files

- Python: `.py`
- JavaScript: `.js`
- TypeScript: `.ts`
- C++: `.cpp`, `.cc`, `.cxx`

## Example

```python
# nativelang: vietnamese
# target: python

ham chao(ten):
    in ra("xin chao " + ten)
```

## Validation

Run `LanguagePack: Validate Current File` from the command palette.

The extension transpiles the real source file to a temporary generated output, then runs a target-specific checker:

- Python: `python -m py_compile`
- JavaScript: `node --check`
- C++: `g++ -fsyntax-only`

TypeScript currently validates the transpilation step and can be upgraded later to call `tsc --noEmit` when a TypeScript toolchain is available.

## Local Repo Install

From the repository root on Windows:

```powershell
powershell -ExecutionPolicy Bypass -File tools\install-vscode-languagepack.ps1
```

Then reload VS Code or Cursor and reopen the hybrid source file.
