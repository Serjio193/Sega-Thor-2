#pragma once
/**
 * @file p131_0th2_5.hpp
 * @brief Guest entry/data contracts and exact SH-2 integer helpers for P131 packet 5.
 *
 * Scope: Master SH-2 in patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Constants identify Saturn guest addresses or byte offsets; none are host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest command construction entry; input record is in r4 and result in r0.
inline constexpr uint32_t P131_5_FUNC_0607A35E = 0x0607A35Eu;
/// @brief Guest coordinate-output entry with actor/output pointers in r4/r5.
inline constexpr uint32_t P131_5_FUNC_0601B94C = 0x0601B94Cu;
/// @brief Guest allocation-loop entry with the source actor pointer in r4.
inline constexpr uint32_t P131_5_FUNC_06025BB8 = 0x06025BB8u;
/// @brief Guest longword guarding command submission.
inline constexpr uint32_t P131_5_BUSY_FLAG = 0x06088520u;
/// @brief Guest longword containing the command-buffer pointer.
inline constexpr uint32_t P131_5_COMMAND_POINTER = 0x06088544u;
/// @brief Guest descriptor referenced while initializing each allocated actor.
inline constexpr uint32_t P131_5_DESCRIPTOR = 0x002EF60Au;
/// @brief Byte offset of the direction selector in the guest actor structure.
inline constexpr uint32_t P131_5_DIRECTION_OFFSET = 0x5Cu;
/// @brief Maximum allocations attempted by the guest loop.
inline constexpr uint32_t P131_5_ALLOCATION_COUNT = 8u;

/// @brief Sign-extend a low byte into a 32-bit guest register, without side effects.
inline constexpr uint32_t p131_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a low halfword into a guest register, without side effects.
inline constexpr uint32_t p131_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
