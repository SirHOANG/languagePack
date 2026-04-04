# Русский -> PHP

                NativeLang seed reference for writing Russian syntax that transpiles to PHP.

                File extension: `.rphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `печать` | `echo` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `function` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: php
функция chao(ten):
    печать("Xin chao " + ten)
                ```
