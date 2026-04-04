# Português -> Python

                NativeLang seed reference for writing Portuguese syntax that transpiles to Python.

                File extension: `.ppy`

                | Concept | Native alias | Python output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `def` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `except` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: python
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
