# LanguagePack CLI Design Specification

## Overview

The LanguagePack CLI (`langpack`) is the primary user interface for the localization system. It provides an intuitive, hierarchical command structure supporting setup, configuration, pack management, and translation lookup.

---

## Design Philosophy

1. **Progressive Disclosure**: Users see only necessary information; complex options available but not forced
2. **Sensible Defaults**: First-time setup is automatic; minimal user input required
3. **Clear Hierarchy**: Commands follow a logical grouping structure
4. **Consistent Patterns**: All commands follow similar syntax and behavior
5. **Offline First**: All core functionality works without internet
6. **Accessible**: Work with accessibility tools and non-visual terminal usage

---

## Global Flags

```bash
--help, -h              Show help for command
--version, -v           Display LanguagePack version
--verbose, -v           Verbose output (debug logging)
--quiet, -q             Minimal output (quiet mode)
--no-color              Disable colored output
--json                  Output as JSON (where applicable)
--config-dir PATH       Override config directory
--language LANG         Override language for this command
--no-check-update       Don't check for updates
```

### Example
```bash
langpack --version
langpack list --json
langpack translate "function" --verbose
```

---

## Command Group 1: Setup & Configuration

### 1.1 `langpack setup`

**Purpose**: Run interactive first-time setup wizard

```bash
langpack setup [OPTIONS]
```

**Options**:
```
--non-interactive       Run setup without prompts (use defaults)
--language LANG         Skip language selection, use specified language
--force                 Re-run setup even if already configured
--headless              Run in headless mode (no colors, minimal formatting)
```

**Behavior**:

1. Check if config exists
   - If yes, ask: "Config already exists. Continue? (y/N)"
   - If --force, proceed anyway

2. Step 1: Language Selection
   ```
   ? What is your native language?
   → [User input with fuzzy matching]
   ```

3. Step 2: Feature Configuration
   ```
   ? Enable error message translation? (Y/n)
   ? Enable IDE integration? (Y/n)
   ```

4. Step 3: IDE Detection
   ```
   VS Code detected. Enable integration? (Y/n)
   ```

5. Step 4: Language Pack Selection
   ```
   ? Which programming languages do you use?
   ☐ Python
   ☐ Java
   ☐ JavaScript/TypeScript
   [Select multiple with space]
   ```

6. Installation
   ```
   Installing languagepack-python...
   ✓ Installed languagepack-python (1.0.0)
   ```

7. Completion Report
   ```
   Setup Complete!
   ✓ Configuration saved
   ✓ Language: Vietnamese (vi_VN)
   ✓ Installed: python, java
   
   Next: langpack status
   ```

### 1.2 `langpack config`

**Purpose**: View and manage configuration

```bash
langpack config [SUBCOMMAND] [OPTIONS]
```

**Subcommands**:

#### `langpack config view` (default)
```bash
langpack config
langpack config view
```
Display current configuration (YAML format):
```
version: 1.0
native_language: vi_VN
locale: vi_VN.UTF-8
...
```

#### `langpack config get KEY`
```bash
langpack config get native_language
→ vi_VN

langpack config get language_packs
→ [python, java, typescript]
```

#### `langpack config set KEY VALUE`
```bash
langpack config set native_language ja_JP
✓ Configuration updated

langpack config set language.abbreviate false
✓ Configuration updated
```

#### `langpack config reset`
```bash
langpack config reset
? Reset all settings to default? This cannot be undone. (y/N)
→ Y
✓ Configuration reset
```

#### `langpack config edit`
```bash
langpack config edit
# Opens config.yaml in default editor (EDITOR env variable)
# On Windows: Notepad; on macOS: nano; on Linux: vim
```

#### `langpack config validate`
```bash
langpack config validate
✓ Configuration is valid
```

#### `langpack config export`
```bash
langpack config export [PATH]
# Save configuration to file (for backup or version control)
langpack config export ~/languagepack-backup.yaml
✓ Configuration exported to ~/languagepack-backup.yaml
```

#### `langpack config import`
```bash
langpack config import [PATH]
# Load configuration from file
langpack config import ~/languagepack-backup.yaml
✓ Configuration imported
```

