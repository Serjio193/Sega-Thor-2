#pragma once

#include <cstdint>
#include <limits>
#include <vector>

#include "thor/recomp/shadow_checker.hpp"
#include "thor/sh2/sh2_block.hpp"
#include "thor/sh2/sh2_executor.hpp"

namespace thor::recomp {

/// Options and configuration for bounded WRAM stack-pop (epilogue) gate.
struct WramPopOptions {
    /// If true, reject Rn==R15 alias pop (MOV.L @R15+, R15, 0x6FF6) fail-closed as INELIGIBLE.
    /// If false (default), verify exact SH-2 non-increment semantics when it is the final pop.
    bool reject_rn_r15_alias = false;

    /// Additional bounded event safety metadata (e.g. IRQ, DMA, slave SH-2).
    BoundedEventMetadata event_metadata{};
};

struct WramPopResult {
    bool committed = false;
    uint32_t pop_count = 0;
    ShadowComparisonResult comparison;
    std::vector<thor::sh2::MemoryLogEntry> reference_log;
    std::vector<thor::sh2::MemoryLogEntry> candidate_log;
};

namespace detail {

enum class PopRole : uint8_t {
    STACK_POP_LDS_PR,    // LDS.L @R15+, PR (0x4F26)
    STACK_POP_MOV_L,     // MOV.L @R15+, Rn (0x6nF6, n != 15)
    STACK_POP_MOV_L_R15, // MOV.L @R15+, R15 (0x6FF6, Rn == Rm == 15 alias)
    RTS_OP,              // RTS (0x000B)
    NOP_OP,              // NOP (0x0009)
    UNSUPPORTED          // Any other opcode, write, or non-stack pop
};

[[nodiscard]] inline PopRole classify_pop_role(
    const thor::sh2::Sh2Instruction& ins,
    uint16_t op,
    bool reject_rn_r15_alias) noexcept
{
    // 1. RTS (0x000B) and NOP (0x0009)
    if (ins.id == thor::sh2::OpcodeId::RTS || op == 0x000Bu) {
        return PopRole::RTS_OP;
    }
    if (ins.id == thor::sh2::OpcodeId::NOP || op == 0x0009u) {
        return PopRole::NOP_OP;
    }

    // 2. LDS.L @Rm+, PR: 0x4m26. Stack pop requires Rm == R15 -> 0x4F26.
    if (ins.id == thor::sh2::OpcodeId::LDS_L_PR_POSTINC || ((op & 0xF0FFu) == 0x4026u)) {
        const uint8_t rm = (ins.id == thor::sh2::OpcodeId::LDS_L_PR_POSTINC)
            ? ins.rm
            : static_cast<uint8_t>((op >> 8) & 0x0Fu);
        return (rm == 15) ? PopRole::STACK_POP_LDS_PR : PopRole::UNSUPPORTED;
    }

    // 3. MOV.L @Rm+, Rn: 0x6nm6. Stack pop requires Rm == R15 -> 0x6nF6.
    if (ins.id == thor::sh2::OpcodeId::MOV_L_READ_POSTINC || ((op & 0xF00Fu) == 0x6006u)) {
        const uint8_t rn = (ins.id == thor::sh2::OpcodeId::MOV_L_READ_POSTINC)
            ? ins.rn
            : static_cast<uint8_t>((op >> 8) & 0x0Fu);
        const uint8_t rm = (ins.id == thor::sh2::OpcodeId::MOV_L_READ_POSTINC)
            ? ins.rm
            : static_cast<uint8_t>((op >> 4) & 0x0Fu);
        if (rm != 15) {
            return PopRole::UNSUPPORTED;
        }
        if (rn == 15) {
            return reject_rn_r15_alias ? PopRole::UNSUPPORTED : PopRole::STACK_POP_MOV_L_R15;
        }
        return PopRole::STACK_POP_MOV_L;
    }

    return PopRole::UNSUPPORTED;
}

} // namespace detail

/// Primary bounded WRAM stack-pop (epilogue) gate.
/// Verifies 1 <= K <= 4 contiguous aligned 32-bit stack pops from High WRAM [SP, SP+4K),
/// ending in either (pre-RTS pops + RTS + NOP) or (pre-RTS pops + RTS + MOV.L @R15+,Rn).
/// Zero writes to live memory; live CPU state is mutated ONLY after 100% shadow parity.
inline auto try_wram_pop(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    const thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate,
    const WramPopOptions& options) -> WramPopResult
{
    WramPopResult res;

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
    if ((pc & 1u) != 0u || pc < 0x06000000u || pc > 0x060FFFFEu) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const size_t num_inst = block.instructions.size();
    // Minimum block: 1 pop + RTS + NOP (3) or 0 pre-pop + RTS + delay-slot pop (2)
    // Maximum block: 4 pre-pops + RTS + NOP (6)
    if (num_inst < 2 || num_inst > 6) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t code_bytes = static_cast<uint32_t>(num_inst * 2u);
    if (pc > 0x06100000u - code_bytes) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Validate instruction sequence and opcodes matching live memory:
    // indices [0 .. num_inst-3] are pre-RTS stack pops,
    // index [num_inst-2] is RTS,
    // index [num_inst-1] is delay slot (NOP or MOV.L @R15+,Rn with Rn != 15).
    const size_t rts_idx = num_inst - 2;
    uint32_t k_pops = 0;
    bool seen_r15_overwrite = false;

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

        const uint16_t op = (ins.raw_opcode != 0) ? ins.raw_opcode : mem_op;
        const auto role = detail::classify_pop_role(ins, op, options.reject_rn_r15_alias);

        if (i < rts_idx) {
            if (seen_r15_overwrite) {
                // Any pop after MOV.L @R15+,R15 uses a non-contiguous SP -> fail closed
                res.comparison.status = ShadowStatus::INELIGIBLE;
                return res;
            }
            if (role == detail::PopRole::STACK_POP_LDS_PR ||
                role == detail::PopRole::STACK_POP_MOV_L)
            {
                k_pops++;
            } else if (role == detail::PopRole::STACK_POP_MOV_L_R15) {
                seen_r15_overwrite = true;
                k_pops++;
            } else {
                res.comparison.status = ShadowStatus::INELIGIBLE;
                return res;
            }
        } else if (i == rts_idx) {
            if (role != detail::PopRole::RTS_OP) {
                res.comparison.status = ShadowStatus::INELIGIBLE;
                return res;
            }
        } else { // i == slot_idx
            if (role == detail::PopRole::NOP_OP) {
                // Valid NOP delay slot
            } else if (role == detail::PopRole::STACK_POP_MOV_L) {
                if (seen_r15_overwrite) {
                    res.comparison.status = ShadowStatus::INELIGIBLE;
                    return res;
                }
                k_pops++;
            } else {
                // Reject LDS.L in delay slot, Rn==R15 in delay slot, or unsupported slot opcodes
                res.comparison.status = ShadowStatus::INELIGIBLE;
                return res;
            }
        }
    }

