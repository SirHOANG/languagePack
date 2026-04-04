# Tiếng Việt -> R

                NativeLang seed reference for writing Vietnamese syntax that transpiles to R.

                File extension: `.vR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `in` | `print` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `function` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `setClass` |
| `try` | `thu` | `tryCatch` |
| `catch` | `bat` | `error` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: r
ham chao(ten):
    in("Xin chao " + ten)
                ```
