# Deutsch -> PHP

                NativeLang seed reference for writing German syntax that transpiles to PHP.

                File extension: `.gphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `drucken` | `echo` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `function` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: php
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
