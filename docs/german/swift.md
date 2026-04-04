# Deutsch -> Swift

                NativeLang seed reference for writing German syntax that transpiles to Swift.

                File extension: `.gswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `func` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `do` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: swift
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