### 1.3 `langpack set-language`

**Purpose**: Change native language

```bash
langpack set-language [LANGUAGE]
```

**Examples**:
```bash
langpack set-language Vietnamese
langpack set-language ja_JP
langpack set-language "中文"
langpack set-language --interactive
```

**Behavior**:
- Accepts language name (English or native script)
- Accepts language code (en_US, ja_JP, etc.)
- Fuzzy matches if exact match not found
- Restarts IDE integration if applicable
- Shows confirmation message

**Output**:
```
✓ Language changed to Vietnamese (vi_VN)
→ Restart your IDE to apply changes
```

### 1.4 `langpack reset`

**Purpose**: Reset to English and default configuration

```bash
langpack reset [OPTIONS]
```

**Options**:
```
--confirm       Skip confirmation prompt
--keep-packs    Don't uninstall language packs
```

**Behavior**:
```
? Reset LanguagePack to default (English) state?
This will:
  - Set language to English
  - Reset all settings
  - Disable IDE integration

Continue? (y/N)
→ Y

✓ Reset complete
→ Native language: English (en_US)
→ IDE integration: disabled
→ Restart IDE to apply changes
```

---

## Command Group 2: Language Pack Management

### 2.1 `langpack add`

**Purpose**: Install one or more language packs

```bash
langpack add [PACKS...] [OPTIONS]
```

**Examples**:
```bash
langpack add python
langpack add java cpp go
langpack add python@1.0.0              # Specific version
langpack add python --languages es_ES  # Specific languages
```

**Options**:
```
--languages LANGS    Comma-separated list of languages to install
--version VERSION    Specific pack version
--force              Force install even if exists
--no-dependencies    Don't install dependencies
--skip-validation    Skip integrity validation
```

**Behavior**:

1. Check if pack exists in remote registry
   ```
   Checking registry for 'python'...
   ```

2. Download pack
   ```
   Downloading languagepack-python (1.0.0)... [████████░░] 45%
   ✓ Downloaded (2.3 MB)
   ```

3. Validate pack
   ```
   Validating pack integrity...
   ✓ Signature verified
   ✓ Dependencies resolved
   ```

4. Install
   ```
   Installing languagepack-python...
   ✓ Installed languagepack-python (1.0.0)
   ✓ Loaded 15 language translations
   ✓ Registered with IDE integration
   ```

5. Completion
   ```
   ✓ Installation complete!
   
   Python language pack (1.0.0) installed
   Supported languages: 15
   Keywords: 42
   Built-ins: 150+
   
   → Restart IDE to activate
   ```

### 2.2 `langpack remove`

**Purpose**: Uninstall one or more language packs

```bash
langpack remove [PACKS...] [OPTIONS]
```

**Examples**:
```bash
langpack remove python
langpack remove java cpp
langpack remove --all           # Remove all packs
```

**Options**:
```
--keep-data         Don't delete downloaded data
--confirm           Skip confirmation
--force             Force removal without checks
```

**Behavior**:
```
? Remove languagepack-python (1.0.0)? (y/N)
→ Y

✓ Removed languagepack-python
→ IDE integration disabled for Python
→ Restart IDE
```

### 2.3 `langpack list`

**Purpose**: List installed language packs

```bash
langpack list [OPTIONS]
```

**Options**:
```
--detailed, -d      Show detailed information
--format FORMAT     Output format: table, json, yaml
--versions          Show version numbers
--sizes             Show disk usage
--languages         Show supported languages per pack
```

**Basic Output**:
```bash
$ langpack list
Installed Language Packs:
  ✓ languagepack-python (1.0.0)
  ✓ languagepack-java (1.0.0)
  ✓ languagepack-typescript (1.0.0)
```

**Detailed Output**:
```bash
$ langpack list --detailed
Package              Version  Status   Size    Last Updated   Languages
───────────────────────────────────────────────────────────────────────
languagepack-python  1.0.0    active   2.3 MB  2026-04-01     15
languagepack-java    1.0.0    active   3.1 MB  2026-04-01     18
languagepack-ts      1.0.0    active   2.8 MB  2026-04-01     20
```

