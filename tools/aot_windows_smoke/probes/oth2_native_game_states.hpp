#pragma once

/// @file oth2_native_game_states.hpp
/// @brief Direct-call native overrides for 14 actor/spirit state-machine leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_enemies.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_sector_state.hpp"
#include "thor/game/actor_state_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered actor state/flag leaf functions at `addr`.
inline bool handle_state_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0601FA9Eu:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, 0u);
                st16(c.r[4] + 0x7Eu, 0u);
                st8(c.r[4] + 0x5Cu, ld8(thor::game::kAddrPlayerActorBase + 0x5Cu));
                st16(c.r[4] + 0x80u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x06020E64u: case 0x060225E4u: case 0x06022FB8u: case 0x060254B4u: {
            int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(ld8(c.r[4] + 5u), id);
            st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06021184u: case 0x06026D28u:
            st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x06021330u:
            st16(c.r[4], 0u);
            if (static_cast<int16_t>(ld16(thor::game::kAddrSpiritSlot2Base)) == 5) {
                st16(thor::game::kAddrSpiritSlot2Base + 0xF4u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x06021348u: {
            for (uint32_t i = 0; i < thor::game::kSpiritSlot4ScanCount; ++i) {
                const uint32_t slot = thor::game::kAddrSpiritSlot4Base + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(ld16(slot)) == 5 &&
                    static_cast<int16_t>(ld16(slot + 0x7Eu)) == 13) {
                    st16(slot, 0u);
                    break;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06021934u: {
            int16_t anim = 0, st = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, st, ttl, 1, 0, 0x5A);
            st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(st));
            st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            c.pc = c.pr;
            return true;
        }
        case 0x06021948u: case 0x06026686u:
            st16(c.r[4] + 0x7Eu, (addr == 0x06021948u) ? 3u : 5u);
            st16(c.r[4] + 0x4Cu, (addr == 0x06021948u) ? 9u : 10u);
            st8(c.r[4] + 0x5Cu, 0u);
            st8(thor::game::kAddrSpiritActiveFlag, 1u);
            c.pc = c.pr;
            return true;
        case 0x06022E10u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, 3u);
                st16(c.r[4] + 0x7Eu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x060265CAu: {
            int16_t anim = 0, st = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, st, ttl, 0, 2, 120);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(st));
            c.pc = c.pr;
            return true;
        }
        default: return handle_enemy_game_func(c, addr);
    }
}

} // namespace thor::probe
