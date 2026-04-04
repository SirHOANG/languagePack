# Русский -> TypeScript

                NativeLang seed reference for writing Russian syntax that transpiles to TypeScript.

                File extension: `.rts`

                | Concept | Native alias | TypeScript output |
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
#target: typescript
функция chao(ten):
    печать("Xin chao " + ten)
                ```
