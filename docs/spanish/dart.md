# Español -> Dart

                NativeLang seed reference for writing Spanish syntax that transpiles to Dart.

                File extension: `.sdart`

                | Concept | Native alias | Dart output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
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
#target: dart
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
