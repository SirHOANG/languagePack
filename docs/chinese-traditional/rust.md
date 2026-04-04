# 繁體中文 -> Rust

                NativeLang seed reference for writing Chinese (Traditional) syntax that transpiles to Rust.

                File extension: `.ctrs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `列印` | `println!` |
| `if` | `如果` | `if` |
| `else` | `否則` | `else` |
| `function` | `函數` | `fn` |
| `return` | `返回` | `return` |
| `class` | `類` | `struct` |
| `try` | `嘗試` | `match` |
| `catch` | `捕獲` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: chinese-traditional
#target: rust
函數 chao(ten):
    列印("Xin chao " + ten)
                ```
