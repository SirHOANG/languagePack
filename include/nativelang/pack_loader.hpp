#pragma once

#include <filesystem>
#include <optional>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace nativelang {

struct SourceLanguagePack {
    std::string id;
    std::string english_name;
    std::string native_name;
    std::string short_code;
    std::vector<std::string> aliases;
    std::unordered_map<std::string, std::vector<std::string>> concepts;
};

struct TargetLanguagePack {
    std::string id;
    std::string display_name;
    std::string output_extension;
    std::vector<std::string> runtime_commands;
    std::vector<std::string> line_comments;
    std::vector<std::pair<std::string, std::string>> block_comments;
    std::unordered_map<std::string, std::string> concepts;
};

struct RegistryEntry {
    std::string id;
    std::string english_name;
    std::string native_name;
    std::vector<std::string> aliases;
    std::string short_code;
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
