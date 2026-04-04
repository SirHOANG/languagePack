# 한국어 -> C#

                NativeLang seed reference for writing Korean syntax that transpiles to C#.

                File extension: `.kcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `출력` | `Console.WriteLine` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `void` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `try` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: csharp
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
