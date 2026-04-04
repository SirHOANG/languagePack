# العربية -> Perl

                NativeLang seed reference for writing Arabic syntax that transpiles to Perl.

                File extension: `.apl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `sub` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `package` |
| `try` | `حاول` | `eval` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: perl
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
