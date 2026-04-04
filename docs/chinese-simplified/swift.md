# 中文 -> Swift

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Swift.

                File extension: `.cswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `打印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `func` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `do` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: swift
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
