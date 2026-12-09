#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "thor/recomp/block_identity.hpp"

namespace thor::recomp {

/// Active loaded module identity tracked by guest address range and generation.
struct ActiveModule {
    uint32_t start{0};
    uint64_t end{0};
    uint32_t generation{0};
    std::string revision;
    std::string module;
    CpuTarget cpu{CpuTarget::MASTER_SH2};
};

/// Tracks live loaded executable modules in High/Low WRAM with monotonic generations.
class ModuleIdentityRegistry {
public:
    ModuleIdentityRegistry() noexcept = default;

    bool install(uint32_t start,
                 size_t size,
                 std::string_view revision,
                 std::string_view module,
                 CpuTarget cpu = CpuTarget::MASTER_SH2) {
        if (size == 0 || size > 0x00100000ULL) {
            return false;
        }
        if (revision.empty() || module.empty()) {
            return false;
        }
        if (cpu != CpuTarget::MASTER_SH2 && cpu != CpuTarget::SLAVE_SH2) {
            return false;
        }

        const uint64_t end = static_cast<uint64_t>(start) + static_cast<uint64_t>(size);
        const bool in_hwram = (start >= 0x06000000ULL && end <= 0x06100000ULL);
        const bool in_lwram = (start >= 0x00200000ULL && end <= 0x00300000ULL);
        if (!in_hwram && !in_lwram) {
            return false;
        }

        if (next_generation_ == std::numeric_limits<uint32_t>::max()) {
            return false;
        }

        ActiveModule* exact_match = nullptr;
        for (auto& existing : modules_) {
            const bool overlaps = (start < existing.end && end > existing.start);
            if (overlaps) {
                if (existing.start == start && existing.end == end) {
                    exact_match = &existing;
                } else {
                    return false;
                }
            }
        }

        std::string staged_revision(revision);
        std::string staged_module(module);

        if (exact_match != nullptr) {
            exact_match->revision = std::move(staged_revision);
            exact_match->module = std::move(staged_module);
            exact_match->cpu = cpu;
            exact_match->generation = next_generation_++;
        } else {
            modules_.push_back(ActiveModule{
                start,
                end,
                next_generation_,
                std::move(staged_revision),
                std::move(staged_module),
                cpu
            });
            ++next_generation_;
        }
        return true;
    }

    void invalidate(uint32_t start, size_t size) noexcept {
        if (size == 0) {
            return;
        }
        const uint64_t remaining = 0x100000000ULL - static_cast<uint64_t>(start);
        const uint64_t clamped_size = std::min(static_cast<uint64_t>(size), remaining);
        const uint64_t end = static_cast<uint64_t>(start) + clamped_size;
        modules_.erase(
            std::remove_if(modules_.begin(), modules_.end(), [start, end](const ActiveModule& m) noexcept {
                return (start < m.end && end > m.start);
            }),
            modules_.end()
        );
    }

    [[nodiscard]] const ActiveModule* find(uint32_t address) const noexcept {
        const uint64_t addr = address;
        for (const auto& m : modules_) {
            if (addr >= m.start && addr < m.end) {
                return &m;
            }
        }
        return nullptr;
    }

    [[nodiscard]] size_t active_count() const noexcept { return modules_.size(); }
    [[nodiscard]] uint32_t next_generation() const noexcept { return next_generation_; }

    void clear() noexcept {
        modules_.clear();
    }

private:
    std::vector<ActiveModule> modules_;
    uint32_t next_generation_{1};
};

} // namespace thor::recomp
