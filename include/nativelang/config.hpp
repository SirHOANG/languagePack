#pragma once

#include <filesystem>
#include <optional>
#include <string>

namespace nativelang {

struct UserConfig {
    std::string native_language;
    std::string target_language;
    std::filesystem::path install_root;
    std::string performance_tier;
};

class ConfigManager {
public:
    static std::filesystem::path default_config_path();
    static std::optional<UserConfig> load(const std::filesystem::path& path);
    static void save(const std::filesystem::path& path, const UserConfig& config);
};

}  // namespace nativelang
