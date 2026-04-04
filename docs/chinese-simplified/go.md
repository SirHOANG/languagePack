# 中文 -> Go

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Go.

                File extension: `.cgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `打印` | `fmt.Println` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `func` |
| `return` | `返回` | `return` |
| `class` | `类` | `struct` |
| `try` | `尝试` | `defer` |
| `catch` | `捕获` | `recover` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: go
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
