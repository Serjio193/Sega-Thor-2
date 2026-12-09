#pragma once

#include <cstdint>
#include <cstddef>
#include <array>
#include <functional>
#include <map>
#include <vector>
#include <string>
#include <string_view>
#include <span>
#include <optional>
#include <memory>
#include "thor/sh2/sh2_state.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/hw/native_system.hpp"
#include "thor/recomp/module_identity_registry.hpp"
#include "thor/recomp/native_dispatcher.hpp"
#include "thor/runtime/standalone_hle_bridge.hpp"

namespace thor::runtime {

/// Quantified execution and HLE dispatch counters for `StandaloneRuntime`.
struct RuntimeMetrics {
    uint64_t total_cycles = 0;
    uint64_t native_cycles = 0;
    uint64_t fallback_cycles = 0;
    uint64_t native_instructions = 0;
    uint64_t fallback_instructions = 0;
    uint64_t hle_calls = 0;
    uint32_t frames_rendered = 0;
    uint32_t audio_buffers_rendered = 0;

    [[nodiscard]] double native_instruction_ratio() const noexcept {
        uint64_t total = native_instructions + fallback_instructions;
        return (total == 0) ? 0.0 : static_cast<double>(native_instructions) / static_cast<double>(total);
    }

    [[nodiscard]] bool has_measured_dependency_reduction() const noexcept {
        return native_instructions > 0;
    }
};

class StandaloneRuntime : public thor::sh2::ISh2Memory {
public:
    StandaloneRuntime();
    ~StandaloneRuntime() override = default;

    void boot();
    bool load_module(uint32_t vma, const uint8_t* data, size_t size);
    bool load_module(uint32_t vma,
                     const uint8_t* data,
                     size_t size,
                     std::string_view revision,
                     std::string_view module_name,
                     thor::recomp::CpuTarget cpu = thor::recomp::CpuTarget::MASTER_SH2);

    // ISh2Memory overrides
    uint8_t read8(uint32_t addr) override;
    uint16_t read16(uint32_t addr) override;
    uint32_t read32(uint32_t addr) override;
    [[nodiscard]] uint8_t peek8(uint32_t addr) const override;
    void write8(uint32_t addr, uint8_t val) override;
    void write16(uint32_t addr, uint16_t val) override;
    void write32(uint32_t addr, uint32_t val) override;

    // Host-decoupled HLE setup (GFS files, BUP saves, streaming OGG audio, BIOS/SMPC/thunks)
    bool mount_data_directory(const std::string& dir);
    bool mount_save_directory(const std::string& dir);
    bool enable_audio_directory(const std::string& dir);
    void set_hle_bridge_enabled(bool enabled) noexcept { hle_bridge_enabled_ = enabled; }
    [[nodiscard]] bool hle_bridge_enabled() const noexcept { return hle_bridge_enabled_; }
    /// Enable host OS keyboard polling inside `run_frame()` (disabled by default to preserve programmatic `set_buttons()`).
    void set_host_input_polling(bool enabled) noexcept { host_input_polling_ = enabled; }
    [[nodiscard]] bool host_input_polling() const noexcept { return host_input_polling_; }
    void set_active_overlay_crc(uint32_t crc32) noexcept { bios_state_.active_overlay_crc = crc32; }
    /// @brief Sets the active SET07 resident overlay CRC32 qualifier (0x060D8000..0x060F0000).
    void set_active_set07_crc(uint32_t crc32) noexcept { bios_state_.active_set07_crc = crc32; }
    /// @brief Sets the active `0TH2.BIN` CRC32 qualifier (0x06004000..0x06088000).
    void set_active_0th2_crc(uint32_t crc32) noexcept { bios_state_.active_0th2_crc = crc32; }
    /// @brief Sets the active `TH2.LOW` CRC32 qualifier (0x002DA000..0x002FE800).
    void set_active_th2low_crc(uint32_t crc32) noexcept { bios_state_.active_th2low_crc = crc32; }
    [[nodiscard]] StandaloneBiosState& bios_state() noexcept { return bios_state_; }
    [[nodiscard]] const StandaloneBiosState& bios_state() const noexcept { return bios_state_; }

