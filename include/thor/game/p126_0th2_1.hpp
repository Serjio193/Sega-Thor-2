#pragma once
/**
 * @file p126_0th2_1.hpp
 * @brief Constants and signed-word helper for P126 packet 1.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * This packet preserves the guest MMIO addresses used by the initialization
 * routine and identifies one prior parity-excluded routine kept on fallback.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P126_1_FUNC_060049B8 = 0x060049B8u;
inline constexpr uint32_t P126_1_FUNC_060739A8 = 0x060739A8u;
inline constexpr uint32_t P126_1_FUNC_0600504C = 0x0600504Cu;
inline constexpr uint32_t P126_1_SUB_06004AF0 = 0x06004AF0u;
inline constexpr uint32_t P126_1_SUB_06073A64 = 0x06073A64u;
inline constexpr uint32_t P126_1_SUB_06073B32 = 0x06073B32u;
inline constexpr uint32_t P126_1_MMIO_INIT_WORD = 0x25C00000u;
inline constexpr uint32_t P126_1_MMIO_ZERO_LONGS = 0x25E00000u;
inline constexpr uint32_t P126_1_MMIO_ZERO_REGION = 0x25E30000u;
inline constexpr uint32_t P126_1_MMIO_COPY_REGION = 0x25E20000u;
inline constexpr uint32_t P126_1_MMIO_ZERO_WORDS = 0x25E40000u;
inline constexpr uint32_t P126_1_MMIO_COPY_WORDS = 0x25F00000u;
inline constexpr uint32_t P126_1_VDP2_REGISTER_BASE = 0x25D00002u;
inline constexpr uint32_t P126_1_WORK_COUNTER = 0x06086F44u;
inline constexpr uint32_t P126_1_WORK_FLAG = 0x06086F40u;
inline constexpr uint32_t P126_1_INT_MASK = 0xFFFFFF0Fu;
inline constexpr uint32_t P126_1_SR_VALID_MASK = 0x3F3u;

/// @brief Sign-extend a guest 16-bit value to 32 bits (`mov.w` / `exts.w`).
inline constexpr uint32_t p126_1_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
