#include "thor/recomp/native_dispatcher.hpp"
#include "thor/recomp/native_bridge.h"
#include "thor/recomp/native_stack_dispatch.hpp"
#include "bb_06004000.hpp"
#include "bb_06004280.hpp"
#include <cstring>

namespace thor::recomp {

uint8_t HardwareCallbackMemory::read8(uint32_t addr) {
    uint8_t v = m_cb.read8 ? m_cb.read8(addr, m_cb.user_data) : 0;
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 1});
    return v;
}
uint16_t HardwareCallbackMemory::read16(uint32_t addr) {
    uint16_t v = m_cb.read16 ? m_cb.read16(addr, m_cb.user_data) : 0;
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 2});
    return v;
}
uint32_t HardwareCallbackMemory::read32(uint32_t addr) {
    uint32_t v = m_cb.read32 ? m_cb.read32(addr, m_cb.user_data) : 0;
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::READ, addr, v, 4});
    return v;
}
uint8_t HardwareCallbackMemory::peek8(uint32_t addr) const {
    return m_cb.read8 ? m_cb.read8(addr, m_cb.user_data) : 0;
}
uint16_t HardwareCallbackMemory::peek16(uint32_t addr) const {
    if (m_cb.read16) return m_cb.read16(addr, m_cb.user_data);
    return static_cast<uint16_t>((static_cast<uint16_t>(peek8(addr)) << 8) | peek8(addr + 1));
}
uint32_t HardwareCallbackMemory::peek32(uint32_t addr) const {
    if (m_cb.read32) return m_cb.read32(addr, m_cb.user_data);
    return (static_cast<uint32_t>(peek16(addr)) << 16) | peek16(addr + 2);
}
void HardwareCallbackMemory::write8(uint32_t addr, uint8_t val) {
    if (m_cb.write8) m_cb.write8(addr, val, m_cb.user_data);
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 1});
}
void HardwareCallbackMemory::write16(uint32_t addr, uint16_t val) {
    if (m_cb.write16) m_cb.write16(addr, val, m_cb.user_data);
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 2});
}
void HardwareCallbackMemory::write32(uint32_t addr, uint32_t val) {
    if (m_cb.write32) m_cb.write32(addr, val, m_cb.user_data);
    if (m_record_log) m_log.push_back({thor::sh2::MemoryAccessKind::WRITE, addr, val, 4});
}

static void copy_regs(const ThorCpuRegs& src, thor::sh2::Sh2CpuState& dst, uint32_t pc) noexcept {
    for (size_t i = 0; i < 16; ++i) dst.r[i] = src.r[i];
    dst.pc = pc; dst.sr = src.sr; dst.pr = src.pr; dst.gbr = src.gbr;
    dst.vbr = src.vbr; dst.mach = src.mach; dst.macl = src.macl;
}

static void copy_regs(const thor::sh2::Sh2CpuState& src, ThorCpuRegs& dst) noexcept {
    for (size_t i = 0; i < 16; ++i) dst.r[i] = src.r[i];
    dst.pc = src.pc; dst.sr = src.sr; dst.pr = src.pr; dst.gbr = src.gbr;
    dst.vbr = src.vbr; dst.mach = src.mach; dst.macl = src.macl;
}

NativeDispatcher::NativeDispatcher() {
    RegisteredNativeBlock bb0{};
    bb0.proven_identity = make_bb_06004000_descriptor();
    thor::sh2::Sh2FlatMemory dummy_mem;
    for (size_t i = 0; i < bb0.proven_identity.expected_bytes.size(); ++i) {
        dummy_mem.write8(0x06004000u + static_cast<uint32_t>(i), bb0.proven_identity.expected_bytes[i]);
    }
    bb0.oracle_block = thor::sh2::discover_basic_block(0x06004000u, dummy_mem);
    bb0.candidate_fn = thor::generated::bb_06004000;
    auto exit_desc = derive_block_exit_descriptor(bb0.oracle_block);
    if (exit_desc.has_value()) bb0.exit_descriptor = *exit_desc;
    auto mem_contract = derive_block_memory_contract(bb0.oracle_block);
    if (mem_contract.has_value()) bb0.memory_contract = *mem_contract;
    bb0.cycle_cost = 27u;
    bb0.expected_event_meta = BoundedEventMetadata{
        .mmio_accessed = false, .irq_accepted = false,
        .scu_dma_crossing = false, .slave_sh2_active = false, .delay_slot_atomic = true
    };
    register_block(std::move(bb0));

    RegisteredNativeBlock bb1{};
    bb1.proven_identity = make_bb_06004280_descriptor();
    thor::sh2::Sh2FlatMemory dummy_mem1;
    for (size_t i = 0; i < bb1.proven_identity.expected_bytes.size(); ++i) {
        dummy_mem1.write8(0x06004280u + static_cast<uint32_t>(i), bb1.proven_identity.expected_bytes[i]);
    }
    bb1.oracle_block = thor::sh2::discover_basic_block(0x06004280u, dummy_mem1);
    bb1.candidate_fn = thor::generated::bb_06004280;
    auto exit_desc1 = derive_block_exit_descriptor(bb1.oracle_block);
    if (exit_desc1.has_value()) bb1.exit_descriptor = *exit_desc1;
    auto mem_contract1 = derive_block_memory_contract(bb1.oracle_block);
    if (mem_contract1.has_value()) bb1.memory_contract = *mem_contract1;
    bb1.cycle_cost = 21u;
    bb1.expected_event_meta = BoundedEventMetadata{
        .mmio_accessed = false, .irq_accepted = false,
        .scu_dma_crossing = false, .slave_sh2_active = false, .delay_slot_atomic = true
    };
    register_block(std::move(bb1));
}

