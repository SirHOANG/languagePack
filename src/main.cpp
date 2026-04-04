#include <algorithm>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <optional>
#include <sstream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "nativelang/config.hpp"
#include "nativelang/hardware_profile.hpp"
#include "nativelang/pack_loader.hpp"
#include "nativelang/transpiler.hpp"
#include "nativelang/utf8.hpp"

namespace {

using nativelang::ConfigManager;
using nativelang::HardwareDetector;
using nativelang::PackLoader;
using nativelang::PerformanceTier;
using nativelang::Transpiler;
using nativelang::UserConfig;
namespace utf8 = nativelang::utf8;

std::string get_flag_value(const std::vector<std::string>& args, const std::string& flag) {
    for (std::size_t i = 0; i + 1 < args.size(); ++i) {
        if (args[i] == flag) {
            return args[i + 1];
        }
    }
    return {};
}

bool has_flag(const std::vector<std::string>& args, const std::string& flag) {
    return std::find(args.begin(), args.end(), flag) != args.end();
}

std::filesystem::path resolve_repo_root(const std::vector<std::string>& args) {
    const auto custom = get_flag_value(args, "--data-root");
    if (!custom.empty()) {
        return utf8::path_from_utf8(custom);
    }
    if (const char* env = std::getenv("NATIVELANG_DATA_ROOT")) {
        return utf8::path_from_utf8(env);
    }

    auto path = std::filesystem::current_path();
    while (!path.empty()) {
        if (std::filesystem::exists(path / "lang" / "index.json")) {
            return path;
        }
        path = path.parent_path();
    }

#ifdef NATIVELANG_SOURCE_DIR
    return std::filesystem::path(NATIVELANG_SOURCE_DIR);
#else
    return std::filesystem::current_path();
#endif
}

std::filesystem::path default_output_path(
    const std::filesystem::path& input_path,
    const std::string& output_extension) {
    auto output_path = input_path;
    output_path.replace_extension(output_extension);
    if (output_path == input_path) {
        const auto stem = input_path.stem().string();
        return input_path.parent_path() / (stem + ".generated" + output_extension);
    }
    return output_path;
}

void print_help() {
    std::cout
        << "NativeLang CLI\n"
        << "Usage:\n"
        << "  nativelang setup [--data-root PATH] [--config PATH]\n"
        << "  nativelang list-languages [--data-root PATH]\n"
        << "  nativelang list-targets [--data-root PATH]\n"
        << "  nativelang transpile <input> [--language LANG] [--target LANG] [--output FILE]\n"
        << "  nativelang run <input> [--language LANG] [--target LANG]\n"
        << "  nativelang detect-system\n"
        << "  nativelang validate-pack --language LANG --target LANG\n";
}

std::string localized_or(
    const std::unordered_map<std::string, std::string>& messages,
    const std::string& key,
    const std::string& fallback) {
    const auto it = messages.find(key);
    return it != messages.end() ? it->second : fallback;
}

UserConfig prompt_setup(const PackLoader& loader) {
    UserConfig config;
    const auto profile = HardwareDetector::detect();
    std::cout << "What is your native language?\n> ";
    std::string source_input;
    std::getline(std::cin, source_input);
    source_input = utf8::sanitize_copy(source_input);
    const auto source = loader.resolve_source(source_input);
    if (!source) {
        throw std::runtime_error("Could not resolve the native language from: " + utf8::isolate_bidi(source_input));
    }

    const auto source_pack = loader.load_source(*source);
    std::cout
        << localized_or(
               source_pack.messages,
               "prompt_target_language",
               "Which programming language do you want to target?")
        << "\n> ";
    std::string target_input;
    std::getline(std::cin, target_input);
    target_input = utf8::sanitize_copy(target_input);
    const auto target = loader.resolve_target(target_input);
    if (!target) {
        throw std::runtime_error("Could not resolve the target language from: " + utf8::isolate_bidi(target_input));
    }

    config.native_language = *source;
    config.target_language = *target;
    config.install_root = loader.repository_root();
    config.performance_tier =
        profile.tier == PerformanceTier::HighEnd ? "high-end" : "low-end";
    return config;
}

void run_command(const std::string& command) {
    const int exit_code = std::system(command.c_str());
    if (exit_code != 0) {
        throw std::runtime_error("Target runtime exited with code " + std::to_string(exit_code));
    }
}

std::string quote_if_needed(const std::string& value) {
    return value.find(' ') == std::string::npos ? value : ('"' + value + '"');
}

std::string replace_all_copy(std::string value, const std::string& from, const std::string& to) {
    if (from.empty()) {
        return value;
    }
    std::size_t cursor = 0;
    while ((cursor = value.find(from, cursor)) != std::string::npos) {
        value.replace(cursor, from.size(), to);
        cursor += to.size();
    }
    return value;
}

}  // namespace

