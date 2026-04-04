# Deutsch -> JavaScript

                NativeLang seed reference for writing German syntax that transpiles to JavaScript.

                File extension: `.gjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `drucken` | `console.log` |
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
#target: javascript
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
