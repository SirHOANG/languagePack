# العربية -> C#

                NativeLang seed reference for writing Arabic syntax that transpiles to C#.

                File extension: `.acs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `اطبع` | `Console.WriteLine` |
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
#target: csharp
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
