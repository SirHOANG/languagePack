# Français -> Go

                NativeLang seed reference for writing French syntax that transpiles to Go.

                File extension: `.fgo`

                | Concept | Native alias | Go output |
                | --- | --- | --- |
                | `print` | `afficher` | `fmt.Println` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `func` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `struct` |
| `try` | `essayer` | `defer` |
| `catch` | `attraper` | `recover` |

                ## Minimal example

                ```text
                #nativelang: french
#target: go
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
