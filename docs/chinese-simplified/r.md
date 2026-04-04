# 中文 -> R

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to R.

                File extension: `.cR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `打印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `function` |
| `return` | `返回` | `return` |
| `class` | `类` | `setClass` |
| `try` | `尝试` | `tryCatch` |
| `catch` | `捕获` | `error` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: r
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
