# العربية -> PHP

                NativeLang seed reference for writing Arabic syntax that transpiles to PHP.

                File extension: `.aphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `اطبع` | `echo` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `function` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: php
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
