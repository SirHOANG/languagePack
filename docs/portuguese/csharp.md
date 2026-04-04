# Português -> C#

                NativeLang seed reference for writing Portuguese syntax that transpiles to C#.

                File extension: `.pcs`

                | Concept | Native alias | C# output |
                | --- | --- | --- |
                | `print` | `imprimir` | `Console.WriteLine` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `void` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: csharp
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
