# Français -> Haskell

                NativeLang seed reference for writing French syntax that transpiles to Haskell.

                File extension: `.fhs`

                | Concept | Native alias | Haskell output |
                | --- | --- | --- |
                | `print` | `afficher` | `putStrLn` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `let` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `data` |
| `try` | `essayer` | `try` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: haskell
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
