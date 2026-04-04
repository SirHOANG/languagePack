# العربية -> TypeScript

                NativeLang seed reference for writing Arabic syntax that transpiles to TypeScript.

                File extension: `.ats`

                | Concept | Native alias | TypeScript output |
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
#target: typescript
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
