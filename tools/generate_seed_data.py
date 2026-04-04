from __future__ import annotations

import json
import textwrap
from pathlib import Path

try:
    from language_data import SOURCE_LANGUAGES, SYNTAX_CONCEPTS, TARGET_LANGUAGES, localized_name_for_concept
    from lexicon_engine import (
        CATEGORY_COUNTS,
        FOCUS_LANGUAGE_IDS,
        LEXICON_CONCEPTS,
        LEXICON_IDS,
        LEXICON_INDEX,
        SAMPLE_CONCEPTS,
        global_lexicon_database,
        source_lexicon_entry,
        target_lexicon_entry,
        target_term_for_concept,
    )
except ModuleNotFoundError:
    from tools.language_data import SOURCE_LANGUAGES, SYNTAX_CONCEPTS, TARGET_LANGUAGES, localized_name_for_concept
    from tools.lexicon_engine import (
        CATEGORY_COUNTS,
        FOCUS_LANGUAGE_IDS,
        LEXICON_CONCEPTS,
        LEXICON_IDS,
        LEXICON_INDEX,
        SAMPLE_CONCEPTS,
        global_lexicon_database,
        source_lexicon_entry,
        target_lexicon_entry,
        target_term_for_concept,
    )


ROOT = Path(__file__).resolve().parent.parent


