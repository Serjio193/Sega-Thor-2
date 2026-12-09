#pragma once

#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_identity.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/module_identity_registry.hpp"
#include "thor/recomp/native_bridge.h"
#include "thor/recomp/shadow_checker.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

namespace thor::recomp {

/// Memory adapter wrapping external hardware callbacks into ISh2Memory.
class HardwareCallbackMemory final : public thor::sh2::ISh2Memory {
public:
    HardwareCallbackMemory(const ThorHardwareCallbacks& cb, bool record_log = false)
        : m_cb(cb), m_record_log(record_log) {}

    uint8_t read8(uint32_t addr) override;
    uint16_t read16(uint32_t addr) override;
    uint32_t read32(uint32_t addr) override;

    [[nodiscard]] uint8_t peek8(uint32_t addr) const override;
    [[nodiscard]] uint16_t peek16(uint32_t addr) const;
    [[nodiscard]] uint32_t peek32(uint32_t addr) const;

    void write8(uint32_t addr, uint8_t val) override;
    void write16(uint32_t addr, uint16_t val) override;
    void write32(uint32_t addr, uint32_t val) override;

    [[nodiscard]] const std::vector<thor::sh2::MemoryLogEntry>& log() const noexcept {
        return m_log;
    }

private:
    ThorHardwareCallbacks m_cb{};
    bool m_record_log = false;
    std::vector<thor::sh2::MemoryLogEntry> m_log{};
};

/// Registered native recompiled basic block entry.
struct RegisteredNativeBlock {
    BlockIdentityDescriptor proven_identity{};
    thor::sh2::Sh2BasicBlock oracle_block{};
    CandidateBlockFn candidate_fn{};
    BlockExitDescriptor exit_descriptor{};
    BlockMemoryContract memory_contract{};
    uint32_t cycle_cost = 0;
    BoundedEventMetadata expected_event_meta{};
};

/// Authoritative native dispatcher with fail-closed shadow qualification.
class NativeDispatcher {
public:
    NativeDispatcher();

    void set_mode(ThorNativeMode mode) noexcept { m_mode = mode; }
    [[nodiscard]] ThorNativeMode get_mode() const noexcept { return m_mode; }

    void set_module_registry(const ModuleIdentityRegistry* registry, bool enforce = true) noexcept {
        m_module_registry = registry;
        m_enforce_module_registry = (registry != nullptr) && enforce;
    }
    [[nodiscard]] bool is_module_registry_enforced() const noexcept { return m_enforce_module_registry; }

    [[nodiscard]] ThorNativeStats get_stats() const noexcept { return m_stats; }
    void reset_stats() noexcept {
        m_stats = {};
        m_block_stats.clear();
    }

    /// Register a native recompiled block. Returns true if valid, false if validation failed.
    bool register_block(RegisteredNativeBlock block);

    /// Attempt to dispatch and execute recompiled block at live PC.
    /// Returns true if native override was executed and committed.
    /// Returns false if skipped/failed, requiring interpreter fallback.
    bool dispatch_step(
        uint32_t pc,
        ThorCpuRegs& live_regs,
        uint32_t& out_target_pc,
        uint32_t& out_cycles_advanced,
        const ThorHardwareCallbacks& hw_cb
    );

    bool dispatch_step(
        uint32_t pc,
        ThorCpuRegs& live_regs,
        uint32_t& out_target_pc,
        uint32_t& out_cycles_advanced,
        uint32_t& out_instructions_executed,
        const ThorHardwareCallbacks& hw_cb
    );

    [[nodiscard]] size_t get_block_instruction_count(uint32_t pc) const noexcept;

    void set_block_mask(uint32_t mask) noexcept { m_block_mask = mask; }
    [[nodiscard]] uint32_t get_block_mask() const noexcept { return m_block_mask; }

    /// Scalable per-PC enable/disable API
    void enable_pc(uint32_t pc) { m_enabled_pcs.insert(pc); }
    void disable_pc(uint32_t pc) { m_enabled_pcs.erase(pc); }
    [[nodiscard]] bool is_pc_enabled(uint32_t pc) const noexcept {
        return m_enabled_pcs.find(pc) != m_enabled_pcs.end();
    }
    void enable_all_proven() {
        m_enabled_pcs.insert(0x06004000u);
        m_enabled_pcs.insert(0x06004280u);
    }
    void disable_all() noexcept { m_enabled_pcs.clear(); }

    bool get_block_stats(uint32_t pc, uint64_t* out_executed, uint64_t* out_fallback) const noexcept;

    /// Testing injection hooks
    void inject_forced_divergence(bool enable) noexcept { m_inject_divergence = enable; }
    void inject_ineligible_revision(bool enable) noexcept { m_inject_ineligible_rev = enable; }
    void inject_ineligible_content(bool enable) noexcept { m_inject_ineligible_content = enable; }

    static NativeDispatcher& instance();

private:
    struct BlockExecutionStats {
        uint64_t dispatch_attempts = 0;
        uint64_t native_executed_count = 0;
        uint64_t fallback_count = 0;
    };

    ThorNativeMode m_mode = THOR_NATIVE_MODE_INTERPRETER;
    uint32_t m_block_mask = THOR_BLOCK_MASK_ALL;
    std::unordered_set<uint32_t> m_enabled_pcs{0x06004000u, 0x06004280u};
    ThorNativeStats m_stats{};
    std::unordered_map<uint32_t, RegisteredNativeBlock> m_blocks{};
    mutable std::unordered_map<uint32_t, BlockExecutionStats> m_block_stats{};

    bool m_inject_divergence = false;
    bool m_inject_ineligible_rev = false;
    bool m_inject_ineligible_content = false;
    const ModuleIdentityRegistry* m_module_registry = nullptr;
    bool m_enforce_module_registry = false;
};

} // namespace thor::recomp
