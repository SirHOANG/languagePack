# Data Model

NativeLang now uses a catalog-driven localization model.

## Shared Catalog

`lang/catalog.json` defines the supported programming concepts. Each concept includes:

- stable concept id
- category
- whether it is syntax-enabled
- English term
- short description

This catalog is the source of truth for both executable alias maps and documentation vocabularies.

## Source Language Pack

Each file in `lang/sources/*.json` contains:

- language identity: id, English name, native name, short code
- discovery metadata: aliases, script, regions
- `concepts`: alias arrays for syntax-enabled terms used by the transpiler
- `glossary`: full localized vocabulary entries
- `messages`: localized user-facing strings
- `readme`: localized README generation fields

## Target Language Pack

Each file in `lang/targets/*.json` contains:

- target identity and runtime metadata
- comment syntax metadata
- `concepts`: canonical emitted tokens or APIs
- `glossary`: complete aligned vocabulary for docs and translation

## Why This Structure

This separation lets NativeLang grow in three dimensions independently:

- more countries and human languages
- more programming concepts and documentation terms
- more target languages and canonical runtime mappings
