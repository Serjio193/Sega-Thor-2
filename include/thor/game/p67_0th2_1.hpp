#pragma once
/**
 * @file p67_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P67 Packet-1 helpers and constants (1 wired, 11 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0606629A`.
 * Excluded (unbalanced epilogue / unpushed callee-saved `r11..r14`):
 * `0x0601F716`, `0x06030BC2`, `0x06032BAE`, `0x06036C1A`, `0x06039466`,
 * `0x0604D21E`, `0x06050946`, `0x0605198E`, `0x060528FA`, `0x060528FE`,
 * `0x0606487E`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P67_1_OFF_OBJ_FIELD_BC = 0xBCu; ///< 32-bit signed field (`+188`, `0x0606629A`).

/// @brief Return 1 if `flag == 0` and `field_bc < 0`, else 0 (`0x0606629A`).
constexpr uint32_t p67_1_check_zero_and_neg(uint32_t flag, int32_t field_bc) noexcept {
    return (flag == 0u && field_bc < 0) ? 1u : 0u;
}

} // namespace thor::game
