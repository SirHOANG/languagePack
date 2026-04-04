# 한국어 -> Go

                NativeLang seed reference for writing Korean syntax that transpiles to Go.

                File extension: `.kgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `출력` | `fmt.Println` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `func` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `struct` |
| `try` | `시도` | `defer` |
| `catch` | `잡기` | `recover` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: go
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
