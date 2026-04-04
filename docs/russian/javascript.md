# Русский -> JavaScript

                NativeLang seed reference for writing Russian syntax that transpiles to JavaScript.

                File extension: `.rjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `печать` | `console.log` |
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
#target: javascript
функция chao(ten):
    печать("Xin chao " + ten)
                ```
