# Deutsch -> R

                NativeLang seed reference for writing German syntax that transpiles to R.

                File extension: `.gR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `function` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `setClass` |
| `try` | `versuchen` | `tryCatch` |
| `catch` | `fangen` | `error` |

                ## Minimal example

                ```text
                #nativelang: german
#target: r
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
