# Português -> TypeScript

                NativeLang seed reference for writing Portuguese syntax that transpiles to TypeScript.

                File extension: `.pts`

                | Concept | Native alias | TypeScript output |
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
#target: typescript
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
