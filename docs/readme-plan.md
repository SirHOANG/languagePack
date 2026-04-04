# README Plan

The root README is not an English-only marketing page.
It is the multilingual product gateway for installation, onboarding, and first programming steps.

## README Objectives

The README must let a user do four things without leaving the repository:

1. Find their own language quickly.
2. Install the package through the ecosystem they already use.
3. Run `languagepack init` and understand the first-run flow.
4. Read a first code example in their own language before they ever need English terminology.

## Root README Structure

1. Product identity:
   - package name `languagepack`
   - explanation that NativeLang is the C++ core
2. Fast install block:
   - `pip install languagepack`
   - `py -m pip install languagepack`
   - `npm install -g languagepack`
   - GitHub ZIP install link and PATH instructions
3. First-run block:
   - `languagepack init`
   - language selection prompt
   - target selection prompt
   - first generated example
4. Universal file model:
   - header-based native syntax inside real source files such as `.py`, `.js`, and `.cpp`
   - generated sidecar outputs such as `.generated.py`
5. Language selection table:
   - native name
   - English name
   - script
   - region coverage
   - reference link
   - beginner guide link
6. Localized sections:
   - one quick-start section per source language
   - installation reminder in that language
   - hello-world example in that language
   - pointer to deeper docs
7. Advanced navigation:
   - architecture
   - install system
   - plugin development
   - examples matrix

## Localized README Strategy

The project should ship both:

- one root multilingual README for repository landing pages
- per-language README fragments or dedicated docs under `docs/<language>/`

The root page stays concise enough for browsing platforms.
Deep teaching content lives in localized docs generated from the same source catalog.

## No-English-Dependency Rule

Every localized README section must include:

- install step in the user’s language
- explanation of `languagepack init`
- one code example in the user’s language
- a short explanation of what `if`, `function`, `print`, and `return` mean in their language
- link to the larger reference and target-language examples

English may exist for global repository indexing, but it cannot be the only path to productive use.

## Generation Model

README generation should come from structured data, not copied text.

Each source-language pack should provide:

- localized summary
- localized install phrase
- localized first-run confirmation phrase
- localized beginner explanation snippets
- native example identifiers and strings

The generator then composes:

- the root README language table
- localized quick-start sections
- per-language install docs
- per-language programming basics pages

This avoids translation drift and lets new languages land through data updates instead of handwritten README surgery.
