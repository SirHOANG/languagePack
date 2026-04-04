# 中文 -> Python

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Python.

                File extension: `.cpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `打印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `def` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `except` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: python
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
