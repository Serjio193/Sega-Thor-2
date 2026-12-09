#pragma once

/// @file standalone_hle_bridge.hpp
/// @brief SaturnKit-free HLE dispatch for GFS, BUP, BIOS vectors, SMPC pad/RTC, and TH2.LOW export thunks.
///
/// Operates exclusively over `thor::sh2::Sh2CpuState`, `thor::sh2::ISh2Memory`, and
/// `thor::hw::NativeSaturnSystem` so `thor_runtime` / `thor2_native` remain completely
/// independent of SaturnKit (`sh2.h`) and ISO/CD-Block emulation per ADR D-022.

#include "thor/hw/bup_host_storage.hpp"
#include "thor/hw/gfs_host_fs.hpp"
#include "thor/hw/native_system.hpp"
#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

#include <array>
#include <cstdint>

namespace thor::runtime {

/// Host-side SCU/BIOS/SMPC state tracked for `StandaloneRuntime` HLE dispatch.
struct StandaloneBiosState {
    uint32_t vblank_in_handler = 0u;
    uint32_t vblank_out_handler = 0u;
    uint32_t timer0_handler = 0u;
    uint32_t smpc_handler = 0u;
    std::array<uint32_t, 3> dma_handlers{};
    uint32_t scu_mask = 0xFFFFFFFFu;

    /// SMPC memory-mapped registers (`0x00100000..0x0010007F` mirrored at odd byte offsets).
    std::array<uint8_t, 128> smpc_regs{};
    bool smpc_intback_active = false;
    bool smpc_irq_pending = false;
    uint8_t smpc_cont_bit = 0u;
    bool inside_irq_handler = false;
    bool next_irq_is_vbout = false;

    /// Active loaded `0TH2.BIN` CRC32 at `0x06004000` (`0xD7C226CAu` when patched NTSC 0TH2 is loaded).
    uint32_t active_0th2_crc = 0u;
    /// Active loaded `TH2.LOW` CRC32 at `0x002DA000` (`0xF12E4273u` when patched NTSC TH2.LOW is loaded).
    uint32_t active_th2low_crc = 0u;
    /// Active loaded overlay CRC32 at `0x060F8000` (0 when empty or unverified).
    uint32_t active_overlay_crc = 0u;
    /// Active loaded SET07 overlay CRC32 at `0x060D8000` (`0xC731C449u` when retail SET07 is loaded).
    uint32_t active_set07_crc = 0u;

    // Telemetry counters for verification and diagnostics.
    uint64_t gfs_calls = 0u;
    uint32_t gfs_nw_loads = 0u;
    uint32_t pending_nw_handle = 0u;
    uint32_t pending_nw_dst = 0u;
    uint64_t bup_calls = 0u;
    uint64_t bios_calls = 0u;
    uint64_t smpc_cmds = 0u;
    uint64_t th2low_thunk_calls = 0u;
    uint64_t game_native_calls = 0u;
    uint64_t poll_calls = 0u;
    uint32_t vblank_in_fires = 0u;
    uint32_t vblank_out_fires = 0u;
    uint32_t smpc_irq_fires = 0u;
    uint32_t last_exec_pc = 0u;
    uint32_t last_error_pc = 0u;

    /// SCU DMA channels `0..2` (`0x05FE0000..0x05FE007F`), `IMS` (`0x05FE00A4`), and pending end IRQ mask.
    std::array<uint32_t, 32> scu_dma{};
    uint32_t scu_ims = 0xBFFFu;
    uint8_t dma_irq_pending = 0u;
    uint32_t scu_dma_xfers = 0u;

    /// SH-2 on-chip Divider Unit (`DIVU`) registers (`0xFFFFFF00..0xFFFFFF1F`).
    uint32_t divu_dvsr = 0u;
    uint32_t divu_dvcr = 0u;
    uint32_t divu_vcrdiv = 0u;
    int32_t divu_dvdnth = 0;
    uint32_t divu_dvdntl = 0u;
};

/// Compute canonical IEEE 802.3 CRC32 (matching `thor::game::kSet00..06Crc32`).
[[nodiscard]] uint32_t compute_ieee_crc32(const uint8_t* data, std::size_t size) noexcept;

/// Compute canonical IEEE 802.3 CRC32 over `[addr, addr + size)` in `ISh2Memory`.
[[nodiscard]] uint32_t compute_guest_crc32(thor::sh2::ISh2Memory& mem, uint32_t addr, std::size_t size);

/// Build a `thor::hw::GuestMemView` adapter over an arbitrary big-endian `ISh2Memory` instance.
[[nodiscard]] thor::hw::GuestMemView make_standalone_guest_mem_view(thor::sh2::ISh2Memory& mem) noexcept;

/// Return true if `addr` (masked with `0x1FFFFFFF`) lies inside the SMPC register aperture `0x00100000..0x0010007F`.
[[nodiscard]] bool is_smpc_mmio(uint32_t addr) noexcept;

/// Read a 32-bit SH-2 on-chip `DIVU` register (`0xFFFFFF00..0xFFFFFF1F`), returning true if handled.
[[nodiscard]] bool try_read_sh2_divu(const StandaloneBiosState& bios, uint32_t addr, uint32_t& out) noexcept;

/// Write a 32-bit SH-2 on-chip `DIVU` register (`0xFFFFFF00..0xFFFFFF1F`), executing 32/32 or 64/32 signed division.
[[nodiscard]] bool try_write_sh2_divu(StandaloneBiosState& bios, uint32_t addr, uint32_t value) noexcept;

/// Read a single SMPC register byte from `bios.smpc_regs`.
[[nodiscard]] uint8_t read_smpc_reg(const StandaloneBiosState& bios, uint32_t addr) noexcept;

/// Handle a Saturn SMPC byte write, updating pad OREG2/3 via `sys.input()` or host BCD RTC via `BupHostStorage`.
void write_smpc_reg(
    StandaloneBiosState& bios,
    thor::hw::NativeSaturnSystem& sys,
    uint32_t addr,
    uint8_t val) noexcept;

/// Dispatch Sega SBL `GFS_*` guest entries (`0x0607817C..0x06078FFA`) via `sys.gfs()` when mounted.
bool try_dispatch_gfs_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios);

/// Seed Saturn BIOS and BUP pointer tables (`0x0600026C`, `0x06000300..`, `0x06000354`, `0x06000A00..`) in WRAM-H.
void seed_bios_vector_tables(thor::sh2::ISh2Memory& mem);

/// Dispatch Saturn BIOS vector stubs (`0x06000300..0x060008FF`) and BUP vector table (`0x06000A40..0x06000A7F`).
bool try_dispatch_bios_and_bup_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios);

/// Fast-path decoder for overlay `TH2.LOW` export thunks (`0x060F8000..0x06100000`) preserving L1 register state.
bool try_dispatch_th2low_thunk(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    StandaloneBiosState& bios,
    uint32_t& cycles_out) noexcept;

/// Attempt all standalone HLE dispatches (GFS, BIOS/BUP, overlay export thunks) before `step_sh2` fallback.
bool try_dispatch_standalone_hle(
    uint32_t addr,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    StandaloneBiosState& bios,
    uint32_t& cycles_out);

} // namespace thor::runtime
