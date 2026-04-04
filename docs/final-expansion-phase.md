# Final Expansion Phase

This document defines the production target for `languagepack`.

`languagepack` is the installable global product.
`nativelang` is the compiled C/C++ core that performs the actual transpilation work.

The goal is not a demo keyword replacer.
The goal is a real multilingual programming system that lets developers install one package, choose their native language, and write executable programs for mainstream programming ecosystems without English being the first barrier.

## 1. Product Definition

LanguagePack must satisfy all of these constraints at the same time:

- one installable public package name: `languagepack`
- one fast compiled core written in C/C++
- many human-language packs
- many programming-language targets
- one clean first-run flow: `languagepack init`
- one extensible data model for vocabulary, docs, errors, and plugins
- one release model across package managers and GitHub ZIP downloads

The core product promise is:

1. Install `languagepack`.
2. Run `languagepack init`.
3. Pick a native language and target language.
4. Write source files in the chosen native language.
5. Run `languagepack transpile` or `languagepack run`.

## 2. Final Package Structure

The final published repository and release bundles should follow this shape:

```text
LanguagePack/
├── src/                          # C/C++ core engine source
├── include/                      # public/internal headers
├── lang/
│   ├── catalog.json              # stable concept ids
│   ├── index.json                # source/target registry
│   ├── sources/                  # human-language packs
│   └── targets/                  # programming-language target metadata
├── cli/
│   ├── python/                   # PyPI wrapper package
│   ├── node/                     # npm wrapper package
│   ├── dotnet/                   # dotnet tool wrapper
│   ├── cargo/                    # cargo wrapper metadata
│   └── shell/                    # thin shell shims for binary releases
├── installer/
│   ├── manifests/                # release manifests and checksums
│   ├── templates/                # setup text, scripts, platform templates
│   └── languagepack_installer/   # current Python installer implementation
├── plugins/
│   ├── core/                     # blessed framework plugins
│   └── community/                # installable community extensions
├── docs/
│   ├── install/
│   ├── languages/
│   ├── targets/
│   ├── tutorials/
│   └── examples/
├── bin/                          # release executables or placeholders
├── tests/
│   ├── core/
│   ├── packs/
│   ├── installer/
│   └── fixtures/
├── tools/                        # generators and pack validation tooling
├── CMakeLists.txt
├── README.md
└── .gitignore
```

## 3. Product Layers

### Layer A: Compiled Core

The compiled core is responsible for:

- UTF-8 decoding and normalization
- comment and string literal preservation
- language pack loading
- source-language alias resolution
- parser construction
- intermediate representation generation
- target-language emission
- runtime handoff to downstream compilers or interpreters
- hardware profiling and adaptive resource selection

This layer must remain C/C++ so it can process large files efficiently and ship as native binaries on Windows, Linux, and macOS.

### Layer B: Language Data

The data layer contains:

- concept catalog
- source-language keyword and phrase aliases
- translated setup prompts
- translated diagnostics
- translated documentation words
- standard-library vocabulary
- native example identifiers
- target-language canonical token mappings

No language-specific behavior should be hardcoded into C++ unless it is a parser or emitter rule. Vocabulary belongs in data.

### Layer C: Public CLI

The public CLI surface is `languagepack`.
It wraps the C++ core and the installer lifecycle.

Required public commands:

- `languagepack init`
- `languagepack doctor`
- `languagepack transpile`
- `languagepack run`
- `languagepack format`
- `languagepack list-languages`
- `languagepack list-targets`
- `languagepack explain <concept>`
- `languagepack plugins list`
- `languagepack plugins install <plugin>`

### Layer D: Installer and Distribution

Each package-manager build is only a bootstrap layer.
It should:

- detect OS and CPU architecture
- download the correct binary archive
- download the required language packs
- write config
- register PATH where needed
- expose the public `languagepack` command

### Layer E: Plugin Ecosystem

Plugins extend the system with:

- framework vocabularies
- extra standard-library namespaces
- target-language adapters
- IDE support dictionaries
- domain-specific diagnostics

## 4. Installation System

### 4.1 Public Install Commands

Python:

```bash
pip install languagepack
languagepack init
```

Windows Python:

```powershell
py -m pip install languagepack
languagepack init
```

Node.js:

```bash
npm install -g languagepack
languagepack init
```

.NET global tool:

```bash
dotnet tool install -g languagepack
languagepack init
```

Cargo wrapper:

```bash
cargo install languagepack-cli
languagepack init
```

Homebrew:

```bash
brew install languagepack
languagepack init
```

WinGet:

```powershell
winget install LanguagePack.LanguagePack
languagepack init
```

Scoop:

```powershell
scoop install languagepack
languagepack init
```

### 4.2 Packaging Rule

All ecosystem packages must be thin wrappers over the same release artifacts.
That means:

- one signed release manifest
- one binary archive per OS/architecture
- one shared pack format
- one shared config format

This prevents drift between npm, pip, Homebrew, and GitHub ZIP installs.

### 4.3 First Run: `languagepack init`

The first-run command must do this sequence:

