#include "nativelang/pack_loader.hpp"

#include <fstream>
#include <iterator>
#include <limits>
#include <stdexcept>

#include "nativelang/json.hpp"
#include "nativelang/normalizer.hpp"

namespace nativelang {

namespace {

std::string read_file(const std::filesystem::path& path) {
    std::ifstream input(path, std::ios::binary);
    if (!input) {
        throw std::runtime_error("Unable to open file: " + path.string());
    }
    return std::string(std::istreambuf_iterator<char>(input), std::istreambuf_iterator<char>());
}

std::vector<std::string> parse_string_array(const json::Value& value) {
    std::vector<std::string> result;
    for (const auto& item : value.as_array()) {
        result.push_back(item.as_string());
    }
    return result;
}

}  // namespace

PackLoader::PackLoader(std::filesystem::path repository_root)
    : root_(std::move(repository_root)) {
    const auto index_path = root_ / "lang" / "index.json";
    const auto index = json::parse(read_file(index_path)).as_object();

    for (const auto& item : index.at("sources").as_array()) {
        const auto& object = item.as_object();
        RegistryEntry entry;
        entry.id = object.at("id").as_string();
        entry.english_name = object.at("english_name").as_string();
        entry.native_name = object.at("native_name").as_string();
        entry.aliases = parse_string_array(object.at("aliases"));
        entry.short_code = object.at("short_code").as_string();
        sources_.push_back(std::move(entry));
    }

    for (const auto& item : index.at("targets").as_array()) {
        targets_.push_back(item.as_string());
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
    const auto root = json::parse(read_file(path)).as_object();

    SourceLanguagePack pack;
    pack.id = root.at("id").as_string();
    pack.english_name = root.at("english_name").as_string();
    pack.native_name = root.at("native_name").as_string();
    pack.short_code = root.at("short_code").as_string();
    pack.aliases = parse_string_array(root.at("aliases"));
    for (const auto& [concept, aliases] : root.at("concepts").as_object()) {
        pack.concepts[concept] = parse_string_array(aliases);
    }
    return pack;
}

TargetLanguagePack PackLoader::load_target(const std::string& id) const {
    const auto path = root_ / "lang" / "targets" / (id + ".json");
    const auto root = json::parse(read_file(path)).as_object();

    TargetLanguagePack pack;
    pack.id = root.at("id").as_string();
    pack.display_name = root.at("display_name").as_string();
    pack.output_extension = root.at("output_extension").as_string();
    pack.runtime_commands = parse_string_array(root.at("runtime_commands"));
    pack.line_comments = parse_string_array(root.at("line_comments"));

    for (const auto& item : root.at("block_comments").as_array()) {
        const auto& pair = item.as_array();
        pack.block_comments.emplace_back(pair.at(0).as_string(), pair.at(1).as_string());
    }
    for (const auto& [concept, token] : root.at("concepts").as_object()) {
        pack.concepts[concept] = token.as_string();
    }
    return pack;
}

const std::filesystem::path& PackLoader::repository_root() const {
    return root_;
}

}  // namespace nativelang
