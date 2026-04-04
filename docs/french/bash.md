# Français -> Bash

                NativeLang seed reference for writing French syntax that transpiles to Bash.

                File extension: `.fsh`

                | Concept | Native alias | Bash output |
                | --- | --- | --- |
                | `print` | `afficher` | `echo` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `function` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `set -e` |
| `catch` | `attraper` | `trap` |

                ## Minimal example

                ```text
                #nativelang: french
#target: bash
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
