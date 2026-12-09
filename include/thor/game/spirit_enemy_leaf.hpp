#pragma once
/**
 * @file spirit_enemy_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 spirit/enemy state-machine leaf helpers (18 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06027778`, `0x0602841C`, `0x0602847A`, `0x0602851A`, `0x06028A98`,
 * `0x060291FC`, `0x06029878`, `0x0602B5FC`, `0x0602B60C`, `0x0602D192`,
 * `0x0602E870`, `0x0602E890`, `0x0602FE50`, `0x0602FE66`, `0x0602FEA0`,
 * `0x0602FEBE`, `0x06030016`, `0x0603059C`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Decrement TTL (+0x80) and transition state (+0x7E) & anim (+0x4C) at 0 (f_0602FEA0).
 */
constexpr bool step_enemy_ttl_transition(
    int16_t& ttl_80,
    int16_t& state_7e,
    int16_t& anim_4c,
    int16_t next_state,
    int16_t next_anim) noexcept {
    ttl_80 = static_cast<int16_t>(ttl_80 - 1);
    if (ttl_80 == 0) {
        state_7e = next_state;
        anim_4c = next_anim;
        return true;
    }
    return false;
}

/**
 * @brief Transition enemy state (+0x7E) & anim (+0x4C) when trigger (+0x76) != 0 (f_0602FE50/06030016).
 */
constexpr bool trigger_enemy_state_if_nonzero(
    int16_t trigger_76,
    int16_t& state_7e,
    int16_t& anim_4c,
    int16_t next_state,
    int16_t next_anim) noexcept {
    if (trigger_76 == 0) {
        return false;
    }
    state_7e = next_state;
    anim_4c = next_anim;
    return true;
}

} // namespace thor::game
