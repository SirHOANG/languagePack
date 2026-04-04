# العربية -> Bash

                NativeLang seed reference for writing Arabic syntax that transpiles to Bash.

                File extension: `.ash`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `اطبع` | `echo` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `function` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `set -e` |
| `catch` | `امسك` | `trap` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: bash
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