int main(int argc, char** argv) {
    try {
        utf8::configure_console();
        std::vector<std::string> args(argv + 1, argv + argc);
        if (args.empty() || args[0] == "help" || args[0] == "--help" || args[0] == "-h") {
            print_help();
            return 0;
        }

        const auto repo_root = resolve_repo_root(args);
        const PackLoader loader(repo_root);
        const Transpiler transpiler(loader);

        const std::string command = args[0];
        if (command == "list-languages") {
            for (const auto& entry : loader.list_sources()) {
                std::cout << entry.id << " | " << utf8::isolate_bidi(entry.native_name) << " | "
                          << entry.english_name << " | " << entry.script << " | " << entry.vocabulary_terms
                          << '\n';
            }
            return 0;
        }

        if (command == "list-targets") {
            for (const auto& target : loader.list_targets()) {
                std::cout << target << '\n';
            }
            return 0;
        }

        if (command == "detect-system") {
            std::cout << HardwareDetector::describe(HardwareDetector::detect()) << '\n';
            return 0;
        }

        if (command == "setup") {
            const auto config_path = get_flag_value(args, "--config");
            const auto target_path = config_path.empty()
                ? ConfigManager::default_config_path()
                : utf8::path_from_utf8(config_path);
            const auto config = prompt_setup(loader);
            const auto source_pack = loader.load_source(config.native_language);
            const auto target_pack = loader.load_target(config.target_language);
            ConfigManager::save(target_path, config);
            const std::string example_file =
                "myfile" + (target_pack.output_extension.empty() ? std::string(".txt") : target_pack.output_extension);
            auto run_hint = localized_or(source_pack.messages, "run_hint", "Run: languagepack run myfile.py");
            run_hint = replace_all_copy(run_hint, "myfile.nl", example_file);
            run_hint = replace_all_copy(run_hint, "myfile.py", example_file);
            std::cout
                << localized_or(source_pack.messages, "setup_complete", "Setup complete.") << ' '
                << "You can now write " << utf8::isolate_bidi(config.native_language)
                << " code for " << utf8::isolate_bidi(config.target_language) << ".\n"
                << run_hint << "\n";
            return 0;
        }

        if (command == "validate-pack") {
            const auto language = get_flag_value(args, "--language");
            const auto target = get_flag_value(args, "--target");
            if (language.empty() || target.empty()) {
                throw std::runtime_error("validate-pack requires --language and --target");
            }
            loader.load_source(language);
            loader.load_target(target);
            std::cout << "Pack validation succeeded for " << language << " -> " << target << '\n';
            return 0;
        }

        if (command == "transpile" || command == "run") {
            if (args.size() < 2) {
                throw std::runtime_error(command + " requires an input path");
            }
            const std::filesystem::path input_path = utf8::path_from_utf8(args[1]);
            const auto explicit_language = get_flag_value(args, "--language");
            const auto explicit_target = get_flag_value(args, "--target");
            const auto input_text = utf8::read_text_file(input_path);
            const auto metadata = transpiler.parse_metadata_header(input_text);

            std::optional<UserConfig> config;
            const auto config_path = get_flag_value(args, "--config");
            if (!has_flag(args, "--no-config")) {
                config = ConfigManager::load(config_path.empty()
                    ? ConfigManager::default_config_path()
                    : utf8::path_from_utf8(config_path));
            }

            std::string language = explicit_language;
            std::string target = explicit_target;
            if (language.empty()) {
                language = metadata.source_language;
            }
            if (target.empty()) {
                target = metadata.target_language;
            }
            if (language.empty() && config) {
                language = config->native_language;
            }
            if (target.empty() && config) {
                target = config->target_language;
            }

            auto result = transpiler.transpile_text(input_text, language, target);
            const auto output_flag = get_flag_value(args, "--output");
            const auto output_path = output_flag.empty()
                ? default_output_path(input_path, result.output_extension)
                : utf8::path_from_utf8(output_flag);

            if (output_path.has_parent_path() && !output_path.parent_path().empty()) {
                std::filesystem::create_directories(output_path.parent_path());
            }

            utf8::write_text_file(output_path, result.output);

            std::cout << utf8::path_to_utf8(input_path) << " -> " << utf8::path_to_utf8(output_path) << '\n';

            if (command == "run") {
                const auto target_pack = loader.load_target(result.target_language);
                if (target_pack.runtime_commands.empty()) {
                    throw std::runtime_error("No runtime configured for target language " + result.target_language);
                }
                const std::string runtime = target_pack.runtime_commands.front();
                std::ostringstream cmd;
                cmd << quote_if_needed(runtime) << " \"" << output_path.string() << "\"";
                run_command(cmd.str());
            }
            return 0;
        }

        print_help();
        return 1;
    } catch (const std::exception& ex) {
        std::cerr << "error: " << utf8::isolate_bidi(utf8::sanitize_copy(ex.what())) << '\n';
        return 1;
    }
}
