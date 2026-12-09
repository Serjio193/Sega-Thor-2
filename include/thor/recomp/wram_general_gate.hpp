#pragma once

#include <cstdint>
#include <unordered_map>
#include <vector>

#include "thor/recomp/block_exit.hpp"
#include "thor/recomp/block_memory.hpp"
#include "thor/recomp/shadow_checker.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_executor.hpp"

namespace thor::recomp {

struct WramGeneralOptions {
    uint32_t max_instructions = 32u;
    uint32_t max_memory_ops = 16u;
    BoundedEventMetadata event_metadata{};
};

struct WramGeneralResult {
    bool committed = false;
    bool exit_resolved = false;
    uint32_t write_count = 0;
    ShadowComparisonResult comparison;
    std::vector<thor::sh2::MemoryLogEntry> reference_log;
    std::vector<thor::sh2::MemoryLogEntry> candidate_log;
};

namespace detail {

/// Copy-on-read/write isolated memory proxy that snapshots accessed RAM/ROM bytes
/// from `live` without mutating `live`, and fails closed on MMIO, UNKNOWN,
/// ROM writes, code overlap, unaligned 16/32-bit access, or excessive operations.
class SnapshotCaptureMemory final : public thor::sh2::ISh2Memory {
public:
    SnapshotCaptureMemory(
        const thor::sh2::ISh2Memory& live,
        uint32_t code_start,
        uint32_t code_end,
        uint32_t max_ops) noexcept
        : m_live(live), m_code_start(code_start), m_code_end(code_end), m_max_ops(max_ops) {}

    [[nodiscard]] bool has_violation() const noexcept { return m_violation; }
    [[nodiscard]] const std::vector<thor::sh2::MemoryLogEntry>& log() const noexcept { return m_log; }

    uint8_t read8(uint32_t addr) override {
        if (!check_access(addr, 1u, false)) return 0;
        const uint8_t v = read_byte(addr);
        m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 1u});
        return v;
    }
    uint16_t read16(uint32_t addr) override {
        if (!check_access(addr, 2u, false)) return 0;
        const uint16_t v = static_cast<uint16_t>(
            (static_cast<uint16_t>(read_byte(addr)) << 8) | read_byte(addr + 1u));
        m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 2u});
        return v;
    }
    uint32_t read32(uint32_t addr) override {
        if (!check_access(addr, 4u, false)) return 0;
        const uint32_t v = (static_cast<uint32_t>(read_byte(addr)) << 24) |
                           (static_cast<uint32_t>(read_byte(addr + 1u)) << 16) |
                           (static_cast<uint32_t>(read_byte(addr + 2u)) << 8) |
                           static_cast<uint32_t>(read_byte(addr + 3u));
        m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 4u});
        return v;
    }
    uint8_t peek8(uint32_t addr) const override {
        const auto it = m_bytes.find(addr);
        return (it != m_bytes.end()) ? it->second : m_live.peek8(addr);
    }
    void write8(uint32_t addr, uint8_t val) override {
        if (!check_access(addr, 1u, true)) return;
        m_bytes[addr] = val;
        m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 1u});
    }
    void write16(uint32_t addr, uint16_t val) override {
        if (!check_access(addr, 2u, true)) return;
        m_bytes[addr] = static_cast<uint8_t>((val >> 8) & 0xFFu);
        m_bytes[addr + 1u] = static_cast<uint8_t>(val & 0xFFu);
        m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 2u});
    }
    void write32(uint32_t addr, uint32_t val) override {
        if (!check_access(addr, 4u, true)) return;
        m_bytes[addr] = static_cast<uint8_t>((val >> 24) & 0xFFu);
        m_bytes[addr + 1u] = static_cast<uint8_t>((val >> 16) & 0xFFu);
        m_bytes[addr + 2u] = static_cast<uint8_t>((val >> 8) & 0xFFu);
        m_bytes[addr + 3u] = static_cast<uint8_t>(val & 0xFFu);
        m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 4u});
    }

private:
    uint8_t read_byte(uint32_t addr) {
        auto [it, inserted] = m_bytes.emplace(addr, uint8_t{0});
        if (inserted) {
            it->second = m_live.peek8(addr);
        }
        return it->second;
    }

    bool check_access(uint32_t addr, uint32_t width, bool is_write) noexcept {
        if (m_violation) return false;
        if (m_log.size() >= m_max_ops) {
            m_violation = true;
            return false;
        }
        if ((width == 2u && (addr & 1u) != 0u) || (width == 4u && (addr & 3u) != 0u)) {
            m_violation = true;
            return false;
        }
        if (addr > 0xFFFFFFFFu - (width - 1u)) {
            m_violation = true;
            return false;
        }
        const MemoryRegionClass reg0 = classify_memory_address(addr);
        for (uint32_t i = 0; i < width; ++i) {
            const MemoryRegionClass r = classify_memory_address(addr + i);
            if (r != reg0 || r == MemoryRegionClass::MMIO_PROHIBITED || r == MemoryRegionClass::UNKNOWN) {
                m_violation = true;
                return false;
            }
        }
        if (is_write) {
            if (reg0 != MemoryRegionClass::RAM) {
                m_violation = true;
                return false;
            }
            const uint32_t end_addr = addr + width;
            if (addr < m_code_end && end_addr > m_code_start) {
                m_violation = true;
                return false;
            }
        }
        return true;
    }

    const thor::sh2::ISh2Memory& m_live;
    std::unordered_map<uint32_t, uint8_t> m_bytes{};
    std::vector<thor::sh2::MemoryLogEntry> m_log{};
    uint32_t m_code_start = 0;
    uint32_t m_code_end = 0;
    uint32_t m_max_ops = 16u;
    bool m_violation = false;
};

} // namespace detail

