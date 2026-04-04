# 繁體中文 -> Bash

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Bash.

                File extension: `.ctsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `列印` | `echo` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `function` |
| `return` | `返回` | `return` |
| `class` | `類` | `class` |
| `try` | `嘗試` | `set -e` |
| `catch` | `捕獲` | `trap` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: bash
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
