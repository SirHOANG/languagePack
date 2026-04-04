# 한국어 -> Perl

                NativeLang seed reference for writing Korean syntax that transpiles to Perl.

                File extension: `.kpl`

                | Concept | Native alias | Perl output |
                | --- | --- | --- |
                | `print` | `출력` | `print` |
| `if` | `만약` | `if` |
| `else` | `아니면` | `else` |
| `function` | `함수` | `sub` |
| `return` | `반환` | `return` |
| `class` | `클래스` | `package` |
| `try` | `시도` | `eval` |
| `catch` | `잡기` | `catch` |

                ## Minimal example

                ```text
                #nativelang: korean
#target: perl
함수 chao(ten):
    출력("Xin chao " + ten)
                ```
