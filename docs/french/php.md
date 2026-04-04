# Français -> PHP

                NativeLang seed reference for writing French syntax that transpiles to PHP.

                File extension: `.fphp`

                | Concept | Native alias | PHP output |
                | --- | --- | --- |
                | `print` | `afficher` | `echo` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `function` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `class` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: php
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
