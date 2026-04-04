# Español -> TypeScript

                NativeLang seed reference for writing Spanish syntax that transpiles to TypeScript.

                File extension: `.sts`

                | Concept | Native alias | TypeScript output |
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
#target: typescript
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
