# Tiếng Việt -> JavaScript

                NativeLang seed reference for writing Vietnamese syntax that transpiles to JavaScript.

                File extension: `.vjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `in` | `console.log` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `function` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: javascript
ham chao(ten):
    in("Xin chao " + ten)
                ```
