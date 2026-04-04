# Tiếng Việt -> Go

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Go.

                File extension: `.vgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `in` | `fmt.Println` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `func` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `struct` |
| `try` | `thu` | `defer` |
| `catch` | `bat` | `recover` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: go
ham chao(ten):
    in("Xin chao " + ten)
                ```