**JSON Output**:
```bash
$ langpack list --format json
[
  {
    "name": "languagepack-python",
    "version": "1.0.0",
    "status": "active",
    "size": "2.3 MB",
    "languages": 15
  },
  ...
]
```

### 2.4 `langpack search`

**Purpose**: Search for available language packs

```bash
langpack search [QUERY] [OPTIONS]
```

**Examples**:
```bash
langpack search                    # Show all available
langpack search python             # Search for Python pack
langpack search c                  # Search for C-like languages
langpack search --category ml      # Search category
```

**Options**:
```
--category CATEGORY   Filter by category: programming-languages, dsls, frameworks
--installed          Only show installed
--available          Only show available (not installed)
--limit N            Limit number of results (default: 25)
```

**Output**:
```bash
$ langpack search
Available Language Packs (26 total)

Pack                  Version   Size   Status      Description
──────────────────────────────────────────────────────────────────
languagepack-python   1.0.0     2.3 MB installed   Python (3.6-3.12)
languagepack-java     1.0.0     3.1 MB installed   Java (8-18)
languagepack-cpp      1.0.0     2.8 MB available   C++ (11-20)
languagepack-js       1.0.0     2.2 MB available   JavaScript/Node
languagepack-rust     1.0.0     2.0 MB available   Rust
...
```

### 2.5 `langpack update`

**Purpose**: Update language packs to latest versions

```bash
langpack update [PACKS...] [OPTIONS]
```

**Examples**:
```bash
langpack update               # Update all installed packs
langpack update python        # Update specific pack
langpack update python java   # Update multiple
```

**Options**:
```
--check-only          Don't install, just check for updates
--skip-backups        Don't create backups before updating
--force               Force update even if latest
```

**Behavior**:
```bash
$ langpack update
Checking for updates...
✓ 2 updates available:
  - languagepack-python: 1.0.0 → 1.1.0
  - languagepack-java: 1.0.0 → 1.0.1

? Install updates? (Y/n)
→ Y

Updating languagepack-python... [████████░░] 70%
✓ Updated to 1.1.0
✓ Backup saved: ~/.languagepack/backups/python-1.0.0.tar.gz

✓ All packs updated!
→ Restart IDE to activate changes
```

---

## Command Group 3: Status & Diagnostics

### 3.1 `langpack status`

**Purpose**: Show current system status

```bash
langpack status [OPTIONS]
```

**Options**:
```
--detailed, -d  Show detailed diagnostic information
--format FORMAT Output format: text, json, yaml
```

**Output**:
```
┌──────────────────────────────────────────────────────────┐
│ LanguagePack Status                                      │
├──────────────────────────────────────────────────────────┤
│ Version:              1.0.0                              │
│ Status:               ✓ Operational                      │
│ Native Language:      Vietnamese (vi_VN)                │
│ Config Location:      ~/.languagepack/config.yaml        │
│                                                          │
│ IDE Integration:                                         │
│   Type:              VS Code                            │
│   Status:            ✓ Active                           │
│   Extension Version: 1.0.0                              │
│                                                          │
│ Language Packs:       3 installed                        │
│   ✓ languagepack-python (1.0.0)                         │
│   ✓ languagepack-java (1.0.0)                           │
│   ✓ languagepack-typescript (1.0.0)                     │
│                                                          │
│ Cache:                                                   │
│   Status:            ✓ Enabled                          │
│   Size:              45.2 MB                            │
│   Hit Ratio:         94.3%                              │
│                                                          │
│ Last Updated:        2026-04-03 14:32:10                │
└──────────────────────────────────────────────────────────┘
```

### 3.2 `langpack health`

**Purpose**: Run system health check

```bash
langpack health [OPTIONS]
```

**Options**:
```
--full              Run comprehensive checks
--fix               Attempt to fix found issues
```

