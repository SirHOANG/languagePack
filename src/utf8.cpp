#include "nativelang/utf8.hpp"

#include <array>
#include <clocale>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <vector>

#ifdef _WIN32
#include <windows.h>
#endif

namespace nativelang::utf8 {

namespace {

std::string encode_codepoint(std::uint32_t codepoint) {
    std::string out;
    if (codepoint <= 0x7FU) {
        out.push_back(static_cast<char>(codepoint));
    } else if (codepoint <= 0x7FFU) {
        out.push_back(static_cast<char>(0xC0U | (codepoint >> 6U)));
        out.push_back(static_cast<char>(0x80U | (codepoint & 0x3FU)));
    } else if (codepoint <= 0xFFFFU) {
        out.push_back(static_cast<char>(0xE0U | (codepoint >> 12U)));
        out.push_back(static_cast<char>(0x80U | ((codepoint >> 6U) & 0x3FU)));
        out.push_back(static_cast<char>(0x80U | (codepoint & 0x3FU)));
    } else {
        out.push_back(static_cast<char>(0xF0U | (codepoint >> 18U)));
        out.push_back(static_cast<char>(0x80U | ((codepoint >> 12U) & 0x3FU)));
        out.push_back(static_cast<char>(0x80U | ((codepoint >> 6U) & 0x3FU)));
        out.push_back(static_cast<char>(0x80U | (codepoint & 0x3FU)));
    }
    return out;
}

bool decode_next_strict(
    std::string_view input,
    std::size_t* index,
    std::uint32_t* codepoint,
    std::size_t* length) {
    if (*index >= input.size()) {
        return false;
    }

    const unsigned char lead = static_cast<unsigned char>(input[*index]);
    if (lead < 0x80U) {
        *codepoint = lead;
        *length = 1;
        ++(*index);
        return true;
    }

    std::size_t expected_length = 0;
    std::uint32_t value = 0;
    if ((lead & 0xE0U) == 0xC0U) {
        expected_length = 2;
        value = lead & 0x1FU;
    } else if ((lead & 0xF0U) == 0xE0U) {
        expected_length = 3;
        value = lead & 0x0FU;
    } else if ((lead & 0xF8U) == 0xF0U) {
        expected_length = 4;
        value = lead & 0x07U;
    } else {
        return false;
    }

    if (*index + expected_length > input.size()) {
        return false;
    }

    for (std::size_t offset = 1; offset < expected_length; ++offset) {
        const unsigned char continuation = static_cast<unsigned char>(input[*index + offset]);
        if ((continuation & 0xC0U) != 0x80U) {
            return false;
        }
        value = (value << 6U) | (continuation & 0x3FU);
    }

    if ((expected_length == 2 && value < 0x80U) ||
        (expected_length == 3 && value < 0x800U) ||
        (expected_length == 4 && value < 0x10000U) ||
        value > 0x10FFFFU ||
        (value >= 0xD800U && value <= 0xDFFFU)) {
        return false;
    }

    *codepoint = value;
    *length = expected_length;
    *index += expected_length;
    return true;
}

std::vector<std::uint32_t> decode_lossy(
    std::string_view input,
    bool* had_invalid_sequences,
    std::size_t* replacements) {
    std::vector<std::uint32_t> codepoints;
    std::size_t index = 0;

    while (index < input.size()) {
        std::uint32_t codepoint = 0;
        std::size_t length = 0;
        const std::size_t begin = index;
        if (decode_next_strict(input, &index, &codepoint, &length)) {
            codepoints.push_back(codepoint);
            continue;
        }

        if (had_invalid_sequences != nullptr) {
            *had_invalid_sequences = true;
        }
        if (replacements != nullptr) {
            ++(*replacements);
        }
        codepoints.push_back(0xFFFDU);
        index = begin + 1;
    }

    return codepoints;
}

std::string encode_utf8(const std::vector<std::uint32_t>& codepoints) {
    std::string out;
    for (const std::uint32_t codepoint : codepoints) {
        out += encode_codepoint(codepoint);
    }
    return out;
}

bool encode_cp1252_byte(std::uint32_t codepoint, unsigned char* out) {
    if (codepoint <= 0xFFU) {
        *out = static_cast<unsigned char>(codepoint);
        return true;
    }

    switch (codepoint) {
        case 0x20AC: *out = 0x80U; return true;
        case 0x201A: *out = 0x82U; return true;
        case 0x0192: *out = 0x83U; return true;
        case 0x201E: *out = 0x84U; return true;
        case 0x2026: *out = 0x85U; return true;
        case 0x2020: *out = 0x86U; return true;
        case 0x2021: *out = 0x87U; return true;
        case 0x02C6: *out = 0x88U; return true;
        case 0x2030: *out = 0x89U; return true;
        case 0x0160: *out = 0x8AU; return true;
        case 0x2039: *out = 0x8BU; return true;
        case 0x0152: *out = 0x8CU; return true;
        case 0x017D: *out = 0x8EU; return true;
        case 0x2018: *out = 0x91U; return true;
        case 0x2019: *out = 0x92U; return true;
        case 0x201C: *out = 0x93U; return true;
        case 0x201D: *out = 0x94U; return true;
        case 0x2022: *out = 0x95U; return true;
        case 0x2013: *out = 0x96U; return true;
        case 0x2014: *out = 0x97U; return true;
        case 0x02DC: *out = 0x98U; return true;
        case 0x2122: *out = 0x99U; return true;
        case 0x0161: *out = 0x9AU; return true;
        case 0x203A: *out = 0x9BU; return true;
        case 0x0153: *out = 0x9CU; return true;
        case 0x017E: *out = 0x9EU; return true;
        case 0x0178: *out = 0x9FU; return true;
        default: return false;
    }
}

int mojibake_score(const std::vector<std::uint32_t>& codepoints) {
    int score = 0;
    for (const std::uint32_t codepoint : codepoints) {
        switch (codepoint) {
            case 0x00AA:
            case 0x00BA:
            case 0x00BB:
            case 0x00BC:
            case 0x00BD:
            case 0x00BE:
            case 0x00BF:
            case 0x201A:
            case 0x201E:
            case 0x2020:
            case 0x2021:
            case 0x2030:
            case 0x20AC:
            case 0x2122:
                score += 3;
                break;
            case 0x00C2:
            case 0x00C3:
            case 0x00D0:
            case 0x00D1:
            case 0x00D7:
            case 0x00D8:
            case 0x00D9:
            case 0x00E0:
            case 0x00E1:
            case 0x00E2:
            case 0x00E3:
            case 0x00E4:
            case 0x00E5:
            case 0x00E6:
            case 0x00E7:
            case 0x00E8:
            case 0x00E9:
            case 0x00EA:
            case 0x00EB:
            case 0x00EC:
            case 0x00ED:
            case 0x00EE:
            case 0x00EF:
                score += 1;
                break;
            default:
                break;
        }
    }
    return score;
}

std::string maybe_repair_mojibake(const std::string& input, bool* repaired) {
    bool had_invalid = false;
    std::size_t replacements = 0;
    const auto original_codepoints = decode_lossy(input, &had_invalid, &replacements);
    const int original_score = mojibake_score(original_codepoints);
    if (original_score == 0) {
        return input;
    }

    std::vector<unsigned char> bytes;
    bytes.reserve(original_codepoints.size());
    for (const std::uint32_t codepoint : original_codepoints) {
        unsigned char byte = 0;
        if (!encode_cp1252_byte(codepoint, &byte)) {
            return input;
        }
        bytes.push_back(byte);
    }

    std::string candidate_bytes(bytes.begin(), bytes.end());
    bool candidate_invalid = false;
    std::size_t candidate_replacements = 0;
    const auto candidate_codepoints = decode_lossy(candidate_bytes, &candidate_invalid, &candidate_replacements);
    if (candidate_invalid) {
        return input;
    }

    const int candidate_score = mojibake_score(candidate_codepoints);
    if (candidate_score + 2 >= original_score) {
        return input;
    }

    if (repaired != nullptr) {
        *repaired = true;
    }
    return encode_utf8(candidate_codepoints);
}

bool is_rtl_codepoint(std::uint32_t codepoint) {
    return
        (codepoint >= 0x0590U && codepoint <= 0x08FFU) ||
        (codepoint >= 0xFB1DU && codepoint <= 0xFDFFU) ||
        (codepoint >= 0xFE70U && codepoint <= 0xFEFFU) ||
        (codepoint >= 0x1EE00U && codepoint <= 0x1EEFFU);
}

}  // namespace

SanitizedText sanitize(std::string_view input) {
    SanitizedText result;

    std::string_view stripped = input;
    if (stripped.size() >= 3 &&
        static_cast<unsigned char>(stripped[0]) == 0xEFU &&
        static_cast<unsigned char>(stripped[1]) == 0xBBU &&
        static_cast<unsigned char>(stripped[2]) == 0xBFU) {
        stripped.remove_prefix(3);
        result.stripped_bom = true;
    }

    bool had_invalid = false;
    const auto codepoints = decode_lossy(stripped, &had_invalid, &result.replacement_count);
    result.repaired_invalid_sequences = had_invalid;
    result.text = encode_utf8(codepoints);

    for (int pass = 0; pass < 2; ++pass) {
        bool repaired = false;
        const std::string candidate = maybe_repair_mojibake(result.text, &repaired);
        if (!repaired || candidate == result.text) {
            break;
        }
        result.text = candidate;
        result.repaired_mojibake = true;
    }

    return result;
}

std::string sanitize_copy(std::string_view input) {
    return sanitize(input).text;
}

std::string read_text_file(const std::filesystem::path& path) {
    std::ifstream input(path, std::ios::binary);
    if (!input) {
        throw std::runtime_error("Unable to open file: " + path_to_utf8(path));
    }

    const std::string raw{std::istreambuf_iterator<char>(input), std::istreambuf_iterator<char>()};
    return sanitize(raw).text;
}

void write_text_file(const std::filesystem::path& path, std::string_view text) {
    if (path.has_parent_path() && !path.parent_path().empty()) {
        std::filesystem::create_directories(path.parent_path());
    }

    std::ofstream output(path, std::ios::binary | std::ios::trunc);
    if (!output) {
        throw std::runtime_error("Unable to write file: " + path_to_utf8(path));
    }

    output << sanitize(text).text;
}

void configure_console() {
    std::setlocale(LC_ALL, "");
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
}

bool is_rtl(std::string_view text) {
    bool had_invalid = false;
    std::size_t replacements = 0;
    for (const std::uint32_t codepoint : decode_lossy(text, &had_invalid, &replacements)) {
        if (is_rtl_codepoint(codepoint)) {
            return true;
        }
    }
    return false;
}

std::string isolate_bidi(std::string_view text) {
    const std::string sanitized = sanitize_copy(text);
    if (!is_rtl(sanitized)) {
        return sanitized;
    }
    return "\xE2\x81\xA8" + sanitized + "\xE2\x81\xA9";
}

std::string path_to_utf8(const std::filesystem::path& path) {
    return sanitize_copy(path.u8string());
}

std::filesystem::path path_from_utf8(std::string_view text) {
    const std::string sanitized = sanitize_copy(text);
    return std::filesystem::u8path(sanitized.begin(), sanitized.end());
}

}  // namespace nativelang::utf8
