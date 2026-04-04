# Português -> Ruby

                NativeLang seed reference for writing Portuguese syntax that transpiles to Ruby.

                File extension: `.prb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `imprimir` | `puts` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `def` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `begin` |
| `catch` | `capturar` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: ruby
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