bool NativeDispatcher::register_block(RegisteredNativeBlock block) {
    if (!block.candidate_fn || block.oracle_block.instructions.empty()) return false;
    if (block.proven_identity.start_pc != block.oracle_block.start_address ||
        block.proven_identity.end_pc != block.oracle_block.end_address) return false;
    auto derived_exit = derive_block_exit_descriptor(block.oracle_block);
    if (!derived_exit.has_value() || *derived_exit != block.exit_descriptor) return false;
    auto derived_mem = derive_block_memory_contract(block.oracle_block);
    if (!derived_mem.has_value() || *derived_mem != block.memory_contract) return false;
    if (block.cycle_cost == 0) return false;
    m_blocks[block.proven_identity.start_pc] = std::move(block);
    return true;
}

NativeDispatcher& NativeDispatcher::instance() {
    static NativeDispatcher s_instance;
    return s_instance;
}

static uint32_t get_block_mask_bit(uint32_t pc) noexcept {
    if (pc == 0x06004000u) return THOR_BLOCK_MASK_BB_06004000;
    if (pc == 0x06004280u) return THOR_BLOCK_MASK_BB_06004280;
    return 0;
}

bool NativeDispatcher::dispatch_step(uint32_t pc, ThorCpuRegs& live_regs, uint32_t& out_target_pc,
                                    uint32_t& out_cycles_advanced, const ThorHardwareCallbacks& hw_cb) {
    uint32_t dummy_instrs = 0;
    return dispatch_step(pc, live_regs, out_target_pc, out_cycles_advanced, dummy_instrs, hw_cb);
}

