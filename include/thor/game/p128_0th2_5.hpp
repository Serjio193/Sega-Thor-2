#pragma once
/**
 * @file p128_0th2_5.hpp
 * @brief Guest entry/data addresses and exact integer helpers for P128 packet 5.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN`; all addresses refer to Saturn memory.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that reads a caller stack byte and selects a pointer-table result.
inline constexpr uint32_t P128_5_FUNC_0600C5BE = 0x0600C5BEu;
/// @brief Guest entry that computes an actor-relative signed adjustment.
inline constexpr uint32_t P128_5_FUNC_060139D0 = 0x060139D0u;
/// @brief Guest entry that initializes a guest actor object from caller-provided records.
inline constexpr uint32_t P128_5_FUNC_06013A86 = 0x06013A86u;
/// @brief Guest player record used by these routines.
inline constexpr uint32_t P128_5_GLOBAL_ACTOR = 0x06088D14u;
/// @brief Guest byte table used by `0x0600C5BE` after its helper call.
inline constexpr uint32_t P128_5_POINTER_TABLE = 0x06082E54u;
/// @brief Exact SH-2 `EXTS.B` result represented in a 32-bit host word.
inline constexpr uint32_t p128_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}
/// @brief Exact SH-2 `EXTS.W` result represented in a 32-bit host word.
inline constexpr uint32_t p128_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}
/// @brief Apply one arithmetic `SHAR` and return its low-bit T result through `t`.
inline constexpr uint32_t p128_5_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

} // namespace thor::game
