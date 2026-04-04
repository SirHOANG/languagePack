# 한국어 -> Lua

                NativeLang seed reference for writing Korean syntax that transpiles to Lua.

                File extension: `.klua`

                | Concept | Native alias | Lua output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `function` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `pcall` |
| `catch` | `잡기` | `xpcall` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: lua
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
