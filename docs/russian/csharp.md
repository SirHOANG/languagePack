# Русский -> C#

                NativeLang seed reference for writing Russian syntax that transpiles to C#.

                File extension: `.rcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `печать` | `Console.WriteLine` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `void` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `class` |
| `try` | `попробовать` | `try` |
| `catch` | `поймать` | `catch` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: csharp
функция chao(ten):
    печать("Xin chao " + ten)
                ```
