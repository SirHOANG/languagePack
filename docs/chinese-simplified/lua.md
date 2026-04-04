# 中文 -> Lua

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Lua.

                File extension: `.clua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `打印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `function` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `pcall` |
| `catch` | `捕获` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: lua
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
