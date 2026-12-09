#pragma once
/**
 * @file actor_state_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor state-machine leaf transitions (14 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601FA9E`, `0x06020E64`, `0x06021184`, `0x06021330`, `0x06021348`,
 * `0x06021934`, `0x06021948`, `0x060225E4`, `0x06022E10`, `0x06022FB8`,
 * `0x060254B4`, `0x060265CA`, `0x06026686`, `0x06026D28`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrSpiritSlot2Base    = 0x06088F3Cu;
inline constexpr uint32_t kAddrSpiritSlot4Base    = 0x06089164u;
inline constexpr uint32_t kSpiritSlot4ScanCount   = 44u;
inline constexpr uint32_t kAddrSpiritActiveFlag   = 0x060917BEu;

/**
 * @brief Clear actor ID (+0x00) if flags_05 bit 0 is set (0x06020E64/25E4/2FB8/54B4).
 */
constexpr void despawn_actor_if_flag05_bit0(uint8_t flags_05, int16_t& actor_id) noexcept {
    if ((flags_05 & 1u) != 0u) {
        actor_id = 0;
    }
}

/**
 * @brief Set actor state (+0x7E), anim (+0x4C), and optional timer (+0x80) uniformly.
 */
constexpr void set_actor_anim_state_ttl(
    int16_t& anim_4c,
    int16_t& state_7e,
    int16_t& ttl_80,
    int16_t anim,
    int16_t state,
    int16_t ttl) noexcept {
    anim_4c = anim;
    state_7e = state;
    ttl_80 = ttl;
}

} // namespace thor::game
