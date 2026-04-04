# 繁體中文 -> C

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to C.

                File extension: `.ctc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `列印` | `printf` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `void` |
| `return` | `返回` | `return` |
| `class` | `類` | `struct` |
| `try` | `嘗試` | `try` |
| `catch` | `捕獲` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: c
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
