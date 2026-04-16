#include "nativelang/hardware_profile.hpp"

#include <algorithm>
#include <sstream>
#include <thread>

#if defined(_WIN32)
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#elif defined(__APPLE__)
#include <sys/sysctl.h>
#else
#include <sys/sysinfo.h>
#endif

namespace nativelang {

namespace {

std::uint64_t detect_memory_bytes() {
#if defined(_WIN32)
    MEMORYSTATUSEX status;
    status.dwLength = sizeof(status);
    if (GlobalMemoryStatusEx(&status)) {
        return static_cast<std::uint64_t>(status.ullTotalPhys);
    }
    return 0;
#elif defined(__APPLE__)
    std::uint64_t memory = 0;
    std::size_t size = sizeof(memory);
    if (sysctlbyname("hw.memsize", &memory, &size, nullptr, 0) == 0) {
        return memory;
    }
    return 0;
#else
    struct sysinfo info {};
    if (sysinfo(&info) == 0) {
        return static_cast<std::uint64_t>(info.totalram) * static_cast<std::uint64_t>(info.mem_unit);
    }
    return 0;
#endif
}

}  // namespace

HardwareProfile HardwareDetector::detect() {
    HardwareProfile profile;
    profile.total_memory_bytes = detect_memory_bytes();
    profile.logical_cores = std::max(1u, std::thread::hardware_concurrency());

    const std::uint64_t gib = 1024ULL * 1024ULL * 1024ULL;
    const bool high_memory = profile.total_memory_bytes >= 16ULL * gib;
    const bool high_cpu = profile.logical_cores >= 8;

    profile.tier = (high_memory && high_cpu) ? PerformanceTier::HighEnd : PerformanceTier::LowEnd;
    profile.worker_threads = profile.tier == PerformanceTier::HighEnd
        ? std::max(2u, std::min(profile.logical_cores, 8u))
        : std::max(1u, std::min(profile.logical_cores, 2u));
    profile.cache_entries = profile.tier == PerformanceTier::HighEnd ? 8192 : 1024;
    profile.background_indexing = profile.tier == PerformanceTier::HighEnd;
    return profile;
}

std::string HardwareDetector::describe(const HardwareProfile& profile) {
    std::ostringstream out;
    const double gib = static_cast<double>(profile.total_memory_bytes) / (1024.0 * 1024.0 * 1024.0);
    out << "{"
        << "\"memory_gib\": " << gib << ", "
        << "\"logical_cores\": " << profile.logical_cores << ", "
        << "\"tier\": \"" << (profile.tier == PerformanceTier::HighEnd ? "high-end" : "low-end") << "\", "
        << "\"worker_threads\": " << profile.worker_threads << ", "
        << "\"cache_entries\": " << profile.cache_entries << ", "
        << "\"background_indexing\": " << (profile.background_indexing ? "true" : "false")
        << "}";
    return out.str();
}

}  // namespace nativelang