1. detect platform and architecture
2. detect RAM and CPU cores
3. load or download the registry
4. ask for native language
5. resolve input through aliases and fuzzy matching
6. ask for target programming language
7. download missing packs
8. write config
9. print localized confirmation
10. print a localized example file

Required prompt:

```text
What is your native language?
(You can type in your language or English.
Example: 中文 or Chinese)
> _
```

Then:

```text
Which programming language do you want to use with your native language?
> _
```

Then:

```text
Setup complete.
Default native language: vietnamese
Default target language: python
Performance profile: low-end
Try:
  languagepack run hello.py
```

### 4.4 GitHub ZIP Installation

#### Windows

1. Download the ZIP from GitHub releases.
2. Extract it to a stable folder such as `C:\LanguagePack`.
3. Confirm the folder contains `bin\languagepack.exe` or `bin\nativelang.exe` plus the CLI shim.
4. Add `C:\LanguagePack\bin` to the user PATH.
5. Open a new terminal.
6. Run:

```powershell
languagepack init
```

If PATH must be added manually through the UI:

- Start Menu -> Edit environment variables for your account
- open `Path`
- add `C:\LanguagePack\bin`

#### Linux

1. Download the `.zip` or `.tar.gz` release.
2. Extract to `/opt/languagepack` or `~/.local/languagepack`.
3. Add the `bin/` directory to PATH:

```bash
echo 'export PATH="$HOME/.local/languagepack/bin:$PATH"' >> ~/.profile
source ~/.profile
```

4. Run:

```bash
languagepack init
```

#### macOS

1. Download the macOS release bundle.
2. Extract to `/Applications/LanguagePack` or `~/.local/languagepack`.
3. Add the `bin/` directory to PATH:

```bash
echo 'export PATH="$HOME/.local/languagepack/bin:$PATH"' >> ~/.zprofile
source ~/.zprofile
```

4. Run:

```bash
languagepack init
```

## 5. CLI Design

### Public Commands

```text
languagepack init
languagepack doctor
languagepack list-languages
languagepack list-targets
languagepack transpile <file>
languagepack run <file>
languagepack format <file>
languagepack explain <concept>
languagepack config show
languagepack config set native-language <id>
languagepack config set target-language <id>
languagepack plugins list
languagepack plugins install <plugin>
languagepack plugins remove <plugin>
```

### CLI Responsibilities

- `init`: setup and onboarding
- `doctor`: environment and install diagnostics
- `transpile`: source to target output generation
- `run`: transpile and invoke downstream runtime
- `format`: optional localized formatter
- `explain`: beginner teaching tool in the user’s language
- `config`: inspect and change defaults
- `plugins`: manage extension packs

### Config File

Canonical config shape:

```json
{
  "native_language": "vietnamese",
  "target_language": "python",
  "install_root": "C:/Users/name/AppData/Local/LanguagePack",
  "performance_tier": "low-end",
  "enabled_plugins": ["python-standard-lib"],
  "pack_sources": [
    "https://github.com/SirHOANG/LanguagePack/releases/download/v1/index.json"
  ]
}
```

## 6. Multi-Language README System

The README system must be layered.

### Layer 1: Root README

The root README must include:

- quick install commands
- `languagepack init`
- a language selection table
- a one-screen example in many languages
- links to localized docs

### Layer 2: Per-Language Landing Pages

Each source language should have:

- installation steps written in that language
- quick start in that language
- programming basics in that language
- explanation of common terms such as `if`, `function`, `return`, `list`, and `file`

### Layer 3: Per-Language Per-Target Guides

For every major target:

- syntax guide
- example programs
- common errors
- runtime notes
- framework plugin pointers

### No-English-Dependency Rule

Users must be able to:

- install the package
- initialize it
- run their first program
- understand basic control flow

using only their native-language docs.

## 7. Full Native Coding Support

The system must expand beyond the current keyword catalog into four layers of vocabulary.

### Layer 1: Core Syntax

- control flow
- declarations
- booleans and null values
- membership and identity operators
- loops
- functions
- classes
- errors

### Layer 2: Standard Library Vocabulary

- input and output
- files and paths
- strings
- lists and arrays
- maps and dictionaries
- sorting and filtering
- math helpers
- date and time
- JSON and serialization
- HTTP and networking

### Layer 3: Tooling Vocabulary

- package installation
- testing
- running scripts
- modules
- project structure
- build commands

### Layer 4: Framework Vocabulary

Framework terms should not bloat the base catalog.
They belong in plugins such as:

- `python-flask`
- `javascript-react`
- `java-spring`
- `csharp-aspnet`
- `go-fiber`

## 8. Transpiler System Design

The final transpiler cannot stay lexical-only for all targets.
It needs a hybrid compiler pipeline.

### 8.1 Front-End Pipeline

1. file discovery
2. source-language detection from header, extension, or config
3. target-language detection from header, extension, or config
4. Unicode normalization and phrase folding
5. tokenization with comment and string preservation
6. parsing into a language-neutral AST or IR
7. semantic normalization
8. target-specific emission

### 8.2 Intermediate Representation

