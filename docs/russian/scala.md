# Русский -> Scala

                NativeLang seed reference for writing Russian syntax that transpiles to Scala.

                File extension: `.rscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `печать` | `println` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `def` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: scala
функция chao(ten):
    печать("Xin chao " + ten)
                ```