**Output**:
```
Running health checks...

✓ Configuration:      OK
✓ Core Engine:        OK
✓ Language Registry:  OK (100 languages)
✓ Translation DB:     OK
✓ Python Pack:        OK
✓ Java Pack:          OK
✓ TypeScript Pack:    OK
✓ IDE Integration:    OK (VS Code)
✓ Cache:              OK (45.2 MB)
⚠ Update Available:   LanguagePack 1.0.1 available
✓ Network:            OK

Summary: 8 OK, 1 warning, 0 issues
Status: HEALTHY

→ Run 'langpack update' to get latest version
```

### 3.3 `langpack info`

**Purpose**: Get system information

```bash
langpack info [OPTIONS]
```

**Options**:
```
--format FORMAT  Output format: text, json,yaml
--detailed       Show extended information
```

**Output**:
```
LanguagePack Information
═════════════════════════

Version:         1.0.0
Release Date:    2026-04-01
License:         MIT
Python Version:  3.9.11
Platform:        Windows 10 (19043)
Architecture:    x86_64

Paths:
  Installation:  C:\Program Files\Python\Lib\site-packages\languagepack
  Config:        C:\Users\user\.languagepack
  Data:          C:\Users\user\.languagepack\data
  Cache:         C:\Users\user\.languagepack\cache
  Logs:          C:\Users\user\.languagepack\logs

Statistics:
  Installed Packs:     3
  Supported Languages: 25 (Vietnamese)
  Total Languages:     100+
  Disk Usage:          350 MB

Dependencies:
  - click (8.1.3)
  - pyyaml (6.0)
  - requests (2.28.1)
```

### 3.4 `langpack diagnose`

**Purpose**: Generate diagnostic report

```bash
langpack diagnose [OPTIONS]
```

**Options**:
```
--save FILE   Save report to file
--upload      Upload report to diagnostic server (for support)
--include-logs Include log files in report
```

**Behavior**:
```
Generating diagnostic report...

✓ Collecting system information
✓ Scanning configuration
✓ Checking installations
✓ Analyzing IDE integration
✓ Reviewing logs (last 100 KB)

Report generated: 125 KB

---[DIAGNOSTIC REPORT]---
LanguagePack Diagnostic Report
Generated: 2026-04-03 14:35:22
System ID: a8f7d3e2-91bc-4a2f-8e3c-7b2c1a9f8d3e

[System Information]
OS: Windows 10
Python: 3.9.11
LanguagePack: 1.0.0

[Installation Status]
Status: OK
Packs: 3/3 valid
...

→ Save report: langpack diagnose --save report.txt
```

### 3.5 `langpack logs`

**Purpose**: View system logs

```bash
langpack logs [OPTIONS]
```

**Options**:
```
--follow, -f    Follow log output (like tail -f)
--last N        Show last N lines (default: 50)
--level LEVEL   Filter by level: DEBUG, INFO, WARNING, ERROR
--since TIME    Show logs since (e.g., "1h", "10m")
--component C   Filter by component (e.g., "ide", "plugin")
--format FORMAT Output format: text, json
```

**Examples**:
```bash
# View last 50 lines
langpack logs

# Follow logs in real-time
langpack logs --follow

# Last 100 error lines
langpack logs --level ERROR --last 100

# Logs from last hour
langpack logs --since 1h

# IDE integration logs
langpack logs --component ide
```

---

## Command Group 4: Translation & Lookup

### 4.1 `langpack translate`

**Purpose**: Look up term translation

```bash
langpack translate [TERM] [OPTIONS]
```

**Examples**:
```bash
langpack translate "function"
langpack translate "class definition"
langpack translate "for loop"
langpack translate --term function --lang python
```

**Options**:
```
--lang LANG       Specific language (python, java, etc.)
--context CTX     Context: error, documentation, keyword (default: all)
--all             Show all matches and alternatives
--format FORMAT   Output format: text, json, table
--dict DICT       Specific dictionary: keywords, builtins, stdlib
```

**Basic Output**:
```bash
$ langpack translate "function"
Term: function
English:    function
Vietnamese: hàm
```

