# العربية -> Lua

                NativeLang seed reference for writing Arabic syntax that transpiles to Lua.

                File extension: `.alua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `function` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `pcall` |
| `catch` | `امسك` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: lua
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
