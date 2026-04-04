# العربية -> JavaScript

                NativeLang seed reference for writing Arabic syntax that transpiles to JavaScript.

                File extension: `.ajs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `اطبع` | `console.log` |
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
#target: javascript
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
