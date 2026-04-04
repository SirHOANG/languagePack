# Русский -> Python

                NativeLang seed reference for writing Russian syntax that transpiles to Python.

                File extension: `.rpy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `печать` | `print` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `def` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `except` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: python
функция chao(ten):
    печать("Xin chao " + ten)
                ```
