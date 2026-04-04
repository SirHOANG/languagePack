#pragma once

#include <cstddef>
#include <filesystem>
#include <string>
#include <string_view>

namespace nativelang::utf8 {

struct SanitizedText {
    std::string text;
    bool stripped_bom = false;
    bool repaired_invalid_sequences = false;
    bool repaired_mojibake = false;
    std::size_t replacement_count = 0;
};

SanitizedText sanitize(std::string_view input);
std::string sanitize_copy(std::string_view input);

std::string read_text_file(const std::filesystem::path& path);
void write_text_file(const std::filesystem::path& path, std::string_view text);

void configure_console();

bool is_rtl(std::string_view text);
std::string isolate_bidi(std::string_view text);

std::string path_to_utf8(const std::filesystem::path& path);
std::filesystem::path path_from_utf8(std::string_view text);

}  // namespace nativelang::utf8
