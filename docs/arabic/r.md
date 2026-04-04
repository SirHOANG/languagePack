# العربية -> R

                NativeLang seed reference for writing Arabic syntax that transpiles to R.

                File extension: `.aR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `function` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `setClass` |
| `try` | `حاول` | `tryCatch` |
| `catch` | `امسك` | `error` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: r
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