    // Bounded pop count requirement: 1 <= K <= 4
    if (k_pops < 1u || k_pops > 4u) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }
    res.pop_count = k_pops;

    const uint32_t sp = cpu.r[15];

    // Stack pointer must be 4-byte aligned
    if ((sp & 3u) != 0u) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Overflow protection: SP + 4 * K must not wrap uint32
    const uint32_t total_pop_bytes = 4u * k_pops;
    if (sp > std::numeric_limits<uint32_t>::max() - total_pop_bytes) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    const uint32_t low_addr = sp;
    const uint32_t high_addr = sp + total_pop_bytes;

    // Interval [SP, SP + 4K) must be strictly within High WRAM [0x06000000, 0x06100000]
    if (low_addr < 0x06000000u || high_addr > 0x06100000u) {
        res.comparison.status = ShadowStatus::INELIGIBLE;
        return res;
    }

    // Isolate pre-state snapshot: copy block code bytes and stack source words only
    thor::sh2::Sh2FlatMemory snapshot;
    for (uint32_t i = 0; i < code_bytes; ++i) {
        snapshot.write8(pc + i, live.peek8(pc + i));
    }
    for (uint32_t i = 0; i < total_pop_bytes; ++i) {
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

    // 4. Exact ordered memory effects check: K contiguous ascending reads from [SP, SP+4K), 0 writes
    if (res.candidate_log.size() != k_pops || res.reference_log.size() != k_pops) {
        res.comparison.status = ShadowStatus::DIVERGENCE;
        return res;
    }

    for (uint32_t i = 0; i < k_pops; ++i) {
        const auto& cand_entry = res.candidate_log[i];
        const auto& ref_entry = res.reference_log[i];
        const uint32_t expected_source = sp + 4u * i;

        if (cand_entry.kind != thor::sh2::MemoryAccessKind::READ ||
            cand_entry.address != expected_source ||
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

    // 5. Parity proven: commit CPU register state only (zero live memory mutation)
    cpu = cand_cpu;
    res.committed = true;

    return res;
}

/// Convenience overload preserving 4-argument signature.
inline auto try_wram_pop(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    const thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate) -> WramPopResult
{
    return try_wram_pop(block, cpu, live, candidate, WramPopOptions{});
}

/// Convenience overload accepting event metadata and optional Rn==R15 alias rejection flag.
inline auto try_wram_pop(
    const thor::sh2::Sh2BasicBlock& block,
    thor::sh2::Sh2CpuState& cpu,
    const thor::sh2::ISh2Memory& live,
    const CandidateBlockFn& candidate,
    const BoundedEventMetadata& event_meta,
    bool reject_rn_r15_alias = false) -> WramPopResult
{
    WramPopOptions opts{};
    opts.event_metadata = event_meta;
    opts.reject_rn_r15_alias = reject_rn_r15_alias;
    return try_wram_pop(block, cpu, live, candidate, opts);
}

} // namespace thor::recomp
