#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>
#include <stdexcept>
#include <string>

#include "nativelang/normalizer.hpp"
#include "nativelang/pack_loader.hpp"
#include "nativelang/transpiler.hpp"
#include "nativelang/utf8.hpp"

namespace {

void expect(bool condition, const std::string& message) {
    if (!condition) {
        throw std::runtime_error(message);
    }
}

std::filesystem::path repo_root() {
    auto path = std::filesystem::current_path();
    while (!path.empty()) {
        if (std::filesystem::exists(path / "lang" / "index.json")) {
            return path;
        }
        path = path.parent_path();
    }
    throw std::runtime_error("Could not locate repository root for tests");
}

void test_normalizer() {
    nativelang::Normalizer normalizer;
    expect(normalizer.fold_identifier(u8"Ti\u1ebfng Vi\u1ec7t") == "tieng viet", "Vietnamese folding failed");
    expect(normalizer.fold_identifier(u8"Portugu\u00eas") == "portugues", "Portuguese folding failed");
}

void test_loader() {
    nativelang::PackLoader loader(repo_root());
    expect(loader.resolve_source(u8"Ti\u1ebfng Vi\u1ec7t").value_or("") == "vietnamese", "Source lookup failed");
    expect(loader.resolve_target("python").value_or("") == "python", "Target lookup failed");
    expect(loader.list_sources().size() >= 25, "Expected broader language coverage");
    expect(loader.list_sources().front().vocabulary_terms >= 500, "Expected expanded vocabulary metadata");
}

void test_utf8_sanitizer() {
    const std::string mojibake = u8"Ti\u00E1\u00BA\u00BFng Vi\u00E1\u00BB\u2021t";
    expect(
        nativelang::utf8::sanitize_copy(mojibake) == std::string(u8"Ti\u1ebfng Vi\u1ec7t"),
        "UTF-8 mojibake repair failed");

    std::string invalid = "ab";
    invalid.push_back(static_cast<char>(0xFF));
    invalid += "cd";
    expect(
        nativelang::utf8::sanitize_copy(invalid) == std::string(u8"ab\uFFFDcd"),
        "Invalid UTF-8 replacement failed");
}

void test_transpile_phrase_alias() {
    nativelang::PackLoader loader(repo_root());
    nativelang::Transpiler transpiler(loader);

    const auto result = transpiler.transpile_text(
        "# nativelang: vietnamese\n# target: python\nin ra(\"Xin chao\")\n",
        "",
        "");

    expect(result.output.find("print(\"Xin chao\")") != std::string::npos, "Phrase alias transpile failed");
}

void test_protected_regions() {
    nativelang::PackLoader loader(repo_root());
    nativelang::Transpiler transpiler(loader);

    const auto result = transpiler.transpile_text(
        "#nativelang: portuguese\n#target: python\n# imprimir should stay here\nimprimir(\"se\")\n",
        "",
        "");

    expect(result.output.find("# imprimir should stay here") != std::string::npos, "Comment rewrite regression");
    expect(result.output.find("print(\"se\")") != std::string::npos, "Function rewrite regression");
}

void test_target_specific_syntax_shapes() {
    nativelang::PackLoader loader(repo_root());
    nativelang::Transpiler transpiler(loader);

    const auto python_result = transpiler.transpile_text(
        "# nativelang: vietnamese\n# target: python\nham chao(ten):\n    in ra(\"Xin chao \" + ten)\n\nneu dung:\n    chao(\"the gioi\")\n",
        "",
        "");
    expect(
        python_result.output.find("def chao(ten):") != std::string::npos,
        "Python sample missing function syntax");
    expect(
        python_result.output.find("print(\"Xin chao \" + ten)") != std::string::npos,
        "Python sample missing print syntax");

    const auto javascript_result = transpiler.transpile_text(
        "// nativelang: vietnamese\n// target: javascript\nham chao(ten) {\n    in ra(\"Xin chao \" + ten);\n}\n\nneu (dung) {\n    chao(\"the gioi\");\n}\n",
        "",
        "");
    expect(
        javascript_result.output.find("function chao(ten) {") != std::string::npos,
        "JavaScript sample missing function syntax");
    expect(
        javascript_result.output.find("console.log(\"Xin chao \" + ten);") != std::string::npos,
        "JavaScript sample missing console.log syntax");
    expect(
        javascript_result.output.find("if (true) {") != std::string::npos,
        "JavaScript sample missing if block syntax");

    const auto typescript_result = transpiler.transpile_text(
        "// nativelang: vietnamese\n// target: typescript\nham chao(ten) {\n    in ra(\"Xin chao \" + ten);\n}\n\nneu (dung) {\n    chao(\"the gioi\");\n}\n",
        "",
        "");
    expect(
        typescript_result.output.find("function chao(ten) {") != std::string::npos,
        "TypeScript sample missing function syntax");
    expect(
        typescript_result.output.find("console.log(\"Xin chao \" + ten);") != std::string::npos,
        "TypeScript sample missing console.log syntax");
    expect(
        typescript_result.output.find("if (true) {") != std::string::npos,
        "TypeScript sample missing if block syntax");

    const auto cpp_result = transpiler.transpile_text(
        "// nativelang: vietnamese\n// target: cpp\n#include <iostream>\n#include <string>\n\nham chao(std::string ten) {\n    in ra << \"Xin chao \" << ten << '\\n';\n}\n\nint main() {\n    neu (dung) {\n        chao(\"the gioi\");\n    }\n    tra ve 0;\n}\n",
        "",
        "");
    expect(
        cpp_result.output.find("auto chao(std::string ten) {") != std::string::npos,
        "C++ sample missing function syntax");
    expect(
        cpp_result.output.find("std::cout << \"Xin chao \" << ten << '\\n';") != std::string::npos,
        "C++ sample missing std::cout syntax");
    expect(
        cpp_result.output.find("if (true) {") != std::string::npos,
        "C++ sample missing if block syntax");
    expect(
        cpp_result.output.find("return 0;") != std::string::npos,
        "C++ sample missing return syntax");
}

void test_glossary_and_messages() {
    nativelang::PackLoader loader(repo_root());
    const auto source = loader.load_source("vietnamese");
    const auto target = loader.load_target("python");

    expect(source.glossary.size() >= 500, "Expected lexicon-scale source glossary");
    expect(target.glossary.size() >= 500, "Expected lexicon-scale target glossary");
    expect(!source.messages.empty(), "Expected localized message catalog");
    expect(source.script == "Latin", "Expected source script metadata");
    expect(!source.glossary.front().domain.empty(), "Expected glossary domain metadata");
    expect(!source.glossary.front().execution_tier.empty(), "Expected glossary execution tier metadata");
}

void test_generated_docs() {
    const auto root = repo_root();
    std::ifstream input(root / "README.md", std::ios::binary);
    const std::string readme = std::string(
        std::istreambuf_iterator<char>(input),
        std::istreambuf_iterator<char>());

    expect(readme.find("# LanguagePack") != std::string::npos, "README missing product title");
    expect(readme.find("## Localized Quick Start") != std::string::npos, "README missing quick-start section");
    expect(readme.find("## Hybrid Real-File Mode") != std::string::npos, "README missing real-file workflow section");
    expect(readme.find("hello.generated.py") != std::string::npos, "README missing generated sidecar workflow");
    expect(readme.find("docs/vietnamese/reference.md") != std::string::npos, "README missing Vietnamese reference link");
    expect(readme.find("docs/arabic/reference.md") != std::string::npos, "README missing Arabic reference link");
    expect(readme.find("docs/hindi/reference.md") != std::string::npos, "README missing Hindi reference link");
    expect(std::filesystem::exists(root / "docs" / "languages.md"), "Missing language strategy doc");
    expect(std::filesystem::exists(root / "docs" / "hybrid-real-files.md"), "Missing hybrid real-file doc");
    expect(std::filesystem::exists(root / "docs" / "lexicon-engine.md"), "Missing lexicon engine doc");
    expect(std::filesystem::exists(root / "docs" / "lexicon-samples.md"), "Missing lexicon samples doc");
    expect(std::filesystem::exists(root / "lang" / "catalog.json"), "Missing shared catalog");
    expect(std::filesystem::exists(root / "lang" / "lexicon.json"), "Missing global lexicon database");
    expect(std::filesystem::exists(root / "extensions" / "vscode-languagepack" / "package.json"), "Missing VS Code extension scaffold");
}

}  // namespace

int main() {
    try {
        test_normalizer();
        test_loader();
        test_utf8_sanitizer();
        test_transpile_phrase_alias();
        test_protected_regions();
        test_target_specific_syntax_shapes();
        test_glossary_and_messages();
        test_generated_docs();
        std::cout << "nativelang_tests: ok\n";
        return 0;
    } catch (const std::exception& ex) {
        std::cerr << "nativelang_tests: " << ex.what() << '\n';
        return 1;
    }
}

