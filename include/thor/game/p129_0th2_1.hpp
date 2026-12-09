#pragma once
/**
 * @file p129_0th2_1.hpp
 * @brief Guest entry/data contracts and exact SH-2 integer helpers for P129 packet 1.
 *
 * Scope: Master SH-2 in patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * All address constants are Saturn guest addresses, never host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Entry selecting a guest status field with its input in r4 and result in r0.
inline constexpr uint32_t P129_1_FUNC_06080B78 = 0x06080B78u;
/// @brief Entry initializing a guest actor at r4 with a descriptor ID in r5.
inline constexpr uint32_t P129_1_FUNC_060146A0 = 0x060146A0u;
/// @brief Entry scanning the guest history using the signed low byte of r4.
inline constexpr uint32_t P129_1_FUNC_06012B24 = 0x06012B24u;
/// @brief Base of the WRAM status halfwords selected by `0x06080B78`.
inline constexpr uint32_t P129_1_STATUS_BASE = 0x06087E64u;
/// @brief Guest actor descriptor table read by `0x060146A0`.
inline constexpr uint32_t P129_1_DESCRIPTOR_TABLE = 0x06083328u;
/// @brief Size in bytes of the actor cleared by `0x060146A0`.
inline constexpr uint32_t P129_1_ACTOR_BYTES = 0x114u;
/// @brief Maximum history records considered by `0x06012B24`.
inline constexpr uint32_t P129_1_HISTORY_LIMIT = 60u;

/// @brief Return the low byte of `value` sign-extended to the guest 32-bit register width.
inline constexpr uint32_t p129_1_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Return the low halfword of `value` sign-extended to the guest register width.
inline constexpr uint32_t p129_1_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Return one guest arithmetic-right shift; write its discarded bit to `t`.
inline constexpr uint32_t p129_1_shar(uint32_t value, uint32_t& t) {
    t = value & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(value) >> 1);
}

} // namespace thor::game
