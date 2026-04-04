# Architecture

LanguagePack is the installable product.
NativeLang is the C++ transpiler core embedded inside that product.

This split is intentional:

- `languagepack` is the stable user-facing package name across Python, Node.js, GitHub ZIP distribution, and future package managers.
- `nativelang` is the performance-oriented engine binary and C++ library that performs pack loading, hardware detection, lexical analysis, parsing, and target emission.

## Final Package Layout

```text
LanguagePack/
├── core/                 # C/C++ engine source in the final published layout
│   ├── include/
│   ├── src/
│   └── CMakeLists.txt
├── cli/                  # public command wrappers and bootstrap shims
│   ├── python/
│   ├── node/
│   ├── dotnet/
│   └── shell/
├── languages/            # human-language packs
│   ├── index.json
│   ├── catalog.json
│   └── sources/
├── targets/              # target-language emitters and target metadata
│   ├── index.json
│   └── definitions/
├── docs/                 # multilingual docs, examples, install guides
├── plugins/              # optional framework packs and community extensions
├── installer/            # bootstrap packages and release assembly
├── bin/                  # platform binaries in release archives
├── tests/                # parser, emitter, installer, and pack validation tests
└── README.md
```

The current repository already contains most of these concerns under `src/`, `include/`, `lang/`, `docs/`, and `installer/`. The final published layout keeps the same responsibilities while separating product surfaces more clearly.

## Runtime Subsystems

1. Core engine:
   - UTF-8 aware scanner and normalizer
   - pack loader and alias resolver
   - hardware profiling and adaptive cache sizing
   - parser and intermediate representation
   - target emitters and runtime launch integration
2. Language data:
   - shared concept catalog
   - source-language alias packs
   - target-language token and emitter metadata
   - localized setup strings, examples, and docs descriptors
3. Product CLI:
   - `languagepack init` for onboarding
   - `languagepack transpile`, `run`, `doctor`, `list-languages`, `list-targets`
   - delegation to the compiled core
4. Installer layer:
   - thin ecosystem-specific wrappers
   - GitHub/CDN bundle download
   - PATH registration
   - config file creation and pack sync
5. Plugin layer:
   - framework packs
   - extra vocabularies
   - IDE dictionaries and diagnostics

## Data Contracts

The architecture is catalog-driven, not hardcoded by language pair.

- `catalog.json` defines stable concept ids such as `print`, `if`, `class`, `append`, `warning`, and future standard-library concepts.
- `languages/sources/<language>.json` maps each concept id to localized aliases, user-facing messages, scripts, region metadata, and native examples.
- `targets/definitions/<target>.json` maps the same concept ids to canonical output forms and emitter directives.
- `plugins/<plugin>/plugin.json` adds optional namespaces such as web frameworks, testing libraries, database tooling, or domain-specific APIs.

Stable ids matter because they let the project grow in four dimensions independently:

- add a new human language without changing the engine
- add a new target language without rewriting every source pack
- add a new concept without breaking old configs
- add plugin vocabularies without forking the base catalog

## Delivery Model

The architecture assumes multiple public distribution channels:

- PyPI package `languagepack`
- npm package `languagepack`
- Homebrew formula `languagepack`
- WinGet/Scoop package definitions
- GitHub releases containing signed binary archives

All of these are wrappers around the same core release artifacts. That keeps behavior consistent and avoids per-ecosystem reimplementation of the transpiler itself.

## Engineering Rule

Any future feature must fit the split above:

- performance-critical parsing and emission belong in the C/C++ core
- package discovery and first-run install belong in the installer/CLI layer
- localization belongs in data packs, never in ad hoc code branches
- framework vocabulary belongs in plugins, not in the base keyword catalog

For the full production design, see [final-expansion-phase.md](final-expansion-phase.md).
