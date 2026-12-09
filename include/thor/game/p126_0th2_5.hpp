#pragma once
/**
 * @file p126_0th2_5.hpp
 * @brief Addresses and exact-width SH-2 helpers for P126 packet 5.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN` revision
 * `thor2_ntsc_patched_fe11d2fb`. Constants are Saturn guest addresses or guest byte offsets.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry address of the bounded wrapped-coordinate calculation.
inline constexpr uint32_t P126_5_FUNC_0601A28C = 0x0601A28Cu;
/// @brief Guest entry address of the object-state update routine.
inline constexpr uint32_t P126_5_FUNC_0601A7C0 = 0x0601A7C0u;
/// @brief Eligible replacement guest entry address for excluded `0x060677E0`.
inline constexpr uint32_t P126_5_FUNC_0601F514 = 0x0601F514u;

/// @brief Guest helper called to transform the coordinate delta.
inline constexpr uint32_t P126_5_SUB_0606BFBC = 0x0606BFBCu;
/// @brief Guest helper called to produce a random/update value.
inline constexpr uint32_t P126_5_SUB_06009F44 = 0x06009F44u;
/// @brief Guest helper that updates the entity's state data.
inline constexpr uint32_t P126_5_SUB_0601A7A4 = 0x0601A7A4u;
/// @brief Guest tail target that spawns an object-associated effect.
inline constexpr uint32_t P126_5_SUB_06016BAE = 0x06016BAEu;
/// @brief Guest helper that returns a byte status for an entity.
inline constexpr uint32_t P126_5_SUB_06016C54 = 0x06016C54u;
/// @brief Guest helper that initializes the parameter block for `0x0601F514`.
inline constexpr uint32_t P126_5_SUB_0601F5C8 = 0x0601F5C8u;
/// @brief Guest helper that allocates or obtains the parameter block for `0x0601F514`.
inline constexpr uint32_t P126_5_SUB_0601A250 = 0x0601A250u;

/// @brief Base constant used for wrapped 24-bit coordinate subtraction.
inline constexpr uint32_t P126_5_COORDINATE_PERIOD = 0x00B40000u;
/// @brief Second wrap interval used by `0x0601A28C`.
inline constexpr uint32_t P126_5_COORDINATE_WRAP = 0x01680000u;
/// @brief Guest global word tested and incremented by `0x0601A7C0`.
inline constexpr uint32_t P126_5_GLOBAL_0608870A = 0x0608870Au;
/// @brief Guest global pointer cleared when it matches the current object.
inline constexpr uint32_t P126_5_GLOBAL_06088AF8 = 0x06088AF8u;
/// @brief Guest global halfword cleared with the matching pointer.
inline constexpr uint32_t P126_5_GLOBAL_06088AFC = 0x06088AFCu;
/// @brief Guest status word consulted by `0x0601F514`.
inline constexpr uint32_t P126_5_STATUS_06088D14 = 0x06088D14u;
/// @brief Guest table address passed to the object initializer.
inline constexpr uint32_t P126_5_TABLE_06086300 = 0x06086300u;

/// @brief Sign-extend a guest byte exactly as SH-2 `EXTS.B` does.
inline constexpr uint32_t p126_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest word exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p126_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate signed SH-2 `CMP/GE` on 32-bit guest register values.
inline constexpr bool p126_5_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Evaluate signed SH-2 `CMP/GT` on 32-bit guest register values.
inline constexpr bool p126_5_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
