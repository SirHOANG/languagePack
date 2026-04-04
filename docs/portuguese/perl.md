# Português -> Perl

                NativeLang seed reference for writing Portuguese syntax that transpiles to Perl.

                File extension: `.ppl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `imprimir` | `print` |
| `if` | `se` | `if` |
| `else` | `senao` | `else` |
| `function` | `funcao` | `sub` |
| `return` | `retornar` | `return` |
| `class` | `classe` | `package` |
| `try` | `tentar` | `eval` |
| `catch` | `capturar` | `catch` |

                ## Minimal example

                ```text
                #nativelang: portuguese
#target: perl
funcao chao(ten):
    imprimir("Xin chao " + ten)
                ```
