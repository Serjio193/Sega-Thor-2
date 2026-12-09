#pragma once
/**
 * @file p128_0th2_1.hpp
 * @brief Guest addresses and exact integer helpers for P128 packet 1.
 *
 * Scope: Master SH-2 entries in patched NTSC `0TH2.BIN` and `TH2.LOW`, revision
 * `thor2_ntsc_patched_fe11d2fb`. All addresses are 32-bit Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry points recovered in packet 1.
inline constexpr uint32_t P128_1_FUNC_002E482C = 0x002E482Cu;
inline constexpr uint32_t P128_1_FUNC_002EB670 = 0x002EB670u;
inline constexpr uint32_t P128_1_FUNC_06076F74 = 0x06076F74u;

/// @brief Fixed guest helper entries invoked by the recovered routines.
inline constexpr uint32_t P128_1_SUB_06004F00 = 0x06004F00u;
inline constexpr uint32_t P128_1_SUB_0600548C = 0x0600548Cu;
inline constexpr uint32_t P128_1_SUB_06018250 = 0x06018250u;
inline constexpr uint32_t P128_1_SUB_060181E4 = 0x060181E4u;
inline constexpr uint32_t P128_1_SUB_06013924 = 0x06013924u;
inline constexpr uint32_t P128_1_SUB_0606EC54 = 0x0606EC54u;

/// @brief Guest data read by `0x002E482C` to initialize its two-byte local buffer.
inline constexpr uint32_t P128_1_DATA_002EC2FA = 0x002EC2FAu;
/// @brief Actor scratch offset read by `0x002EB670` before helper calls.
inline constexpr uint32_t P128_1_ACTOR_SCRATCH = 0xD4u;
/// @brief Guest halfword fields updated by `0x002EB670`.
inline constexpr uint32_t P128_1_ACTOR_FIELD_4C = 0x4Cu;
inline constexpr uint32_t P128_1_ACTOR_FIELD_76 = 0x76u;
inline constexpr uint32_t P128_1_ACTOR_FIELD_7E = 0x7Eu;

/// @brief Sign-extend a guest byte exactly as SH-2 `EXTS.B` does.
inline constexpr uint32_t p128_1_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest halfword exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p128_1_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
