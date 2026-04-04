# Português -> JavaScript

                NativeLang seed reference for writing Portuguese syntax that transpiles to JavaScript.

                File extension: `.pjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `imprimir` | `console.log` |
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
#target: javascript
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
