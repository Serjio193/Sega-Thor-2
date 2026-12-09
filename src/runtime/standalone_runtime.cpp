#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_bb_dispatch.hpp"
#include "thor/runtime/standalone_frame_cadence.hpp"
#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "thor/sh2/sh2_decoder.hpp"
#include "thor/sh2/sh2_executor.hpp"

#include <cstring>
#include <algorithm>

namespace thor::runtime {

namespace {

struct StepBudgetExceeded {};

uint8_t cb_read8(uint32_t addr, void* u) { return static_cast<StandaloneRuntime*>(u)->read8(addr); }
uint16_t cb_read16(uint32_t addr, void* u) { return static_cast<StandaloneRuntime*>(u)->read16(addr); }
uint32_t cb_read32(uint32_t addr, void* u) { return static_cast<StandaloneRuntime*>(u)->read32(addr); }
void cb_write8(uint32_t addr, uint8_t v, void* u) { static_cast<StandaloneRuntime*>(u)->write8(addr, v); }
void cb_write16(uint32_t addr, uint16_t v, void* u) { static_cast<StandaloneRuntime*>(u)->write16(addr, v); }
void cb_write32(uint32_t addr, uint32_t v, void* u) { static_cast<StandaloneRuntime*>(u)->write32(addr, v); }
bool cb_is_slave_active(void*) { return false; }
bool cb_is_dma_active(void*) { return false; }
bool cb_is_irq_pending(void*) { return false; }

} // anonymous namespace

StandaloneRuntime::StandaloneRuntime() {
    high_work_ram_.resize(0x100000, 0);
    low_work_ram_.resize(0x100000, 0);
    framebuffer_.resize(320 * 224, 0);
    audio_buffer_.resize(735 * 2, 0);
    native_dispatcher_.set_mode(THOR_NATIVE_MODE_NATIVE_OVERRIDE);
}

void StandaloneRuntime::boot() {
    master_cpu_ = {};
    master_cpu_.pc = 0x06004000u;
    master_cpu_.r[0] = 0x06002EDCu;
    master_cpu_.r[1] = 0x06004000u;
    master_cpu_.r[4] = 0x00002650u;
    master_cpu_.r[15] = 0x06001000u;
    master_cpu_.sr = 0x00000001u;
    master_cpu_.vbr = 0x06000000u;
    master_cpu_.pr = 0x06002244u;

    native_system_.reset();
    module_registry_.clear();
    bios_state_ = {};
    metrics_ = {};
    call_depth_ = 0u;
    call_budget_start_ = 0u;
    poll_budget_start_ = 0u;
    hle_miss_cache_.fill(0u);
    hle_miss_crc_sig_ = 0u;
    seed_bios_vector_tables(*this);
}

bool StandaloneRuntime::mount_data_directory(const std::string& dir) {
    return native_system_.gfs().mount_directory(dir);
}

bool StandaloneRuntime::mount_save_directory(const std::string& dir) {
    return native_system_.bup().configure(dir);
}

bool StandaloneRuntime::enable_audio_directory(const std::string& dir) {
    return native_system_.enable_wav_audio(dir);
}

bool StandaloneRuntime::load_module(uint32_t vma, const uint8_t* data, size_t size) {
    if (!data || size == 0) return false;

    auto update_crc = [&]() {
        const uint32_t masked = vma & 0x1FFFFFFFu;
        if (masked == 0x060F8000u) bios_state_.active_overlay_crc = compute_ieee_crc32(data, size);
        else if (masked == 0x060D8000u) bios_state_.active_set07_crc = compute_ieee_crc32(data, size);
        else if (masked == 0x06004000u) bios_state_.active_0th2_crc = compute_ieee_crc32(data, size);
    };

    if (is_high_work_ram(vma)) {
        uint32_t offset = vma & 0x000FFFFFu;
        if (offset + size > high_work_ram_.size()) return false;
        std::memcpy(high_work_ram_.data() + offset, data, size);
        module_registry_.invalidate(vma, size);
        update_crc();
        return true;
    }
    if (is_low_work_ram(vma)) {
        uint32_t offset = vma & 0x000FFFFFu;
        if (offset + size > low_work_ram_.size()) return false;
        std::memcpy(low_work_ram_.data() + offset, data, size);
        module_registry_.invalidate(vma, size);
        if ((vma & 0x1FFFFFFFu) == 0x002DA000u) {
            bios_state_.active_th2low_crc = compute_ieee_crc32(data, size);
        }
        return true;
    }
    return false;
}

bool StandaloneRuntime::load_module(uint32_t vma,
                                    const uint8_t* data,
                                    size_t size,
                                    std::string_view revision,
                                    std::string_view module_name,
                                    thor::recomp::CpuTarget cpu) {
    if (!data || size == 0) return false;
    if (!module_registry_.install(vma, size, revision, module_name, cpu)) {
        return false;
    }

    if (is_high_work_ram(vma)) {
        uint32_t offset = vma & 0x000FFFFFu;
        std::memcpy(high_work_ram_.data() + offset, data, size);
        native_dispatcher_.set_module_registry(&module_registry_, true);
        const uint32_t masked = vma & 0x1FFFFFFFu;
        if (masked == 0x060F8000u) bios_state_.active_overlay_crc = compute_ieee_crc32(data, size);
        else if (masked == 0x060D8000u) bios_state_.active_set07_crc = compute_ieee_crc32(data, size);
        else if (masked == 0x06004000u) bios_state_.active_0th2_crc = compute_ieee_crc32(data, size);
        return true;
    }
    if (is_low_work_ram(vma)) {
        uint32_t offset = vma & 0x000FFFFFu;
        std::memcpy(low_work_ram_.data() + offset, data, size);
        native_dispatcher_.set_module_registry(&module_registry_, true);
        if ((vma & 0x1FFFFFFFu) == 0x002DA000u) {
            bios_state_.active_th2low_crc = compute_ieee_crc32(data, size);
        }
        return true;
    }
    return false;
}

bool StandaloneRuntime::step() {
    ThorHardwareCallbacks cb{
        .read8 = cb_read8,
        .read16 = cb_read16,
        .read32 = cb_read32,
        .write8 = cb_write8,
        .write16 = cb_write16,
        .write32 = cb_write32,
        .is_slave_active = cb_is_slave_active,
        .is_dma_active = cb_is_dma_active,
        .is_irq_pending = cb_is_irq_pending,
        .user_data = this
    };

    ThorCpuRegs live_regs{};
    for (int i = 0; i < 16; ++i) live_regs.r[i] = master_cpu_.r[i];
    live_regs.pc = master_cpu_.pc;
    live_regs.sr = master_cpu_.sr;
    live_regs.pr = master_cpu_.pr;
    live_regs.gbr = master_cpu_.gbr;
    live_regs.vbr = master_cpu_.vbr;
    live_regs.mach = master_cpu_.mach;
    live_regs.macl = master_cpu_.macl;

    uint32_t target_pc = 0;
    uint32_t cycles_adv = 0;
    uint32_t instrs_adv = 0;
    bool handled = native_dispatcher_.dispatch_step(master_cpu_.pc, live_regs, target_pc, cycles_adv, instrs_adv, cb);
    if (handled) {
        for (int i = 0; i < 16; ++i) master_cpu_.r[i] = live_regs.r[i];
        master_cpu_.pc = target_pc;
        master_cpu_.sr = live_regs.sr;
        master_cpu_.pr = live_regs.pr;
        master_cpu_.gbr = live_regs.gbr;
        master_cpu_.vbr = live_regs.vbr;
        master_cpu_.mach = live_regs.mach;
        master_cpu_.macl = live_regs.macl;

        metrics_.native_instructions += instrs_adv;
        metrics_.native_cycles += cycles_adv;
        metrics_.total_cycles += cycles_adv;
        return true;
    }

    if (hle_bridge_enabled_) {
        bios_state_.last_exec_pc = master_cpu_.pc;
        const uint32_t masked_pc = master_cpu_.pc & 0x1FFFFFFFu;
        const uint32_t crc_sig = bios_state_.active_0th2_crc ^ bios_state_.active_th2low_crc ^
                                 bios_state_.active_overlay_crc ^ bios_state_.active_set07_crc;
        if (crc_sig != hle_miss_crc_sig_) {
            hle_miss_cache_.fill(0u);
            hle_miss_crc_sig_ = crc_sig;
        }
        const uint32_t cache_idx = (masked_pc >> 1) & 0xFFFu;
        const bool cached_miss = !master_cpu_.has_delayed_branch() &&
                                 (masked_pc != 0u) &&
                                 (hle_miss_cache_[cache_idx] == masked_pc);
        if (!cached_miss) {
            if (!master_cpu_.has_delayed_branch()) {
                if ((((masked_pc >= 0x0607817Cu && masked_pc <= 0x06078FFAu) ||
                      (masked_pc == 0x060DE094u && bios_state_.active_set07_crc != 0u)) &&
                     try_dispatch_gfs_hle(master_cpu_.pc, master_cpu_, *this, native_system_, bios_state_)) ||
                    (masked_pc >= 0x06000300u && masked_pc <= 0x06000A7Fu &&
                     try_dispatch_bios_and_bup_hle(master_cpu_.pc, master_cpu_, *this, native_system_, bios_state_))) {
                    ++metrics_.hle_calls;
                    ++metrics_.native_instructions;
                    ++metrics_.native_cycles;
                    ++metrics_.total_cycles;
                    return true;
                }
            }
            const bool in_overlay = (masked_pc >= 0x060F8000u && masked_pc < 0x06100000u);
            const bool in_set07 = (masked_pc >= 0x060D8000u && masked_pc < 0x060F0000u);
            const bool in_0th2 = (masked_pc >= 0x06004000u && masked_pc < 0x06088000u) ||
                                 (masked_pc >= 0x002DA000u && masked_pc < 0x002FE800u);
            if (in_overlay || in_set07 || in_0th2) {
                StandaloneSh2GuestContext gctx;
                gctx.sync_from(master_cpu_);
                StandaloneGuestMemory gmem{*this, high_work_ram_};
                auto call_fn = [&](StandaloneSh2GuestContext& caller_ctx, uint32_t ret_pc, uint32_t target_addr) {
                    caller_ctx.sync_to(master_cpu_);
                    call_subroutine(ret_pc, target_addr);
                    caller_ctx.sync_from(master_cpu_);
                };
                auto tail_fn = [&](StandaloneSh2GuestContext& caller_ctx, uint32_t target_addr) {
                    caller_ctx.sync_to(master_cpu_);
                    tail_call(target_addr);
                    caller_ctx.sync_from(master_cpu_);
                };
                const bool is_root_dispatch = (call_depth_ == 0u);
                if (is_root_dispatch) {
                    call_budget_start_ = metrics_.total_cycles;
                    poll_budget_start_ = bios_state_.poll_calls;
                }
                auto poll_fn = [&]() {
                    if ((++bios_state_.poll_calls - poll_budget_start_) >= 20000000u) throw StepBudgetExceeded{};
                    master_cpu_.sr = (gctx.sr & ~0x3F3u) | ((gctx.m & 1u) << 9u) | ((gctx.q & 1u) << 8u) |
                                     ((gctx.imask & 15u) << 4u) | ((gctx.s & 1u) << 1u) | (gctx.t ? 1u : 0u);
                    pump_pending_dma_irqs();
                    if (!bios_state_.inside_irq_handler && (bios_state_.poll_calls % 20000u) == 0u) {
                        const bool vbo = bios_state_.next_irq_is_vbout;
                        bios_state_.next_irq_is_vbout = !vbo;
                        pump_irq_phase(vbo);
                    }
                };
                auto run_native = [&]() -> bool {
                    return (in_overlay && try_dispatch_standalone_set_overlay(
                               bios_state_.active_overlay_crc, master_cpu_.pc, gctx, gmem, call_fn, tail_fn, poll_fn)) ||
                           (in_set07 && try_dispatch_standalone_set07(
                               bios_state_.active_set07_crc, master_cpu_.pc, gctx, gmem, call_fn, tail_fn, poll_fn)) ||
                           (in_0th2 && (
                               try_dispatch_standalone_0th2_core(bios_state_.active_0th2_crc, master_cpu_.pc, gctx, gmem) ||
                               try_dispatch_standalone_0th2_leaves(
                                   bios_state_.active_0th2_crc, bios_state_.active_th2low_crc, master_cpu_.pc, gctx, gmem) ||
                               try_dispatch_standalone_0th2_batches(
                                   bios_state_.active_0th2_crc, bios_state_.active_th2low_crc, master_cpu_.pc,
                                   gctx, gmem, call_fn, tail_fn, poll_fn)));
                };
                bool native_hit = false;
                if (is_root_dispatch) {
                    // Keep call_depth_ > 0 across root run_native() so IRQ/nested dispatches never reset root budgets.
                    const uint32_t saved_depth = call_depth_;
                    struct RootScope { uint32_t& d; uint32_t s; ~RootScope() { d = s; } } root_scope{call_depth_, saved_depth};
                    ++call_depth_;
                    try {
                        native_hit = run_native();
                    } catch (const StepBudgetExceeded&) {
                        const uint64_t consumed = std::max<uint64_t>(1u, bios_state_.poll_calls - poll_budget_start_);
                        ++bios_state_.game_native_calls;
                        ++metrics_.native_instructions;
                        metrics_.native_cycles += consumed;
                        metrics_.total_cycles += consumed;
                        return true;
                    }
                } else {
                    native_hit = run_native();
                }
                if (native_hit) {
                    gctx.sync_to(master_cpu_);
                    ++bios_state_.game_native_calls;
                    ++metrics_.native_instructions;
                    ++metrics_.native_cycles;
                    ++metrics_.total_cycles;
                    return true;
                }
            }
            if (in_overlay && !master_cpu_.has_delayed_branch()) {
                uint32_t hle_cycles = 0u;
                if (try_dispatch_th2low_thunk(master_cpu_.pc, master_cpu_, *this, bios_state_, hle_cycles)) {
                    metrics_.hle_calls++;
                    metrics_.native_instructions += hle_cycles;
                    metrics_.native_cycles += hle_cycles;
                    metrics_.total_cycles += hle_cycles;
                    return true;
                }
            }
            if (!master_cpu_.has_delayed_branch() && masked_pc != 0u) {
                hle_miss_cache_[cache_idx] = masked_pc;
            }
        }
        if ((!sh2_fallback_enabled_ || native_system_.gfs().mounted()) && !master_cpu_.has_delayed_branch()) {
            const uint32_t bb_cycles = try_dispatch_standalone_bb(
                bios_state_.active_0th2_crc,
                bios_state_.active_th2low_crc,
                bios_state_.active_overlay_crc,
                bios_state_.active_set07_crc,
                master_cpu_.pc,
                master_cpu_,
                *this);
            if (bb_cycles > 0u) {
                if (masked_pc != 0u) hle_miss_cache_[cache_idx] = masked_pc;
                bios_state_.last_exec_pc = masked_pc;
                const uint64_t prev_cycles = metrics_.total_cycles;
                metrics_.native_instructions += bb_cycles;
                metrics_.native_cycles += bb_cycles;
                metrics_.total_cycles += bb_cycles;
                pump_pending_dma_irqs();
                if (call_depth_ > 0u && !bios_state_.inside_irq_handler &&
                    (prev_cycles / 20000u) != (metrics_.total_cycles / 20000u)) {
                    const bool vbo = bios_state_.next_irq_is_vbout;
                    bios_state_.next_irq_is_vbout = !vbo;
                    pump_irq_phase(vbo);
                }
                return true;
            }
        }
    }

    // Fail-closed when SH-2 interpreter fallback is disabled (mounted retail zero-fallback mode).
    const uint32_t exec_pc = master_cpu_.pc;
    if (fallback_profile_enabled_) {
        ++fallback_pc_counts_[exec_pc];
    }
    if (!sh2_fallback_enabled_) {
        if (bios_state_.last_error_pc == 0u) {
            bios_state_.last_error_pc = exec_pc;
        }
        return false;
    }
    auto step_res = thor::sh2::step_sh2(master_cpu_, *this);
    if (step_res.status != thor::sh2::ExecutionResult::SUCCESS) {
        if (bios_state_.last_error_pc == 0u) {
            bios_state_.last_error_pc = exec_pc;
        }
        return false;
    }
    bios_state_.last_exec_pc = exec_pc;

    uint32_t cost = 1u;
    metrics_.fallback_instructions++;
    metrics_.fallback_cycles += cost;
    metrics_.total_cycles += cost;
    if (!master_cpu_.has_delayed_branch()) {
        pump_pending_dma_irqs();
        if (hle_bridge_enabled_ && call_depth_ > 0u && !bios_state_.inside_irq_handler &&
            (metrics_.fallback_cycles % 20000u) == 0u) {
            const bool vbo = bios_state_.next_irq_is_vbout;
            bios_state_.next_irq_is_vbout = !vbo;
            pump_irq_phase(vbo);
        }
    }
    return true;
}

uint32_t StandaloneRuntime::run_cycles(uint32_t max_cycles) {
    uint32_t start = static_cast<uint32_t>(metrics_.total_cycles);
    while (static_cast<uint32_t>(metrics_.total_cycles - start) < max_cycles) {
        if (!step()) break;
    }
    return static_cast<uint32_t>(metrics_.total_cycles - start);
}

void StandaloneRuntime::call_subroutine(uint32_t ret_pc, uint32_t target_addr, uint32_t max_steps) {
    if (call_depth_ == 0u) call_budget_start_ = metrics_.total_cycles;
    const uint32_t saved_pr = master_cpu_.pr;
    struct CallScope {
        uint32_t& depth;
        thor::sh2::Sh2CpuState& cpu;
        uint32_t pr;
        ~CallScope() { cpu.pr = pr; cpu.pc = pr; --depth; }
    } scope{call_depth_, master_cpu_, saved_pr};
    ++call_depth_;
    master_cpu_.pr = ret_pc;
    master_cpu_.pc = target_addr;
    for (uint32_t s = 0u; s < max_steps && master_cpu_.pc != ret_pc; ++s) {
        if ((metrics_.total_cycles - call_budget_start_) >= max_steps) throw StepBudgetExceeded{};
        if (!step()) break;
    }
}

void StandaloneRuntime::tail_call(uint32_t target_addr, uint32_t max_steps) {
    if (call_depth_ == 0u) call_budget_start_ = metrics_.total_cycles;
    struct TailScope { uint32_t& depth; ~TailScope() { --depth; } } scope{call_depth_};
    ++call_depth_;
    const uint32_t target_ret = master_cpu_.pr;
    master_cpu_.pc = target_addr;
    for (uint32_t s = 0u; s < max_steps && master_cpu_.pc != target_ret; ++s) {
        if ((metrics_.total_cycles - call_budget_start_) >= max_steps) throw StepBudgetExceeded{};
        if (!step()) break;
    }
}

void StandaloneRuntime::invoke_irq_handler(uint32_t handler_pc, uint32_t* fire_counter) {
    if (handler_pc == 0u) return;
    struct IrqScope {
        bool& flag;
        thor::sh2::Sh2CpuState& cpu;
        thor::sh2::Sh2CpuState saved;
        uint32_t* counter;
        ~IrqScope() {
            cpu = saved;
            if (counter) ++(*counter);
            flag = false;
        }
    };
    bios_state_.inside_irq_handler = true;
    IrqScope irq_scope{bios_state_.inside_irq_handler, master_cpu_, master_cpu_, fire_counter};
    master_cpu_.pc = handler_pc;
    master_cpu_.pr = 0x06000000u;
    master_cpu_.r[15] -= 64u;
    for (uint32_t s = 0u; s < 100000u && master_cpu_.pc != 0x06000000u; ++s) {
        if (!step()) break;
    }
}

void StandaloneRuntime::pump_pending_dma_irqs() {
    if (bios_state_.inside_irq_handler || !hle_bridge_enabled_ || bios_state_.dma_irq_pending == 0u) return;
    const uint8_t sr_mask = static_cast<uint8_t>((master_cpu_.sr >> 4) & 0xFu);
    if (sr_mask >= 5u) return;
    for (uint32_t ch = 0u; ch < 3u; ++ch) {
        const uint8_t bit = static_cast<uint8_t>(1u << ch);
        if ((bios_state_.dma_irq_pending & bit) != 0u) {
            bios_state_.dma_irq_pending &= static_cast<uint8_t>(~bit);
            invoke_irq_handler(bios_state_.dma_handlers[ch], nullptr);
        }
    }
}

void StandaloneRuntime::pump_irq_phase(bool vblank_out) {
    if (bios_state_.inside_irq_handler || !hle_bridge_enabled_) return;
    // VDP2 TVSTAT VBlank bit (0x0008) and VDP1/SCU status advance with raster timing even when SH-2 SR IMASK == 0xF.
    (void)native_system_.write_mmio_u16(0x25D00010u, vblank_out ? 0x0002u : 0x0000u);
    (void)native_system_.write_mmio_u16(0x25F80004u, vblank_out ? 0x0000u : 0x0008u);
    pump_pending_dma_irqs();
    const uint8_t sr_mask = static_cast<uint8_t>((master_cpu_.sr >> 4) & 0xFu);
    if ((bios_state_.scu_mask & 0x0800u) != 0u) return;

    if (sr_mask < 0xFu) {
        if (!vblank_out) invoke_irq_handler(bios_state_.vblank_in_handler, &bios_state_.vblank_in_fires);
        else invoke_irq_handler(bios_state_.vblank_out_handler, &bios_state_.vblank_out_fires);
    }
    for (int k = 0; k < 4 && vblank_out && bios_state_.smpc_irq_pending &&
                    bios_state_.smpc_handler != 0u && sr_mask < 0x8u; ++k) {
        bios_state_.smpc_irq_pending = false;
        invoke_irq_handler(bios_state_.smpc_handler, &bios_state_.smpc_irq_fires);
    }
    if (vblank_out && call_depth_ > 0u && nested_vblank_callback_ &&
        ((bios_state_.poll_calls - poll_budget_start_) >= 40000u ||
         (metrics_.total_cycles - call_budget_start_) >= 40000u)) {
        render_present_buffers();
        if (!nested_vblank_callback_()) throw StepBudgetExceeded{};
        call_budget_start_ = metrics_.total_cycles;
        poll_budget_start_ = bios_state_.poll_calls;
    }
}

void StandaloneRuntime::render_present_buffers() {
    native_system_.step_sound_frame();
    const uint32_t sw = native_system_.active_screen_width();
    const uint32_t sh = native_system_.active_screen_height();
    if (framebuffer_.size() != static_cast<size_t>(sw) * sh) {
        framebuffer_.assign(static_cast<size_t>(sw) * sh, 0u);
    }
    native_system_.render_frame(framebuffer_, sw, sh);
    native_system_.render_audio(audio_buffer_, 735);
    metrics_.frames_rendered++;
    metrics_.audio_buffers_rendered++;
}

void StandaloneRuntime::pump_frame_interrupts() {
    pump_irq_phase(false);
    pump_irq_phase(true);
}

void StandaloneRuntime::run_frame() {
    if (host_input_polling_) native_system_.input().poll_host_keyboard();
    run_console_frame(*this, vblank_yield_enabled_);
    render_present_buffers();
}

} // namespace thor::runtime
