# Português -> Dart

                NativeLang seed reference for writing Portuguese syntax that transpiles to Dart.

                File extension: `.pdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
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
#target: dart
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
