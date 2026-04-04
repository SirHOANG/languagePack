# 繁體中文 -> R

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to R.

                File extension: `.ctR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `列印` | `print` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `function` |
| `return` | `返回` | `return` |
| `class` | `類` | `setClass` |
| `try` | `嘗試` | `tryCatch` |
| `catch` | `捕獲` | `error` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: r
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
