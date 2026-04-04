# Français -> Perl

                NativeLang seed reference for writing French syntax that transpiles to Perl.

                File extension: `.fpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `afficher` | `print` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `sub` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `package` |
| `try` | `essayer` | `eval` |
| `catch` | `attraper` | `catch` |

                ## Minimal example

                ```text
                #nativelang: french
#target: perl
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
