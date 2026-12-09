#pragma once

/// @file oth2_native_game_p31_2.hpp
/// @brief Direct-call native overrides for 10 0TH2 functions (Batch P31 Packet-2).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p31_0th2_2.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P31 Packet-2 native overrides by guest PC address.
inline bool handle_p31_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600EAECu: {
            const uint32_t out_ptr = ld32(c.r[15]);
            const uint32_t ent_ptr = c.r[5];
            uint8_t dmg_flags = ld8(ent_ptr + thor::game::P31_2_OFF_DMG_FLAGS);
            uint16_t hit_type = 0u;
            bool write_hit = false;
            c.r[0] = thor::game::p31_2_resolve_elemental_damage(
                static_cast<int8_t>(ld8(ent_ptr + thor::game::P31_2_OFF_ATTR_MASK)),
                static_cast<int8_t>(c.r[7]),
                c.r[6],
                static_cast<int16_t>(ld16(ent_ptr + thor::game::P31_2_OFF_DEFENSE)),
                dmg_flags,
                hit_type,
                write_hit);
            st8(ent_ptr + thor::game::P31_2_OFF_DMG_FLAGS, dmg_flags);
            if (write_hit) {
                st16(out_ptr, hit_type);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600A962u: {
            const int8_t flag = static_cast<int8_t>(ld8(thor::game::P31_2_ADDR_GATE_FLAG_A962));
            if (flag != 0) {
                native_tail_jmp(c, thor::game::P31_2_FN_A962_TARGET);
                return true;
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601435Au: {
            const int8_t val = static_cast<int8_t>(ld8(thor::game::P31_2_ADDR_COUNTER_1435A));
            if (static_cast<int32_t>(val) < 7) {
                st8(thor::game::P31_2_ADDR_COUNTER_1435A, static_cast<uint8_t>(val + 1));
                c.r[4] = thor::game::P31_2_ADDR_COUNTER_1435A;
                native_tail_jmp(c, thor::game::P31_2_FN_1435A_TARGET);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E550u:
            if (c.r[4] == 0u) {
                native_tail_jmp(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                native_tail_jmp(c, thor::game::P31_2_FN_1E550_MODE1);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0601EC52u:
            if (c.r[4] == 0u) {
                native_tail_jmp(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x243u;
                c.r[4] = 3u;
                native_tail_jmp(c, thor::game::P31_2_FN_MODE1_SPAWN);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0601F050u:
            if (c.r[4] == 0u) {
                native_tail_jmp(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                c.r[7] = 0x310u;
                c.r[5] = 0xAu;
                c.r[6] = 0x2D0u;
                c.r[4] = 3u;
                native_tail_jmp(c, thor::game::P31_2_FN_MODE1_SPAWN);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0602B2EEu:
            if ((ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                native_tail_jmp(c, thor::game::P31_2_FN_2B2EE_TARGET);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0602E7DCu:
            if ((ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                st16(c.r[4] + thor::game::P31_2_OFF_STATE_76, 27u);
                st32(c.r[4] + thor::game::P31_2_OFF_STATE_48, 0x000C0000u);
                st16(c.r[4] + thor::game::P31_2_OFF_TIMER_7E, 25u);
                native_tail_jmp(c, thor::game::P31_2_FN_2E7DC_TARGET);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0603BECEu: {
            const int16_t gauge = static_cast<int16_t>(
                ld16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80));
            if (static_cast<int32_t>(gauge) < 0) {
                st8(c.r[4] + thor::game::P31_2_OFF_FLAGS_7,
                    static_cast<uint8_t>(ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_7) | 1u));
                st8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5,
                    static_cast<uint8_t>(ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) | 8u));
                st16(c.r[4] + thor::game::P31_2_OFF_TIMER_72, 0u);
                st16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80, 40u);
                c.pc = c.pr;
                return true;
            }
            c.r[6] = 1u;
            c.r[5] = 2u;
            native_tail_jmp(c, thor::game::P31_2_FN_3BECE_TARGET);
            return true;
        }
        case 0x0606AB84u: {
            const int16_t gauge = static_cast<int16_t>(
                ld16(c.r[4] + thor::game::P31_2_OFF_HP_OR_GAUGE_80));
            if (static_cast<int32_t>(gauge) < 0) {
                c.r[5] = 1u;
                native_tail_jmp(c, thor::game::P31_2_FN_6AB84_NEG);
                return true;
            }
            if ((ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                c.r[6] = thor::game::P31_2_ADDR_SHARED_6AB84_R6;
                c.r[5] = 2u;
                native_tail_jmp(c, thor::game::P31_2_FN_6AB84_ACTIVE);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
