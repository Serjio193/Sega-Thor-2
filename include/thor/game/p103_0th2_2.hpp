#pragma once
/**
 * @file p103_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P103 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603D676`, `0x06050A82`, `0x060287E0`.
 */

#include <cstdint>

namespace thor::game {

// Guest data / work-RAM addresses referenced by Batch P103 Packet-2.
inline constexpr uint32_t P103_2_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P103_2_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P103_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P103_2_ADDR_060917BE = 0x060917BEu;

// Guest subroutine targets referenced by Batch P103 Packet-2.
inline constexpr uint32_t P103_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P103_2_FUNC_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P103_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P103_2_FUNC_060183D4 = 0x060183D4u;
inline constexpr uint32_t P103_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P103_2_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P103_2_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P103_2_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P103_2_FUNC_06019492 = 0x06019492u;
inline constexpr uint32_t P103_2_FUNC_0601BF98 = 0x0601BF98u;

// Bitmasks and fixed-point constants.
inline constexpr uint32_t P103_2_MASK_E000 = 0x0000E000u;
inline constexpr uint32_t P103_2_FLAG_8000 = 0x00008000u;
inline constexpr uint32_t P103_2_VAL_0008B000 = 0x0008B000u;
inline constexpr uint32_t P103_2_SUBOBJ_OFFSET = 0x00D4u;

/// @brief Classify `(raw_flags & 0x0000E000)` per `0x0603D67C..0x0603D69C`.
/// @return 0 for `{0x0000, 0x2000, 0x4000, 0x6000}`, 1 for `0x8000`, 2 otherwise.
inline constexpr uint32_t p103_2_classify_e000_flags(uint32_t raw_flags) {
    const uint32_t masked = raw_flags & P103_2_MASK_E000;
    if (masked == 0x0000u || masked == 0x2000u || masked == 0x4000u || masked == 0x6000u) {
        return 0u;
    }
    if (masked == P103_2_FLAG_8000) {
        return 1u;
    }
    return 2u;
}

/// @brief Select expected `r14 + 82` phase value from `r14 + 128` (`0x06050AC4..0x06050ACE`).
inline constexpr int16_t p103_2_select_phase_target(int16_t phase_flag) {
    return (phase_flag != 0) ? 12 : 4;
}

/// @brief Select `r5` argument for tail-call to `0x0601BF98` (`0x06050AFA..0x06050B28`).
inline constexpr uint32_t p103_2_select_tail_arg5(uint16_t flag_114) {
    return (flag_114 == 0u) ? 11u : 6u;
}

/// @brief Clear bit 4 (`and #239, r0` at `0x06050AF0..0x06050AF4`).
inline constexpr uint8_t p103_2_clear_bit4(uint8_t val) {
    return static_cast<uint8_t>(val & 0xEFu);
}

/// @brief Shift 16-bit coordinate into upper 16 bits (`shll16` at `0x06028840..0x06028848`).
inline constexpr uint32_t p103_2_shll16(uint16_t val) {
    return static_cast<uint32_t>(val) << 16;
}

} // namespace thor::game
