# 繁體中文 -> Lua

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Lua.

                File extension: `.ctlua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `function` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `pcall` |
| `catch` | `捕獲` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: lua
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
