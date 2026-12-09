#pragma once
/**
 * @file p126_0th2_4.hpp
 * @brief Constants and exact SH-2 predicates for P126 packet 4.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * The helper comparisons distinguish signed branches from unsigned `cmp/hs`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P126_4_FUNC_0607D1BA = 0x0607D1BAu;
inline constexpr uint32_t P126_4_FUNC_0601AAE8 = 0x0601AAE8u;
inline constexpr uint32_t P126_4_FUNC_06079B34 = 0x06079B34u;
inline constexpr uint32_t P126_4_SUB_0607D260 = 0x0607D260u;
inline constexpr uint32_t P126_4_SUB_0607D4B4 = 0x0607D4B4u;
inline constexpr uint32_t P126_4_SUB_06071E74 = 0x06071E74u;
inline constexpr uint32_t P126_4_SUB_0607D7DA = 0x0607D7DAu;
inline constexpr uint32_t P126_4_SUB_06071EB4 = 0x06071EB4u;
inline constexpr uint32_t P126_4_SUB_0607A70A = 0x0607A70Au;
inline constexpr uint32_t P126_4_SUB_0600DCBC = 0x0600DCBCu;
inline constexpr uint32_t P126_4_GLOBAL_06096A54 = 0x06096A54u;
inline constexpr uint32_t P126_4_GLOBAL_06096A52 = 0x06096A52u;
inline constexpr uint32_t P126_4_GLOBAL_06096A56 = 0x06096A56u;
inline constexpr uint32_t P126_4_GLOBAL_06096A58 = 0x06096A58u;
inline constexpr uint32_t P126_4_GLOBAL_0609BAA0 = 0x0609BAA0u;
inline constexpr uint32_t P126_4_GLOBAL_06088544 = 0x06088544u;
inline constexpr uint32_t P126_4_GLOBAL_06088520 = 0x06088520u;
inline constexpr uint32_t P126_4_GLOBAL_06096514 = 0x06096514u;
inline constexpr uint32_t P126_4_STACK_LOCAL_BYTES = 52u;

/// @brief Sign-extend guest low halfword to the SH-2 32-bit register width.
inline constexpr uint32_t p126_4_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate signed SH-2 `cmp/gt` over 32-bit register values.
inline constexpr bool p126_4_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Evaluate signed SH-2 `cmp/ge` over 32-bit register values.
inline constexpr bool p126_4_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Evaluate unsigned SH-2 `cmp/hs` over 32-bit register values.
inline constexpr bool p126_4_is_hs(uint32_t lhs, uint32_t rhs) {
    return lhs >= rhs;
}

} // namespace thor::game
