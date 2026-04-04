# 한국어 -> Ruby

                NativeLang seed reference for writing Korean syntax that transpiles to Ruby.

                File extension: `.krb`

                | Concept | Native alias | Ruby output |
                | --- | --- | --- |
                | `print` | `출력` | `puts` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `def` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `class` |
| `try` | `시도` | `begin` |
| `catch` | `잡기` | `rescue` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: ruby
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
