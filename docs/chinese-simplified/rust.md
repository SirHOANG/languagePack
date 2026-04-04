# 中文 -> Rust

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to Rust.

                File extension: `.crs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `打印` | `println!` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `fn` |
| `return` | `返回` | `return` |
| `class` | `类` | `struct` |
| `try` | `尝试` | `match` |
| `catch` | `捕获` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: rust
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
