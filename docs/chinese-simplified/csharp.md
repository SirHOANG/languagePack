# 中文 -> C#

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to C#.

                File extension: `.ccs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `打印` | `Console.WriteLine` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `void` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: csharp
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
