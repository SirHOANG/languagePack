# 日本語 -> C#

                NativeLang seed reference for writing Japanese syntax that transpiles to C#.

                File extension: `.jcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `表示` | `Console.WriteLine` |
| `if` | `もし` | `if` |
| `else` | `それ以外` | `else` |
| `function` | `関数` | `void` |
| `return` | `戻す` | `return` |
| `class` | `クラス` | `class` |
| `try` | `試す` | `try` |
| `catch` | `捕まえる` | `catch` |

                ## Minimal example

                ```text
                #nativelang: japanese
#target: csharp
関数 chao(ten):
    表示("Xin chao " + ten)
                ```
