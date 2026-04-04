# Português -> PHP

                NativeLang seed reference for writing Portuguese syntax that transpiles to PHP.

                File extension: `.pphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `imprimir` | `echo` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `function` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: php
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