def write_json(path: Path, data) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(data, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def source_glossary(language_id: str, language: dict) -> list[dict]:
    return [source_lexicon_entry(language_id, language, concept_id) for concept_id in LEXICON_IDS]


def target_glossary(target_id: str, target: dict) -> list[dict]:
    return [target_lexicon_entry(target_id, target, concept_id) for concept_id in LEXICON_IDS]


def example_extension(source_id: str, target_id: str) -> str:
    del source_id
    return TARGET_LANGUAGES[target_id]["output_extension"]


def header_prefix(target_id: str) -> str:
    target = TARGET_LANGUAGES[target_id]
    if "//" in target["line_comments"]:
        return "//"
    return "#"


def build_catalog() -> None:
    catalog = [
        {
            "id": concept["id"],
            "category": concept["category"],
            "domain": concept["domain"],
            "contexts": concept["contexts"],
            "syntax_enabled": concept["syntax_enabled"],
            "execution_tier": concept["execution_tier"],
            "english_term": concept["english_term"],
            "description": concept["description"],
        }
        for concept in LEXICON_CONCEPTS
    ]
    write_json(
        ROOT / "lang" / "catalog.json",
        {"metadata": {"concept_count": len(LEXICON_CONCEPTS), "categories": CATEGORY_COUNTS}, "concepts": catalog},
    )
    write_json(ROOT / "lang" / "lexicon.json", global_lexicon_database())


def build_index() -> None:
    index = {
        "sources": [
            {
                "id": language_id,
                "english_name": language["english_name"],
                "native_name": language["native_name"],
                "aliases": language["aliases"],
                "short_code": language["short_code"],
                "script": language["script"],
                "regions": language["regions"],
                "vocabulary_terms": len(LEXICON_CONCEPTS),
            }
            for language_id, language in SOURCE_LANGUAGES.items()
        ],
        "targets": list(TARGET_LANGUAGES.keys()),
        "lexicon": {
            "concepts": len(LEXICON_CONCEPTS),
            "focus_languages": FOCUS_LANGUAGE_IDS,
            "categories": CATEGORY_COUNTS,
        },
    }
    write_json(ROOT / "lang" / "index.json", index)
    write_json(ROOT / "installer" / "languagepack_installer" / "data" / "index.json", index)


def build_source_packs() -> None:
    for language_id, language in SOURCE_LANGUAGES.items():
        concepts = {
            concept_id: localized_name_for_concept(language, concept_id)[1]
            for concept_id in SYNTAX_CONCEPTS
        }
        payload = {
            "id": language_id,
            "native_name": language["native_name"],
            "english_name": language["english_name"],
            "short_code": language["short_code"],
            "aliases": language["aliases"],
            "script": language["script"],
            "regions": language["regions"],
            "concepts": concepts,
            "glossary": source_glossary(language_id, language),
            "lexicon_stats": {"concepts": len(LEXICON_CONCEPTS), "categories": CATEGORY_COUNTS},
            "messages": language["messages"],
            "example": language["example"],
            "readme": {
                "summary": language["summary"],
                "reference": f"docs/{language_id}/reference.md",
            },
        }
        write_json(ROOT / "lang" / "sources" / f"{language_id}.json", payload)


def build_target_packs() -> None:
    for target_id, target in TARGET_LANGUAGES.items():
        payload = {
            "id": target_id,
            "display_name": target["display_name"],
            "output_extension": target["output_extension"],
            "runtime_family": target["runtime_family"],
            "runtime_commands": target["runtime_commands"],
            "line_comments": target["line_comments"],
            "block_comments": target["block_comments"],
            "concepts": target["concepts"],
            "glossary": target_glossary(target_id, target),
            "lexicon_stats": {"concepts": len(LEXICON_CONCEPTS), "categories": CATEGORY_COUNTS},
        }
        write_json(ROOT / "lang" / "targets" / f"{target_id}.json", payload)


def hello_example(language_id: str, language: dict, target_id: str) -> str:
    function_term = localized_name_for_concept(language, "function")[0]
    print_term = localized_name_for_concept(language, "print")[0]
    if_term = localized_name_for_concept(language, "if")[0]
    true_term = localized_name_for_concept(language, "true")[0]
    prefix = header_prefix(target_id)
    function_name = language["example"]["function_name"]
    parameter_name = language["example"]["parameter_name"]
    greeting_prefix = json.dumps(language["example"]["greeting_prefix"], ensure_ascii=False)
    example_argument = json.dumps(language["example"]["example_argument"], ensure_ascii=False)
    return textwrap.dedent(
        f"""
        {prefix} nativelang: {language_id}
        {prefix} target: {target_id}
        {function_term} {function_name}({parameter_name}):
            {print_term}({greeting_prefix} + {parameter_name})

        {if_term} {true_term}:
            {function_name}({example_argument})
        """
    ).strip()


def build_language_reference_docs() -> None:
    for language_id, language in SOURCE_LANGUAGES.items():
        rows = []
        for concept_id in LEXICON_IDS:
            entry = source_lexicon_entry(language_id, language, concept_id)
            rows.append(
                f"| `{concept_id}` | `{entry['category']}` | `{entry['domain']}` | `{entry['english_term']}` | `{entry['localized_term']}` | `{', '.join(entry['aliases'])}` | `{entry['execution_tier']}` | {entry['description']} |"
            )
        rows_text = "\n".join(rows)

        content = textwrap.dedent(
            f"""# {language['native_name']} Reference

{language['summary']}

Vocabulary coverage: `{len(LEXICON_CONCEPTS)}` concepts.

| Concept | Category | Domain | English | Native term | Aliases | Tier | Description |
| --- | --- | --- | --- | --- | --- | --- | --- |
{rows_text}

## Quick Example

```text
{hello_example(language_id, language, "python")}
```"""
        ).strip() + "\n"

        path = ROOT / "docs" / language_id / "reference.md"
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(content, encoding="utf-8")


def build_target_pair_docs() -> None:
    for language_id, language in SOURCE_LANGUAGES.items():
        for target_id, target in TARGET_LANGUAGES.items():
            rows = []
            for concept_id in SAMPLE_CONCEPTS:
                source_entry = source_lexicon_entry(language_id, language, concept_id)
                rows.append(
                    f"| `{concept_id}` | `{source_entry['category']}` | `{source_entry['localized_term']}` | `{', '.join(source_entry['aliases'])}` | `{target_term_for_concept(target_id, concept_id)}` |"
                )
            rows_text = "\n".join(rows)

            content = textwrap.dedent(
                f"""# {language['native_name']} -> {target['display_name']}

{language['summary']}

Real source file extension: `{example_extension(language_id, target_id)}`

| Concept | Category | Native term | Aliases | {target['display_name']} output |
| --- | --- | --- | --- | --- |
{rows_text}

## Example

```text
{hello_example(language_id, language, target_id)}
```"""
            ).strip() + "\n"

            path = ROOT / "docs" / language_id / f"{target_id}.md"
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(content, encoding="utf-8")


def build_languages_doc() -> None:
    rows = []
    for language_id, language in SOURCE_LANGUAGES.items():
        rows.append(
            f"| `{language_id}` | {language['native_name']} | {language['english_name']} | {language['script']} | {', '.join(language['regions'])} | [reference](docs/{language_id}/reference.md) |"
        )
    rows_text = "\n".join(rows)

    content = textwrap.dedent(
        f"""# Language Strategy

NativeLang currently ships `{len(SOURCE_LANGUAGES)}` source-language packs. Every pack includes:
- a syntax alias map for executable keywords and built-ins
- a `{len(LEXICON_CONCEPTS)}` term glossary for documentation and translation
- localized setup messages
- per-target reference docs

| ID | Native name | English name | Script | Regions | Reference |
| --- | --- | --- | --- | --- | --- |
{rows_text}"""
    ).strip() + "\n"
    (ROOT / "docs" / "languages.md").write_text(content, encoding="utf-8")


def build_lexicon_engine_docs() -> None:
    lexicon_database = global_lexicon_database()
    category_rows = "\n".join(
        f"| `{category}` | `{count}` |" for category, count in CATEGORY_COUNTS.items()
    )

    schema_example = {
        "id": "request",
        "category": "networking",
        "domain": "networking",
        "contexts": ["networking", "transport", "http", "request"],
        "english_term": "request",
        "description": "Networking concept for request.",
        "syntax_enabled": False,
        "execution_tier": "lexicon",
        "languages": {
            language_id: lexicon_database["concepts"][LEXICON_IDS.index("request")]["languages"][language_id]
            for language_id in FOCUS_LANGUAGE_IDS[:5]
        },
        "targets": {
            target_id: target_term_for_concept(target_id, "request")
            for target_id in ["python", "javascript", "java", "bash", "go"]
        },
    }

    content = textwrap.dedent(
        f"""# Lexicon Engine

LanguagePack now separates the executable transpiler alias table from the broader programming dictionary.

## Current Scale

- Total concepts: `{len(LEXICON_CONCEPTS)}`
- Focus human-language mappings per concept in `lang/lexicon.json`: `{len(FOCUS_LANGUAGE_IDS)}`
- Target language mappings per concept: `{len(TARGET_LANGUAGES)}`
- Core executable syntax concepts: `{sum(1 for concept in LEXICON_CONCEPTS if concept['execution_tier'] == 'core')}`
- Lexicon-only concepts for docs, learning, autocomplete, translation, and future syntax expansion: `{sum(1 for concept in LEXICON_CONCEPTS if concept['execution_tier'] == 'lexicon')}`

## Category Coverage

| Category | Concepts |
| --- | --- |
{category_rows}

## Data Model

Each concept is stored once in a global catalog, then expanded into:
- source-language glossary entries with native aliases, formal aliases, informal aliases, and borrowed aliases
- target-language glossary entries with canonical output tokens or APIs
- a shared `lang/lexicon.json` database for tooling, validation, search, IDE integrations, and future package plugins

### Concept JSON Example

```json
{json.dumps(schema_example, ensure_ascii=False, indent=2)}
```

## Synonym Strategy

- `aliases`: the full accepted alias set for search, docs, and future parser expansion
- `formal_aliases`: readable native terms for reference material and teaching
- `informal_aliases`: compact forms such as underscored identifiers
- `borrowed_aliases`: English fallbacks and interoperable loanwords

## Context Strategy

Concepts carry explicit `category`, `domain`, and `contexts` tags so ambiguous words can be split safely:
- `open` remains a core executable concept
- `open_file` is a filesystem lexicon concept
- `request` is a networking concept
- `query` is a database concept
- `syntax_error` and `type_error` stay inside diagnostics

## Scaling Model

- Add a concept once to `tools/lexicon_engine.py`
- Regenerate packs and docs with `python tools/generate_seed_data.py`
- The concept automatically appears in:
  - `lang/catalog.json`
  - `lang/lexicon.json`
  - every source glossary
  - every target glossary
  - language reference docs
  - pair reference docs

## Validation Rules

- The generator is UTF-8 only
- Each concept gets a stable `id`
- Category and domain tags are mandatory
- Focus languages receive native-term generation from token dictionaries plus existing core aliases
- Missing target-specific renderings fall back to canonical English terms rather than cross-language leakage
"""
    ).strip() + "\n"
    (ROOT / "docs" / "lexicon-engine.md").write_text(content, encoding="utf-8")

    sample_rows = []
    sample_languages = ["vietnamese", "arabic", "chinese-simplified", "japanese", "hindi", "thai"]
    sample_targets = ["python", "javascript", "java", "bash"]
    for concept_id in SAMPLE_CONCEPTS:
        concept = LEXICON_INDEX[concept_id]
        language_cells = [
            source_lexicon_entry(language_id, SOURCE_LANGUAGES[language_id], concept_id)["localized_term"]
            for language_id in sample_languages
        ]
        target_cells = [target_term_for_concept(target_id, concept_id) for target_id in sample_targets]
        sample_rows.append(
            f"| `{concept_id}` | `{concept['category']}` | "
            + " | ".join(f"`{value}`" for value in language_cells + target_cells)
            + " |"
        )
    sample_rows_text = "\n".join(sample_rows)

    samples = textwrap.dedent(
        """# Lexicon Samples

Representative multilingual samples from the full generated lexicon.

| Concept | Category | Vietnamese | Arabic | Chinese (Simplified) | Japanese | Hindi | Thai | Python | JavaScript | Java | Bash |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
"""
    ).strip() + "\n" + sample_rows_text + "\n"
    (ROOT / "docs" / "lexicon-samples.md").write_text(samples, encoding="utf-8")


def build_readme() -> None:
    language_rows = []
    localized_sections = []
    for language_id, language in SOURCE_LANGUAGES.items():
        language_rows.append(
            f"| {language['native_name']} | {language['english_name']} | {language['script']} | {len(LEXICON_CONCEPTS)} | [reference](docs/{language_id}/reference.md) | [python](docs/{language_id}/python.md) |"
        )
        localized_sections.append(
            textwrap.dedent(
                f"""## {language['native_name']}

{language['summary']}

```text
{hello_example(language_id, language, "python")}
```

Docs: [reference](docs/{language_id}/reference.md), [Python](docs/{language_id}/python.md)"""
            ).strip()
        )
    language_rows_text = "\n".join(language_rows)
    localized_sections_text = "\n\n".join(localized_sections)

    content = textwrap.dedent(
        f"""# LanguagePack

LanguagePack is the installable product.
NativeLang is the C++ transpiler core inside that product.

Developers can write with localized keywords, built-ins, and documentation terms, then transpile to standard languages such as Python, JavaScript, Java, Go, Rust, Ruby, PHP, Swift, Kotlin, R, Dart, Perl, Haskell, Scala, Bash, C, C++, and C#.

This repository currently ships:
- `{len(SOURCE_LANGUAGES)}` source-language packs
- `{len(TARGET_LANGUAGES)}` target-language packs
- `{len(LEXICON_CONCEPTS)}` categorized programming concepts per language
- localized setup message catalogs
- generated references for every source/target pairing
- a shared concept-centric global lexicon database in `lang/lexicon.json`

## Build

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build
```

## Install

```bash
pip install languagepack
languagepack init
```

```powershell
py -m pip install languagepack
languagepack init
```

## Hybrid Real-File Mode

Write native-language code directly inside real source files.

```python
# nativelang: vietnamese
# target: python
in ra("Xin chao")
```

```bash
languagepack transpile hello.py
languagepack run hello.py
```

By default, LanguagePack writes a sidecar file like `hello.generated.py` when the output extension matches the source extension.

## Final Phase Docs

- [Architecture](docs/architecture.md)
- [Final Expansion Phase](docs/final-expansion-phase.md)
- [Examples Matrix](docs/examples-matrix.md)
- [Lexicon Engine](docs/lexicon-engine.md)
- [Lexicon Samples](docs/lexicon-samples.md)
- [README Plan](docs/readme-plan.md)
- [Expansion Plan](docs/expansion-plan.md)

## Language List

| Native name | English name | Script | Vocabulary terms | Reference | Python quick start |
| --- | --- | --- | --- | --- | --- |
{language_rows_text}

## Localized Quick Start

{localized_sections_text}"""
    ).strip() + "\n"
    (ROOT / "README.md").write_text(content, encoding="utf-8")


def main() -> None:
    build_catalog()
    build_index()
    build_source_packs()
    build_target_packs()
    build_language_reference_docs()
    build_target_pair_docs()
    build_languages_doc()
    build_lexicon_engine_docs()
    build_readme()


if __name__ == "__main__":
    main()
