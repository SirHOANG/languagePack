# Español -> JavaScript

                NativeLang seed reference for writing Spanish syntax that transpiles to JavaScript.

                File extension: `.sjs`

                | Concept | Native alias | JavaScript output |
                | --- | --- | --- |
                | `print` | `imprimir` | `console.log` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `function` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: javascript
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
