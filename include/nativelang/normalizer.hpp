#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace nativelang {

class Normalizer {
public:
    std::string fold_identifier(const std::string& input) const;
    std::vector<std::string> split_phrase(const std::string& input) const;
    int levenshtein(const std::string& left, const std::string& right) const;

private:
    static bool is_ascii_identifier_char(unsigned char ch);
    static std::vector<std::uint32_t> decode_utf8(const std::string& input);
    static std::string encode_utf8(const std::vector<std::uint32_t>& codepoints);
    static std::string fold_codepoint(std::uint32_t cp);
};

}  // namespace nativelang
