# العربية -> C

                NativeLang seed reference for writing Arabic syntax that transpiles to C.

                File extension: `.ac`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `اطبع` | `printf` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `void` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `struct` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: c
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
