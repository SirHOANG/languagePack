# VS Code Integration

LanguagePack supports real `.py`, `.js`, `.ts`, and `.cpp` files with native-language headers, but automatic no-redline editing depends on who owns the file's language mode inside VS Code.

## What Is Automatic

Inside this repository, the workspace settings now auto-route these paths into LanguagePack modes:

- `docs/**/*.py`
- `docs/**/*.js`
- `docs/**/*.ts`
- `docs/**/*.cpp`
- `tests/smoke/*.py`
- `tests/smoke/*.js`
- `tests/smoke/*.ts`
- `tests/smoke/*.cpp`
- `native/**/*.py`
- `native/**/*.js`
- `native/**/*.ts`
- `native/**/*.cpp`

That means native-language files in those folders should open without Python or JavaScript parser red lines once the local extension is installed and the window is reloaded.

## Why Arbitrary `.py` Files Are Hard

VS Code decides the initial language service from file extension before an extension can inspect file contents.

So for a file like `anywhere/hello.py`, there are only two robust ways to avoid red lines:

1. associate that path or folder with `LanguagePack Python` ahead of time
2. build a deep integration with the target language server itself

LanguagePack currently implements option 1 because it is reliable and does not require patching Pylance or other third-party language servers.

## Recommended Project Layout

For ongoing native-language development, keep hybrid source files in a dedicated folder such as:

```text
native/
  vietnamese/
    hello.py
    api.js
    app.ts
    main.cpp
```

Those paths are already mapped in this workspace.

## Local Install

Install the local extension from the repository root:

```powershell
powershell -ExecutionPolicy Bypass -File tools\install-vscode-languagepack.ps1
```

Then reload the editor window.
