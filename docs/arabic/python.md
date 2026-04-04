# العربية -> Python

                NativeLang seed reference for writing Arabic syntax that transpiles to Python.

                File extension: `.apy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `def` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `except` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: python
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
