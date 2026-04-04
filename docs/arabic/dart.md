# العربية -> Dart

                NativeLang seed reference for writing Arabic syntax that transpiles to Dart.

                File extension: `.adart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `اطبع` | `print` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `void` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `class` |
| `try` | `حاول` | `try` |
| `catch` | `امسك` | `catch` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: dart
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
