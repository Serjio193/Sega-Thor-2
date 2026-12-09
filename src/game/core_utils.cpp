#include "thor/game/core_utils.hpp"

/// @file core_utils.cpp
/// @brief Native C++20 implementations of recovered utility routines from 0TH2/TH2.LOW/SET07.

namespace thor::game {

uint32_t pack_nibble_word(uint32_t a, uint32_t b) noexcept {
    // 06004086..060040A8 exact bit-shuffle on r4 (a) and r5 (b).
    const uint32_t r1 = (a << 4) & 0xF0u;
    const uint32_t r4 = (a & 0xF0u) >> 4;
    const uint32_t r5 = (b & 0xF0u) << 4;
    const uint32_t r0 = (b & 0x8u) << 9;
    return r0 | r4 | r1 | r5;
}

bool is_selected_weapon_slot_unlocked(const PlayerStateSlice& state, uint8_t selector_slot) noexcept {
    // 002E3360..002E339C: slots 1/2/3 check 0x06088704/05/06 != 0; all other slots return true.
    switch (selector_slot) {
        case 1u: return state.weapon_spirit_levels[2] != 0u;
        case 2u: return state.weapon_spirit_levels[3] != 0u;
        case 3u: return state.weapon_spirit_levels[4] != 0u;
        default: return true;
    }
}

} // namespace thor::game
