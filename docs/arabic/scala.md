# العربية -> Scala

                NativeLang seed reference for writing Arabic syntax that transpiles to Scala.

                File extension: `.ascala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `اطبع` | `println` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `def` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: scala
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
