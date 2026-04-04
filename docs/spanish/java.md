# Español -> Java

                NativeLang seed reference for writing Spanish syntax that transpiles to Java.

                File extension: `.sjava`

                | Concept | Native alias | Java output |
                | --- | --- | --- |
                | `print` | `imprimir` | `System.out.println` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `void` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `class` |
| `try` | `intentar` | `try` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: java
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
