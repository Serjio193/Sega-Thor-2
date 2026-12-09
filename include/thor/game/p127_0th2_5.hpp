#pragma once
/**
 * @file p127_0th2_5.hpp
 * @brief Guest entry and data constants plus exact SH-2 sign-extension helpers for P127 packet 5.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN`; addresses and offsets are Saturn guest values.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest loader allocation entry that returns a guest error/status value in `r0`.
inline constexpr uint32_t P127_5_FUNC_060792B4 = 0x060792B4u;
/// @brief Guest actor update entry; `0x002FD62C` and `0x002F0390` are TH2.LOW data arguments.
inline constexpr uint32_t P127_5_FUNC_06026BB4 = 0x06026BB4u;
/// @brief Guest entity state update entry with two helper tail-jumps.
inline constexpr uint32_t P127_5_FUNC_060385F2 = 0x060385F2u;
/// @brief Guest global pointer table used by the loader entry.
inline constexpr uint32_t P127_5_GLOBAL_06088504 = 0x06088504u;
/// @brief Guest actor field offset whose byte and words are updated by the packet routines.
inline constexpr uint32_t P127_5_ACTOR_FIELD = 0xD4u;
/// @brief Exact SH-2 `EXTS.B` result represented in a 32-bit host word.
inline constexpr uint32_t p127_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}
/// @brief Exact SH-2 `EXTS.W` result represented in a 32-bit host word.
inline constexpr uint32_t p127_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
