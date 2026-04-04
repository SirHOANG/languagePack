# 中文 -> TypeScript

                NativeLang seed reference for writing Chinese (Simplified) syntax that transpiles to TypeScript.

                File extension: `.cts`

                | Concept | Native alias | TypeScript output |
                | --- | --- | --- |
                | `print` | `打印` | `console.log` |
| `if` | `如果` | `if` |
| `else` | `否则` | `else` |
| `function` | `函数` | `function` |
| `return` | `返回` | `return` |
| `class` | `类` | `class` |
| `try` | `尝试` | `try` |
| `catch` | `捕获` | `catch` |

                ## Minimal example

                ```text
                #nativelang: chinese-simplified
#target: typescript
函数 chao(ten):
    打印("Xin chao " + ten)
                ```
