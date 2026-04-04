# العربية -> Swift

                NativeLang seed reference for writing Arabic syntax that transpiles to Swift.

                File extension: `.aswift`

                | Concept | Native alias | Swift output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `func` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `do` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: swift
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
