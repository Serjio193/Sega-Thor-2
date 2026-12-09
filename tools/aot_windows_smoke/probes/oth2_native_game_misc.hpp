#pragma once

/// @file oth2_native_game_misc.hpp
/// @brief Direct-call native overrides for 12 actor counter/flag/slot-register leaf funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_trail.hpp"
#include "thor/game/actor_misc_leaf.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_state_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered miscellaneous actor/state leaf functions at `addr`.
inline bool handle_misc_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060493C0u: {
            int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(ld8(c.r[4] + 5u), id);
            st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x0604A62Au: {
            uint32_t p = thor::game::kMainActorPoolBase;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i, p += thor::game::kActorStrideBytes) {
                if (static_cast<int16_t>(ld16(p)) == 55 && static_cast<int8_t>(ld8(p + 30u)) == 0) {
                    break;
                }
            }
            c.r[0] = p;
            c.pc = c.pr;
            return true;
        }
        case 0x0604AD8Cu:
            st16(c.r[4] + 0xD4u + 18u, 0x12Cu);
            st8(c.r[4] + 0x5Eu, 0x80u);
            st8(c.r[4] + 0x5Fu, 0u);
            st16(c.r[4] + 0x678u + 0x76u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0604B2B0u:
            if (static_cast<int16_t>(ld16(c.r[4] + 0x76u)) == 0) {
                st16(c.r[4] + 0x7Eu, 4u);
                st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x08u));
                st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) | 0x40u));
            }
            c.pc = c.pr;
            return true;
        case 0x0604D036u: {
            int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            int16_t sx = static_cast<int16_t>(ld16(c.r[4] + 0x58u));
            int16_t sy = static_cast<int16_t>(ld16(c.r[4] + 0x5Au));
            thor::game::step_actor_scale_shrink(id, sx, sy);
            st16(c.r[4], static_cast<uint16_t>(id));
            st16(c.r[4] + 0x58u, static_cast<uint16_t>(sx));
            st16(c.r[4] + 0x5Au, static_cast<uint16_t>(sy));
            c.pc = c.pr;
            return true;
        }
        case 0x0604D2ACu:
            st8(c.r[4] + 0xD4u + 20u, 15u);
            st8(c.r[4] + 0xD4u + 21u, 7u);
            c.pc = c.pr;
            return true;
        case 0x06050D8Eu:
            st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) | 0x11u));
            st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) | 0x40u));
            st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x08u));
            c.pc = c.pr;
            return true;
        case 0x06050DA2u:
            st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xEEu));
            st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) & 0xBFu));
            st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xF7u));
            c.pc = c.pr;
            return true;
        case 0x060523E6u: case 0x06053B0Eu: {
            int8_t cnt = static_cast<int8_t>(ld8(c.r[4] + 0x62u));
            int16_t fr = static_cast<int16_t>(ld16(c.r[4] + 0x50u));
            const uint32_t res = thor::game::step_actor_delay_counter(
                cnt, fr, (addr == 0x060523E6u) ? 1u : 0xFFFFFFFFu);
            st8(c.r[4] + 0x62u, static_cast<uint8_t>(cnt));
            st16(c.r[4] + 0x50u, static_cast<uint16_t>(fr));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x06052970u:
            if (static_cast<int16_t>(ld16(0x06088AFCu)) == 0) {
                st32(0x06088AF8u, c.r[4]);
                st16(0x06088AFCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x06053BFAu:
            st8(c.r[4] + 0x61u, ld8(c.r[5] + 0x61u));
            st16(c.r[4] + 0xD4u + 16u, ld16(c.r[5] + 0xD4u + 16u));
            c.pc = c.pr;
            return true;
        default: return handle_trail_game_func(c, addr);
    }
}

} // namespace thor::probe
