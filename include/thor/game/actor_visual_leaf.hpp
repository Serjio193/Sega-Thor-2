#pragma once
/**
 * @file actor_visual_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor visual/sprite leaf helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `f_06016B70`: `apply_actor_elevation_flags` (`actor+0x06` bit `0x20`, `actor+0x7C`)
 * - `f_06017010`: `assign_actor_sprite_table_ptr` (`0x002FDB5C[id]` -> `actor+0xD0`, clamp `> 0xF3`)
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kActorOffsetVisualFlags06 = 0x06u;
inline constexpr uint32_t kActorOffsetScaled7C      = 0x7Cu;
inline constexpr uint32_t kActorOffsetSpritePtrD0   = 0xD0u;
inline constexpr uint32_t kAddrSpriteTableBase      = 0x002FDB5Cu;
inline constexpr uint8_t  kMaxSpriteTableIndex      = 0xF3u;

/**
 * @brief Update actor+0x06 bit 0x20 and actor+0x7C scaled value from packed 16-bit arg (f_06016B70).
 */
inline void apply_actor_elevation_flags(
    int8_t& flags_06,
    int16_t& scaled_7c,
    uint16_t raw_arg) noexcept {
    uint16_t h = 0;
    if ((raw_arg & 0x4000u) != 0u) {
        flags_06 = static_cast<int8_t>(static_cast<uint8_t>(flags_06) | 0x20u);
        h = static_cast<uint16_t>((raw_arg & 0xBFFFu) + 48u);
    } else if (static_cast<int16_t>(raw_arg) < 0) {
        flags_06 = static_cast<int8_t>(static_cast<uint8_t>(flags_06) & 0xDFu);
        h = 0x80u;
    } else {
        flags_06 = static_cast<int8_t>(static_cast<uint8_t>(flags_06) & 0xDFu);
        h = static_cast<uint16_t>(raw_arg + 48u);
    }
    scaled_7c = static_cast<int16_t>(h << 4u);
}

/**
 * @brief Clamp sprite index > 0xF3 to 0 and resolve sprite table entry (f_06017010).
 * @return 1 if clamped (> 0xF3), 0 otherwise.
 */
inline uint32_t resolve_actor_sprite_table_index(uint8_t& index_in_out) noexcept {
    if (index_in_out > kMaxSpriteTableIndex) {
        index_in_out = 0u;
        return 1u;
    }
    return 0u;
}

} // namespace thor::game