**Detailed Output**:
```bash
$ langpack translate "function" --detailed
Term: function
────────────────────────────────────

Python:
  Keyword: def (hàm định nghĩa)
  Definition: A reusable block of code

Vietnamese:
  Keyword:     hàm
  Noun:        công năng
  Explanation: Một khối mã có thể tái sử dụng

Contexts:
  - error:        Lỗi hàm
  - doc:          hàm - khối mã tái sử dụng
```

**All Matches**:
```bash
$ langpack translate "function" --all
Matches Found: 7

1. function (keyword/noun)
   Vietnamese: hàm
   
2. function definition
   Vietnamese: định nghĩa hàm
   
3. callable
   Vietnamese: có thể gọi được
   
...
```

### 4.2 `langpack docs`

**Purpose**: Get localized documentation

```bash
langpack docs [TERM] [OPTIONS]
```

**Examples**:
```bash
langpack docs "for loop"
langpack docs "async await" --lang typescript
langpack docs "list comprehension" --open
```

**Options**:
```
--lang LANG      For specific language pack
--open           Open documentation in browser
--format FORMAT  text, html, markdown, json
```

**Output**:
```bash
$ langpack docs "for loop"
Term: for loop

English:
  A loop that iterates over a sequence of elements.
  
  Syntax:
    for item in sequence:
        # code

Vietnamese:
  Một vòng lặp lặp lại trên một chuỗi các phần tử.
  
  Cú pháp:
    for item in sequence:
        # mã

Examples:
  for i in range(10):
      print(i)
```

### 4.3 `langpack translations`

**Purpose**: Export all translations

```bash
langpack translations [OPTIONS]
```

**Options**:
```
--lang LANG       Specific language
--pack PACK       Specific language pack (python, java, etc.)
--format FORMAT   Format: json, yaml, csv (default: json)
--output FILE     Save to file
```

**Examples**:
```bash
# All translations for Vietnamese
langpack translations --lang vi_VN --format json > vi_VN.json

# Python pack translations
langpack translations --pack python --lang ja_JP > python_ja.json

# Export all
langpack translations --output ~/backup.json
```

**Output (JSON)**:
```json
{
  "meta": {
    "language": "vi_VN",
    "pack": "python",
    "version": "1.0.0"
  },
  "keywords": {
    "def": "hàm định nghĩa",
    "class": "lớp",
    "if": "nếu"
  },
  "builtins": {
    "print": "in",
    "len": "độ dài"
  }
}
```

---

## Command Group 5: IDE Integration

### 5.1 `langpack init-vscode`

**Purpose**: Initialize VS Code integration

```bash
langpack init-vscode [OPTIONS]
```

**Options**:
```
--auto          Skip prompts and auto-configure
--uninstall     Remove VS Code integration
--check         Only check installation status
```

**Behavior**:
```
Initializing VS Code integration...

1. Detecting VS Code installation
   ✓ Found: C:\Users\user\AppData\Local\Programs\Microsoft VS Code

2. Checking extension compatibility
   ✓ VS Code 1.78.0 (compatible)

3. Installing extension
   Installing languagepack-vscode...
   ✓ Installed languagepack-vscode (1.0.0)

4. Configuring settings
   ✓ Updated .vscode/settings.json

5. Testing integration
   ✓ Extension activated successfully
   ✓ Translation engine responding

✓ VS Code integration ready!
→ Reload VS Code window to active changes
→ Type: langpack test-ide
```

### 5.2 `langpack init-jetbrains`

**Purpose**: Initialize JetBrains IDE integration

```bash
langpack init-jetbrains [OPTIONS]
```

**Options**:
```
--auto          Skip prompts and auto-configure
--ides IDES     Comma-separated IDEs: idea, pycharm, webstorm
--uninstall     Remove integration
--check         Only check status
```

**Behavior**:
```
Initializing JetBrains integration...

1. Detecting JetBrains IDEs
   ✓ Found PyCharm 2023.1: ~/Applications/PyCharm.app
   ✓ Found IntelliJ IDEA 2023.1: ~/Applications/IntelliJ IDEA.app

2. Installing plugin
   Installing languagepack-jetbrains...
   ✓ Installed in PyCharm
   ✓ Installed in IntelliJ IDEA

3. Configuration
   ✓ Plugin settings configured

4. Testing
   ✓ Plugin loads successfully

✓ JetBrains integration ready!
→ Restart IDEs to activate
```

