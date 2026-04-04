#pragma once

#include <filesystem>
#include <optional>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace nativelang {

struct VocabularyEntry {
    std::string concept;
    std::string category;
    std::string domain;
    std::vector<std::string> contexts;
    std::string english_term;
    std::string localized_term;
    std::vector<std::string> aliases;
    std::vector<std::string> formal_aliases;
    std::vector<std::string> informal_aliases;
    std::vector<std::string> borrowed_aliases;
    std::string description;
    bool syntax_enabled = false;
    std::string execution_tier;
};

struct SourceLanguagePack {
    std::string id;
    std::string english_name;
    std::string native_name;
    std::string short_code;
    std::string script;
    std::vector<std::string> regions;
    std::vector<std::string> aliases;
    std::unordered_map<std::string, std::vector<std::string>> concepts;
    std::vector<VocabularyEntry> glossary;
    std::unordered_map<std::string, std::string> messages;
    std::unordered_map<std::string, std::string> readme;
};

struct TargetLanguagePack {
    std::string id;
    std::string display_name;
    std::string output_extension;
    std::string runtime_family;
    std::vector<std::string> runtime_commands;
    std::vector<std::string> line_comments;
    std::vector<std::pair<std::string, std::string>> block_comments;
    std::unordered_map<std::string, std::string> concepts;
    std::vector<VocabularyEntry> glossary;
};

struct RegistryEntry {
    std::string id;
    std::string english_name;
    std::string native_name;
    std::string script;
    std::vector<std::string> regions;
    std::vector<std::string> aliases;
    std::string short_code;
    std::size_t vocabulary_terms = 0;
};

class PackLoader {
public:
    explicit PackLoader(std::filesystem::path repository_root);

    std::vector<RegistryEntry> list_sources() const;
    std::vector<std::string> list_targets() const;

    std::optional<std::string> resolve_source(const std::string& query) const;
    std::optional<std::string> resolve_target(const std::string& query) const;

    SourceLanguagePack load_source(const std::string& id) const;
    TargetLanguagePack load_target(const std::string& id) const;

    const std::filesystem::path& repository_root() const;

private:
    std::filesystem::path root_;
    std::vector<RegistryEntry> sources_;
    std::vector<std::string> targets_;
};

}  // namespace nativelang
