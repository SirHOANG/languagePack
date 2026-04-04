#include "nativelang/config.hpp"

#include <cstdlib>
#include <fstream>
#include <iterator>

#include "nativelang/json.hpp"
#include "nativelang/utf8.hpp"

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

}  // namespace

std::filesystem::path ConfigManager::default_config_path() {
#if defined(_WIN32)
    return home_directory() / "LanguagePack" / "config.json";
#else
    return home_directory() / ".languagepack" / "config.json";
#endif
}

std::optional<UserConfig> ConfigManager::load(const std::filesystem::path& path) {
    if (!std::filesystem::exists(path)) {
        return std::nullopt;
    }

    const auto root = json::parse(utf8::read_text_file(path)).as_object();
    UserConfig config;
    config.native_language = utf8::sanitize_copy(root.at("native_language").as_string());
    config.target_language = utf8::sanitize_copy(root.at("target_language").as_string());
    config.install_root = utf8::path_from_utf8(root.at("install_root").as_string());
    config.performance_tier = utf8::sanitize_copy(root.at("performance_tier").as_string());
    return config;
}

void ConfigManager::save(const std::filesystem::path& path, const UserConfig& config) {
    std::filesystem::create_directories(path.parent_path());

    json::Value::Object root;
    root["native_language"] = json::Value(utf8::sanitize_copy(config.native_language));
    root["target_language"] = json::Value(utf8::sanitize_copy(config.target_language));
    root["install_root"] = json::Value(utf8::path_to_utf8(config.install_root));
    root["performance_tier"] = json::Value(utf8::sanitize_copy(config.performance_tier));

    utf8::write_text_file(path, json::stringify(json::Value(std::move(root))) + "\n");
}

}  // namespace nativelang