### 5.3 `langpack lsp-server`

**Purpose**: Start Language Server Protocol server

```bash
langpack lsp-server [OPTIONS]
```

**Options**:
```
--port PORT       Port to listen on (default: 6009)
--host HOST       Host to bind to (default: localhost)
--debug           Enable debug logging
--stdio           Use stdin/stdout instead of TCP (for IDE integration)
```

**Usage**:
```bash
# Start LSP server
langpack lsp-server --port 6009

# LSP Server started on localhost:6009
# Waiting for connections...

# From another terminal:
# IDE can now connect to localhost:6009 for translation services
```

### 5.4 `langpack test-ide`

**Purpose**: Test IDE integration

```bash
langpack test-ide [OPTIONS]
```

**Options**:
```
--all             Test all integrated IDEs
--vscode          Test VS Code specifically
--jetbrains       Test JetBrains IDEs
--verbose         Show detailed test output
```

**Output**:
```bash
$ langpack test-ide
Testing IDE Integration...

1. VS Code
   Extension Status:   ✓ Installed (1.0.0)
   Process:           ✓ Running
   Connection:        ✓ Active
   Translation Test:  ✓ OK (12ms response time)
   
   Configuration:
     ✓ languagepack.enabled: true
     ✓ languagepack.language: vi_VN
     ✓ languagepack.translateErrors: true

2. PyCharm Plugin
   Status:           ✓ Installed (1.0.0)
   Process:          ✓ Running
   Connection:       ✓ Active
   Translation Test: ✓ OK (8ms response time)

Summary: 2/2 IDEs operational
Status: ✓ All systems operational
```

---

## Command Group 6: Help & Information

### 6.1 `langpack help`

**Purpose**: Display help information

```bash
langpack help [COMMAND]
langpack -h [COMMAND]
langpack --help [COMMAND]
```

**Examples**:
```bash
langpack help               # Show main help
langpack help setup         # Help for setup command
langpack help translate     # Help for translate command
langpack add --help         # Help for add command
```

**Output**:
```bash
$ langpack help
LanguagePack - Developer Localization System

Usage: langpack [COMMAND] [OPTIONS]

Global Commands:
  setup               Run initial setup wizard
  config              Manage configuration
  
Pack Management:
  add                 Install a language pack
  remove              Remove a language pack
  list                List installed packs
  search              Search for available packs
  update              Update installed packs

Translation & Lookup:
  translate           Look up term translation
  docs                Get documentation
  translations        Export translations

IDE Integration:
  init-vscode         Initialize VS Code integration
  init-jetbrains      Initialize JetBrains integration
  lsp-server          Start LSP server
  test-ide            Test IDE integration

Status & Diagnostics:
  status              Show system status
  health              Run health check
  info                Show system info
  diagnose            Generate diagnostic report
  logs                View system logs

Miscellaneous:
  languages           List supported languages
  packs               List available packs
  version             Show version
  help                Show this help

Examples:
  langpack setup
  langpack add python java
  langpack translate "function"
  langpack status --detailed
  
Documentation: https://docs.languagepack.dev
Issues: https://github.com/languagepack/languagepack/issues
```

### 6.2 `langpack languages`

**Purpose**: List all supported human languages

```bash
langpack languages [OPTIONS]
```

**Options**:
```
--codes             Show language codes
--format FORMAT     Output format: table, json
--search QUERY      Search for language
--regions           Group by region
```

