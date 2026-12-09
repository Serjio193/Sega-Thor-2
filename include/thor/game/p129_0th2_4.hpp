#pragma once
/**
 * @file p129_0th2_4.hpp
 * @brief Guest entry/data contracts and exact SH-2 integer helpers for P129 packet 4.
 *
 * Scope: Master SH-2 in patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Address constants remain Saturn guest addresses; offsets and local sizes are measured in bytes.
 */

#include <cstdint>

namespace thor::game {

/// @brief Actor update entry with four helpers and a long/halfword guest stack alias.
inline constexpr uint32_t P129_4_FUNC_0603111E = 0x0603111Eu;
/// @brief Actor query entry preserving its scratch pointer in a guest stack local.
inline constexpr uint32_t P129_4_FUNC_06035C4C = 0x06035C4Cu;
/// @brief Signed fixed-point actor update with twelve SHAR operations.
inline constexpr uint32_t P129_4_FUNC_06066832 = 0x06066832u;
/// @brief Scratch structure offset from the guest actor pointer, in bytes.
inline constexpr uint32_t P129_4_ACTOR_SCRATCH = 0xD4u;
/// @brief Guest local size used by the first two packet entries, in bytes.
inline constexpr uint32_t P129_4_LOCAL_BYTES = 4u;
/// @brief Upper signed 32-bit threshold used by `0x06066832`.
inline constexpr uint32_t P129_4_UPPER_THRESHOLD = 0xFFFAC000u;
/// @brief Lower signed 32-bit threshold used by `0x06066832`.
inline constexpr uint32_t P129_4_LOWER_THRESHOLD = 0xFFF60000u;

/// @brief Sign-extend the low byte to a 32-bit guest register, without side effects.
inline constexpr uint32_t p129_4_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend the low halfword to a 32-bit guest register, without side effects.
inline constexpr uint32_t p129_4_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Shift one guest bit arithmetically right and write the discarded low bit to `t`.
inline constexpr uint32_t p129_4_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

} // namespace thor::game
