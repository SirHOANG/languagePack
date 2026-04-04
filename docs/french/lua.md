# Français -> Lua

                NativeLang seed reference for writing French syntax that transpiles to Lua.

                File extension: `.flua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `function` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `pcall` |
| `catch` | `attraper` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: french
#target: lua
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
