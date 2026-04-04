# 中文 -> PHP

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to PHP.

                File extension: `.cphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `打印` | `echo` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `function` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: php
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
