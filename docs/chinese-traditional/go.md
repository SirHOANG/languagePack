# 繁體中文 -> Go

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Go.

                File extension: `.ctgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `列印` | `fmt.Println` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `func` |
| `return` | `返回` | `return` |
| `class` | `類` | `struct` |
| `try` | `嘗試` | `defer` |
| `catch` | `捕獲` | `recover` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: go
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