The IR should represent intent, not surface syntax.

Example IR node categories:

- module
- import
- function declaration
- class declaration
- variable binding
- assignment
- call expression
- conditional
- loop
- return
- literal
- list/map construction
- exception block

This is what allows the same native-language input to emit structurally different output for Python, Go, Java, C#, or Haskell.

### 8.3 Target Emitters

Emitter types:

- lexical emitters for syntax-close targets
- structured emitters for syntax-divergent targets

Examples:

- Python can stay close to lexical replacement plus indentation-aware validation.
- Java needs class wrapping, method typing rules, braces, semicolons, and package/import emission.
- Haskell needs a functional emitter, not a token swap.
- C and C++ need type/context emitters and runtime helper templates.

### 8.4 Edge Cases The Core Must Handle

- multilingual identifiers in UTF-8
- phrase aliases such as Vietnamese `in ra`
- comments that contain keywords
- strings that contain keywords
- nested try/catch structures
- target-specific reserved words
- extension-specific metadata headers
- mixed-source projects with multiple native-language files

### 8.5 Source Pack Schema

```json
{
  "id": "japanese",
  "native_name": "日本語",
  "english_name": "Japanese",
  "aliases": ["日本語", "japanese", "ja"],
  "script": "Kana+Kanji",
  "regions": ["Japan"],
  "concepts": {
    "print": ["表示", "表示する"],
    "function": ["関数"]
  },
  "messages": {
    "prompt_target_language": "母語コードをどのプログラミング言語に変換しますか？"
  },
  "example": {
    "function_name": "あいさつ",
    "parameter_name": "なまえ",
    "greeting_prefix": "こんにちは ",
    "example_argument": "世界"
  }
}
```

### 8.6 Target Pack Schema

```json
{
  "id": "python",
  "display_name": "Python",
  "runtime_family": "script",
  "output_extension": ".py",
  "runtime_commands": ["python"],
  "concepts": {
    "print": "print",
    "function": "def",
    "true": "True"
  },
  "emitter": {
    "mode": "lexical-plus-ast-check",
    "supports_modules": true,
    "supports_classes": true
  }
}
```

## 9. Full Code Example Contract

The examples matrix is part of the product spec, not optional documentation.

For each major target language, the project must ship:

- English version
- native-language source version
- concept mapping
- expected transpiled output

Those examples define emitter correctness and become test fixtures.

See [examples-matrix.md](examples-matrix.md).

## 10. Performance System

The performance system must detect available RAM and logical CPU cores automatically.

### Low-End Profile

Trigger when:

- RAM is between 4 GB and 8 GB, or
- CPU cores are between 2 and 4

Behavior:

- 1 to 2 worker threads
- small alias caches
- lazy pack loading
- no background indexing
- conservative disk reads
- no speculative framework scanning

### High-End Profile

Trigger when:

- RAM is 16 GB or more, and
- CPU cores are 8 or more

Behavior:

- parallel file transpilation
- preloaded pack caches
- larger phrase lookup tables
- optional background indexing
- faster project-wide validation

### Non-Negotiables

- zero GPU dependency
- bounded memory growth
- stable behavior on 100,000-line files
- predictable CPU use during batch transpilation

## 11. Plugin and Expansion System

### Plugin Types

- vocabulary plugins
- framework plugins
- target emitter plugins
- IDE support plugins
- diagnostic translation plugins

### Plugin Manifest

```json
{
  "id": "python-flask",
  "version": "1.0.0",
  "requires_core": ">=1.0.0",
  "requires_targets": ["python"],
  "requires_languages": ["arabic", "vietnamese", "spanish"],
  "concepts_file": "concepts.json",
  "docs_dir": "docs/",
  "examples_dir": "examples/"
}
```

### Plugin Rules

- plugins must never overwrite base concept ids silently
- plugin namespaces should be explicit
- plugins must declare compatibility with core and target versions
- plugin install/remove must be reversible
- docs and examples are required, not optional

## 12. CI and Quality Gates

The project should refuse incomplete packs and broken releases.

Required checks:

- source pack completeness validation
- target pack completeness validation
- duplicate alias collision detection
- example regeneration
- transpilation golden tests
- installer smoke tests
- Windows, Linux, and macOS release assembly

## 13. Roadmap To Completion

### Stage 1

- stabilize `languagepack` public CLI
- keep `nativelang` as the internal core executable
- align README and installer docs

### Stage 2

- extend pack schema with standard-library vocabulary
- add translated diagnostics
- validate pack completeness in CI

### Stage 3

- implement parser-backed IR
- add structured emitters for Java, C#, Go, C, C++, and Haskell

### Stage 4

- ship framework plugins
- generate IDE dictionaries and hover docs
- add `languagepack explain`

### Stage 5

- publish across multiple package managers
- sign release artifacts
- harden update and rollback flows

## 14. Completion Standard

LanguagePack is complete only when a developer from any supported region can:

- install `languagepack`
- run `languagepack init`
- select a native language
- write a full program in that language
- transpile it to a real target language
- run the result
- learn the basics through localized docs without needing English first
