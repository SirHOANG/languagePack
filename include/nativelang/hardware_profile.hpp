#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

namespace nativelang {

enum class PerformanceTier {
    LowEnd,
    HighEnd
};

struct HardwareProfile {
    std::uint64_t total_memory_bytes = 0;
    unsigned int logical_cores = 0;
    PerformanceTier tier = PerformanceTier::LowEnd;
    unsigned int worker_threads = 1;
    std::size_t cache_entries = 1024;
    bool background_indexing = false;
};

class HardwareDetector {
public:
    static HardwareProfile detect();
    static std::string describe(const HardwareProfile& profile);
};

}  // namespace nativelang
