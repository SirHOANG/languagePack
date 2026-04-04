# Tiếng Việt -> Kotlin

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Kotlin.

                File extension: `.vkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `in` | `println` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `fun` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: kotlin
ham chao(ten):
    in("Xin chao " + ten)
                ```
