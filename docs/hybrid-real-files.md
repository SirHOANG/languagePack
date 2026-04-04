# Hybrid Real Files

LanguagePack no longer depends on fake source extensions for the primary workflow. Native-language code lives inside real programming-language files such as `.py`, `.js`, `.ts`, and `.cpp`.

## Source Model

- Keep the real target extension on disk.
- Put a short header at the top of the file.
- Write localized keywords inside the normal structural syntax of the target language.

Python source:

```python
# nativelang: vietnamese
# target: python

ham chao(ten):
    in ra("xin chao " + ten)

neu dung:
    chao("the gioi")
```

JavaScript source:

```javascript
// nativelang: vietnamese
// target: javascript

ham chao(ten) {
    in ra("xin chao " + ten);
}

neu (dung) {
    chao("the gioi");
}
```

C++ source:

```cpp
// nativelang: vietnamese
// target: cpp
#include <iostream>
#include <string>

ham chao(std::string ten) {
    in ra << "xin chao " << ten << '\n';
}
```

## Transpiler Flow

1. Read the real source file as UTF-8.
2. Parse header directives from `#` or `//` comments.
3. Remove only the header lines from the transpilation body.
4. Tokenize the remaining source while preserving strings and comments.
5. Rewrite localized identifiers and phrase aliases with the target-language token map.
6. Emit a sidecar output file such as `hello.generated.py` when the output extension matches the input extension.
7. Run the target syntax checker or runtime on the generated file.

## Output Example

Input file: `hello.py`

```python
# nativelang: vietnamese
# target: python

ham chao(ten):
    in ra("xin chao " + ten)
```

Generated output: `hello.generated.py`

```python
def chao(ten):
    print("xin chao " + ten)
```

## IDE Strategy

The editor problem is not the transpiler. It is the language service attached to `.py`, `.js`, or `.cpp`, which does not understand localized keywords by default.

The repo now includes a VS Code extension scaffold in `extensions/vscode-languagepack` with this strategy:

- detect header-marked files
- switch them into a LanguagePack language mode such as `languagepack-python`
- reuse the base TextMate grammar for syntax coloring
- stop the default target-language server from flagging localized tokens as parse errors
- provide an explicit validation command that transpiles the current file and checks the generated output

This removes the default red-underlines problem without changing the real file extension.

## Error Mapping

LanguagePack keeps line numbers stable because the rewrite step is lexical and line-preserving.

- header lines are stripped before output generation
- generated files stay structurally aligned with the native source body
- syntax-checker line numbers can be mapped back directly to the native source line
- localized diagnostic rendering can happen in the CLI wrapper or the IDE extension layer

## Scaling

To add another target for hybrid real files:

1. add the target pack in `lang/targets`
2. declare the header comment style and output extension
3. add a real-file smoke sample under `tests/smoke`
4. add a VS Code language-mode descriptor if editor support is needed

This keeps the transpiler core data-driven while allowing IDE support to expand target by target.
