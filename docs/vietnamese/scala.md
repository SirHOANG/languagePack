# Tiếng Việt -> Scala

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Scala.

                File extension: `.vscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `in` | `println` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `def` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: scala
ham chao(ten):
    in("Xin chao " + ten)
                ```
