#pragma once

/// @file oth2_native_game_combat.hpp
/// @brief Direct-call native overrides for 12 combat-stat scaling & actor flag helpers.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_misc.hpp"
#include "thor/game/combat_stats_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered combat-stats leaf functions at `addr`.
inline bool handle_combat_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06035278u:
            c.r[0] = ((ld16(c.r[4] + 0x8Au) & 0x04u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x06037C5Cu:
            c.r[0] = ((ld16(c.r[4] + 0x8Au) & 0x40u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x06041678u:
            c.r[0] = ((ld16(c.r[4] + 0x8Au) & 0x20u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0603A7C2u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            st8(ext + 5u, static_cast<uint8_t>(c.r[5]));
            st32(ext, (ld32(ext) & ~4u) | 0xBu);
            c.pc = c.pr;
            return true;
        }
        case 0x0603B400u: {
            int16_t e2 = 0, s6c = 0;
            thor::game::compute_actor_attack_0603B400(
                static_cast<int16_t>(ld16(c.r[4] + 0x58u)),
                ld8(c.r[4] + 0x61u),
                e2, s6c);
            st16(c.r[4] + 0xE2u, static_cast<uint16_t>(e2));
            st16(c.r[4] + 0x6Cu, static_cast<uint16_t>(s6c));
            c.pc = c.pr;
            return true;
        }
        case 0x0603B42Eu:
            c.r[0] = 0x100u;
            c.pc = c.pr;
            return true;
        case 0x0603B434u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const int16_t a = static_cast<int16_t>(ld16(ext + 4u));
            const int16_t b = static_cast<int16_t>(ld16(ext + 6u));
            if (a == b) st16(ext + 4u, static_cast<uint16_t>(b - 1));
            c.pc = c.pr;
            return true;
        }
        case 0x0603B5B4u:
            st8(c.r[4] + 0x5Fu, 2u);
            st8(c.r[4] + 7u, static_cast<uint8_t>((ld8(c.r[4] + 7u) & 0xEEu) | 0x08u));
            c.pc = c.pr;
            return true;
        case 0x0604049Au:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_actor_scale_0604049A(
                static_cast<int16_t>(ld16(c.r[4] + 0x58u)), ld8(c.r[4] + 0x61u)));
            c.pc = c.pr;
            return true;
        case 0x06041654u:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_actor_scale_06041654(
                static_cast<int16_t>(ld16(c.r[4] + 0x58u))));
            c.pc = c.pr;
            return true;
        case 0x06042E88u:
            if ((ld8(c.r[5] + 0x64u) & 2u) == 0u && static_cast<int16_t>(ld16(c.r[5])) == 1) {
                st8(c.r[4] + 0xD8u, static_cast<uint8_t>(ld8(c.r[4] + 0xD8u) | 2u));
            }
            c.pc = c.pr;
            return true;
        case 0x06044ED4u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x7Eu, 3u);
                st16(c.r[4] + 0x4Cu, 2u);
                st32(c.r[4] + 48u, 0u);
            }
            c.pc = c.pr;
            return true;
        default: return handle_misc_game_func(c, addr);
    }
}

} // namespace thor::probe
