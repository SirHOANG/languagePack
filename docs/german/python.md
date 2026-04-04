# Deutsch -> Python

                NativeLang seed reference for writing German syntax that transpiles to Python.

                File extension: `.gpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `def` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `except` |

                ## Minimal example

                ```text
                #nativelang: german
#target: python
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
