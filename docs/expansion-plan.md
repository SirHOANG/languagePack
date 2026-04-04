# Expansion Plan

This is the final-expansion roadmap for turning the current repository into a complete, installable global developer tool.

## Phase A: Product Surface Alignment

- make `languagepack` the primary package and command name
- keep `nativelang` as the internal C++ core binary during transition
- expose `languagepack init`, `doctor`, `transpile`, and `run` through public wrappers
- align README, installer docs, and setup messages around the public command

## Phase B: Compiler Architecture Upgrade

- evolve from pure lexical substitution into a hybrid compiler pipeline:
  - lexer
  - parser
  - normalized intermediate representation
  - target-specific emitters
- keep lexical fast-path support for close-syntax targets
- add semantic emitters for structurally different targets such as Java, C#, C, Go, and Haskell

## Phase C: Vocabulary Growth

- expand the base catalog from keywords into programming domains:
  - collections
  - file I/O
  - errors
  - functions and classes
  - modules and packages
  - strings and math
  - concurrency
  - networking
  - testing
- add localized documentation terms and translated diagnostics alongside executable aliases

## Phase D: Language Growth

- increase source-language coverage country by country
- require script metadata, region metadata, aliases, localized examples, localized setup strings, and completeness validation
- separate dialects where necessary:
  - Portuguese Brazil / Portugal
  - Arabic regional preferences
  - Chinese simplified / traditional
  - Hindi / Urdu script-specific onboarding

## Phase E: Standard Library and Framework Packs

- ship base runtime vocabularies first
- move larger ecosystems into plugins:
  - web frameworks
  - test frameworks
  - database libraries
  - package managers
  - UI toolkits

This keeps the installer small and the base vocabulary stable.

## Phase F: Distribution Growth

- PyPI package `languagepack`
- npm package `languagepack`
- Homebrew formula
- WinGet and Scoop manifests
- GitHub release archives
- optional OS-specific installers later if needed

All channels must install the same core release and language-pack format.

## Phase G: IDE and Learning Experience

- generate syntax highlighting dictionaries
- generate hover docs from the same concept catalog
- localize error explanations
- provide beginner tutorials in native languages
- expose `languagepack explain <concept>` as a CLI teaching surface

## Phase H: Community Scaling

- document pack authoring rules
- validate contributed packs in CI
- require completeness checks per language
- require example coverage and localized messages
- publish plugin/version compatibility rules

## Exit Criteria For “Complete”

The system is only considered complete when:

- users can install `languagepack` from at least one mainstream package manager and from GitHub ZIP bundles
- `languagepack init` works as the first-run entry point
- source-language packs are data-driven and validated
- multiple target-language emitters exist beyond simple lexical substitution
- localized docs teach installation and basic programming without English-first dependency
- the plugin model is documented and stable
