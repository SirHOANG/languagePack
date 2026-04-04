# 繁體中文 -> Swift

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Swift.

                File extension: `.ctswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `func` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `do` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: swift
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
