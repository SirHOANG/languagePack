#pragma once

#include <filesystem>
#include <string>

#include "nativelang/pack_loader.hpp"

namespace nativelang {

struct FileMetadata {
    std::string source_language;
    std::string target_language;
    std::string body;
};

struct TranspileResult {
    std::string source_language;
    std::string target_language;
    std::string output;
    std::string output_extension;
};

class Transpiler {
public:
    explicit Transpiler(const PackLoader& loader);

    FileMetadata parse_metadata_header(const std::string& input) const;
    TranspileResult transpile_text(
        const std::string& input,
        const std::string& source_language,
        const std::string& target_language) const;
    TranspileResult transpile_file(
        const std::filesystem::path& input_file,
        const std::string& source_language,
        const std::string& target_language) const;

private:
    const PackLoader& loader_;
};

}  // namespace nativelang
