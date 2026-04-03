# LanguagePack Plugin Development Guide

## Overview

This guide provides comprehensive instructions for developing language support plugins for LanguagePack. A "language pack" is a modular plugin that provides localization support for a specific programming language.

---

## Table of Contents

1. [Plugin Architecture](#plugin-architecture)
2. [Setting Up Development Environment](#setting-up-development-environment)
3. [Creating Your First Plugin](#creating-your-first-plugin)
4. [Plugin Structure](#plugin-structure)
5. [Implementing the LanguagePack Interface](#implementing-the-languagepack-interface)
6. [Data Format Specifications](#data-format-specifications)
7. [Translation Corpus](#translation-corpus)
8. [Testing Your Plugin](#testing-your-plugin)
9. [Publishing Your Plugin](#publishing-your-plugin)
10. [Advanced Topics](#advanced-topics)

---

## Plugin Architecture

### Plugin Lifecycle

```
1. Discovery
   ↓
2. Loading
   ↓
3. Initialization
   ↓
4. Registration (with IDE/CLI)
   ↓
5. Runtime Operation
   ↓
6. Updates
   ↓
7. Unload/Removal
```

### Plugin Isolation

Plugins run in an isolated context:
- Cannot directly modify source code
- Cannot access user files without permission
- Cannot execute arbitrary system commands
- Have defined interfaces for OS interaction

### Plugin Dependencies

Plugins can depend on:
- Core LanguagePack libraries
- Standard Python packages (pip)
- Other language packs (if explicitly declared)

---

## Setting Up Development Environment

### Prerequisites

- Python 3.8+
- Git
- A text editor or IDE (VS Code recommended)
- Virtual environment tool (venv or conda)

### Initial Setup

```bash
# 1. Clone LanguagePack repository
git clone https://github.com/languagepack/languagepack.git
cd languagepack

# 2. Create virtual environment
python -m venv venv
source venv/bin/activate  # On Windows: venv\Scripts\activate

# 3. Install development dependencies
pip install -r requirements-dev.txt
pip install -e .  # Install core package in development mode

# 4. Verify installation
langpack --version
```

### Development Tools

Required:
```bash
pip install pytest pytest-cov pytest-mock    # Testing
pip install black flake8 mypy                # Code quality
pip install sphinx sphinx-rtd-theme           # Documentation
```

---

## Creating Your First Plugin

### Example: Go Language Pack

Let's create a new language pack for Go programming language.

#### Step 1: Create Project Structure

```bash
# Navigate to packs directory
cd languagepack/packs

# Create new directory
mkdir languagepack-go
cd languagepack-go

# Create Python package structure
mkdir languagepack_go
mkdir languagepack_go/data
mkdir languagepack_go/data/translations
mkdir tests
```

#### Step 2: Create setup.py

```python
# languagepack-go/setup.py
from setuptools import setup, find_packages

setup(
    name="languagepack-go",
    version="1.0.0",
    description="Go programming language localization for LanguagePack",
    author="Your Name",
    author_email="your.email@example.com",
    url="https://github.com/languagepack/languagepack-go",
    license="MIT",
    
    packages=find_packages(),
    package_data={
        'languagepack_go': [
            'data/**/*.json',
            'data/schemas/*.json',
        ],
    },
    
    install_requires=[
        'languagepack>=1.0.0',
    ],
    
    python_requires='>=3.8',
    
    entry_points={
        'languagepack.plugins': [
            'go = languagepack_go.plugin:GoLanguagePack',
        ],
    },
    
    classifiers=[
        'Development Status :: 5 - Production/Stable',
        'Intended Audience :: Developers',
        'License :: OSI Approved :: MIT License',
        'Programming Language :: Python :: 3',
        'Programming Language :: Python :: 3.8',
        'Programming Language :: Python :: 3.9',
        'Programming Language :: Python :: 3.10',
        'Programming Language :: Python :: 3.11',
        'Programming Language :: Python :: 3.12',
        'Topic :: Software Development :: Localization',
    ],
)
```

#### Step 3: Create pyproject.toml

```toml
# languagepack-go/pyproject.toml
[build-system]
requires = ["setuptools>=45", "wheel"]
build-backend = "setuptools.build_meta"

[project]
name = "languagepack-go"
version = "1.0.0"
description = "Go programming language localization for LanguagePack"
authors = [{name = "Your Name", email = "your.email@example.com"}]
license = {text = "MIT"}
requires-python = ">=3.8"
keywords = ["localization", "go", "golang", "developer-tools"]
classifiers = [
    "Development Status :: 5 - Production/Stable",
    "Intended Audience :: Developers",
    "License :: OSI Approved :: MIT License",
    "Programming Language :: Python :: 3",
    "Programming Language :: Python :: 3.8",
]

dependencies = [
    "languagepack>=1.0.0",
]

[project.optional-dependencies]
dev = [
    "pytest>=7.0",
    "pytest-cov>=3.0",
    "black>=22.0",
    "flake8>=4.0",
    "mypy>=0.950",
]

[project.urls]
Homepage = "https://github.com/languagepack/languagepack-go"
Documentation = "https://docs.languagepack.dev/go"
Repository = "https://github.com/languagepack/languagepack-go"
Issues = "https://github.com/languagepack/languagepack-go/issues"

[tool.setuptools.package-data]
languagepack_go = ["data/**/*.json"]

[tool.black]
line-length = 100

[tool.mypy]
python_version = "3.8"
warn_return_any = true
warn_unused_configs = true
disallow_untyped_defs = false
```

---

## Plugin Structure

### Complete Directory Layout

```
languagepack-go/
├── README.md                                  # Plugin documentation
├── LICENSE                                   # MIT License
├── setup.py                                  # Package configuration
├── pyproject.toml                            # Modern Python packaging
├── setup.cfg                                 # Additional setup config
├── MANIFEST.in                               # Include data files
├── .gitignore
│
├── languagepack_go/                          # Main package
│   ├── __init__.py
│   ├── plugin.py                             # ⭐ Main plugin class
│   ├── analyzer.py                           # Code analyzer
│   ├── keywords.py                           # Go keywords
│   ├── builtins.py                           # Built-in functions
│   ├── stdlib.py                             # Standard library
│   ├── errors.py                             # Error messages
│   │
│   ├── data/
│   │   ├── keywords.json                    # English keywords
│   │   ├── builtins.json                    # Built-in functions
│   │   ├── stdlib.json                      # Stdlib reference
│   │   ├── errors.json                      # Error patterns
│   │   │
│   │   └── translations/
│   │       ├── ja_JP.json                   # Japanese
│   │       ├── es_ES.json                   # Spanish
│   │       ├── zh_CN.json                   # Chinese (Simplified)
│   │       ├── zh_TW.json                   # Chinese (Traditional)
│   │       ├── fr_FR.json                   # French
│   │       ├── de_DE.json                   # German
│   │       ├── ru_RU.json                   # Russian
│   │       ├── it_IT.json                   # Italian
│   │       ├── pt_BR.json                   # Portuguese (Brazilian)
│   │       ├── ko_KR.json                   # Korean
│   │       ├── th_TH.json                   # Thai
│   │       ├── ar_SA.json                   # Arabic
│   │       ├── he_IL.json                   # Hebrew
│   │       ├── tr_TR.json                   # Turkish
│   │       ├── pl_PL.json                   # Polish
│   │       ├── vi_VN.json                   # Vietnamese
│   │       ├── id_ID.json                   # Indonesian
│   │       └── [more languages]...
│   │
│   └── schemas/
│       └── go_translations.schema.json       # JSON schema
│
├── tests/
│   ├── __init__.py
│   ├── conftest.py                          # Test fixtures
│   ├── test_plugin.py                       # Plugin tests
│   ├── test_keywords.py                     # Keyword tests
│   ├── test_translations.py                 # Translation tests
│   ├── test_analyzer.py                     # Analyzer tests
│   ├── test_stdlib.py                       # Stdlib tests
│   └── fixtures/
│       ├── sample_go_code.go                # Test code samples
│       └── expected_output.json
│
├── docs/
│   ├── index.md                             # Plugin documentation
│   ├── translation-guide.md                 # Translation guidelines
│   └── examples.md                          # Usage examples
│
└── .github/
    └── workflows/
        ├── test.yml                         # CI/CD testing
        └── release.yml                      # Release automation
```

---

## Implementing the LanguagePack Interface

### Base Plugin Class

Every language pack must implement the `LanguagePack` abstract base class:

```python
# languagepack_go/plugin.py
from pathlib import Path
import json
from typing import Dict, List, Optional
from languagepack.plugins.base import LanguagePack
from languagepack.core.types import CodeAnalysis

class GoLanguagePack(LanguagePack):
    """
    Go (Golang) language support for LanguagePack.
    
    Provides localization for:
    - Go 1.0 through Go 1.20+
    - Standard library
    - Common idioms and patterns
    """
    
    # =====================
    # Required Metadata
    # =====================
    
    NAME = "Go"
    """Display name for the language"""
    
    VERSION = "1.0.0"
    """Plugin version (semver)"""
    
    LANGUAGE_IDENTIFIER = "go"
    """Unique identifier for the language (lowercase, no spaces)"""
    
    SUPPORTED_EXTENSIONS = [".go"]
    """File extensions this pack handles"""
    
    SUPPORTED_HUMAN_LANGUAGES = [
        'ja_JP',      # Japanese
        'zh_CN',      # Chinese Simplified
        'zh_TW',      # Chinese Traditional
        'es_ES',      # Spanish
        'fr_FR',      # French
        'de_DE',      # German
        'ru_RU',      # Russian
        'it_IT',      # Italian
        'pt_BR',      # Portuguese (Brazilian)
        'ko_KR',      # Korean
        'th_TH',      # Thai
        'ar_SA',      # Arabic
        'he_IL',      # Hebrew
        'tr_TR',      # Turkish
        'pl_PL',      # Polish
        'vi_VN',      # Vietnamese
        'id_ID',      # Indonesian
    ]
    """List of supported human languages (BCP 47 codes)"""
    
    # =====================
    # Optional Metadata
    # =====================
    
    DESCRIPTION = "Go programming language localization support"
    AUTHOR = "Your Name"
    AUTHOR_EMAIL = "your.email@example.com"
    LICENSE = "MIT"
    REPOSITORY_URL = "https://github.com/languagepack/languagepack-go"
    DOCUMENTATION_URL = "https://docs.languagepack.dev/go"
    
    def __init__(self):
        """Initialize the plugin"""
        super().__init__()
        
        # Determine data directory (where JSON files live)
        self.plugin_dir = Path(__file__).parent
        self.data_dir = self.plugin_dir / 'data'
        
        # Load core data
        self._keywords = self._load_keywords()
        self._builtins = self._load_builtins()
        self._stdlib = self._load_stdlib()
        self._errors = self._load_errors()
        
        # Cache for translations
        self._translation_cache: Dict[str, Dict] = {}
        
    # ========================================
    # REQUIRED: Implement Abstract Methods
    # ========================================
    
    def get_keywords(self) -> Dict[str, str]:
        """
        Return all keywords in this programming language.
        
        Returns:
            Dictionary mapping keyword -> description
            Example: {'func': 'Function definition', ...}
        """
        return self._keywords
    
    def get_translations(self, language_code: str) -> Dict[str, str]:
        """
        Load and return translations for a specific human language.
        
        Args:
            language_code: BCP 47 language code (e.g., 'ja_JP')
        
        Returns:
            Dictionary of translations for keywords, builtins, etc.
            
        Raises:
            FileNotFoundError: If translation file doesn't exist
        """
        # Check cache first
        if language_code in self._translation_cache:
            return self._translation_cache[language_code]
        
        # Load from file
        translation_file = self.data_dir / 'translations' / f'{language_code}.json'
        
        if not translation_file.exists():
            raise FileNotFoundError(
                f"Translations for '{language_code}' not found. "
                f"Expected: {translation_file}"
            )
        
        with open(translation_file, encoding='utf-8') as f:
            translations = json.load(f)
        
        # Validate structure
        self._validate_translation_file(translations, language_code)
        
        # Cache for future use
        self._translation_cache[language_code] = translations
        
        return translations
    
    def analyze_code(self, code: str) -> CodeAnalysis:
        """
        Analyze Go code and identify translatable elements.
        
        Args:
            code: Go source code as string
        
        Returns:
            CodeAnalysis object with identified elements:
            - Keywords used
            - Function/variable declarations
            - Imports
            - Comments
        """
        import re
        
        analysis = CodeAnalysis(
            language='go',
            code=code,
        )
        
        # Find keyword usage
        keywords = self.get_keywords()
        for keyword in keywords.keys():
            pattern = r'\b' + re.escape(keyword) + r'\b'
            matches = list(re.finditer(pattern, code))
            for match in matches:
                analysis.add_keyword(
                    keyword=keyword,
                    position=match.start(),
                    line=code[:match.start()].count('\n') + 1,
                )
        
        # Find function declarations
        # Pattern: func name(...) [return_type]
        func_pattern = r'func\s+\(.*?\)?\s*(\w+)\s*\('
        for match in re.finditer(func_pattern, code):
            analysis.add_function(match.group(1), match.start())
        
        # Also handle method declarations: func (receiver Type) method(...)
        method_pattern = r'func\s+\((\w+)\s+\*?(\w+)\)\s+(\w+)\s*\('
        for match in re.finditer(method_pattern, code):
            receiver, receiver_type, method_name = match.groups()
            analysis.add_method(
                name=method_name,
                receiver=receiver_type,
                position=match.start(),
            )
        
        # Find type declarations
        type_pattern = r'type\s+(\w+)\s+(?:struct|interface|func)'
        for match in re.finditer(type_pattern, code):
            analysis.add_type(match.group(1), match.start())
        
        # Find imports
        import_pattern = r'import\s+(?:\(\s*\n(.*?)\)|\s*"([^"]+)")'
        for match in re.finditer(import_pattern, code, re.DOTALL):
            if match.group(1):  # Multiple imports
                for imp in match.group(1).split('\n'):
                    imp = imp.strip().strip('"')
                    if imp:
                        analysis.add_import(imp, match.start())
            elif match.group(2):  # Single import
                analysis.add_import(match.group(2), match.start())
        
        return analysis
    
    def translate_error(self, error_message: str, language_code: str) -> str:
        """
        Translate Go compiler/runtime error messages.
        
        Args:
            error_message: Error message from Go compiler
            language_code: Target language
        
        Returns:
            Translated error message
        """
        if language_code not in self.SUPPORTED_HUMAN_LANGUAGES:
            return error_message  # Fallback to original
        
        try:
            translations = self.get_translations(language_code)
        except FileNotFoundError:
            return error_message
        
        errors = translations.get('errors', {})
        
        # Try exact match first
        if error_message in errors:
            return errors[error_message]
        
        # Try pattern matching for common error types
        import re
        
        error_patterns = {
            r'undefined: (\w+)': 'undefined_variable',
            r'cannot use .* as .* value': 'type_error',
            r'invalid operation': 'invalid_operation',
            r'syntax error': 'syntax_error',
        }
        
        for pattern, error_key in error_patterns.items():
            if re.search(pattern, error_message):
                if error_key in errors:
                    translated_template = errors[error_key]
                    # Replace placeholders
                    match = re.search(pattern, error_message)
                    if match and '{}' in translated_template:
                        return translated_template.format(
                            match.group(1) if match.groups() else error_message
                        )
                    return translated_template
        
        # Fallback: return original
        return error_message
    
    def get_documentation(self, term: str, language_code: str) -> str:
        """
        Get localized documentation for a term.
        
        Args:
            term: Programming term (keyword, function name, etc.)
            language_code: Target language
        
        Returns:
            Localized documentation string
        """
        if language_code not in self.SUPPORTED_HUMAN_LANGUAGES:
            language_code = 'en_US'
        
        # Check if it's a keyword
        keywords = self.get_keywords()
        if term in keywords:
            return keywords[term]
        
        # Try to get from translations
        try:
            translations = self.get_translations(language_code)
        except FileNotFoundError:
            return f"Documentation for '{term}' not found"
        
        # Check builtins
        builtins = translations.get('builtins', {})
        if term in builtins:
            return builtins[term].get('description', 'No description')
        
        # Check stdlib
        stdlib = translations.get('stdlib', {})
        for package, items in stdlib.items():
            if term in items.get('items', {}):
                return items['items'][term]
        
        return f"No documentation found for '{term}'"
    
    # ==========================================
    # Optional: Additional Helper Methods
    # ==========================================
    
    def _load_keywords(self) -> Dict[str, str]:
        """Load Go keywords from JSON file"""
        keywords_file = self.data_dir / 'keywords.json'
        with open(keywords_file, encoding='utf-8') as f:
            data = json.load(f)
        return data.get('keywords', {})
    
    def _load_builtins(self) -> Dict[str, Dict]:
        """Load Go built-in functions"""
        builtins_file = self.data_dir / 'builtins.json'
        with open(builtins_file, encoding='utf-8') as f:
            data = json.load(f)
        return data.get('builtins', {})
    
    def _load_stdlib(self) -> Dict[str, Dict]:
        """Load Go standard library"""
        stdlib_file = self.data_dir / 'stdlib.json'
        with open(stdlib_file, encoding='utf-8') as f:
            data = json.load(f)
        return data.get('packages', {})
    
    def _load_errors(self) -> Dict[str, str]:
        """Load Go error patterns"""
        errors_file = self.data_dir / 'errors.json'
        with open(errors_file, encoding='utf-8') as f:
            data = json.load(f)
        return data.get('errors', {})
    
    def _validate_translation_file(self, translations: Dict, language_code: str) -> bool:
        """
        Validate translation file structure.
        
        Required sections:
        - meta
        - keywords
        - builtins (optional)
        - errors (optional)
        """
        required_keys = ['meta', 'keywords']
        
        for key in required_keys:
            if key not in translations:
                raise ValueError(
                    f"Translation file for '{language_code}' missing "
                    f"required section: '{key}'"
                )
        
        # Validate metadata
        meta = translations['meta']
        if meta.get('language') != language_code:
            raise ValueError(
                f"Language code mismatch in translation file: "
                f"expected {language_code}, got {meta.get('language')}"
            )
        
        return True
    
    def validate(self) -> bool:
        """
        Validate plugin integrity.
        
        Checks:
        - All required data files present
        - Translations complete for supported languages
        - No syntax errors
        """
        # Check data files exist
        required_files = [
            self.data_dir / 'keywords.json',
            self.data_dir / 'builtins.json',
            self.data_dir / 'stdlib.json',
            self.data_dir / 'errors.json',
        ]
        
        for filepath in required_files:
            if not filepath.exists():
                print(f"ERROR: Missing required file: {filepath}")
                return False
        
        # Check translations exist for all languages
        for lang_code in self.SUPPORTED_HUMAN_LANGUAGES:
            trans_file = self.data_dir / 'translations' / f'{lang_code}.json'
            if not trans_file.exists():
                print(f"WARNING: Missing translation file: {trans_file}")
                # Don't fail validation for missing language,
                # but warn about incomplete pack
        
        try:
            # Load and validate all keywords
            keywords = self._load_keywords()
            if not keywords:
                print("ERROR: No keywords found")
                return False
            
            # Validate at least one translation
            if self.SUPPORTED_HUMAN_LANGUAGES:
                first_lang = self.SUPPORTED_HUMAN_LANGUAGES[0]
                trans_file = self.data_dir / 'translations' / f'{first_lang}.json'
                if trans_file.exists():
                    with open(trans_file, encoding='utf-8') as f:
                        trans = json.load(f)
                    self._validate_translation_file(trans, first_lang)
            
            return True
            
        except Exception as e:
            print(f"ERROR: Validation failed: {e}")
            return False
```

#### Alternative: Minimal Plugin Implementation

For a quick start, here's a minimal version:

```python
# languagepack_go/plugin.py (minimal)
from pathlib import Path
import json
from languagepack.plugins.base import LanguagePack

class GoLanguagePack(LanguagePack):
    NAME = "Go"
    VERSION = "1.0.0"
    LANGUAGE_IDENTIFIER = "go"
    SUPPORTED_EXTENSIONS = [".go"]
    SUPPORTED_HUMAN_LANGUAGES = ['ja_JP', 'es_ES', 'zh_CN']
    
    def __init__(self):
        self.data_dir = Path(__file__).parent / 'data'
    
    def get_keywords(self):
        with open(self.data_dir / 'keywords.json') as f:
            return json.load(f).get('keywords', {})
    
    def get_translations(self, language_code: str):
        trans_file = self.data_dir / 'translations' / f'{language_code}.json'
        with open(trans_file) as f:
            return json.load(f)
    
    def analyze_code(self, code: str):
        # Simple implementation
        return {'language': 'go', 'code': code}
    
    def translate_error(self, error: str, language: str):
        return error  # Implement later
    
    def get_documentation(self, term: str, language: str):
        return f"Documentation for '{term}'"
    
    def validate(self):
        return (self.data_dir / 'keywords.json').exists()
```

---

## Data Format Specifications

### keywords.json

```json
{
  "keywords": {
    "func": "Function declaration",
    "type": "Type declaration",
    "const": "Constant declaration",
    "var": "Variable declaration",
    "if": "Conditional statement",
    "for": "Loop statement",
    "switch": "Switch statement",
    "case": "Case in switch",
    "default": "Default case",
    "goto": "Go to label",
    "break": "Break loop",
    "continue": "Continue loop",
    "fallthrough": "Fall through in switch",
    "return": "Return from function",
    "defer": "Defer execution",
    "go": "Goroutine",
    "select": "Channel selection",
    "chan": "Channel type",
    "import": "Import package",
    "package": "Package declaration",
    "interface": "Interface type",
    "struct": "Structure type"
  }
}
```

### builtins.json

```json
{
  "builtins": {
    "append": {
      "category": "builtin_function",
      "signature": "append(slice, elements...)",
      "description": "Appends elements to a slice"
    },
    "cap": {
      "category": "builtin_function",
      "signature": "cap(array|slice|chan)",
      "description": "Returns capacity"
    },
    "close": {
      "category": "builtin_function",
      "signature": "close(chan)",
      "description": "Closes a channel"
    },
    "complex": {
      "category": "builtin_function",
      "signature": "complex(real, imaginary)",
      "description": "Creates complex number"
    },
    "copy": {
      "category": "builtin_function",
      "signature": "copy(dst, src)",
      "description": "Copies slice elements"
    },
    "delete": {
      "category": "builtin_function",
      "signature": "delete(map, key)",
      "description": "Deletes map element"
    },
    "error": {
      "category": "builtin_interface",
      "description": "Interface for error types"
    },
    "false": {
      "category": "builtin_const",
      "typel": "bool",
      "description": "Boolean false"
    },
    "true": {
      "category": "builtin_const",
      "type": "bool",
      "description": "Boolean true"
    },
    "iota": {
      "category": "builtin_const",
      "description": "Auto-incrementing constant"
    },
    "len": {
      "category": "builtin_function",
      "signature": "len(array|slice|map|chan|string)",
      "description": "Returns length"
    },
    "make": {
      "category": "builtin_function",
      "signature": "make(T, [capacity])",
      "description": "Creates slice, map, or channel"
    },
    "new": {
      "category": "builtin_function",
      "signature": "new(T)",
      "description": "Allocates memory for type"
    },
    "nil": {
      "category": "builtin_const",
      "description": "Nil value"
    },
    "panic": {
      "category": "builtin_function",
      "signature": "panic(v)",
      "description": "Panics with value"
    },
    "print": {
      "category": "builtin_function",
      "signature": "print(args...)",
      "description": "Prints to stdout"
    },
    "println": {
      "category": "builtin_function",
      "signature": "println(args...)",
      "description": "Prints line to stdout"
    },
    "recover": {
      "category": "builtin_function",
      "signature": "recover()",
      "description": "Recovers from panic"
    }
  }
}
```

### stdlib.json

```json
{
  "packages": {
    "fmt": {
      "description": "Formatted I/O",
      "functions": {
        "Print": "Prints to stdout",
        "Println": "Prints line to stdout",
        "Printf": "Prints formatted string",
        "Sprint": "Creates formatted string",
        "Sprintf": "Creates formatted string (variadic)"
      }
    },
    "os": {
      "description": "Operating System interface",
      "functions": {
        "Exit": "Exits program with code",
        "Args": "Command line arguments",
        "Getenv": "Gets environment variable",
        "Setenv": "Sets environment variable"
      }
    },
    "io": {
      "description": "Input/Output interfaces",
      "interfaces": {
        "Reader": "Interface for readable types",
        "Writer": "Interface for writable types",
        "Closer": "Interface for closeable types"
      }
    }
  }
}
```

### Translations Example (ja_JP.json)

```json
{
  "meta": {
    "language": "ja_JP",
    "language_name": "Japanese",
    "native_name": "日本語",
    "version": "1.0.0",
    "last_updated": "2026-04-01",
    "translator": "Community Contributors",
    "completeness": 95.2
  },
  
  "keywords": {
    "func": "関数定義",
    "type": "型定義",
    "const": "定数宣言",
    "var": "変数宣言",
    "if": "条件分岐",
    "for": "ループ",
    "switch": "スイッチ",
    "case": "ケース",
    "default": "デフォルト",
    "go": "ゴルーチン",
    "chan": "チャネル",
    "import": "パッケージインポート"
  },
  
  "builtins": {
    "append": {
      "translation": "追加",
      "description": "スライスに要素を追加する"
    },
    "len": {
      "translation": "長さ",
      "description": "長さを返す"
    }
  },
  
  "stdlib": {
    "fmt": {
      "translation": "書式付きI/O",
      "functions": {
        "Print": "標準出力に出力",
        "Println": "標準出力に行を出力"
      }
    }
  },
  
  "errors": {
    "undefined: %s": "未定義: %s",
    "cannot use %s as %s": "%sを%sとして使用できません",
    "syntax error": "構文エラー"
  }
}
```

---

## Translation Corpus

### Complet Translation Checklist

Each human language translation should include:

**Core Sections** (Required):
- [ ] Keywords (all programming language keywords)
- [ ] Built-in functions/types
- [ ] Common error messages

**Extended Sections** (Recommended):
- [ ] Standard library modules
- [ ] Common idioms
- [ ] Documentation strings

**Quality Standards**:
- [ ] Accuracy: Translations correctly convey meaning
- [ ] Consistency: Same terms translated same way throughout
- [ ] Clarity: Easy for native speakers to understand
- [ ] Completeness: Cover 95%+ of in-use elements

### Submission Template

When submitting translations, use this format:

```json
{
  "meta": {
    "language": "LANGUAGE_CODE",  // e.g., vi_VN
    "language_name": "English Name",
    "native_name": "Native Name",
    "translator_name": "Your Name",
    "translator_email": "email@example.com",
    "completeness_percentage": 95.5,
    "notes": "Any additional notes"
  },
  "keywords": { ... },
  "builtins": { ... },
  "errors": { ... }
}
```

---

## Testing Your Plugin

### Test Structure

```python
# tests/test_plugin.py
import pytest
from languagepack_go.plugin import GoLanguagePack

class TestGoLanguagePack:
    
    @pytest.fixture
    def pack(self):
        """Create plugin instance for testing"""
        return GoLanguagePack()
    
    def test_plugin_metadata(self, pack):
        """Test plugin metadata is correct"""
        assert pack.NAME == "Go"
        assert pack.VERSION == "1.0.0"
        assert pack.LANGUAGE_IDENTIFIER == "go"
        assert ".go" in pack.SUPPORTED_EXTENSIONS
    
    def test_get_keywords(self, pack):
        """Test keyword loading"""
        keywords = pack.get_keywords()
        assert isinstance(keywords, dict)
        assert len(keywords) > 0
        assert "func" in keywords
        assert "package" in keywords
    
    def test_get_translations(self, pack):
        """Test translation loading"""
        # Test valid language
        trans = pack.get_translations("ja_JP")
        assert "keywords" in trans
        assert "func" in trans["keywords"]
        
        # Test invalid language
        with pytest.raises(FileNotFoundError):
            pack.get_translations("xx_XX")
    
    def test_analyze_code(self, pack):
        """Test code analysis"""
        code = """
package main

func main() {
    fmt.Println("Hello")
}
"""
        analysis = pack.analyze_code(code)
        assert analysis['language'] == 'go'
```

### Running Tests

```bash
# Run all tests
pytest tests/

# Run with coverage
pytest --cov=languagepack_go tests/

# Run specific test
pytest tests/test_plugin.py::TestGoLanguagePack::test_get_keywords

# Verbose output
pytest -v tests/
```

---

## Publishing Your Plugin

### Pre-Publication Checklist

- [ ] All methods implemented
- [ ] Tests passing (95%+ coverage)
- [ ] Documentation complete
- [ ] Translation files validated
- [ ] Code linted (black, flake8)
- [ ] Type hints added (mypy clean)
- [ ] README written
- [ ] License file included
- [ ] GitHub repository created

### Publishing Steps

#### 1. Create GitHub Repository

```bash
git init
git add .
git commit -m "Initial commit: Go language pack"
git remote add origin https://github.com/YOUR_USERNAME/languagepack-go.git
git push -u origin main
```

#### 2. Register with PyPI Test Server

```bash
# Install build tools
pip install build twine

# Build package
python -m build

# Upload to TestPyPI
twine upload --repository testpypi dist/*
```

#### 3. Test Installation

```bash
# Install from TestPyPI
pip install --index-url https://test.pypi.org/simple/ languagepack-go

# Verify installation
python -c "from languagepack_go.plugin import GoLanguagePack; print(GoLanguagePack.NAME)"
```

#### 4. Publish to PyPI

```bash
# Upload to PyPI
twine upload dist/*
```

### Community Registration

1. Open issue on LanguagePack repository: "New language pack: Go"
2. Submit link to your GitHub repository
3. Community reviews plugin code and translations
4. Upon approval, plugin listed in official registry

---

## Advanced Topics

### Caching Strategy

```python
class CachedTranslationPack(LanguagePack):
    def __init__(self):
        self._translation_cache = {}
        self._keywords_cache = None
        self._analysis_cache = {}
    
    def get_translations(self, language_code: str):
        if lang not in self._translation_cache:
            # Load from file
            self._translation_cache[language_code] = self._load_from_file(language_code)
        return self._translation_cache[language_code]
    
    def clear_cache(self):
        """Clear all caches"""
        self._translation_cache.clear()
        self._keywords_cache = None
        self._analysis_cache.clear()
```

### Custom Analysis

```python
class AdvancedGoAnalyzer(GoLanguagePack):
    def analyze_code(self, code: str):
        analysis = super().analyze_code(code)
        
        # Add custom analysis
        analysis.complexity = self._calculate_complexity(code)
        analysis.lint_issues = self._run_linter(code)
        analysis.documentation_coverage = self._check_docs(code)
        
        return analysis
```

### Performance Optimization

```python
# Use lazy loading for large datasets
class LazyLoadingPack(LanguagePack):
    @property
    def stdlib(self):
        if not hasattr(self, '_stdlib'):
            self._stdlib = self._load_stdlib()
        return self._stdlib
```

---

## Support & Resources

### Documentation
- https://docs.languagepack.dev/plugin-development
- API Reference: https://docs.languagepack.dev/api
- Examples: https://github.com/languagepack/plugin-examples

### Community
- Discord: https://discord.gg/languagepack
- GitHub Discussions: https://github.com/languagepack/languagepack/discussions
- Email: plugins@languagepack.dev

### Tools
- [Plugin Template Generator](https://github.com/languagepack/plugin-generator)
- [Translation Validation Tool](https://github.com/languagepack/translation-validator)
- [Testing Framework](https://github.com/languagepack/plugin-testing)

