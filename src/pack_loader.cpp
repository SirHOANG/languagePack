#include "nativelang/pack_loader.hpp"

#include <fstream>
#include <iterator>
#include <limits>
#include <stdexcept>

#include "nativelang/json.hpp"
#include "nativelang/normalizer.hpp"
#include "nativelang/utf8.hpp"

namespace nativelang {

namespace {

std::vector<std::string> parse_string_array(const json::Value& value) {
    std::vector<std::string> result;
    for (const auto& item : value.as_array()) {
        result.push_back(utf8::sanitize_copy(item.as_string()));
    }
    return result;
}

std::unordered_map<std::string, std::string> parse_string_map(const json::Value& value) {
    std::unordered_map<std::string, std::string> result;
    for (const auto& [key, item] : value.as_object()) {
        result.emplace(utf8::sanitize_copy(key), utf8::sanitize_copy(item.as_string()));
    }
    return result;
}

bool has_key(const json::Value::Object& object, const std::string& key) {
    return object.find(key) != object.end();
}

VocabularyEntry parse_vocabulary_entry(const json::Value& value) {
    const auto& object = value.as_object();
    VocabularyEntry entry;
    entry.concept = utf8::sanitize_copy(object.at("concept").as_string());
    entry.category = utf8::sanitize_copy(object.at("category").as_string());
    if (has_key(object, "domain")) {
        entry.domain = utf8::sanitize_copy(object.at("domain").as_string());
    }
    if (has_key(object, "contexts")) {
        entry.contexts = parse_string_array(object.at("contexts"));
    }
    entry.english_term = utf8::sanitize_copy(object.at("english_term").as_string());
    entry.localized_term = utf8::sanitize_copy(object.at("localized_term").as_string());
    entry.aliases = parse_string_array(object.at("aliases"));
    if (has_key(object, "formal_aliases")) {
        entry.formal_aliases = parse_string_array(object.at("formal_aliases"));
    }
    if (has_key(object, "informal_aliases")) {
        entry.informal_aliases = parse_string_array(object.at("informal_aliases"));
    }
    if (has_key(object, "borrowed_aliases")) {
        entry.borrowed_aliases = parse_string_array(object.at("borrowed_aliases"));
    }
    entry.description = utf8::sanitize_copy(object.at("description").as_string());
    entry.syntax_enabled = object.at("syntax_enabled").as_bool();
    if (has_key(object, "execution_tier")) {
        entry.execution_tier = utf8::sanitize_copy(object.at("execution_tier").as_string());
    }
    return entry;
}

}  // namespace

PackLoader::PackLoader(std::filesystem::path repository_root)
    : root_(std::move(repository_root)) {
    const auto index_path = root_ / "lang" / "index.json";
    const auto index = json::parse(utf8::read_text_file(index_path)).as_object();

    for (const auto& item : index.at("sources").as_array()) {
        const auto& object = item.as_object();
        RegistryEntry entry;
        entry.id = utf8::sanitize_copy(object.at("id").as_string());
        entry.english_name = utf8::sanitize_copy(object.at("english_name").as_string());
        entry.native_name = utf8::sanitize_copy(object.at("native_name").as_string());
        if (has_key(object, "script")) {
            entry.script = utf8::sanitize_copy(object.at("script").as_string());
        }
        if (has_key(object, "regions")) {
            entry.regions = parse_string_array(object.at("regions"));
        }
        entry.aliases = parse_string_array(object.at("aliases"));
        entry.short_code = utf8::sanitize_copy(object.at("short_code").as_string());
        if (has_key(object, "vocabulary_terms")) {
            entry.vocabulary_terms = static_cast<std::size_t>(object.at("vocabulary_terms").as_number());
        }
        sources_.push_back(std::move(entry));
    }

    for (const auto& item : index.at("targets").as_array()) {
        targets_.push_back(utf8::sanitize_copy(item.as_string()));
    }
}

std::vector<RegistryEntry> PackLoader::list_sources() const {
    return sources_;
}

std::vector<std::string> PackLoader::list_targets() const {
    return targets_;
}

std::optional<std::string> PackLoader::resolve_source(const std::string& query) const {
    Normalizer normalizer;
    const std::string folded_query = normalizer.fold_identifier(query);
    if (folded_query.empty()) {
        return std::nullopt;
    }

    int best_distance = std::numeric_limits<int>::max();
    std::optional<std::string> best_match;
    for (const auto& source : sources_) {
        std::vector<std::string> candidates = source.aliases;
        candidates.push_back(source.id);
        candidates.push_back(source.english_name);
        candidates.push_back(source.native_name);

        for (const auto& candidate : candidates) {
            const std::string folded_candidate = normalizer.fold_identifier(candidate);
            if (folded_candidate == folded_query) {
                return source.id;
            }
            const int distance = normalizer.levenshtein(folded_query, folded_candidate);
            if (distance < best_distance) {
                best_distance = distance;
                best_match = source.id;
            }
        }
    }
    if (best_distance <= 2) {
        return best_match;
    }
    return std::nullopt;
}

std::optional<std::string> PackLoader::resolve_target(const std::string& query) const {
    Normalizer normalizer;
    const std::string folded_query = normalizer.fold_identifier(query);
    if (folded_query.empty()) {
        return std::nullopt;
    }

    int best_distance = std::numeric_limits<int>::max();
    std::optional<std::string> best_match;
    for (const auto& target : targets_) {
        const std::string folded_target = normalizer.fold_identifier(target);
        if (folded_target == folded_query) {
            return target;
        }
        const int distance = normalizer.levenshtein(folded_query, folded_target);
        if (distance < best_distance) {
            best_distance = distance;
            best_match = target;
        }
    }
    if (best_distance <= 2) {
        return best_match;
    }
    return std::nullopt;
}

SourceLanguagePack PackLoader::load_source(const std::string& id) const {
    const auto path = root_ / "lang" / "sources" / (id + ".json");
    const auto root = json::parse(utf8::read_text_file(path)).as_object();

    SourceLanguagePack pack;
    pack.id = utf8::sanitize_copy(root.at("id").as_string());
    pack.english_name = utf8::sanitize_copy(root.at("english_name").as_string());
    pack.native_name = utf8::sanitize_copy(root.at("native_name").as_string());
    pack.short_code = utf8::sanitize_copy(root.at("short_code").as_string());
    if (has_key(root, "script")) {
        pack.script = utf8::sanitize_copy(root.at("script").as_string());
    }
    if (has_key(root, "regions")) {
        pack.regions = parse_string_array(root.at("regions"));
    }
    pack.aliases = parse_string_array(root.at("aliases"));
    for (const auto& [concept, aliases] : root.at("concepts").as_object()) {
        pack.concepts[utf8::sanitize_copy(concept)] = parse_string_array(aliases);
    }
    if (has_key(root, "glossary")) {
        for (const auto& item : root.at("glossary").as_array()) {
            pack.glossary.push_back(parse_vocabulary_entry(item));
        }
    }
    if (has_key(root, "messages")) {
        pack.messages = parse_string_map(root.at("messages"));
    }
    if (has_key(root, "readme")) {
        pack.readme = parse_string_map(root.at("readme"));
    }
    return pack;
}

TargetLanguagePack PackLoader::load_target(const std::string& id) const {
    const auto path = root_ / "lang" / "targets" / (id + ".json");
    const auto root = json::parse(utf8::read_text_file(path)).as_object();

    TargetLanguagePack pack;
    pack.id = utf8::sanitize_copy(root.at("id").as_string());
    pack.display_name = utf8::sanitize_copy(root.at("display_name").as_string());
    pack.output_extension = utf8::sanitize_copy(root.at("output_extension").as_string());
    if (has_key(root, "runtime_family")) {
        pack.runtime_family = utf8::sanitize_copy(root.at("runtime_family").as_string());
    }
    pack.runtime_commands = parse_string_array(root.at("runtime_commands"));
    pack.line_comments = parse_string_array(root.at("line_comments"));

    for (const auto& item : root.at("block_comments").as_array()) {
        const auto& pair = item.as_array();
        pack.block_comments.emplace_back(
            utf8::sanitize_copy(pair.at(0).as_string()),
            utf8::sanitize_copy(pair.at(1).as_string()));
    }
    for (const auto& [concept, token] : root.at("concepts").as_object()) {
        pack.concepts[utf8::sanitize_copy(concept)] = utf8::sanitize_copy(token.as_string());
    }
    if (has_key(root, "glossary")) {
        for (const auto& item : root.at("glossary").as_array()) {
            pack.glossary.push_back(parse_vocabulary_entry(item));
        }
    }
    return pack;
}

const std::filesystem::path& PackLoader::repository_root() const {
    return root_;
}

}  // namespace nativelang
