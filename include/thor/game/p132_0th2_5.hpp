#pragma once
/**
 * @file p132_0th2_5.hpp
 * @brief Guest constants and exact integer helpers for P132 packet 5.
 * Scope: patched NTSC 0TH2.BIN, Master SH-2, revision thor2_ntsc_patched_fe11d2fb.
 * Addresses and byte counts describe Saturn guest memory, never host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest RNG-based allocation entry with source actor pointer in r4.
inline constexpr uint32_t P132_5_FUNC_0601CB3E = 0x0601CB3Eu;
/// @brief Guest secondary-actor initialization entry using fixed WRAM actors.
inline constexpr uint32_t P132_5_FUNC_06009B90 = 0x06009B90u;
/// @brief Guest hexadecimal display entry with low-halfword value in r4.
inline constexpr uint32_t P132_5_FUNC_060056DC = 0x060056DCu;
/// @brief Primary guest actor record address.
inline constexpr uint32_t P132_5_PRIMARY_ACTOR = 0x06088D14u;
/// @brief Actor record stride in bytes.
inline constexpr uint32_t P132_5_ACTOR_BYTES = 0x114u;
/// @brief Guest output buffer holding four hex bytes and a NUL byte.
inline constexpr uint32_t P132_5_HEX_BUFFER = 0x06082DB6u;
/// @brief Local bytes reserved by 0x0601CB3E, excluding saved registers.
inline constexpr uint32_t P132_5_RNG_LOCAL_BYTES = 12u;

/// @brief Sign-extend a low halfword into a guest 32-bit register, without side effects.
inline constexpr uint32_t p132_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Sign-extend a low byte into a guest 32-bit register, without side effects.
inline constexpr uint32_t p132_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Return one guest arithmetic-right shift; write its discarded low bit to t.
inline constexpr uint32_t p132_5_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

} // namespace thor::game
