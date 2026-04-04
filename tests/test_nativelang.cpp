#include <filesystem>
#include <iostream>
#include <stdexcept>
#include <string>

#include "nativelang/normalizer.hpp"
#include "nativelang/pack_loader.hpp"
#include "nativelang/transpiler.hpp"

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
    expect(normalizer.fold_identifier("Tiếng Việt") == "tieng viet", "Vietnamese folding failed");
    expect(normalizer.fold_identifier("Português") == "portugues", "Portuguese folding failed");
}

void test_loader() {
    nativelang::PackLoader loader(repo_root());
    expect(loader.resolve_source("Tiếng Việt").value_or("") == "vietnamese", "Source lookup failed");
    expect(loader.resolve_target("python").value_or("") == "python", "Target lookup failed");
}

void test_transpile_phrase_alias() {
    nativelang::PackLoader loader(repo_root());
    nativelang::Transpiler transpiler(loader);

    const auto result = transpiler.transpile_text(
        "#nativelang: vietnamese\n#target: python\nin ra(\"Xin chao\")\n",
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

}  // namespace

int main() {
    try {
        test_normalizer();
        test_loader();
        test_transpile_phrase_alias();
        test_protected_regions();
        std::cout << "nativelang_tests: ok\n";
        return 0;
    } catch (const std::exception& ex) {
        std::cerr << "nativelang_tests: " << ex.what() << '\n';
        return 1;
    }
}
