# Português -> Kotlin

                NativeLang seed reference for writing Portuguese syntax that transpiles to Kotlin.

                File extension: `.pkt`

                | Concept | Native alias | Kotlin output |
                | --- | --- | --- |
                | `print` | `imprimir` | `println` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `fun` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: kotlin
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
