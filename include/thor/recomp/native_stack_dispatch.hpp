#pragma once

#include <cstdint>

#include "thor/recomp/native_dispatcher.hpp"
#include "thor/recomp/wram_general_gate.hpp"
#include "thor/recomp/wram_pop_gate.hpp"
#include "thor/recomp/wram_write_gate.hpp"

namespace thor::recomp::detail {

class ReadOnlyMemoryProxy final : public thor::sh2::ISh2Memory {
public:
    explicit ReadOnlyMemoryProxy(thor::sh2::ISh2Memory& base) : m_base(base) {}
    uint8_t read8(uint32_t addr) override { return m_base.read8(addr); }
    uint16_t read16(uint32_t addr) override { return m_base.read16(addr); }
    uint32_t read32(uint32_t addr) override { return m_base.read32(addr); }
    uint8_t peek8(uint32_t addr) const override { return m_base.peek8(addr); }
    void write8(uint32_t, uint8_t) override {}
    void write16(uint32_t, uint16_t) override {}
    void write32(uint32_t, uint32_t) override {}
private:
    thor::sh2::ISh2Memory& m_base;
};

[[nodiscard]] inline bool is_bounded_stack_write_block(
    const RegisteredNativeBlock& block) noexcept
{
    const auto& deps = block.memory_contract.dependencies;
    const size_t k = deps.size();
    if (k < 1 || k > 4) return false;
    for (const auto& dep : deps) {
        if (dep.access_kind != thor::sh2::MemoryAccessKind::WRITE ||
            dep.width != MemoryAccessWidth::U32 ||
            dep.address_source != AddressSourceKind::REGISTER_AT_EXECUTION ||
            !dep.source_register.has_value() || *dep.source_register != 15) return false;
    }
    const auto& ins = block.oracle_block.instructions;
    if (ins.size() != k + 2) return false;
    for (size_t i = 0; i < k; ++i) {
        const auto& in = ins[i];
        const uint16_t op = in.raw_opcode;
        const uint8_t rn = (in.rn != 0) ? in.rn : static_cast<uint8_t>((op >> 8) & 0x0Fu);
        if (rn != 15) return false;
        const bool is_sts = (in.id == thor::sh2::OpcodeId::STS_L_PR_PREDEC || op == 0x4F22u);
        const bool is_mov = (in.id == thor::sh2::OpcodeId::MOV_L_WRITE_PREDEC || (op & 0xF00Fu) == 0x2006u);
        if (!is_sts && !is_mov) return false;
    }
    if ((ins[k].raw_opcode != 0x000Bu && ins[k].id != thor::sh2::OpcodeId::RTS) ||
        (ins[k + 1].raw_opcode != 0x0009u && ins[k + 1].id != thor::sh2::OpcodeId::NOP)) {
        return false;
    }
    return (block.exit_descriptor.kind == BlockExitKind::RETURN && block.exit_descriptor.has_delay_slot);
}

[[nodiscard]] inline bool is_bounded_stack_pop_block(
    const RegisteredNativeBlock& block) noexcept
{
    const auto& deps = block.memory_contract.dependencies;
    const size_t k = deps.size();
    if (k < 1 || k > 4) return false;
    for (const auto& dep : deps) {
        if (dep.access_kind != thor::sh2::MemoryAccessKind::READ ||
            dep.width != MemoryAccessWidth::U32 ||
            dep.address_source != AddressSourceKind::REGISTER_AT_EXECUTION ||
            !dep.source_register.has_value() || *dep.source_register != 15) return false;
    }
    const auto& ins = block.oracle_block.instructions;
    if (ins.size() < 2 || ins.size() > 6) return false;
    const size_t rts_idx = ins.size() - 2;
    const size_t slot_idx = ins.size() - 1;
    if (ins[rts_idx].raw_opcode != 0x000Bu && ins[rts_idx].id != thor::sh2::OpcodeId::RTS) {
        return false;
    }

    size_t pop_count = 0;
    for (size_t i = 0; i < rts_idx; ++i) {
        const auto role = classify_pop_role(ins[i], ins[i].raw_opcode, false);
        if (role != PopRole::STACK_POP_LDS_PR &&
            role != PopRole::STACK_POP_MOV_L &&
            role != PopRole::STACK_POP_MOV_L_R15) {
            return false;
        }
        pop_count++;
    }

    const auto slot_role = classify_pop_role(ins[slot_idx], ins[slot_idx].raw_opcode, false);
    if (slot_role == PopRole::STACK_POP_MOV_L) {
        pop_count++;
    } else if (slot_role != PopRole::NOP_OP) {
        return false;
    }

    if (pop_count != k) return false;
    return (block.exit_descriptor.kind == BlockExitKind::RETURN && block.exit_descriptor.has_delay_slot);
}

inline BoundedEventMetadata make_runtime_event_meta(const ThorHardwareCallbacks& hw_cb) noexcept {
    return BoundedEventMetadata{
        .mmio_accessed = false,
        .irq_accepted = (hw_cb.is_irq_pending && hw_cb.is_irq_pending(hw_cb.user_data)),
        .scu_dma_crossing = (hw_cb.is_dma_active && hw_cb.is_dma_active(hw_cb.user_data)),
        .slave_sh2_active = (hw_cb.is_slave_active && hw_cb.is_slave_active(hw_cb.user_data)),
        .delay_slot_atomic = true
    };
}

inline bool dispatch_bounded_stack_write(
    const RegisteredNativeBlock& block,
    thor::sh2::Sh2CpuState& live_cpu,
    thor::sh2::ISh2Memory& live_mem,
    const ThorHardwareCallbacks& hw_cb,
    ThorNativeMode mode,
    bool inject_divergence,
    ThorNativeStats& stats)
{
    if (live_cpu.has_delayed_branch()) {
        stats.ineligible_count++;
        return false;
    }

    WramWriteOptions write_options{
        .reject_rm_r15_alias = false,
        .event_metadata = make_runtime_event_meta(hw_cb)
    };

    CandidateBlockFn cand_fn = block.candidate_fn;
    if (inject_divergence) {
        cand_fn = [](thor::sh2::Sh2CpuState& s, thor::sh2::ISh2Memory& m) {
            s.r[15] -= 4;
            m.write32(s.r[15], s.pr ^ 0x01u);
            s.pc = s.pr;
        };
    }

    if (mode == THOR_NATIVE_MODE_SHADOW_VERIFY) {
        ReadOnlyMemoryProxy no_commit_mem(live_mem);
        thor::sh2::Sh2CpuState probe_cpu = live_cpu;
        auto verify_res = try_wram_write(block.oracle_block, probe_cpu, no_commit_mem, cand_fn, write_options);
        if (verify_res.comparison.is_match()) {
            stats.shadow_match_count++;
        } else if (verify_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    auto write_res = try_wram_write(block.oracle_block, live_cpu, live_mem, cand_fn, write_options);
    if (!write_res.committed) {
        if (write_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    stats.shadow_match_count++;
    return true;
}

inline bool dispatch_bounded_stack_pop(
    const RegisteredNativeBlock& block,
    thor::sh2::Sh2CpuState& live_cpu,
    const thor::sh2::ISh2Memory& live_mem,
    const ThorHardwareCallbacks& hw_cb,
    ThorNativeMode mode,
    bool inject_divergence,
    ThorNativeStats& stats)
{
    if (live_cpu.has_delayed_branch()) {
        stats.ineligible_count++;
        return false;
    }

    WramPopOptions pop_options{
        .reject_rn_r15_alias = false,
        .event_metadata = make_runtime_event_meta(hw_cb)
    };

    CandidateBlockFn cand_fn = block.candidate_fn;
    if (inject_divergence) {
        cand_fn = [](thor::sh2::Sh2CpuState& s, thor::sh2::ISh2Memory& m) {
            const uint32_t v = m.read32(s.r[15]);
            s.r[15] += 4;
            s.pr = v ^ 0x01u;
            s.pc = s.pr;
        };
    }

    if (mode == THOR_NATIVE_MODE_SHADOW_VERIFY) {
        thor::sh2::Sh2CpuState probe_cpu = live_cpu;
        auto verify_res = try_wram_pop(block.oracle_block, probe_cpu, live_mem, cand_fn, pop_options);
        if (verify_res.comparison.is_match()) {
            stats.shadow_match_count++;
        } else if (verify_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    auto pop_res = try_wram_pop(block.oracle_block, live_cpu, live_mem, cand_fn, pop_options);
    if (!pop_res.committed) {
        if (pop_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    stats.shadow_match_count++;
    return true;
}

inline bool dispatch_general_wram_block(
    const RegisteredNativeBlock& block,
    thor::sh2::Sh2CpuState& live_cpu,
    thor::sh2::ISh2Memory& live_mem,
    const ThorHardwareCallbacks& hw_cb,
    ThorNativeMode mode,
    bool inject_divergence,
    ThorNativeStats& stats)
{
    if (live_cpu.has_delayed_branch()) {
        stats.ineligible_count++;
        return false;
    }

    WramGeneralOptions gen_options{
        .max_instructions = 32u,
        .max_memory_ops = 16u,
        .event_metadata = make_runtime_event_meta(hw_cb)
    };

    CandidateBlockFn cand_fn = block.candidate_fn;
    if (inject_divergence) {
        cand_fn = [](thor::sh2::Sh2CpuState& s, thor::sh2::ISh2Memory&) {
            s.r[0] ^= 0x01u;
            s.pc += 2u;
        };
    }

    if (mode == THOR_NATIVE_MODE_SHADOW_VERIFY) {
        ReadOnlyMemoryProxy no_commit_mem(live_mem);
        thor::sh2::Sh2CpuState probe_cpu = live_cpu;
        auto verify_res = try_wram_general(block.oracle_block, probe_cpu, no_commit_mem, cand_fn, gen_options);
        if (verify_res.comparison.is_match()) {
            stats.shadow_match_count++;
        } else if (verify_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    auto gen_res = try_wram_general(block.oracle_block, live_cpu, live_mem, cand_fn, gen_options);
    if (!gen_res.committed) {
        if (gen_res.comparison.status == ShadowStatus::INELIGIBLE) {
            stats.ineligible_count++;
        } else {
            stats.shadow_divergence_count++;
        }
        return false;
    }

    stats.shadow_match_count++;
    return true;
}

} // namespace thor::recomp::detail
