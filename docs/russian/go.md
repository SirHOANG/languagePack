# Русский -> Go

                NativeLang seed reference for writing Russian syntax that transpiles to Go.

                File extension: `.rgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `печать` | `fmt.Println` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `func` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `struct` |
| `try` | `попробовать` | `defer` |
| `catch` | `поймать` | `recover` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: go
функция chao(ten):
    печать("Xin chao " + ten)
                ```
