# Русский -> R

                NativeLang seed reference for writing Russian syntax that transpiles to R.

                File extension: `.rR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `function` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `setClass` |
| `try` | `попробовать` | `tryCatch` |
| `catch` | `поймать` | `error` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: r
функция chao(ten):
    печать("Xin chao " + ten)
                ```