bool NativeDispatcher::dispatch_step(uint32_t pc, ThorCpuRegs& live_regs, uint32_t& out_target_pc,
                                    uint32_t& out_cycles_advanced, uint32_t& out_instructions_executed,
                                    const ThorHardwareCallbacks& hw_cb) {
    out_instructions_executed = 0;
    auto it = m_blocks.find(pc);
    if (it == m_blocks.end()) return false;

    m_stats.dispatch_attempts++;
    m_block_stats[pc].dispatch_attempts++;
    const auto& block = it->second;

    auto record_fallback = [&]() {
        m_stats.fallback_count++;
        m_block_stats[pc].fallback_count++;
    };

    uint32_t mask_bit = get_block_mask_bit(pc);
    if (mask_bit != 0 && (m_block_mask & mask_bit) == 0) {
        record_fallback(); return false;
    }
    if (m_block_mask == THOR_BLOCK_MASK_ALL && !is_pc_enabled(pc)) {
        record_fallback(); return false;
    }
    if (m_mode == THOR_NATIVE_MODE_INTERPRETER) {
        record_fallback(); return false;
    }
    if ((hw_cb.is_slave_active && hw_cb.is_slave_active(hw_cb.user_data)) ||
        (hw_cb.is_dma_active && hw_cb.is_dma_active(hw_cb.user_data)) ||
        (hw_cb.is_irq_pending && hw_cb.is_irq_pending(hw_cb.user_data))) {
        record_fallback(); return false;
    }

    BlockIdentityDescriptor candidate_identity = block.proven_identity;
    if (m_enforce_module_registry && m_module_registry != nullptr) {
        const ActiveModule* active = m_module_registry->find(pc);
        if (active == nullptr) {
            m_stats.ineligible_count++;
            record_fallback();
            return false;
        }
        candidate_identity.revision_id = active->revision;
        candidate_identity.module_name = active->module;
        candidate_identity.cpu = active->cpu;
        candidate_identity.generation = active->generation;
    }
    if (m_inject_ineligible_rev) {
        candidate_identity.revision_id = "0000000000000000000000000000000000000000000000000000000000000000";
    }

    HardwareCallbackMemory live_mem(hw_cb, false);
    EligibilityResult elig = check_block_eligibility(block.proven_identity, candidate_identity, live_mem);
    if (m_inject_ineligible_content || elig != EligibilityResult::ELIGIBLE) {
        m_stats.ineligible_count++;
        record_fallback();
        return false;
    }

    // Bounded WRAM stack push gate dispatch path (1 <= K <= 4 aligned 32-bit High WRAM stack pushes)
    if (detail::is_bounded_stack_write_block(block)) {
        thor::sh2::Sh2CpuState live_cpu{};
        copy_regs(live_regs, live_cpu, pc);
        if (!detail::dispatch_bounded_stack_write(
                block, live_cpu, live_mem, hw_cb, m_mode, m_inject_divergence, m_stats)) {
            record_fallback();
            return false;
        }
        copy_regs(live_cpu, live_regs);
        out_target_pc = live_cpu.pc;
        out_cycles_advanced = block.cycle_cost;
        out_instructions_executed = static_cast<uint32_t>(block.oracle_block.instructions.size());
        m_stats.native_executed_count++;
        m_block_stats[pc].native_executed_count++;
        return true;
    }

    // Bounded WRAM stack pop (epilogue) gate dispatch path (1 <= K <= 4 aligned 32-bit High WRAM stack pops)
    if (detail::is_bounded_stack_pop_block(block)) {
        thor::sh2::Sh2CpuState live_cpu{};
        copy_regs(live_regs, live_cpu, pc);
        if (!detail::dispatch_bounded_stack_pop(
                block, live_cpu, live_mem, hw_cb, m_mode, m_inject_divergence, m_stats)) {
            record_fallback();
            return false;
        }
        copy_regs(live_cpu, live_regs);
        out_target_pc = live_cpu.pc;
        out_cycles_advanced = block.cycle_cost;
        out_instructions_executed = static_cast<uint32_t>(block.oracle_block.instructions.size());
        m_stats.native_executed_count++;
        m_block_stats[pc].native_executed_count++;
        return true;
    }

    // General WRAM & multi-block function write path (when block contains WRITEs outside stack fast-paths)
    bool has_writes = false;
    for (const auto& dep : block.memory_contract.dependencies) {
        if (dep.access_kind == thor::sh2::MemoryAccessKind::WRITE) {
            has_writes = true;
            break;
        }
    }
    if (has_writes) {
        thor::sh2::Sh2CpuState live_cpu{};
        copy_regs(live_regs, live_cpu, pc);
        if (!detail::dispatch_general_wram_block(
                block, live_cpu, live_mem, hw_cb, m_mode, m_inject_divergence, m_stats)) {
            record_fallback();
            return false;
        }
        copy_regs(live_cpu, live_regs);
        out_target_pc = live_cpu.pc;
        out_cycles_advanced = block.cycle_cost;
        out_instructions_executed = static_cast<uint32_t>(block.oracle_block.instructions.size());
        m_stats.native_executed_count++;
        m_block_stats[pc].native_executed_count++;
        return true;
    }

    // Shadow qualification before native commit for read-only blocks
    BlockPreState pre_state{};
    copy_regs(live_regs, pre_state.cpu_state, pc);
    pre_state.event_metadata = block.expected_event_meta;

    for (size_t i = 0; i < block.proven_identity.expected_bytes.size(); ++i) {
        pre_state.memory.write8(pc + static_cast<uint32_t>(i), live_mem.peek8(pc + static_cast<uint32_t>(i)));
    }

    if (pc == 0x06004000u) {
        uint32_t lit_addr = 0x06004064u;
        uint32_t ptr_val = live_mem.peek32(lit_addr);
        pre_state.memory.write32(lit_addr, ptr_val);
        pre_state.memory.write32(ptr_val, live_mem.peek32(ptr_val));
        pre_state.memory.write16(live_regs.r[1], live_mem.peek16(live_regs.r[1]));
    } else {
        for (const auto& dep : block.memory_contract.dependencies) {
            uint32_t addr = 0;
            if (dep.address_source == AddressSourceKind::STATIC_ADDRESS && dep.static_address.has_value()) {
                addr = *dep.static_address;
            } else if (dep.address_source == AddressSourceKind::REGISTER_AT_EXECUTION && dep.source_register.has_value()) {
                addr = static_cast<uint32_t>(static_cast<int32_t>(live_regs.r[*dep.source_register]) + dep.address_offset);
            } else {
                record_fallback(); return false;
            }
            if (!validate_runtime_memory_dependency(dep, addr)) {
                record_fallback(); return false;
            }
            uint32_t width_bytes = memory_access_width_bytes(dep.width);
            if (width_bytes == 1) pre_state.memory.write8(addr, live_mem.peek8(addr));
            else if (width_bytes == 2) pre_state.memory.write16(addr, live_mem.peek16(addr));
            else if (width_bytes == 4) pre_state.memory.write32(addr, live_mem.peek32(addr));
            else { record_fallback(); return false; }
        }
    }

    CandidateBlockFn cand_fn = block.candidate_fn;
    if (m_inject_divergence) {
        cand_fn = [](thor::sh2::Sh2CpuState& s, thor::sh2::ISh2Memory&) {
            s.r[6] = 0xDEADBEEFu;
            s.pc = 0x06004012u;
        };
    }

    ShadowComparisonResult shadow_res = ShadowChecker::run_and_compare(
        block.proven_identity, candidate_identity, block.oracle_block, cand_fn, pre_state, block.expected_event_meta);

    if (!shadow_res.is_match()) {
        m_stats.shadow_divergence_count++;
        record_fallback();
        return false;
    }
    m_stats.shadow_match_count++;

    if (m_mode == THOR_NATIVE_MODE_SHADOW_VERIFY) {
        record_fallback();
        return false;
    }

    thor::sh2::Sh2CpuState live_cpu = pre_state.cpu_state;
    cand_fn(live_cpu, live_mem);

    auto resolved_exit = resolve_block_exit(block.exit_descriptor, live_cpu);
    if (!resolved_exit.has_value()) {
        record_fallback();
        return false;
    }

    copy_regs(live_cpu, live_regs);
    out_target_pc = resolved_exit->target_pc;
    out_cycles_advanced = block.cycle_cost;
    out_instructions_executed = static_cast<uint32_t>(block.oracle_block.instructions.size());
    m_stats.native_executed_count++;
    m_block_stats[pc].native_executed_count++;
    return true;
}

