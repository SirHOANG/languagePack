# Lexicon Engine

LanguagePack now separates the executable transpiler alias table from the broader programming dictionary.

## Current Scale

- Total concepts: `568`
- Focus human-language mappings per concept in `lang/lexicon.json`: `11`
- Target language mappings per concept: `20`
- Core executable syntax concepts: `47`
- Lexicon-only concepts for docs, learning, autocomplete, translation, and future syntax expansion: `521`

## Category Coverage

| Category | Concepts |
| --- | --- |
| `collections` | `10` |
| `concurrency` | `35` |
| `control_flow` | `28` |
| `database` | `53` |
| `declaration` | `47` |
| `docs` | `8` |
| `errors` | `41` |
| `files` | `56` |
| `functional` | `35` |
| `io` | `2` |
| `logic` | `8` |
| `networking` | `54` |
| `oop` | `40` |
| `operators` | `46` |
| `tooling` | `53` |
| `types` | `52` |

## Data Model

Each concept is stored once in a global catalog, then expanded into:
- source-language glossary entries with native aliases, formal aliases, informal aliases, and borrowed aliases
- target-language glossary entries with canonical output tokens or APIs
- a shared `lang/lexicon.json` database for tooling, validation, search, IDE integrations, and future package plugins

### Concept JSON Example

```json
{
  "id": "request",
  "category": "networking",
  "domain": "networking",
  "contexts": [
    "networking",
    "transport",
    "http",
    "request"
  ],
  "english_term": "request",
  "description": "Networking concept for request.",
  "syntax_enabled": false,
  "execution_tier": "lexicon",
  "languages": {
    "vietnamese": {
      "localized_term": "yeu cau",
      "aliases": [
        "yeu cau",
        "yeu_cau",
        "yeucau",
        "request"
      ],
      "formal_aliases": [
        "yeu cau"
      ],
      "informal_aliases": [
        "yeu_cau",
        "yeucau",
        "request"
      ],
      "borrowed_aliases": [
        "request"
      ]
    },
    "arabic": {
      "localized_term": "طلب",
      "aliases": [
        "طلب",
        "request"
      ],
      "formal_aliases": [
        "طلب"
      ],
      "informal_aliases": [
        "طلب",
        "request"
      ],
      "borrowed_aliases": [
        "request"
      ]
    },
    "chinese-simplified": {
      "localized_term": "请求",
      "aliases": [
        "请求",
        "request"
      ],
      "formal_aliases": [
        "请求"
      ],
      "informal_aliases": [
        "请求",
        "request"
      ],
      "borrowed_aliases": [
        "request"
      ]
    },
    "japanese": {
      "localized_term": "要求",
      "aliases": [
        "要求",
        "request"
      ],
      "formal_aliases": [
        "要求"
      ],
      "informal_aliases": [
        "要求",
        "request"
      ],
      "borrowed_aliases": [
        "request"
      ]
    },
    "korean": {
      "localized_term": "요청",
      "aliases": [
        "요청",
        "request"
      ],
      "formal_aliases": [
        "요청"
      ],
      "informal_aliases": [
        "요청",
        "request"
      ],
      "borrowed_aliases": [
        "request"
      ]
    }
  },
  "targets": {
    "python": "requests.Request",
    "javascript": "Request",
    "java": "HttpRequest",
    "bash": "curl request",
    "go": "request"
  }
}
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
