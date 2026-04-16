#include "nativelang/transpiler.hpp"

#include <cctype>
#include <fstream>
#include <iterator>
#include <optional>
#include <sstream>
#include <stdexcept>
#include <unordered_map>

#include "nativelang/normalizer.hpp"
#include "nativelang/utf8.hpp"

namespace nativelang {

namespace {

enum class PieceKind {
    Identifier,
    Whitespace,
    Symbol,
    StringLiteral,
    LineComment,
    BlockComment
};

struct Piece {
    PieceKind kind;
    std::string text;
    std::string normalized;
};

bool starts_with(const std::string& text, std::size_t index, const std::string& prefix) {
    return index + prefix.size() <= text.size() && text.compare(index, prefix.size(), prefix) == 0;
}

bool is_identifier_start(unsigned char ch) {
    return std::isalpha(ch) || ch == '_' || ch >= 0x80;
}

bool is_identifier_continue(unsigned char ch) {
    return std::isalnum(ch) || ch == '_' || ch >= 0x80;
}

std::string trim_copy(const std::string& input) {
    const auto begin = input.find_first_not_of(" \t\r\n");
    if (begin == std::string::npos) {
        return {};
    }
    const auto end = input.find_last_not_of(" \t\r\n");
    return input.substr(begin, end - begin + 1);
}

std::string strip_utf8_bom(const std::string& input) {
    if (input.size() >= 3 &&
        static_cast<unsigned char>(input[0]) == 0xEF &&
        static_cast<unsigned char>(input[1]) == 0xBB &&
        static_cast<unsigned char>(input[2]) == 0xBF) {
        return input.substr(3);
    }
    return input;
}

std::optional<std::string> parse_header_directive(
    const std::string& trimmed,
    const std::string& comment_prefix,
    const std::string& key) {
    if (trimmed.rfind(comment_prefix, 0) != 0) {
        return std::nullopt;
    }

    std::size_t cursor = comment_prefix.size();
    while (cursor < trimmed.size() && std::isspace(static_cast<unsigned char>(trimmed[cursor]))) {
        ++cursor;
    }

    if (trimmed.compare(cursor, key.size(), key) != 0) {
        return std::nullopt;
    }
    cursor += key.size();

    while (cursor < trimmed.size() && std::isspace(static_cast<unsigned char>(trimmed[cursor]))) {
        ++cursor;
    }
    if (cursor >= trimmed.size() || trimmed[cursor] != ':') {
        return std::nullopt;
    }
    ++cursor;
    return trim_copy(trimmed.substr(cursor));
}

std::vector<Piece> lex_text(
    const std::string& input,
    const std::vector<std::string>& line_comments,
    const std::vector<std::pair<std::string, std::string>>& block_comments,
    const Normalizer& normalizer) {
    std::vector<Piece> pieces;

    for (std::size_t i = 0; i < input.size();) {
        bool matched_comment = false;
        for (const auto& token : line_comments) {
            if (starts_with(input, i, token)) {
                const auto end = input.find('\n', i);
                const auto length = end == std::string::npos ? input.size() - i : end - i;
                pieces.push_back({PieceKind::LineComment, input.substr(i, length), {}});
                i += length;
                matched_comment = true;
                break;
            }
        }
        if (matched_comment) {
            continue;
        }

        for (const auto& [open, close] : block_comments) {
            if (starts_with(input, i, open)) {
                const auto end = input.find(close, i + open.size());
                const auto finish = end == std::string::npos ? input.size() : end + close.size();
                pieces.push_back({PieceKind::BlockComment, input.substr(i, finish - i), {}});
                i = finish;
                matched_comment = true;
                break;
            }
        }
        if (matched_comment) {
            continue;
        }

        const unsigned char ch = static_cast<unsigned char>(input[i]);
        if (std::isspace(ch)) {
            std::size_t j = i + 1;
            while (j < input.size() && std::isspace(static_cast<unsigned char>(input[j]))) {
                ++j;
            }
            pieces.push_back({PieceKind::Whitespace, input.substr(i, j - i), {}});
            i = j;
            continue;
        }

        if (input[i] == '"' || input[i] == '\'') {
            const char quote = input[i];
            const bool triple =
                i + 2 < input.size() && input[i + 1] == quote && input[i + 2] == quote;
            std::size_t j = i + (triple ? 3 : 1);
            while (j < input.size()) {
                if (!triple && input[j] == '\\') {
                    j += 2;
                    continue;
                }
                if (triple && j + 2 < input.size() && input[j] == quote &&
                    input[j + 1] == quote && input[j + 2] == quote) {
                    j += 3;
                    break;
                }
                if (!triple && input[j] == quote) {
                    ++j;
                    break;
                }
                ++j;
            }
            pieces.push_back({PieceKind::StringLiteral, input.substr(i, j - i), {}});
            i = j;
            continue;
        }

        if (is_identifier_start(ch)) {
            std::size_t j = i + 1;
            while (j < input.size() && is_identifier_continue(static_cast<unsigned char>(input[j]))) {
                ++j;
            }
            const std::string text = input.substr(i, j - i);
            pieces.push_back({PieceKind::Identifier, text, normalizer.fold_identifier(text)});
            i = j;
            continue;
        }

        pieces.push_back({PieceKind::Symbol, input.substr(i, 1), {}});
        ++i;
    }
    return pieces;
}

struct TrieNode {
    std::unordered_map<std::string, TrieNode> children;
    std::string replacement;
    bool terminal = false;
};

TrieNode build_lookup_trie(
    const SourceLanguagePack& source,
    const TargetLanguagePack& target,
    const Normalizer& normalizer) {
    TrieNode root;
    for (const auto& [concept, aliases] : source.concepts) {
        const auto target_it = target.concepts.find(concept);
        if (target_it == target.concepts.end()) {
            continue;
        }

        for (const auto& alias : aliases) {
            const auto words = normalizer.split_phrase(alias);
            if (words.empty()) {
                continue;
            }
            TrieNode* node = &root;
            for (const auto& word : words) {
                node = &node->children[word];
            }
            node->terminal = true;
            node->replacement = target_it->second;
        }
    }
    return root;
}

std::string rewrite_pieces(const std::vector<Piece>& pieces, const TrieNode& trie) {
    std::ostringstream out;
    for (std::size_t i = 0; i < pieces.size();) {
        if (pieces[i].kind != PieceKind::Identifier) {
            out << pieces[i].text;
            ++i;
            continue;
        }

        const TrieNode* node = &trie;
        const TrieNode* best = nullptr;
        std::size_t best_last_identifier = i;
        std::size_t cursor = i;
        while (cursor < pieces.size()) {
            if (pieces[cursor].kind != PieceKind::Identifier) {
                break;
            }
            const auto it = node->children.find(pieces[cursor].normalized);
            if (it == node->children.end()) {
                break;
            }

            node = &it->second;
            if (node->terminal) {
                best = node;
                best_last_identifier = cursor;
            }

            std::size_t next = cursor + 1;
            while (next < pieces.size() && pieces[next].kind == PieceKind::Whitespace) {
                ++next;
            }
            if (next >= pieces.size() || pieces[next].kind != PieceKind::Identifier) {
                break;
            }
            cursor = next;
        }

        if (best != nullptr) {
            out << best->replacement;
            i = best_last_identifier + 1;
            continue;
        }

        out << pieces[i].text;
        ++i;
    }
    return out.str();
}

}  // namespace

Transpiler::Transpiler(const PackLoader& loader) : loader_(loader) {}

FileMetadata Transpiler::parse_metadata_header(const std::string& input) const {
    std::istringstream stream(utf8::sanitize_copy(input));
    std::ostringstream body;
    FileMetadata metadata;
    bool header_mode = true;
    std::string line;

    while (std::getline(stream, line)) {
        const std::string trimmed = trim_copy(strip_utf8_bom(line));
        if (header_mode) {
            if (const auto value = parse_header_directive(trimmed, "#", "nativelang")) {
                metadata.source_language = *value;
                continue;
            }
            if (const auto value = parse_header_directive(trimmed, "#", "target")) {
                metadata.target_language = *value;
                continue;
            }
            if (const auto value = parse_header_directive(trimmed, "//", "nativelang")) {
                metadata.source_language = *value;
                continue;
            }
            if (const auto value = parse_header_directive(trimmed, "//", "target")) {
                metadata.target_language = *value;
                continue;
            }
        }
        header_mode = false;
        body << line;
        if (!stream.eof()) {
            body << '\n';
        }
    }

    metadata.body = body.str();
    return metadata;
}

TranspileResult Transpiler::transpile_text(
    const std::string& input,
    const std::string& source_language,
    const std::string& target_language) const {
    const auto metadata = parse_metadata_header(input);
    const std::string source_id = !source_language.empty() ? source_language : metadata.source_language;
    const std::string target_id = !target_language.empty() ? target_language : metadata.target_language;
    if (source_id.empty() || target_id.empty()) {
        throw std::runtime_error("Source language and target language must be provided");
    }

    const auto source = loader_.load_source(source_id);
    const auto target = loader_.load_target(target_id);
    const Normalizer normalizer;
    const auto trie = build_lookup_trie(source, target, normalizer);
    const auto pieces = lex_text(utf8::sanitize_copy(metadata.body), target.line_comments, target.block_comments, normalizer);

    TranspileResult result;
    result.source_language = source.id;
    result.target_language = target.id;
    result.output = utf8::sanitize_copy(rewrite_pieces(pieces, trie));
    result.output_extension = target.output_extension;
    return result;
}

TranspileResult Transpiler::transpile_file(
    const std::filesystem::path& input_file,
    const std::string& source_language,
    const std::string& target_language) const {
    return transpile_text(utf8::read_text_file(input_file), source_language, target_language);
}

}  // namespace nativelang
