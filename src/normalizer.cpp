#include "nativelang/normalizer.hpp"

#include <algorithm>
#include <cctype>
#include <sstream>
#include <unordered_map>

namespace nativelang {

namespace {

std::unordered_map<std::uint32_t, std::string> build_fold_map() {
    return {
        {0x00C0, "a"}, {0x00C1, "a"}, {0x00C2, "a"}, {0x00C3, "a"}, {0x00C4, "a"},
        {0x00C5, "a"}, {0x00C6, "ae"}, {0x00C7, "c"}, {0x00C8, "e"}, {0x00C9, "e"},
        {0x00CA, "e"}, {0x00CB, "e"}, {0x00CC, "i"}, {0x00CD, "i"}, {0x00CE, "i"},
        {0x00CF, "i"}, {0x00D0, "d"}, {0x00D1, "n"}, {0x00D2, "o"}, {0x00D3, "o"},
        {0x00D4, "o"}, {0x00D5, "o"}, {0x00D6, "o"}, {0x00D8, "o"}, {0x00D9, "u"},
        {0x00DA, "u"}, {0x00DB, "u"}, {0x00DC, "u"}, {0x00DD, "y"}, {0x00DE, "th"},
        {0x00DF, "ss"}, {0x00E0, "a"}, {0x00E1, "a"}, {0x00E2, "a"}, {0x00E3, "a"},
        {0x00E4, "a"}, {0x00E5, "a"}, {0x00E6, "ae"}, {0x00E7, "c"}, {0x00E8, "e"},
        {0x00E9, "e"}, {0x00EA, "e"}, {0x00EB, "e"}, {0x00EC, "i"}, {0x00ED, "i"},
        {0x00EE, "i"}, {0x00EF, "i"}, {0x00F0, "d"}, {0x00F1, "n"}, {0x00F2, "o"},
        {0x00F3, "o"}, {0x00F4, "o"}, {0x00F5, "o"}, {0x00F6, "o"}, {0x00F8, "o"},
        {0x00F9, "u"}, {0x00FA, "u"}, {0x00FB, "u"}, {0x00FC, "u"}, {0x00FD, "y"},
        {0x00FE, "th"}, {0x00FF, "y"},
        {0x0102, "a"}, {0x0103, "a"}, {0x0106, "c"}, {0x0107, "c"}, {0x010C, "c"},
        {0x010D, "c"}, {0x0110, "d"}, {0x0111, "d"}, {0x0112, "e"}, {0x0113, "e"},
        {0x0116, "e"}, {0x0117, "e"}, {0x0118, "e"}, {0x0119, "e"}, {0x0128, "i"},
        {0x0129, "i"}, {0x012A, "i"}, {0x012B, "i"}, {0x012E, "i"}, {0x012F, "i"},
        {0x0130, "i"}, {0x0131, "i"}, {0x0139, "l"}, {0x013A, "l"}, {0x0141, "l"},
        {0x0142, "l"}, {0x0143, "n"}, {0x0144, "n"}, {0x0147, "n"}, {0x0148, "n"},
        {0x014C, "o"}, {0x014D, "o"}, {0x0150, "o"}, {0x0151, "o"}, {0x0152, "oe"},
        {0x0153, "oe"}, {0x0158, "r"}, {0x0159, "r"}, {0x015A, "s"}, {0x015B, "s"},
        {0x015E, "s"}, {0x015F, "s"}, {0x0160, "s"}, {0x0161, "s"}, {0x0168, "u"},
        {0x0169, "u"}, {0x016A, "u"}, {0x016B, "u"}, {0x016E, "u"}, {0x016F, "u"},
        {0x0170, "u"}, {0x0171, "u"}, {0x0178, "y"}, {0x0179, "z"}, {0x017A, "z"},
        {0x017B, "z"}, {0x017C, "z"}, {0x017D, "z"}, {0x017E, "z"},
        {0x01A0, "o"}, {0x01A1, "o"}, {0x01AF, "u"}, {0x01B0, "u"},
        {0x1EA0, "a"}, {0x1EA1, "a"}, {0x1EA2, "a"}, {0x1EA3, "a"}, {0x1EA4, "a"},
        {0x1EA5, "a"}, {0x1EA6, "a"}, {0x1EA7, "a"}, {0x1EA8, "a"}, {0x1EA9, "a"},
        {0x1EAA, "a"}, {0x1EAB, "a"}, {0x1EAC, "a"}, {0x1EAD, "a"}, {0x1EAE, "a"},
        {0x1EAF, "a"}, {0x1EB0, "a"}, {0x1EB1, "a"}, {0x1EB2, "a"}, {0x1EB3, "a"},
        {0x1EB4, "a"}, {0x1EB5, "a"}, {0x1EB6, "a"}, {0x1EB7, "a"}, {0x1EB8, "e"},
        {0x1EB9, "e"}, {0x1EBA, "e"}, {0x1EBB, "e"}, {0x1EBC, "e"}, {0x1EBD, "e"},
        {0x1EBE, "e"}, {0x1EBF, "e"}, {0x1EC0, "e"}, {0x1EC1, "e"}, {0x1EC2, "e"},
        {0x1EC3, "e"}, {0x1EC4, "e"}, {0x1EC5, "e"}, {0x1EC6, "e"}, {0x1EC7, "e"},
        {0x1EC8, "i"}, {0x1EC9, "i"}, {0x1ECA, "i"}, {0x1ECB, "i"}, {0x1ECC, "o"},
        {0x1ECD, "o"}, {0x1ECE, "o"}, {0x1ECF, "o"}, {0x1ED0, "o"}, {0x1ED1, "o"},
        {0x1ED2, "o"}, {0x1ED3, "o"}, {0x1ED4, "o"}, {0x1ED5, "o"}, {0x1ED6, "o"},
        {0x1ED7, "o"}, {0x1ED8, "o"}, {0x1ED9, "o"}, {0x1EDA, "o"}, {0x1EDB, "o"},
        {0x1EDC, "o"}, {0x1EDD, "o"}, {0x1EDE, "o"}, {0x1EDF, "o"}, {0x1EE0, "o"},
        {0x1EE1, "o"}, {0x1EE2, "o"}, {0x1EE3, "o"}, {0x1EE4, "u"}, {0x1EE5, "u"},
        {0x1EE6, "u"}, {0x1EE7, "u"}, {0x1EE8, "u"}, {0x1EE9, "u"}, {0x1EEA, "u"},
        {0x1EEB, "u"}, {0x1EEC, "u"}, {0x1EED, "u"}, {0x1EEE, "u"}, {0x1EEF, "u"},
        {0x1EF0, "u"}, {0x1EF1, "u"}, {0x1EF2, "y"}, {0x1EF3, "y"}, {0x1EF4, "y"},
        {0x1EF5, "y"}, {0x1EF6, "y"}, {0x1EF7, "y"}, {0x1EF8, "y"}, {0x1EF9, "y"}
    };
}

const auto& fold_map() {
    static const auto map = build_fold_map();
    return map;
}

std::string trim_copy(const std::string& input) {
    const auto begin = input.find_first_not_of(" \t\r\n");
    if (begin == std::string::npos) {
        return {};
    }
    const auto end = input.find_last_not_of(" \t\r\n");
    return input.substr(begin, end - begin + 1);
}

}  // namespace

bool Normalizer::is_ascii_identifier_char(unsigned char ch) {
    return std::isalnum(ch) || ch == '_' || ch == '-';
}

std::vector<std::uint32_t> Normalizer::decode_utf8(const std::string& input) {
    std::vector<std::uint32_t> out;
    for (std::size_t i = 0; i < input.size();) {
        const unsigned char ch = static_cast<unsigned char>(input[i]);
        if (ch < 0x80) {
            out.push_back(ch);
            ++i;
            continue;
        }

        std::uint32_t codepoint = 0;
        std::size_t length = 0;
        if ((ch & 0xE0U) == 0xC0U) {
            codepoint = ch & 0x1FU;
            length = 2;
        } else if ((ch & 0xF0U) == 0xE0U) {
            codepoint = ch & 0x0FU;
            length = 3;
        } else if ((ch & 0xF8U) == 0xF0U) {
            codepoint = ch & 0x07U;
            length = 4;
        } else {
            out.push_back('?');
            ++i;
            continue;
        }

        if (i + length > input.size()) {
            out.push_back('?');
            break;
        }
        bool valid = true;
        for (std::size_t j = 1; j < length; ++j) {
            const unsigned char continuation = static_cast<unsigned char>(input[i + j]);
            if ((continuation & 0xC0U) != 0x80U) {
                valid = false;
                break;
            }
            codepoint = (codepoint << 6U) | (continuation & 0x3FU);
        }
        out.push_back(valid ? codepoint : static_cast<std::uint32_t>('?'));
        i += valid ? length : 1;
    }
    return out;
}

std::string Normalizer::encode_utf8(const std::vector<std::uint32_t>& codepoints) {
    std::string out;
    for (std::uint32_t cp : codepoints) {
        if (cp < 0x80U) {
            out.push_back(static_cast<char>(cp));
        } else if (cp < 0x800U) {
            out.push_back(static_cast<char>(0xC0U | (cp >> 6U)));
            out.push_back(static_cast<char>(0x80U | (cp & 0x3FU)));
        } else if (cp < 0x10000U) {
            out.push_back(static_cast<char>(0xE0U | (cp >> 12U)));
            out.push_back(static_cast<char>(0x80U | ((cp >> 6U) & 0x3FU)));
            out.push_back(static_cast<char>(0x80U | (cp & 0x3FU)));
        } else {
            out.push_back(static_cast<char>(0xF0U | (cp >> 18U)));
            out.push_back(static_cast<char>(0x80U | ((cp >> 12U) & 0x3FU)));
            out.push_back(static_cast<char>(0x80U | ((cp >> 6U) & 0x3FU)));
            out.push_back(static_cast<char>(0x80U | (cp & 0x3FU)));
        }
    }
    return out;
}

std::string Normalizer::fold_codepoint(std::uint32_t cp) {
    if (cp < 0x80U) {
        const auto ch = static_cast<unsigned char>(cp);
        if (std::isupper(ch)) {
            return std::string(1, static_cast<char>(std::tolower(ch)));
        }
        return std::string(1, static_cast<char>(ch));
    }

    const auto& map = fold_map();
    const auto it = map.find(cp);
    if (it != map.end()) {
        return it->second;
    }

    return encode_utf8({cp});
}

std::string Normalizer::fold_identifier(const std::string& input) const {
    std::string out;
    for (std::uint32_t cp : decode_utf8(trim_copy(input))) {
        out += fold_codepoint(cp);
    }

    std::string collapsed;
    bool pending_space = false;
    for (char ch : out) {
        const unsigned char byte = static_cast<unsigned char>(ch);
        const bool is_space = std::isspace(byte) != 0;
        if (is_space) {
            pending_space = !collapsed.empty();
            continue;
        }

        if (pending_space && !collapsed.empty()) {
            collapsed.push_back(' ');
        }
        pending_space = false;

        if (byte < 0x80 && !is_ascii_identifier_char(byte) && ch != ' ') {
            collapsed.push_back(ch);
            continue;
        }
        collapsed.push_back(ch);
    }
    return collapsed;
}

std::vector<std::string> Normalizer::split_phrase(const std::string& input) const {
    std::vector<std::string> tokens;
    std::istringstream stream(fold_identifier(input));
    std::string token;
    while (stream >> token) {
        tokens.push_back(token);
    }
    return tokens;
}

int Normalizer::levenshtein(const std::string& left, const std::string& right) const {
    if (left == right) {
        return 0;
    }
    if (left.empty()) {
        return static_cast<int>(right.size());
    }
    if (right.empty()) {
        return static_cast<int>(left.size());
    }

    std::vector<int> previous(right.size() + 1);
    std::vector<int> current(right.size() + 1);
    for (std::size_t j = 0; j <= right.size(); ++j) {
        previous[j] = static_cast<int>(j);
    }
    for (std::size_t i = 1; i <= left.size(); ++i) {
        current[0] = static_cast<int>(i);
        for (std::size_t j = 1; j <= right.size(); ++j) {
            const int cost = left[i - 1] == right[j - 1] ? 0 : 1;
            current[j] = std::min({previous[j] + 1, current[j - 1] + 1, previous[j - 1] + cost});
        }
        previous.swap(current);
    }
    return previous.back();
}

}  // namespace nativelang