    /// Execute a nested SH-2 subroutine (`bsr`/`jsr`), returning cleanly when `pc == ret_pc`.
    void call_subroutine(uint32_t ret_pc, uint32_t target_addr, uint32_t max_steps = 20000000u);
    /// Execute a tail jump (`bra`/`jmp`) preserving caller return address `master_cpu_.pr`.
    void tail_call(uint32_t target_addr, uint32_t max_steps = 20000000u);
    /// Pump pending VBlank-In, VBlank-Out, and SMPC interrupt handlers honoring SCU/SR masks.
    void pump_frame_interrupts();
    /// Advance VDP/SCU VBlank state and invoke VBlank-In (`false`) or VBlank-Out + SMPC (`true`) IRQs.
    void pump_irq_phase(bool vblank_out);

    // Execution control
    bool step();
    uint32_t run_cycles(uint32_t max_cycles);
    void run_frame();

    // Subsystems
    [[nodiscard]] thor::sh2::Sh2CpuState& master_cpu() noexcept { return master_cpu_; }
    [[nodiscard]] const thor::sh2::Sh2CpuState& master_cpu() const noexcept { return master_cpu_; }
    [[nodiscard]] thor::hw::NativeSaturnSystem& native_system() noexcept { return native_system_; }
    [[nodiscard]] const thor::hw::NativeSaturnSystem& native_system() const noexcept { return native_system_; }
    [[nodiscard]] thor::recomp::NativeDispatcher& native_dispatcher() noexcept { return native_dispatcher_; }
    [[nodiscard]] const thor::recomp::NativeDispatcher& native_dispatcher() const noexcept { return native_dispatcher_; }
    [[nodiscard]] const thor::recomp::ModuleIdentityRegistry& module_registry() const noexcept { return module_registry_; }
    [[nodiscard]] const RuntimeMetrics& metrics() const noexcept { return metrics_; }

    [[nodiscard]] const std::vector<uint32_t>& framebuffer() const noexcept { return framebuffer_; }
    [[nodiscard]] const std::vector<int16_t>& audio_buffer() const noexcept { return audio_buffer_; }
    void set_fallback_profile_enabled(bool enabled) noexcept { fallback_profile_enabled_ = enabled; }
    void set_sh2_fallback_enabled(bool enabled) noexcept { sh2_fallback_enabled_ = enabled; }
    void set_vblank_yield_enabled(bool enabled) noexcept { vblank_yield_enabled_ = enabled; }
    [[nodiscard]] bool vblank_yield_enabled() const noexcept { return vblank_yield_enabled_; }
    /// Register an interactive host callback invoked on VBlank-Out inside nested `call_depth_ > 0` loops.
    /// Returning `false` requests an immediate unwind/exit (e.g. window closed).
    void set_nested_vblank_callback(std::function<bool()> cb) { nested_vblank_callback_ = std::move(cb); }
    /// Render active VDP1/VDP2 framebuffer and one 60 Hz audio buffer from current hardware state.
    void render_present_buffers();
    [[nodiscard]] const std::map<uint32_t, uint64_t>& fallback_pc_counts() const noexcept { return fallback_pc_counts_; }

private:
    void invoke_irq_handler(uint32_t handler_pc, uint32_t* fire_counter);
    void pump_pending_dma_irqs();
    [[nodiscard]] bool is_high_work_ram(uint32_t addr) const noexcept;
    [[nodiscard]] bool is_low_work_ram(uint32_t addr) const noexcept;
    [[nodiscard]] bool is_hardware_mmio(uint32_t addr) const noexcept;

    std::vector<uint8_t> high_work_ram_;
    std::vector<uint8_t> low_work_ram_;
    thor::sh2::Sh2CpuState master_cpu_{};
    thor::hw::NativeSaturnSystem native_system_{};
    thor::recomp::ModuleIdentityRegistry module_registry_{};
    thor::recomp::NativeDispatcher native_dispatcher_{};
    StandaloneBiosState bios_state_{};
    uint32_t call_depth_{0u};
    uint64_t call_budget_start_{0u};
    uint64_t poll_budget_start_{0u};
    bool hle_bridge_enabled_ = true;
    bool host_input_polling_ = false;
    bool fallback_profile_enabled_ = false;
    bool sh2_fallback_enabled_ = true;
    bool vblank_yield_enabled_ = false;
    std::function<bool()> nested_vblank_callback_{};
    std::map<uint32_t, uint64_t> fallback_pc_counts_{};
    RuntimeMetrics metrics_{};
    std::vector<uint32_t> framebuffer_;
    std::vector<int16_t> audio_buffer_;
    std::array<uint32_t, 4096> hle_miss_cache_{};
    uint32_t hle_miss_crc_sig_{0u};
};

} // namespace thor::runtime
