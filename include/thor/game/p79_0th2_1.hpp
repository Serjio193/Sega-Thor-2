#pragma once
/**
 * @file p79_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P79 standalone non-push functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06061A6C`, `0x0605CBCE`, `0x0604C578`, `0x0607FB92`, `0x0602E47E`, `0x0605C85E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P79_1_ADDR_06088648 = 0x06088648u;
inline constexpr uint32_t P79_1_ADDR_06089278 = 0x06089278u;
inline constexpr uint32_t P79_1_ACTOR_STRIDE  = 0x0114u;
inline constexpr uint32_t P79_1_ACTOR_COUNT   = 43u;

inline constexpr uint32_t P79_1_FUNC_0602D990 = 0x0602D990u;
inline constexpr uint32_t P79_1_FUNC_0605D4C8 = 0x0605D4C8u;

/// @brief Lookup table of struct offsets in `0x06088648` for `0x0607FB92` (`0..7`).
inline constexpr uint32_t p79_1_flag_offset(uint32_t idx) {
    switch (idx) {
        case 0u: return 0x0058u;
        case 1u: return 0x0304u;
        case 2u: return 0x030Cu;
        case 3u: return 0x0328u;
        case 4u: return 0x0338u;
        case 5u: return 0x0348u;
        case 6u: return 0x01E0u;
        case 7u: return 0x0360u;
        default: return 0xFFFFFFFFu;
    }
}

/// @brief Predicate matching active kind-54 tagged slot in `0x06061A6C`.
inline constexpr bool p79_1_match_slot_54(uint16_t kind, uint16_t flags, uint16_t tag) {
    return kind == 54u && (flags & 32u) != 0u && tag == 0x00FFu;
}

/// @brief Predicate matching kind-55 slot with matching `sub_id` in `0x0604C578`.
inline constexpr bool p79_1_match_slot_55(uint16_t kind, int16_t slot_id, int16_t target_id) {
    return kind == 55u && slot_id == target_id;
}

} // namespace thor::game