/// Bounded general WRAM & multi-block function gate.
/// Supports arbitrary bounded basic blocks (sequential fallthrough, BRA, BT/BF/BT_S/BF_S,
/// JSR, JMP, RTS) with general WRAM reads/writes (8/16/32-bit) in isolated snapshot memory.
/// Live CPU state and live WRAM are mutated ONLY after 100% shadow parity and exit resolution.
inline auto try_wram_general(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate,
    const WramGeneralOptions& options = {}) -> WramGeneralResult
{
    WramGeneralResult res;

    if (!candidate || cpu.has_delayed_branch()) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const auto& meta = options.event_metadata;
    if (meta.irq_accepted || meta.scu_dma_crossing || meta.slave_sh2_active ||
        meta.mmio_accessed || !meta.delay_slot_atomic) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t pc = cpu.pc;
    if ((pc & 1u) != 0u || classify_memory_address(pc) != MemoryRegionClass::RAM) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const size_t num_inst = block.instructions.size();
    if (num_inst == 0 || num_inst > options.max_instructions) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t code_bytes = static_cast<uint32_t>(num_inst * 2u);
    if (pc > 0xFFFFFFFFu - code_bytes) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }
    const uint32_t code_end = pc + code_bytes;
    if (classify_memory_address(code_end - 1u) != MemoryRegionClass::RAM) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const auto exit_desc = derive_block_exit_descriptor(block);
    const auto mem_contract = derive_block_memory_contract(block);
    if (!exit_desc.has_value() || !mem_contract.has_value()) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    for (size_t i = 0; i < num_inst; ++i) {
        const auto& ins = block.instructions[i];
        const uint32_t expected_pc = pc + static_cast<uint32_t>(i * 2u);
        if (ins.pc != expected_pc) {
            res.comparison.status = ShadowStatus::INELIGIBLE;
            return res;
        }
        const uint16_t mem_op = static_cast<uint16_t>(
            (static_cast<uint16_t>(live.peek8(expected_pc)) << 8) |
            live.peek8(expected_pc + 1u));
        if (ins.raw_opcode != 0 && ins.raw_opcode != mem_op) {
            res.comparison.status = ShadowStatus::INELIGIBLE;
            return res;
        }
    }

    // 1. Reference interpreter execution in isolated snapshot memory
    detail::SnapshotCaptureMemory ref_mem(live, pc, code_end, options.max_memory_ops);
    thor::sh2::Sh2CpuState ref_cpu = cpu;
    const auto ref_exec_res = thor::sh2::execute_basic_block(block, ref_cpu, ref_mem);
    if (ref_mem.has_violation()) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }
    if (ref_exec_res != thor::sh2::ExecutionResult::SUCCESS) {
        res.comparison.status = ShadowStatus::EXECUTION_ERROR;
        return res;
    }
    res.reference_log = ref_mem.log();

    // 2. Candidate native block execution in independent isolated snapshot memory
    detail::SnapshotCaptureMemory cand_mem(live, pc, code_end, options.max_memory_ops);
    thor::sh2::Sh2CpuState cand_cpu = cpu;
    candidate(cand_cpu, cand_mem);
    if (cand_mem.has_violation()) {
        res.comparison.status = ShadowStatus::DIVERGENCE;
        return res;
    }
    res.candidate_log = cand_mem.log();

    // 3. Differential comparison via ShadowChecker
    BoundedEventMetadata oracle_event{};
    res.comparison = ShadowChecker::compare_outcomes(
        ref_cpu, res.reference_log, oracle_event,
        cand_cpu, res.candidate_log, options.event_metadata);
    if (!res.comparison.is_match()) {
        return res;
    }

    // 4. Verify exit descriptor resolution on post-state
    const auto resolved_exit = resolve_block_exit(*exit_desc, cand_cpu);
    if (!resolved_exit.has_value()) {
        res.comparison.status = ShadowStatus::DIVERGENCE;
        return res;
    }
    res.exit_resolved = true;

    // 5. Parity proven: replay writes atomically to live memory, then commit CPU state
    uint32_t writes = 0;
    for (const auto& entry : res.candidate_log) {
        if (entry.kind == thor::sh2::MemoryAccessKind::WRITE) {
            if (entry.size_bytes == 1u) {
                live.write8(entry.address, static_cast<uint8_t>(entry.value & 0xFFu));
            } else if (entry.size_bytes == 2u) {
                live.write16(entry.address, static_cast<uint16_t>(entry.value & 0xFFFFu));
            } else if (entry.size_bytes == 4u) {
                live.write32(entry.address, entry.value);
            } else {
                res.comparison.status = ShadowStatus::DIVERGENCE;
                return res;
            }
            writes++;
        }
    }
    res.write_count = writes;
    cpu = cand_cpu;
    res.committed = true;

    return res;
}

} // namespace thor::recomp
