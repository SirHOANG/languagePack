# Français -> C#

                NativeLang seed reference for writing French syntax that transpiles to C#.

                File extension: `.fcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `afficher` | `Console.WriteLine` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `void` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: csharp
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
