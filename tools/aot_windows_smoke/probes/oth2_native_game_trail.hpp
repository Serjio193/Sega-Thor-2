#pragma once

/// @file oth2_native_game_trail.hpp
/// @brief Direct-call native overrides for 11 Z-chase, scale-clamp, & trail leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_ext2.hpp"
#include "thor/game/actor_trail_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered actor trail/afterimage leaf functions at `addr`.
inline bool handle_trail_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060555B8u: {
            const uint32_t p = ld32(c.r[4] + 0xECu);
            if (p != 0u) st16(p - 2u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x060556DAu: case 0x0605A9D6u: case 0x060648B4u:
            if (static_cast<int16_t>(ld16(0x06088AFCu)) == 0) {
                st32(0x06088AF8u, c.r[4]);
                st16(0x06088AFCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x0605ABD0u:
            if (c.r[4] != 0u) st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x0605BAC6u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u)) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl < 0) {
                st16(c.r[4] + 0x4Cu, 1u);
                st16(c.r[4] + 0x7Eu, 1u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605C880u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 0xE8u)) + 22));
                st16(c.r[4] + 0x7Eu, 14u);
            }
            c.pc = c.pr;
            return true;
        case 0x060636FEu: {
            const uint32_t dst = c.r[5] + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[6])) * 6);
            st16(dst, ld16(c.r[4] + 16u));
            st16(dst + 2u, ld16(c.r[4] + 20u));
            st16(dst + 4u, ld16(c.r[4] + 24u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606472Eu: {
            int32_t z_fp = static_cast<int32_t>(ld32(c.r[4] + 52u));
            thor::game::step_z_toward_target(
                static_cast<int16_t>(ld16(c.r[4] + 24u)),
                static_cast<int16_t>(c.r[5]),
                z_fp, c.r[6]);
            st32(c.r[4] + 52u, static_cast<uint32_t>(z_fp));
            c.pc = c.pr;
            return true;
        }
        case 0x060648F2u: {
            int16_t sx = static_cast<int16_t>(ld16(c.r[4] + 0x58u));
            int16_t sy = 0;
            thor::game::advance_uniform_actor_scale(
                sx, sy, static_cast<int16_t>(c.r[5]), static_cast<int16_t>(c.r[6]));
            st16(c.r[4] + 0x58u, static_cast<uint16_t>(sx));
            st16(c.r[4] + 0x5Au, static_cast<uint16_t>(sy));
            c.pc = c.pr;
            return true;
        }
        case 0x0606491Cu:
            if (ld32(c.r[4] + 12u) == 0u && (ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                st16(c.r[4], 0u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        default: return handle_ext2_game_func(c, addr);
    }
}

} // namespace thor::probe
