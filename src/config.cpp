#include "nativelang/config.hpp"

#include <cstdlib>
#include <fstream>
#include <iterator>

#include "nativelang/json.hpp"

namespace nativelang {

namespace {

std::filesystem::path home_directory() {
#if defined(_WIN32)
    if (const char* appdata = std::getenv("APPDATA")) {
        return std::filesystem::path(appdata);
    }
#endif
    if (const char* home = std::getenv("HOME")) {
        return std::filesystem::path(home);
    }
    if (const char* user_profile = std::getenv("USERPROFILE")) {
        return std::filesystem::path(user_profile);
    }
    return std::filesystem::current_path();
}

std::string read_file(const std::filesystem::path& path) {
    std::ifstream input(path, std::ios::binary);
    if (!input) {
        throw std::runtime_error("Unable to open config file: " + path.string());
    }
    return std::string(std::istreambuf_iterator<char>(input), std::istreambuf_iterator<char>());
}

}  // namespace

std::filesystem::path ConfigManager::default_config_path() {
#if defined(_WIN32)
    return home_directory() / "NativeLang" / "config.json";
#else
    return home_directory() / ".nativelang" / "config.json";
#endif
}

std::optional<UserConfig> ConfigManager::load(const std::filesystem::path& path) {
    if (!std::filesystem::exists(path)) {
        return std::nullopt;
    }

    const auto root = json::parse(read_file(path)).as_object();
    UserConfig config;
    config.native_language = root.at("native_language").as_string();
    config.target_language = root.at("target_language").as_string();
    config.install_root = root.at("install_root").as_string();
    config.performance_tier = root.at("performance_tier").as_string();
    return config;
}

void ConfigManager::save(const std::filesystem::path& path, const UserConfig& config) {
    std::filesystem::create_directories(path.parent_path());

    json::Value::Object root;
    root["native_language"] = json::Value(config.native_language);
    root["target_language"] = json::Value(config.target_language);
    root["install_root"] = json::Value(config.install_root.string());
    root["performance_tier"] = json::Value(config.performance_tier);

    std::ofstream output(path, std::ios::binary | std::ios::trunc);
    if (!output) {
        throw std::runtime_error("Unable to write config file: " + path.string());
    }
    output << json::stringify(json::Value(std::move(root))) << '\n';
}

}  // namespace nativelang
