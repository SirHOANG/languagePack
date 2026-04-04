# Français -> TypeScript

                NativeLang seed reference for writing French syntax that transpiles to TypeScript.

                File extension: `.fts`

                | Concept | Native alias | TypeScript output |
                | --- | --- | --- |
                | `print` | `afficher` | `console.log` |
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
#target: typescript
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
