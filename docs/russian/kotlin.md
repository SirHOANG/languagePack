# Русский -> Kotlin

                NativeLang seed reference for writing Russian syntax that transpiles to Kotlin.

                File extension: `.rkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `печать` | `println` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `fun` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: kotlin
функция chao(ten):
    печать("Xin chao " + ten)
                ```
