# Deutsch -> Ruby

                NativeLang seed reference for writing German syntax that transpiles to Ruby.

                File extension: `.grb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `drucken` | `puts` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `def` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `begin` |
| `catch` | `fangen` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: german
#target: ruby
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
