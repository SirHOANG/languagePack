# Deutsch -> C

                NativeLang seed reference for writing German syntax that transpiles to C.

                File extension: `.gc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `drucken` | `printf` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `void` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `struct` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: c
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
