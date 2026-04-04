# Русский -> Bash

                NativeLang seed reference for writing Russian syntax that transpiles to Bash.

                File extension: `.rsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `печать` | `echo` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `function` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `set -e` |
| `catch` | `поймать` | `trap` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: bash
функция chao(ten):
    печать("Xin chao " + ten)
                ```
