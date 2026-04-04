# العربية -> Ruby

                NativeLang seed reference for writing Arabic syntax that transpiles to Ruby.

                File extension: `.arb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `اطبع` | `puts` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `def` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `begin` |
| `catch` | `امسك` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: ruby
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