**Output**:
```bash
$ langpack languages
Supported Languages (100+)

Region: East Asia
────────────────────────────────
  Japanese (日本語)          [ja_JP]
  Chinese - Simplified (中文) [zh_CN]
  Chinese - Traditional (繁體中文) [zh_TW]
  Korean (한국어)            [ko_KR]
  Vietnamese (Tiếng Việt)    [vi_VN]
  Thai (ไทย)                 [th_TH]

Region: South Asia
────────────────────────────────
  Hindi (हिंदी)              [hi_IN]
  Bengali (বাংলা)            [bn_IN]
  Tamil (தமிழ்)             [ta_IN]
  Telugu (తెలుగు)           [te_IN]
  Filipino (Pilipino)        [fil_PH]
  Indonesian (Bahasa Indonesia) [id_ID]

...

Region: Middle East
────────────────────────────────
  Arabic (العربية)           [ar_SA]
  Hebrew (עברית)             [he_IL]
  Turkish (Türkçe)           [tr_TR]
  Persian (فارسی)            [fa_IR]

[100 languages total]
```

### 6.3 `langpack packs`

**Purpose**: List all available language packs

```bash
langpack packs [OPTIONS]
```

**Options**:
```
--available         Show only not installed
--installed         Show only installed
--format FORMAT     Output format: table, json
```

**Output**:
```
Available Language Packs (26 total)

Name                 Status      Version   Size    Languages
──────────────────────────────────────────────────────────────
languagepack-python  installed   1.0.0     2.3 MB  15
languagepack-java    installed   1.0.0     3.1 MB  18
languagepack-ts      installed   1.0.0     2.8 MB  20
languagepack-cpp     available   1.0.0     2.8 MB  18
languagepack-go      available   1.0.0     2.2 MB  15
languagepack-rust    available   1.0.0     2.0 MB  15
...

Install with: langpack add [name]
```

### 6.4 `langpack version`

**Purpose**: Show version information

```bash
langpack version [OPTIONS]
```

**Options**:
```
--json              Output as JSON
--check-update      Check for updates
```

**Output**:
```bash
$ langpack version
LanguagePack 1.0.0

Release: 2026-04-01
License: MIT
Python: 3.8+

$ langpack version --check-update
LanguagePack 1.0.0
Latest: 1.0.1 (released 2 days ago)
Status: Update available!

Install: pip install --upgrade languagepack
```

---

## Exit Codes

```
0    Success
1    General error
2    Command syntax error
3    Configuration error
4    Authentication/permission error
5    Not found (command, pack, etc.)
6    Connection error
7    System error
8    User cancelled (Ctrl+C)
```

---

## Output Formats

### Text Format (Default)
- Human-readable, colored output
- Suitable for terminal use
- Progress bars and spinners

### JSON Format
- Structured data output
- Machine-readable
- Suitable for scripting and parsing

### YAML Format
- Human-readable structured data
- Suitable for configuration export

### Table Format
- Columnar output
- Suitable for lists and comparisons

---

## Configuration Priority

1. Command-line arguments (highest priority)
2. Environment variables (LANGUAGEPACK_*)
3. Config file (~/.languagepack/config.yaml)
4. Defaults (lowest priority)

### Environment Variables

```bash
LANGUAGEPACK_LANGUAGE    # Override language
LANGUAGEPACK_CONFIG_DIR  # Override config directory
LANGUAGEPACK_DEBUG       # Enable debug mode
LANGUAGEPACK_OFFLINE     # Force offline mode
LANGUAGEPACK_NO_UPDATE   # Disable update checks
LANGUAGEPACK_NO_TELEMETRY # Disable telemetry
```

---

## Error Handling

### Error Messages Format

```
ERROR: [Command Name]
       [Detailed description]
       
Suggestion: [How to fix]

Examples:
  langpack add python
  langpack help add

Documentation: https://docs.languagepack.dev/errors/[error-code]
```

### Common Errors

```
ERROR: Pack not found
       'python-extended' is not a recognized language pack
       
Suggestion: Run 'langpack search python' to find available packs

ERROR: Configuration invalid
       Missing required setting: native_language
       
Suggestion: Run 'langpack setup' to reconfigure

ERROR: IDE integration failed
       VS Code extension did not activate
       
Suggestion: Check VS Code logs or run 'langpack diagnose'
```

---

## Accessibility Features

- Color-blind friendly output options (--no-color)
- Keyboard-only navigation
- Screen reader compatible output
- Simple, clear error messages
- Verbose mode for detailed help
- Progress indicators that work with accessibility tools

