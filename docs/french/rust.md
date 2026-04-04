# Français -> Rust

                NativeLang seed reference for writing French syntax that transpiles to Rust.

                File extension: `.frs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `afficher` | `println!` |
| `if` | `si` | `if` |
| `else` | `sinon` | `else` |
| `function` | `fonction` | `fn` |
| `return` | `retourner` | `return` |
| `class` | `classe` | `struct` |
| `try` | `essayer` | `match` |
| `catch` | `attraper` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: french
#target: rust
fonction chao(ten):
    afficher("Xin chao " + ten)
                ```
