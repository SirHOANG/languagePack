# العربية -> Java

                NativeLang seed reference for writing Arabic syntax that transpiles to Java.

                File extension: `.ajava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `اطبع` | `System.out.println` |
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
#target: java
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
