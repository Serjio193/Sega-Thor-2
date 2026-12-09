#pragma once
/**
 * @file p125_0th2_1.hpp
 * @brief Constants and pure SH-2 predicates for P125 packet 1.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * The helpers preserve signed 16-bit comparisons used by the original routines.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P125_1_FUNC_06029B98 = 0x06029B98u;
inline constexpr uint32_t P125_1_FUNC_0602B934 = 0x0602B934u;
inline constexpr uint32_t P125_1_FUNC_0607F33C = 0x0607F33Cu;
inline constexpr uint32_t P125_1_SUB_060182CA = 0x060182CAu;
inline constexpr uint32_t P125_1_29B98_VTABLE_OFFSET = 0xD4u;
inline constexpr uint32_t P125_1_2B934_VTABLE_OFFSET = 0xD4u;
inline constexpr uint32_t P125_1_7F33C_STATUS_TABLE = 0x06088648u;
inline constexpr uint32_t P125_1_7F33C_SUB_06071AE4 = 0x06071AE4u;
inline constexpr uint32_t P125_1_7F33C_SUB_0607FCA0 = 0x0607FCA0u;
inline constexpr uint32_t P125_1_7F33C_STATE_OFFSET = 92u;
inline constexpr uint32_t P125_1_7F33C_LIST_STATUS_OFFSET = 84u;
inline constexpr uint32_t P125_1_7F33C_LIST_COUNT_OFFSET = 88u;
inline constexpr uint32_t P125_1_7F33C_ERROR_MINUS_7 = 0xFFFFFFF9u;
inline constexpr uint32_t P125_1_7F33C_ERROR_MINUS_8 = 0xFFFFFFF8u;

/// @brief Sign-extend a guest 16-bit value to 32 bits for SH-2 `mov.w` semantics.
inline constexpr uint32_t p125_1_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate signed SH-2 `cmp/ge` over guest 32-bit register values.
inline constexpr bool p125_1_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Evaluate signed SH-2 `cmp/gt` over guest 32-bit register values.
inline constexpr bool p125_1_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
