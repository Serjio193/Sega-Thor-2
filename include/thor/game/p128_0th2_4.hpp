#pragma once
/**
 * @file p128_0th2_4.hpp
 * @brief Guest entry and data addresses for P128 packet 4.
 *
 * Scope: Master SH-2 functions in patched NTSC `0TH2.BIN` / `TH2.LOW`; constants remain
 * Saturn guest addresses and offsets, not host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that checks at most two actor records against a bounded object.
inline constexpr uint32_t P128_4_FUNC_002EB050 = 0x002EB050u;
/// @brief Guest entry that accumulates a wrapped grid of guest words.
inline constexpr uint32_t P128_4_FUNC_0600E02C = 0x0600E02Cu;
/// @brief Guest entry that updates an actor's optional target and bounded height value.
inline constexpr uint32_t P128_4_FUNC_0603EE0A = 0x0603EE0Au;
/// @brief Guest actor structure base used by this packet.
inline constexpr uint32_t P128_4_ACTOR_BASE = 0x06088D14u;
/// @brief Guest grid base read by `0x0600E02C`.
inline constexpr uint32_t P128_4_GRID_BASE = 0x0609BAA0u;
/// @brief Guest actor record stride used by `0x002EB050`.
inline constexpr uint32_t P128_4_ACTOR_STRIDE = 0x114u;

/// @brief Sign-extend the low byte exactly as SH-2 `EXTS.B` does.
inline constexpr uint32_t p128_4_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend the low halfword exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p128_4_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Apply one arithmetic `SHAR` and return its low-bit T result through `t`.
inline constexpr uint32_t p128_4_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

} // namespace thor::game
