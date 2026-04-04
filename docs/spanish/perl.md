# Español -> Perl

                NativeLang seed reference for writing Spanish syntax that transpiles to Perl.

                File extension: `.spl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `si` | `if` |
| `else` | `sino` | `else` |
| `function` | `funcion` | `sub` |
| `return` | `devolver` | `return` |
| `class` | `clase` | `package` |
| `try` | `intentar` | `eval` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: spanish
#target: perl
funcion chao(ten):
    imprimir("Xin chao " + ten)
                ```
