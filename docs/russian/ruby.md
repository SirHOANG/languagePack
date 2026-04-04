# Русский -> Ruby

                NativeLang seed reference for writing Russian syntax that transpiles to Ruby.

                File extension: `.rrb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `печать` | `puts` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `def` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `begin` |
| `catch` | `поймать` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: ruby
функция chao(ten):
    печать("Xin chao " + ten)
                ```
