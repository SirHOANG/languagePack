# Русский -> C

                NativeLang seed reference for writing Russian syntax that transpiles to C.

                File extension: `.rc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `печать` | `printf` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `void` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `struct` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: c
функция chao(ten):
    печать("Xin chao " + ten)
                ```
