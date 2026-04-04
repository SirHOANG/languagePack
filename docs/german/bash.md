# Deutsch -> Bash

                NativeLang seed reference for writing German syntax that transpiles to Bash.

                File extension: `.gsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `drucken` | `echo` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `function` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `set -e` |
| `catch` | `fangen` | `trap` |

                ## Minimal example

                ```text
                #nativelang: german
#target: bash
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
