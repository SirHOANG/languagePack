# Русский -> Dart

                NativeLang seed reference for writing Russian syntax that transpiles to Dart.

                File extension: `.rdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `void` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: dart
функция chao(ten):
    печать("Xin chao " + ten)
                ```
