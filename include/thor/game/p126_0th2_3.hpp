#pragma once
/**
 * @file p126_0th2_3.hpp
 * @brief Guest constants and exact SH-2 predicates for P126 packet 3.
 *
 * Scope: Master SH-2 functions from patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. All addresses refer to the Saturn guest map.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P126_3_ENTRY_0600EC96 = 0x0600EC96u;
inline constexpr uint32_t P126_3_ENTRY_060786FA = 0x060786FAu;
inline constexpr uint32_t P126_3_ENTRY_0606A0EA = 0x0606A0EAu;
inline constexpr uint32_t P126_3_STATE_BASE = 0x06091746u;
inline constexpr uint32_t P126_3_ROOM_X = 0x06096A60u;
inline constexpr uint32_t P126_3_ROOM_Y = 0x06096A64u;
inline constexpr uint32_t P126_3_STATE_COUNT = 8u;
inline constexpr uint32_t P126_3_STATE_STRIDE = 12u;
inline constexpr uint32_t P126_3_COPY_LIMIT = 64u;

/// @brief Sign-extend a guest 8-bit register value as SH-2 `exts.b`.
inline constexpr uint32_t p126_3_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest 16-bit register value as SH-2 `exts.w`.
inline constexpr uint32_t p126_3_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate an SH-2 signed `cmp/ge` comparison over 32-bit guest values.
inline constexpr bool p126_3_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Evaluate an SH-2 signed `cmp/gt` comparison over 32-bit guest values.
inline constexpr bool p126_3_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Evaluate an SH-2 signed `cmp/pl` condition.
inline constexpr bool p126_3_is_positive(uint32_t value) {
    return static_cast<int32_t>(value) > 0;
}

} // namespace thor::game
