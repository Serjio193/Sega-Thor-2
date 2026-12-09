#pragma once

/// @file standalone_scu_dma.hpp
/// @brief Saturn SCU DMA (`0x05FE0000..0x05FE007F`) and IMS (`0x05FE00A4`) MMIO handler for `StandaloneRuntime`.

#include "thor/runtime/standalone_hle_bridge.hpp"

#include <cstdint>

namespace thor::runtime {

/// Return true if `addr` (masked with `0x1FFFFFFF`) hits SCU DMA channels `0..2` or `IMS` (`0x05FE00A4`).
[[nodiscard]] bool is_scu_dma_mmio(uint32_t addr) noexcept;

/// Read a 32-bit SCU DMA / IMS register into `out`, returning true if handled.
[[nodiscard]] bool try_read_scu_dma_mmio(
    const StandaloneBiosState& bios,
    uint32_t addr,
    uint32_t& out) noexcept;

/// Write a 32-bit SCU DMA / IMS register, executing immediate channel transfers on `D*EN` (`0x101`).
[[nodiscard]] bool try_write_scu_dma_mmio(
    StandaloneBiosState& bios,
    thor::sh2::ISh2Memory& mem,
    thor::hw::NativeSaturnSystem& sys,
    uint32_t addr,
    uint32_t value);

} // namespace thor::runtime
