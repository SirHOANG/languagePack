# العربية -> Rust

                NativeLang seed reference for writing Arabic syntax that transpiles to Rust.

                File extension: `.ars`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `اطبع` | `println!` |
| `if` | `اذا` | `if` |
| `else` | `والا` | `else` |
| `function` | `دالة` | `fn` |
| `return` | `ارجع` | `return` |
| `class` | `صنف` | `struct` |
| `try` | `حاول` | `match` |
| `catch` | `امسك` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: arabic
#target: rust
دالة chao(ten):
    اطبع("Xin chao " + ten)
                ```
