# Tiếng Việt -> Rust

                NativeLang seed reference for writing Vietnamese syntax that transpiles to Rust.

                File extension: `.vrs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `in` | `println!` |
| `if` | `neu` | `if` |
| `else` | `khac` | `else` |
| `function` | `ham` | `fn` |
| `return` | `tra ve` | `return` |
| `class` | `lop` | `struct` |
| `try` | `thu` | `match` |
| `catch` | `bat` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: vietnamese
#target: rust
ham chao(ten):
    in("Xin chao " + ten)
                ```
