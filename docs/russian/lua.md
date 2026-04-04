# Русский -> Lua

                NativeLang seed reference for writing Russian syntax that transpiles to Lua.

                File extension: `.rlua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `function` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `pcall` |
| `catch` | `поймать` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: lua
функция chao(ten):
    печать("Xin chao " + ten)
                ```
