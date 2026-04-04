# Deutsch -> Haskell

                NativeLang seed reference for writing German syntax that transpiles to Haskell.

                File extension: `.ghs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `drucken` | `putStrLn` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `let` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `data` |
| `try` | `versuchen` | `try` |
| `catch` | `fangen` | `catch` |

                ## Minimal example

                ```text
                #nativelang: german
#target: haskell
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
