# Français -> R

                NativeLang seed reference for writing French syntax that transpiles to R.

                File extension: `.fR`

                | Concept | Native alias | R output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `function` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `setClass` |
| `try` | `essayer` | `tryCatch` |
| `catch` | `attraper` | `error` |

                ## Minimal example

                ```text
                #nativelang: french
#target: r
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
