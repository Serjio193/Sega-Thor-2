#pragma once

/// @file oth2_native_game_ext2.hpp
/// @brief Direct-call native overrides for 11 extended actor state/timer/threshold funcs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_shifts.hpp"
#include "thor/game/actor_ext_leaf.hpp"
#include "thor/game/actor_misc_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered extended actor leaf functions at `addr`.
inline bool handle_ext2_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060655F0u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const uint16_t v = ((ld8(ext + 6u) & 0x80u) != 0u)
                ? 0xFFFFu
                : static_cast<uint16_t>(ld32(ext) & 0xFFFFu);
            st16(c.r[4] + 0x78u, v);
            c.pc = c.pr;
            return true;
        }
        case 0x060659BAu:
            if (ld32(0x06088AF8u) == c.r[4]) st16(0x06088AFCu, 0u);
            st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x06066298u:
            c.r[0] = (ld32(c.r[4] + 12u) == 0u && static_cast<int32_t>(ld32(c.r[4] + 0xBCu)) < 0) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x060662CAu: {
            const uint32_t ext = c.r[4] + 0xD4u;
            if (static_cast<int32_t>(ld32(ext + 12u)) <= -0x50000) {
                const int32_t v = -static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 12u))) - 4;
                st8(thor::game::kAddrLandingRecoveryByte, static_cast<uint8_t>(v));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606656Eu:
            c.r[0] = static_cast<uint32_t>(thor::game::asr1_i32(static_cast<int32_t>(c.r[4])));
            c.pc = c.pr;
            return true;
        case 0x0606718Eu:
            c.r[0] = static_cast<uint32_t>(thor::game::map_state_threshold(
                static_cast<int16_t>(ld16(c.r[4] + 0x7Eu)), 4, 63, 6, 100, -1));
            c.pc = c.pr;
            return true;
        case 0x06067C70u: {
            int8_t cnt = static_cast<int8_t>(ld8(c.r[4] + 0x62u));
            int16_t fr = static_cast<int16_t>(ld16(c.r[4] + 0x50u));
            const uint32_t res = thor::game::step_actor_delay_counter(cnt, fr, 1u);
            st8(c.r[4] + 0x62u, static_cast<uint8_t>(cnt));
            st16(c.r[4] + 0x50u, static_cast<uint16_t>(fr));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x06068402u:
            if (static_cast<int32_t>(ld32(c.r[4] + 48u)) > 0) st32(c.r[4] + 48u, 0u);
            c.r[0] = (static_cast<int16_t>(ld16(c.r[4] + 104u)) != 0) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0606AB02u: {
            const int16_t s = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            c.r[0] = (s >= 9) ? 76u : (s >= 6) ? 158u : 0xFFFFFFFFu;
            c.pc = c.pr;
            return true;
        }
        case 0x0606B25Cu:
            st32(c.r[4] + 0xDCu, ld32(c.r[4] + 0xD4u));
            c.pc = c.pr;
            return true;
        case 0x0606B266u: {
            int32_t t = static_cast<int32_t>(ld32(c.r[4] + 0xDCu));
            const uint32_t res = thor::game::tick_ext_timer_i32(t);
            st32(c.r[4] + 0xDCu, static_cast<uint32_t>(t));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        default: return handle_shift_game_func(c, addr);
    }
}

} // namespace thor::probe
