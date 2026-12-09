#pragma once
/**
 * @file p103_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P103 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067AD6`, `0x0604387A`, `0x0603281E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P103_1_VAL_00092000 = 0x00092000u;

inline constexpr uint32_t P103_1_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P103_1_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P103_1_ADDR_06086300 = 0x06086300u;

inline constexpr uint32_t P103_1_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P103_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P103_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P103_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P103_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P103_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P103_1_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P103_1_FUNC_0601B544 = 0x0601B544u;
inline constexpr uint32_t P103_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P103_1_FUNC_060677E0 = 0x060677E0u;
inline constexpr uint32_t P103_1_FUNC_06067A0E = 0x06067A0Eu;

/// @brief Select animation/state ID `4` when `state_word != 0`, else `6` (`0x06067B18..0x06067B22`).
inline constexpr uint32_t p103_1_select_state_4_or_6(uint16_t state_word) {
    return (state_word != 0u) ? 4u : 6u;
}

/// @brief Compute `(uint8_val >> 1) + 6` for `r14 + 18` (`0x060438DA..0x060438E2`).
inline constexpr uint16_t p103_1_half_plus_six(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) >> 1) + 6u);
}

/// @brief Compute `(uint32_t(byte_val) << 8) + 0x7D00` for `r14 + 8` (`0x060438E6..0x060438EE`).
inline constexpr uint32_t p103_1_scaled_base_7d00(uint8_t byte_val) {
    return (static_cast<uint32_t>(byte_val) << 8) + 0x7D00u;
}

} // namespace thor::game
