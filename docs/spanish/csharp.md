# Español -> C#

                NativeLang seed reference for writing Spanish syntax that transpiles to C#.

                File extension: `.scs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `imprimir` | `Console.WriteLine` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `void` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: csharp
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
