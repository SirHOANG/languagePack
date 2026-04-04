# العربية -> Go

                NativeLang seed reference for writing Arabic syntax that transpiles to Go.

                File extension: `.ago`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `اطبع` | `fmt.Println` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `func` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `struct` |
| `try` | `حاول` | `defer` |
| `catch` | `امسك` | `recover` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: go
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