size_t NativeDispatcher::get_block_instruction_count(uint32_t pc) const noexcept {
    auto it = m_blocks.find(pc);
    if (it == m_blocks.end()) return 0;
    return it->second.oracle_block.instructions.size();
}

bool NativeDispatcher::get_block_stats(uint32_t pc, uint64_t* out_executed, uint64_t* out_fallback) const noexcept {
    auto it = m_block_stats.find(pc);
    if (it == m_block_stats.end()) {
        if (out_executed) *out_executed = 0;
        if (out_fallback) *out_fallback = 0;
        return false;
    }
    if (out_executed) *out_executed = it->second.native_executed_count;
    if (out_fallback) *out_fallback = it->second.fallback_count;
    return true;
}

} // namespace thor::recomp

extern "C" {
void thor_native_init(void) { thor::recomp::NativeDispatcher::instance(); }
void thor_native_set_mode(ThorNativeMode mode) { thor::recomp::NativeDispatcher::instance().set_mode(mode); }
ThorNativeMode thor_native_get_mode(void) { return thor::recomp::NativeDispatcher::instance().get_mode(); }
void thor_native_set_block_mask(uint32_t mask) { thor::recomp::NativeDispatcher::instance().set_block_mask(mask); }
uint32_t thor_native_get_block_mask(void) { return thor::recomp::NativeDispatcher::instance().get_block_mask(); }
void thor_native_get_stats(ThorNativeStats* out_stats) {
    if (out_stats) *out_stats = thor::recomp::NativeDispatcher::instance().get_stats();
}
void thor_native_reset_stats(void) { thor::recomp::NativeDispatcher::instance().reset_stats(); }
bool thor_native_get_block_stats(uint32_t pc, uint64_t* out_exec, uint64_t* out_fb) {
    return thor::recomp::NativeDispatcher::instance().get_block_stats(pc, out_exec, out_fb);
}
bool thor_native_dispatch_step(uint32_t pc, ThorCpuRegs* live_regs, uint32_t* out_target_pc,
                               uint32_t* out_cycles_advanced, const ThorHardwareCallbacks* hw_cb) {
    if (!live_regs || !out_target_pc || !out_cycles_advanced || !hw_cb) return false;
    return thor::recomp::NativeDispatcher::instance().dispatch_step(pc, *live_regs, *out_target_pc,
                                                                    *out_cycles_advanced, *hw_cb);
}
void thor_native_enable_pc(uint32_t pc) { thor::recomp::NativeDispatcher::instance().enable_pc(pc); }
void thor_native_disable_pc(uint32_t pc) { thor::recomp::NativeDispatcher::instance().disable_pc(pc); }
bool thor_native_is_pc_enabled(uint32_t pc) { return thor::recomp::NativeDispatcher::instance().is_pc_enabled(pc); }
void thor_native_enable_all_proven(void) { thor::recomp::NativeDispatcher::instance().enable_all_proven(); }
void thor_native_disable_all(void) { thor::recomp::NativeDispatcher::instance().disable_all(); }
}
