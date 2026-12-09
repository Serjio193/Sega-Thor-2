#pragma once

/// @file oth2_native_game_p34_5.hpp
/// @brief Direct-call native overrides for Batch P34-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p34_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P34-5 native game functions by guest entry address.
inline bool handle_p34_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EBB92u: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P34_5_SUBREC_OFFSET_D4;
            const int16_t timer = static_cast<int16_t>(
                ld16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80));
            if (timer < 0) {
                c.r[5] = 1u;
                c.r[4] = obj;
                native_jsr(c, 0x002EBBB0u, thor::game::P34_5_FN_0600B1E6);
                c.r[4] = obj;
                native_tail_jmp(c, thor::game::P34_5_FN_060180C8);
                return true;
            }
            c.r[4] = obj;
            native_jsr(c, 0x002EBBE8u, thor::game::P34_5_FN_002EBCAC);
            if (static_cast<int32_t>(c.r[0]) > 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(ld16(subrec + 4u))));
                native_jsr(c, 0x002EBBF6u, thor::game::P34_5_FN_0601822C);
            } else {
                c.r[4] = obj;
                native_jsr(c, 0x002EBBFEu, thor::game::P34_5_FN_002EBD12);
                if (c.r[0] == 0u) {
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                c.r[6] = 0x20u;
                c.r[5] = 0x4Du;
                c.r[4] = obj;
                native_jsr(c, 0x002EBC0Cu, thor::game::P34_5_FN_06013924);
            }
            c.r[6] = thor::game::P34_5_ADDR_PAYLOAD_002FDB44;
            c.r[5] = 3u;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P34_5_FN_0601BF98);
            return true;
        }
        case 0x0600BD82u: {
            return false; // CD/GFS wait loop: preserve exact SH2_POLL cadence in AOT runtime.
        }
        case 0x060176DEu: {
            const uint32_t obj = c.r[4];
            const uint32_t saved_arg5 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[4] = obj;
            native_jsr(c, 0x060176EAu, thor::game::P34_5_FN_06017A84);
            st16(obj + 16u, c.r[0]);
            native_jsr(c, 0x060176EEu, thor::game::P34_5_FN_06017AD8);
            st16(obj + 20u, c.r[0]);
            c.r[5] = saved_arg5;
            c.r[4] = obj;
            native_jsr(c, 0x060176F6u, thor::game::P34_5_FN_06017B52);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            native_jsr(c, 0x06017708u, thor::game::P34_5_FN_06017C8E);
            c.t = (c.r[0] == 0u);
            c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DC7Au: {
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                native_jsr(c, 0x0601DC94u, thor::game::P34_5_FN_0600B70C);
                native_jsr(c, 0x0601DC9Au, thor::game::P34_5_FN_0600C97E);
                st8(thor::game::P34_5_ADDR_CLEAR_FLAG_06096A46, 0u);
            } else if (mode == 1u) {
                native_jsr(c, 0x0601DCAAu, thor::game::P34_5_FN_0600C380);
                c.r[0] = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0xFFFFBBBCu;
                    c.r[6] = 0x2222u;
                    c.r[5] = 3u;
                    c.r[4] = 1u;
                    native_tail_jmp(c, thor::game::P34_5_FN_0600C684);
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EBA8u: {
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.t = true;
                native_tail_jmp(c, thor::game::P34_5_FN_0600B70C);
                return true;
            }
            if (mode == 2u) {
                uint32_t ptr = thor::game::P34_5_ADDR_OBJ_TABLE_06089278;
                for (uint32_t i = 0; i < thor::game::P34_5_OBJ_TABLE_COUNT_2B; ++i) {
                    const int16_t type_id = static_cast<int16_t>(ld16(ptr));
                    const int8_t flag_30 = static_cast<int8_t>(ld8(ptr + 30u));
                    const int16_t field_114 = static_cast<int16_t>(ld16(ptr + 114u));
                    if (thor::game::p34_5_matches_scan_slot(type_id, flag_30, field_114)) {
                        st32(thor::game::P34_5_ADDR_MATCH_PTR_06088AF8, ptr);
                        st16(thor::game::P34_5_ADDR_MATCH_STATE_06088AFC, 120u);
                        break;
                    }
                    ptr += thor::game::P34_5_OBJ_TABLE_STRIDE_114;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060237D8u: {
            c.r[5] = 3u;
            native_jsr(c, 0x060237E4u, thor::game::P34_5_FN_0601A338);
            if (c.r[0] != 0u &&
                static_cast<int16_t>(ld16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C)) == 7) {
                st16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C +
                         thor::game::P34_5_SUBREC_OFFSET_D4 + 20u,
                     0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06024D62u: {
            const uint32_t obj = c.r[4];
            if (static_cast<int16_t>(ld16(obj + 82u)) == 32 &&
                static_cast<int16_t>(ld16(thor::game::P34_5_ADDR_GATE_FLAG_06089164)) != 0) {
                const uint32_t cur = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 80u)))) + 1u;
                st16(obj + 80u, cur);
            }
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                native_jsr(c, 0x06024D8Cu, thor::game::P34_5_FN_06018460);
                c.r[4] = obj;
                native_jsr(c, 0x06024D90u, thor::game::P34_5_FN_06023F24);
                c.r[4] = obj;
                native_tail_jmp(c, thor::game::P34_5_FN_06024546);
                return true;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x060261AAu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P34_5_SUBREC_OFFSET_D4;
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                const int32_t next_timer = static_cast<int32_t>(static_cast<int16_t>(
                    static_cast<int16_t>(ld16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80)) - 1));
                st16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80,
                     static_cast<uint32_t>(next_timer));
                if (next_timer == 0) {
                    native_jsr(c, 0x060261D4u, thor::game::P34_5_FN_06018460);
                    native_jsr(c, 0x060261DCu, thor::game::P34_5_FN_06009F44);
                    const uint16_t reload = thor::game::p34_5_compute_reload_timer(c.r[0]);
                    st16(subrec + 38u, reload);
                    c.r[4] = obj;
                    native_tail_jmp(c, thor::game::P34_5_FN_06024546);
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06026A78u: {
            const uint32_t obj = c.r[4];
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                if (static_cast<int16_t>(ld16(obj + 76u)) == 10) {
                    st16(obj + 76u, 9u);
                    st16(obj + 16u, ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 16u));
                    st16(obj + 20u, ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 20u));
                    c.r[4] = obj;
                    native_jsr(c, 0x06026AACu, thor::game::P34_5_FN_0600DF24);
                    c.r[6] = 16u;
                    c.r[5] = thor::game::P34_5_ADDR_REF_OBJ_06088D14;
                    c.r[4] = obj;
                    native_jsr(c, 0x06026AB6u, thor::game::P34_5_FN_060183D4);
                    c.r[6] = 32u;
                    c.r[5] = 115u;
                    c.r[4] = obj;
                    native_tail_jmp(c, thor::game::P34_5_FN_06013924);
                    return true;
                }
                c.r[4] = obj;
                native_jsr(c, 0x06026ACCu, thor::game::P34_5_FN_060265CA);
                st8(thor::game::P34_5_ADDR_STATE_FLAG_060917BE, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602848Eu: {
            const uint32_t obj = c.r[4];
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
            c.r[6] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 16u))));
            native_jsr(c, 0x060284ACu, thor::game::P34_5_FN_0606BEAC);
            const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
            const uint32_t band = thor::game::p34_5_classify_distance(dist);
            if (band == 2u) {
                st16(obj + 126u, 4u);
                st16(obj + 76u, 11u);
                st8(thor::game::P34_5_ADDR_STATE_FLAG_060917BE, 1u);
                c.r[0] = 1u;
            } else if (band == 1u) {
                c.r[4] = obj;
                native_jsr(c, 0x060284DAu, thor::game::P34_5_FN_06028444);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06029318u: {
            c.r[5] = 6u;
            native_jsr(c, 0x06029324u, thor::game::P34_5_FN_0601A338);
            if (c.r[0] != 0u &&
                static_cast<int16_t>(ld16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C)) == 10) {
                st16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C +
                         thor::game::P34_5_SUBREC_OFFSET_D4 + 10u,
                     0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060299C0u: {
            const uint32_t obj = c.r[4];
            const uint32_t arg5 = c.r[5];
            c.r[4] = arg5;
            native_jsr(c, 0x060299D0u, thor::game::P34_5_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 0x50u;
            c.r[5] = arg5;
            c.r[6] = thor::game::p34_5_compute_slot_offset(
                static_cast<uint8_t>(ld8(obj + 97u)));
            c.r[4] = obj;
            native_jsr(c, 0x060299EEu, thor::game::P34_5_FN_0601998C);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg5;
            c.r[4] = obj;
            native_jsr(c, 0x060299FCu, thor::game::P34_5_FN_06029B98);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg5;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P34_5_FN_06029A18);
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
