#include <algorithm>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <optional>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

#include "nativelang/config.hpp"
#include "nativelang/hardware_profile.hpp"
#include "nativelang/pack_loader.hpp"
#include "nativelang/transpiler.hpp"

namespace {

using nativelang::ConfigManager;
using nativelang::HardwareDetector;
using nativelang::PackLoader;
using nativelang::PerformanceTier;
using nativelang::Transpiler;
using nativelang::UserConfig;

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
        return std::filesystem::path(custom);
    }
    if (const char* env = std::getenv("NATIVELANG_DATA_ROOT")) {
        return std::filesystem::path(env);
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

UserConfig prompt_setup(const PackLoader& loader) {
    UserConfig config;
    const auto profile = HardwareDetector::detect();
    std::cout << "What is your native language?\n> ";
    std::string source_input;
    std::getline(std::cin, source_input);
    const auto source = loader.resolve_source(source_input);
    if (!source) {
        throw std::runtime_error("Could not resolve the native language from: " + source_input);
    }

    std::cout << "Which programming language do you want to target?\n> ";
    std::string target_input;
    std::getline(std::cin, target_input);
    const auto target = loader.resolve_target(target_input);
    if (!target) {
        throw std::runtime_error("Could not resolve the target language from: " + target_input);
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

}  // namespace

int main(int argc, char** argv) {
    try {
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
                std::cout << entry.id << " | " << entry.native_name << " | " << entry.english_name << '\n';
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
                : std::filesystem::path(config_path);
            const auto config = prompt_setup(loader);
            ConfigManager::save(target_path, config);
            std::cout
                << "Setup complete. You can now write " << config.native_language
                << " code for " << config.target_language << ".\n"
                << "Run: nativelang run myfile.nl\n";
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
            const std::filesystem::path input_path = args[1];
            const auto explicit_language = get_flag_value(args, "--language");
            const auto explicit_target = get_flag_value(args, "--target");

            std::optional<UserConfig> config;
            const auto config_path = get_flag_value(args, "--config");
            if (!has_flag(args, "--no-config")) {
                config = ConfigManager::load(config_path.empty()
                    ? ConfigManager::default_config_path()
                    : std::filesystem::path(config_path));
            }

            std::string language = explicit_language;
            std::string target = explicit_target;
            if (language.empty() && config) {
                language = config->native_language;
            }
            if (target.empty() && config) {
                target = config->target_language;
            }

            auto result = transpiler.transpile_file(input_path, language, target);
            const auto output_flag = get_flag_value(args, "--output");
            const auto output_path = output_flag.empty()
                ? default_output_path(input_path, result.output_extension)
                : std::filesystem::path(output_flag);

            if (output_path.has_parent_path() && !output_path.parent_path().empty()) {
                std::filesystem::create_directories(output_path.parent_path());
            }

            std::ofstream output(output_path, std::ios::binary | std::ios::trunc);
            if (!output) {
                throw std::runtime_error("Unable to write output file: " + output_path.string());
            }
            output << result.output;
            output.close();

            std::cout << input_path.string() << " -> " << output_path.string() << '\n';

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
        std::cerr << "error: " << ex.what() << '\n';
        return 1;
    }
}
