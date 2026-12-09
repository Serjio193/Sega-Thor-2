#pragma once

/// @file oth2_native_game_enemies.hpp
/// @brief Direct-call native overrides for 18 spirit/enemy state-machine leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_combat.hpp"
#include "thor/game/actor_state_leaf.hpp"
#include "thor/game/spirit_enemy_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered spirit/enemy leaf functions at `addr`.
inline bool handle_enemy_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06027778u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u)) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602841Cu: case 0x0602B5FCu: case 0x0602B60Cu: {
            const int16_t st = (addr == 0x0602841Cu) ? 1 : (addr == 0x0602B60Cu) ? 16 : 0;
            int16_t anim = 0, s7e = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, s7e, ttl, 0, st, static_cast<int16_t>(c.r[5]));
            st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
            st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            c.pc = c.pr;
            return true;
        }
        case 0x0602847Au:
            st16(c.r[4] + 0x7Eu, 4u);
            st16(c.r[4] + 0x4Cu, 11u);
            st8(thor::game::kAddrSpiritActiveFlag, 1u);
            c.pc = c.pr;
            return true;
        case 0x0602851Au: case 0x06028A98u: case 0x060291FCu: case 0x0603059Cu: {
            int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(ld8(c.r[4] + 5u), id);
            st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06029878u:
            st16(c.r[4] + 0x7Eu, 17u);
            st16(c.r[4] + 0x4Cu, 0u);
            st16(c.r[4] + 0xE0u, 3u);
            c.pc = c.pr;
            return true;
        case 0x0602D192u:
            st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(c.r[5]));
            st16(c.r[4] + 0x4Cu, 14u);
            st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) | 0x55u));
            c.pc = c.pr;
            return true;
        case 0x0602E870u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, 15u);
                st16(c.r[4] + 0x7Eu, 28u);
                st8(c.r[4] + 28u, static_cast<uint8_t>(ld8(c.r[4] + 28u) | 2u));
            }
            c.pc = c.pr;
            return true;
        case 0x0602E890u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xAAu));
                st16(c.r[4] + 0x7Eu, 13u);
                st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0602FE50u: case 0x06030016u: {
            int16_t s7e = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            int16_t anim = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            const int16_t ns = (addr == 0x0602FE50u) ? 4 : 12;
            const int16_t na = (addr == 0x0602FE50u) ? 4 : 9;
            if (thor::game::trigger_enemy_state_if_nonzero(
                    static_cast<int16_t>(ld16(c.r[4] + 0x76u)), s7e, anim, ns, na)) {
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE66u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x7Eu, 5u);
                st16(c.r[4] + 0x4Cu, 5u);
                st8(c.r[4] + 0x95u, static_cast<uint8_t>(ld16(c.r[4] + 0xDCu)));
            }
            c.pc = c.pr;
            return true;
        case 0x0602FEA0u: {
            int16_t ttl = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            int16_t s7e = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            int16_t anim = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            const bool hit = thor::game::step_enemy_ttl_transition(ttl, s7e, anim, 8, 7);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (hit) {
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602FEBEu:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x7Eu, 3u);
                st16(c.r[4] + 0x4Cu, 3u);
                st16(c.r[4] + 0x76u, 0u);
            }
            c.pc = c.pr;
            return true;
        default: return handle_combat_game_func(c, addr);
    }
}

} // namespace thor::probe
