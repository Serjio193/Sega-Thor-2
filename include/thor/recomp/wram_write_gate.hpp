#pragma once

#include <algorithm>
#include <cstdint>
#include <vector>

#include "thor/recomp/shadow_checker.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_executor.hpp"

namespace thor::recomp {

/// Options and configuration for bounded WRAM frame store gate.
struct WramWriteOptions {
    /// If true, reject Rm==R15 alias push (MOV.L R15, @-R15) fail-closed as INELIGIBLE.
    /// If false (default), verify exact SH-2 predecrement alias semantics (stores SP - 4).
    bool reject_rm_r15_alias = false;

    /// Additional bounded event safety metadata (e.g. IRQ, DMA, slave SH-2).
    BoundedEventMetadata event_metadata{};
};

struct WramWriteResult {
    bool committed = false;
    uint32_t push_count = 0;
    ShadowComparisonResult comparison;
    std::vector<thor::sh2::MemoryLogEntry> reference_log;
    std::vector<thor::sh2::MemoryLogEntry> candidate_log;
};

namespace detail {

enum class StoreRole : uint8_t {
    STACK_PUSH_STS_PR,  // STS.L PR, @-R15 (0x4F22)
    STACK_PUSH_MOV_L,   // MOV.L Rm, @-R15 (0x2Fm6)
    NON_STORE,          // Instructions without architectural memory writes
    UNSUPPORTED_STORE   // Unsupported/non-stack store, MMIO, byte/word write, etc.
};

[[nodiscard]] inline StoreRole classify_store_role(
    const thor::sh2::Sh2Instruction& ins,
    uint16_t op,
    bool reject_rm_r15_alias) noexcept
{
    // 1. STS.L PR, @-Rn: 0x4n22. Stack push requires Rn == R15 -> 0x4F22.
    if (ins.id == thor::sh2::OpcodeId::STS_L_PR_PREDEC || op == 0x4F22u) {
        const uint8_t rn = (ins.id == thor::sh2::OpcodeId::STS_L_PR_PREDEC)
            ? ins.rn
            : static_cast<uint8_t>((op >> 8) & 0x0Fu);
        return (rn == 15) ? StoreRole::STACK_PUSH_STS_PR : StoreRole::UNSUPPORTED_STORE;
    }

    // 2. MOV.L Rm, @-Rn: 0x2nm6. Stack push requires Rn == R15 -> 0x2Fm6.
    if (ins.id == thor::sh2::OpcodeId::MOV_L_WRITE_PREDEC || ((op & 0xF00Fu) == 0x2006u)) {
        const uint8_t rn = (ins.id == thor::sh2::OpcodeId::MOV_L_WRITE_PREDEC)
            ? ins.rn
            : static_cast<uint8_t>((op >> 8) & 0x0Fu);
        const uint8_t rm = (ins.id == thor::sh2::OpcodeId::MOV_L_WRITE_PREDEC)
            ? ins.rm
            : static_cast<uint8_t>((op >> 4) & 0x0Fu);
        if (rn != 15) {
            return StoreRole::UNSUPPORTED_STORE;
        }
        if (rm == 15 && reject_rm_r15_alias) {
            return StoreRole::UNSUPPORTED_STORE;
        }
        return StoreRole::STACK_PUSH_MOV_L;
    }

    // 3. Reject any instruction marked as performing memory writes
    if (ins.mem_access == thor::sh2::MemoryAccessType::WRITE_U8 ||
        ins.mem_access == thor::sh2::MemoryAccessType::WRITE_U16 ||
        ins.mem_access == thor::sh2::MemoryAccessType::WRITE_U32)
    {
        return StoreRole::UNSUPPORTED_STORE;
    }

    // 4. Reject other architectural SH-2 write opcodes:
    //    0x2nm4 (MOV.B Rm,@-Rn), 0x2nm5 (MOV.W Rm,@-Rn),
    //    0x2nm0 (MOV.B Rm,@Rn),  0x2nm1 (MOV.W Rm,@Rn), 0x2nm2 (MOV.L Rm,@Rn),
    //    0x1nmd (MOV.L Rm,@(disp,Rn)), 0x80.. (MOV.B R0,@(disp,Rn)), 0x81.. (MOV.W R0,@(disp,Rn)),
    //    0x0nm4/5/6 (MOV.* Rm,@(R0,Rn)), 0x4n02 (STS.L MACH,@-Rn), 0x4n12 (STS.L MACL,@-Rn)
    const uint16_t hi_nibble = (op & 0xF000u);
    if (hi_nibble == 0x2000u || hi_nibble == 0x1000u ||
        (op & 0xFF00u) == 0x8000u || (op & 0xFF00u) == 0x8100u ||
        (hi_nibble == 0x0000u && ((op & 0x000Fu) >= 0x0004u && (op & 0x000Fu) <= 0x0006u)) ||
        (op & 0xF0FFu) == 0x4002u || (op & 0xF0FFu) == 0x4012u)
    {
        return StoreRole::UNSUPPORTED_STORE;
    }

    return StoreRole::NON_STORE;
}

} // namespace detail

/// Primary bounded WRAM frame store gate.
/// Verifies 1 <= K <= 4 contiguous aligned 32-bit stack pushes into High WRAM [SP-4K, SP).
inline auto try_wram_write(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate,
    const WramWriteOptions& options) -> WramWriteResult
{
    WramWriteResult res;

    // Reject active delayed branch state before block entry
    if (cpu.has_delayed_branch()) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Reject unsafe IRQ, DMA, or asynchronous machine state
    const auto& meta = options.event_metadata;
    if (meta.irq_accepted || meta.scu_dma_crossing || meta.slave_sh2_active ||
        meta.mmio_accessed || !meta.delay_slot_atomic)
    {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t pc = cpu.pc;

    // Validate PC alignment and range in High WRAM [0x06000000, 0x060FFFFE]
    if ((pc & 1) != 0 || pc < 0x06000000u || pc > 0x060FFFFEu) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    if (block.instructions.empty()) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const size_t num_inst = block.instructions.size();
    const uint32_t code_bytes = static_cast<uint32_t>(num_inst * 2);
    if (pc > 0x06100000u - code_bytes) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Validate instruction sequence and opcodes matching live memory
    uint32_t k_pushes = 0;
    for (size_t i = 0; i < num_inst; ++i) {
        const auto& ins = block.instructions[i];
        const uint32_t expected_pc = pc + static_cast<uint32_t>(i * 2);
        if (ins.pc != expected_pc) {
            res.comparison.status = ShadowStatus::INELIGIBLE;
            return res;
        }

        const uint16_t mem_op = (static_cast<uint16_t>(live.peek8(expected_pc)) << 8) |
                                 live.peek8(expected_pc + 1);
        if (ins.raw_opcode != 0 && ins.raw_opcode != mem_op) {
            res.comparison.status = ShadowStatus::INELIGIBLE;
            return res;
        }

        const uint16_t op = (ins.raw_opcode != 0) ? ins.raw_opcode : mem_op;
        const auto role = detail::classify_store_role(ins, op, options.reject_rm_r15_alias);

        if (role == detail::StoreRole::STACK_PUSH_STS_PR ||
            role == detail::StoreRole::STACK_PUSH_MOV_L)
        {
            // Pushes must start at index 0 and remain contiguous
            if (i != k_pushes) {
                res.comparison.status = ShadowStatus::INELIGIBLE;
                return res;
            }
            k_pushes++;
        } else if (role == detail::StoreRole::UNSUPPORTED_STORE) {
            res.comparison.status = ShadowStatus::INELIGIBLE;
            return res;
        }
    }

    // Bounded push count requirement: 1 <= K <= 4
    if (k_pushes < 1 || k_pushes > 4) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }
    res.push_count = k_pushes;

    const uint32_t sp = cpu.r[15];

    // Stack pointer must be 4-byte aligned
    if ((sp & 3) != 0) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Underflow protection: SP must have space for 4 * K bytes
    const uint32_t total_push_bytes = 4u * k_pushes;
    if (sp < total_push_bytes) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t low_addr = sp - total_push_bytes;
    const uint32_t high_addr = sp;

    // Interval [low_addr, high_addr) must be strictly within High WRAM [0x06000000, 0x060FFFFF]
    // High WRAM ends at 0x06100000 exclusive (last word at 0x060FFFFC..0x060FFFFF).
    if (low_addr < 0x06000000u || high_addr > 0x06100000u) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Overlap check: stack target interval [low_addr, high_addr) must not overlap code [pc, pc + code_bytes)
    const uint32_t code_start = pc;
    const uint32_t code_end = pc + code_bytes;
    if (low_addr < code_end && high_addr > code_start) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Isolate pre-state snapshot: copy code bytes and existing stack destination words only
    thor::sh2::Sh2FlatMemory snapshot;
    for (uint32_t i = 0; i < code_bytes; ++i) {
        snapshot.write8(code_start + i, live.peek8(code_start + i));
    }
    for (uint32_t i = 0; i < total_push_bytes; ++i) {
        snapshot.write8(low_addr + i, live.peek8(low_addr + i));
    }

    thor::sh2::Sh2FlatMemory ref_mem = snapshot;
    thor::sh2::Sh2FlatMemory cand_mem = snapshot;
    ref_mem.clear_log();
    cand_mem.clear_log();

    // 1. Reference interpreter execution
    thor::sh2::Sh2CpuState ref_cpu = cpu;
    const auto ref_exec_res = thor::sh2::execute_basic_block(block, ref_cpu, ref_mem);
    if (ref_exec_res != thor::sh2::ExecutionResult::SUCCESS) {
        res.comparison.status = ShadowStatus::EXECUTION_ERROR;
        return res;
    }
    res.reference_log = ref_mem.log();

    // 2. Candidate native block execution
    thor::sh2::Sh2CpuState cand_cpu = cpu;
    candidate(cand_cpu, cand_mem);
    res.candidate_log = cand_mem.log();

    // 3. Differential comparison across CPU registers, memory effects, events, and delayed control
    BoundedEventMetadata oracle_event{};
    res.comparison = ShadowChecker::compare_outcomes(
        ref_cpu, res.reference_log, oracle_event,
        cand_cpu, res.candidate_log, options.event_metadata);

    if (!res.comparison.is_match()) {
        return res;
    }

    // 4. Exact ordered memory effects check: K contiguous descending writes to [SP-4K, SP)
    if (res.candidate_log.size() != k_pushes || res.reference_log.size() != k_pushes) {
        res.comparison.status = ShadowStatus::DIVERGENCE;
        return res;
    }

    for (uint32_t i = 0; i < k_pushes; ++i) {
        const auto& cand_entry = res.candidate_log[i];
        const auto& ref_entry = res.reference_log[i];
        const uint32_t expected_target = sp - 4u * (i + 1u);

        if (cand_entry.kind != thor::sh2::MemoryAccessKind::WRITE ||
            cand_entry.address != expected_target ||
            cand_entry.size_bytes != 4u)
        {
            res.comparison.status = ShadowStatus::DIVERGENCE;
            return res;
        }

        if (!(ref_entry == cand_entry)) {
            res.comparison.status = ShadowStatus::DIVERGENCE;
            return res;
        }
    }

    // 5. Parity proven: commit candidate writes in order to live memory, then commit CPU state
    for (const auto& entry : res.candidate_log) {
        live.write32(entry.address, entry.value);
    }
    cpu = cand_cpu;
    res.committed = true;

    return res;
}

/// Convenience overload preserving existing 4-argument signature.
inline auto try_wram_write(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate) -> WramWriteResult
{
    return try_wram_write(block, cpu, live, candidate, WramWriteOptions{});
}

/// Convenience overload accepting event metadata and optional Rm==R15 alias rejection flag.
inline auto try_wram_write(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate,
    const BoundedEventMetadata& event_meta,
    bool reject_rm_r15_alias = false) -> WramWriteResult
{
    WramWriteOptions opts{};
    opts.event_metadata = event_meta;
    opts.reject_rm_r15_alias = reject_rm_r15_alias;
    return try_wram_write(block, cpu, live, candidate, opts);
}

} // namespace thor::recomp
