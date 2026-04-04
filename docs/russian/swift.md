# Русский -> Swift

                NativeLang seed reference for writing Russian syntax that transpiles to Swift.

                File extension: `.rswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `func` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `do` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: swift
функция chao(ten):
    печать("Xin chao " + ten)
                ```
