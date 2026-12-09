#pragma once
/**
 * @file p130_0th2_5.hpp
 * @brief Guest entry/data constants and exact integer helpers for P130 packet 5.
 *
 * Scope: Master SH-2 in patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Addresses remain Saturn guest addresses; offsets and local sizes are measured in bytes.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest actor/grid attribute accumulation entry; r4 is the actor pointer.
inline constexpr uint32_t P130_5_FUNC_0600DF24 = 0x0600DF24u;
/// @brief Guest actor query entry returning -1/0/1/2 in r0.
inline constexpr uint32_t P130_5_FUNC_06036E1C = 0x06036E1Cu;
/// @brief Guest string-copy entry taking destination in r0 and source in r1.
inline constexpr uint32_t P130_5_FUNC_0606ECBC = 0x0606ECBCu;
/// @brief Fixed internal aligned string-copy body reached from `0x0606ECBC`.
inline constexpr uint32_t P130_5_COPY_ALIGNED_BODY = 0x06071A80u;
/// @brief Guest grid base read by `0x0600DF24`.
inline constexpr uint32_t P130_5_GRID_BASE = 0x0609BAA0u;
/// @brief Grid row stride in bytes.
inline constexpr uint32_t P130_5_GRID_ROW_BYTES = 0x200u;
/// @brief Guest local storage used by `0x0600DF24`, excluding saved registers.
inline constexpr uint32_t P130_5_GRID_LOCAL_BYTES = 16u;

/// @brief Sign-extend a low halfword into a guest 32-bit register, with no side effects.
inline constexpr uint32_t p130_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Return one guest arithmetic-right shift, writing its discarded low bit to `t`.
inline constexpr uint32_t p130_5_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

/// @brief Return SH-2 CMP/STR's T result: one when any corresponding byte pair is equal.
inline constexpr uint32_t p130_5_cmpstr(uint32_t lhs, uint32_t rhs) {
    const uint32_t different = lhs ^ rhs;
    return (different & 0x000000FFu) == 0u || (different & 0x0000FF00u) == 0u ||
           (different & 0x00FF0000u) == 0u || (different & 0xFF000000u) == 0u;
}

} // namespace thor::game
