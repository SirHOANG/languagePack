# Español -> Ruby

                NativeLang seed reference for writing Spanish syntax that transpiles to Ruby.

                File extension: `.srb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `imprimir` | `puts` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `def` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `begin` |
| `catch` | `capturar` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: ruby
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
