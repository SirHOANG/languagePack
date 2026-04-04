# 中文 -> Bash

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Bash.

                File extension: `.csh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `打印` | `echo` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `function` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `set -e` |
| `catch` | `捕获` | `trap` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: bash
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
