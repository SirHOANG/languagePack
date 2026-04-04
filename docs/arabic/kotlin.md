# العربية -> Kotlin

                NativeLang seed reference for writing Arabic syntax that transpiles to Kotlin.

                File extension: `.akt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `اطبع` | `println` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `fun` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: kotlin
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
