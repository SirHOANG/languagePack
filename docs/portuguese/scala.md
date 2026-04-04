# Português -> Scala

                NativeLang seed reference for writing Portuguese syntax that transpiles to Scala.

                File extension: `.pscala`

                | Concept | Native alias | Scala output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `def` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: scala
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
