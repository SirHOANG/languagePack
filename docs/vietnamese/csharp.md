# Tiếng Việt -> C#

                NativeLang seed reference for writing Vietnamese syntax that transpiles to C#.

                File extension: `.vcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `in` | `Console.WriteLine` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `void` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `class` |
| `try` | `thu` | `try` |
| `catch` | `bat` | `catch` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: csharp
ham chao(ten):
    in("Xin chao " + ten)
                ```
