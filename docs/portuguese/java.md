# Português -> Java

                NativeLang seed reference for writing Portuguese syntax that transpiles to Java.

                File extension: `.pjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `imprimir` | `System.out.println` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `void` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `class` |
| `try` | `tentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: java
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
