# Français -> C

                NativeLang seed reference for writing French syntax that transpiles to C.

                File extension: `.fc`

                | Concept | Native alias | C output |
                | --- | --- | --- |
                | `print` | `afficher` | `printf` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `void` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `struct` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: c
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
