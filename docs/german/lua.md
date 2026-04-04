# Deutsch -> Lua

                NativeLang seed reference for writing German syntax that transpiles to Lua.

                File extension: `.glua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `drucken` | `print` |
| `if` | `wenn` | `if` |
| `else` | `sonst` | `else` |
| `function` | `funktion` | `function` |
| `return` | `zurueck` | `return` |
| `class` | `klasse` | `class` |
| `try` | `versuchen` | `pcall` |
| `catch` | `fangen` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: german
#target: lua
funktion chao(ten):
    drucken("Xin chao " + ten)
                ```
