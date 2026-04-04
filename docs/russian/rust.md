# Русский -> Rust

                NativeLang seed reference for writing Russian syntax that transpiles to Rust.

                File extension: `.rrs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `печать` | `println!` |
| `if` | `если` | `if` |
| `else` | `иначе` | `else` |
| `function` | `функция` | `fn` |
| `return` | `вернуть` | `return` |
| `class` | `класс` | `struct` |
| `try` | `попробовать` | `match` |
| `catch` | `поймать` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: russian
#target: rust
функция chao(ten):
    печать("Xin chao " + ten)
                ```
