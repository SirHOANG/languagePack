# 한국어 -> Rust

                NativeLang seed reference for writing Korean syntax that transpiles to Rust.

                File extension: `.krs`

                | Concept | Native alias | Rust output |
                | --- | --- | --- |
                | `print` | `출력` | `println!` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `fn` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `struct` |
| `try` | `시도` | `match` |
| `catch` | `잡기` | `unwrap_or_else` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: rust
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
