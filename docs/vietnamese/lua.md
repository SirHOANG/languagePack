# Tiếng Việt -> Lua

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Lua.

                File extension: `.vlua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `function` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `pcall` |
| `catch` | `bat` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: lua
ham chao(ten):
    in("Xin chao " + ten)
                ```
