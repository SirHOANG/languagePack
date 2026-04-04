# Español -> Go

                NativeLang seed reference for writing Spanish syntax that transpiles to Go.

                File extension: `.sgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `imprimir` | `fmt.Println` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `func` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `struct` |
| `try` | `intentar` | `defer` |
| `catch` | `capturar` | `recover` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: go
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
