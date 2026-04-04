# 繁體中文 -> Python

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Python.

                File extension: `.ctpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `def` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `except` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: python
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
