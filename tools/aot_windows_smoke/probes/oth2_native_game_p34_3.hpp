#pragma once

/// @file oth2_native_game_p34_3.hpp
/// @brief Direct-call native overrides for Batch P34-3 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p34_0th2_3.hpp"

namespace thor::probe {

/// Dispatch Batch P34-3 native game functions by guest entry address.
inline bool handle_p34_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EB8E6u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);
            const int16_t counter = static_cast<int16_t>(ld16(obj + thor::game::P34_3_OFF_COUNTER_80));
            c.t = (counter >= 0);
            if (!c.t) {
                c.r[4] = obj;
                c.r[5] = 0u;
                native_jsr(c, 0x002EB902u, thor::game::P34_3_FN_0600B1E6);
                const uint32_t flags7 = static_cast<uint32_t>(
                    static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_FLAGS_07)));
                st8(obj + thor::game::P34_3_OFF_FLAGS_07, flags7 & 0xFEu);
                st8(obj + thor::game::P34_3_OFF_TAG_5E, 0x6Fu);
                c.r[0] = thor::game::P34_3_OFF_TAG_5E;
                c.r[3] = thor::game::P34_3_FN_060180C8;
                c.r[4] = obj;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P34_3_FN_060180C8);
                return true;
            }

            c.r[4] = obj;
            native_jsr(c, 0x002EB91Eu, thor::game::P34_3_FN_002EB9F0);
            if (static_cast<int32_t>(c.r[0]) <= 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(ld16(subrec + 4u))));
                native_jsr(c, 0x002EB92Au, thor::game::P34_3_FN_06018250);
                if (c.r[0] == 0u) {
                    c.t = true;
                    c.pc = saved_pr;
                    return true;
                }
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(subrec + 4u))));
            native_jsr(c, 0x002EB936u, thor::game::P34_3_FN_060181E4);
            c.r[2] = thor::game::P34_3_FN_0601BF98;
            c.r[4] = obj;
            c.r[5] = 1u;
            c.r[6] = thor::game::P34_3_ADDR_DATA_PTR_002FDB3C;
            c.pr = saved_pr;
            native_tail_jmp(c, thor::game::P34_3_FN_0601BF98);
            return true;
        }
        case 0x0600A384u: {
            const uint32_t saved_pr = c.pr;
            if (static_cast<int8_t>(ld8(thor::game::P34_3_ADDR_POLL_FLAG_06088B03)) != 0) {
                for (;;) {
                    SH2_POLL(c);
                    c.r[4] = ld32(thor::game::P34_3_ADDR_POLL_ARG_0609BA9C);
                    native_jsr(c, 0x0600A3A4u, thor::game::P34_3_FN_06078B42);
                    const uint32_t status = c.r[0];
                    if (status == 0u) {
                        st8(thor::game::P34_3_ADDR_POLL_FLAG_06088B03, 0u);
                        c.r[4] = ld32(thor::game::P34_3_ADDR_POLL_ARG_0609BA9C);
                        native_jsr(c, 0x0600A3B0u, thor::game::P34_3_FN_06078498);
                        break;
                    }
                    if (status == 2u) {
                        c.r[4] = 2u;
                        native_jsr(c, 0x0600A3BEu, thor::game::P34_3_FN_0600A43E);
                    } else if (status == 3u) {
                        c.r[4] = 0xDu;
                        native_jsr(c, 0x0600A3CCu, thor::game::P34_3_FN_0600A428);
                    }
                }
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x06012ED6u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            c.r[15] -= 12u;
            const uint32_t frame_sp = c.r[15];

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_MODE_5C))));
            native_jsr(c, 0x06012EE4u, thor::game::P34_3_FN_06012E20);

            const int16_t mask16 = static_cast<int16_t>(ld16(thor::game::P34_3_ADDR_DIR_MASK_06094F3C));
            c.r[4] = thor::game::p34_3_compute_masked_nibble(c.r[0], mask16);
            c.r[5] = frame_sp;
            c.r[6] = frame_sp + 4u;
            c.r[7] = frame_sp + 8u;
            native_jsr(c, 0x06012EFEu, thor::game::P34_3_FN_0601290E);

            c.r[4] = ld32(frame_sp);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(obj + thor::game::P34_3_OFF_PARAM_5A))));
            native_jsr(c, 0x06012F0Au, thor::game::P34_3_FN_06004076);
            const uint32_t accum_x = ld32(obj + thor::game::P34_3_OFF_ACCUM_X_38);
            const uint32_t vel_x = ld32(obj + thor::game::P34_3_OFF_VEL_X_40);
            st32(obj + thor::game::P34_3_OFF_ACCUM_X_38, accum_x + c.r[0] + vel_x);

            c.r[4] = ld32(frame_sp + 4u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(obj + thor::game::P34_3_OFF_PARAM_5A))));
            native_jsr(c, 0x06012F24u, thor::game::P34_3_FN_06004076);
            const uint32_t accum_y = ld32(obj + thor::game::P34_3_OFF_ACCUM_Y_3C);
            const uint32_t vel_y = ld32(obj + thor::game::P34_3_OFF_VEL_Y_44);
            st32(obj + thor::game::P34_3_OFF_ACCUM_Y_3C, accum_y + c.r[0] + vel_y);

            c.r[15] += 12u;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601BCE4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t arg_ptr = c.r[4];
            const uint32_t primary = thor::game::P34_3_ADDR_STATE_MAIN_06088D14;
            const uint32_t secondary = primary + thor::game::P34_3_SUBREC_OFFSET_114;

            c.r[4] = secondary;
            native_jsr(c, 0x0601BCFEu, thor::game::P34_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = primary;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = primary;
            native_jsr(c, 0x0601BD0Cu, thor::game::P34_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = secondary;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = arg_ptr;
            c.r[5] = primary;
            native_jsr(c, 0x0601BD1Cu, thor::game::P34_3_FN_0601AA62);
            const int16_t metric_primary = static_cast<int16_t>(c.r[0]);

            c.r[4] = arg_ptr;
            c.r[5] = secondary;
            native_jsr(c, 0x0601BD28u, thor::game::P34_3_FN_0601AA62);
            const int16_t metric_secondary = static_cast<int16_t>(c.r[0]);

            c.t = (metric_primary > metric_secondary);
            c.r[0] = thor::game::p34_3_select_by_metric(
                primary, secondary, metric_primary, metric_secondary);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601E792u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t mode = c.r[4];
            c.r[0] = mode;
            if (mode == 0u) {
                c.t = true;
                c.r[3] = thor::game::P34_3_FN_0600B70C;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P34_3_FN_0600B70C);
                return true;
            }
            if (mode == 1u) {
                native_jsr(c, 0x0601E7B2u, thor::game::P34_3_FN_0600C380);
                const int8_t res = static_cast<int8_t>(c.r[0]);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(res));
                c.t = (res == 0);
                if (res == 0) {
                    c.r[4] = 3u;
                    c.r[5] = 0x130u;
                    c.r[6] = 0xD0u;
                    c.r[7] = 0x228u;
                    native_jsr(c, 0x0601E7C6u, thor::game::P34_3_FN_0600C592);

                    c.r[4] = 4u;
                    c.r[5] = 0x140u;
                    c.r[6] = 0xD0u;
                    c.r[7] = 0x140u;
                    c.r[2] = thor::game::P34_3_FN_0600C592;
                    c.pr = saved_pr;
                    native_tail_jmp(c, thor::game::P34_3_FN_0600C592);
                    return true;
                }
            } else {
                c.t = (mode == 2u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0601FDE6u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);
            const int8_t flags = static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_FLAGS_05));
            if ((flags & 1) == 0) {
                c.t = true;
                c.pc = saved_pr;
                return true;
            }

            const int16_t state = static_cast<int16_t>(ld16(obj + thor::game::P34_3_OFF_STATE_4C));
            if (state != 10) {
                c.r[4] = obj;
                native_jsr(c, 0x0601FE40u, thor::game::P34_3_FN_0601F514);
                st8(thor::game::P34_3_ADDR_CLEAR_BYTE_060917BE, 0u);
                c.pc = saved_pr;
                return true;
            }

            st32(obj + thor::game::P34_3_OFF_POS_X_10, 0u);
            st32(obj + thor::game::P34_3_OFF_POS_Y_14, 0u);
            st16(obj + thor::game::P34_3_OFF_POS_X_10, ld16(subrec + 4u));
            st16(obj + thor::game::P34_3_OFF_POS_Y_14, ld16(subrec + 6u));
            c.r[4] = obj;
            native_jsr(c, 0x0601FE1Au, thor::game::P34_3_FN_0600DF24);

            c.r[4] = obj;
            c.r[5] = thor::game::P34_3_ADDR_STATE_MAIN_06088D14;
            c.r[6] = 0x40u;
            native_jsr(c, 0x0601FE24u, thor::game::P34_3_FN_060183D4);

            st16(obj + thor::game::P34_3_OFF_STATE_4C, 11u);
            c.r[3] = thor::game::P34_3_FN_06013924;
            c.r[4] = obj;
            c.r[5] = 0x73u;
            c.r[6] = 0x20u;
            c.pr = saved_pr;
            native_tail_jmp(c, thor::game::P34_3_FN_06013924);
            return true;
        }
        case 0x0602403Au: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t main_state = thor::game::P34_3_ADDR_STATE_MAIN_06088D14;
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            if (ld32(main_state + thor::game::P34_3_OFFSET_C8) != 0u) {
                c.r[0] = 0u;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = main_state;
            native_jsr(c, 0x06024058u, thor::game::P34_3_FN_06019C3A);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = saved_pr;
                return true;
            }

            st16(subrec + 24u, ld16(main_state + thor::game::P34_3_OFF_POS_X_10));
            st16(subrec + 26u, ld16(main_state + thor::game::P34_3_OFF_POS_Y_14));
            c.r[4] = main_state;
            native_jsr(c, 0x0602406Au, thor::game::P34_3_FN_060182CA);
            st16(subrec + 28u, c.r[0]);

            c.r[4] = obj;
            c.r[5] = 8u;
            c.r[6] = 0u;
            native_jsr(c, 0x06024076u, thor::game::P34_3_FN_0600B204);
            st16(obj + thor::game::P34_3_OFF_COUNTER_80, 0u);
            c.r[0] = 1u;
            c.pc = saved_pr;
            return true;
        }
        case 0x060252E4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            c.r[4] = obj;
            c.r[5] = 0u;
            native_jsr(c, 0x060252FAu, thor::game::P34_3_FN_0600E380);
            if ((static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 1) != 0) {
                native_jsr(c, 0x06025306u, thor::game::P34_3_FN_06018460);
                st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 1u);
                st16(obj + thor::game::P34_3_OFF_STATE_4C, 0u);
                st16(obj + thor::game::P34_3_OFF_COUNTER_80, 0x1Eu);
                st16(subrec + 30u, 0x78u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x06026650u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            native_jsr(c, 0x06026660u, thor::game::P34_3_FN_0601A250);
            st32(subrec, c.r[0]);
            st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 4u);
            st16(obj + thor::game::P34_3_OFF_STATE_4C, 1u);
            st16(subrec + 4u, 0u);
            st16(subrec + 6u, ld16(obj + thor::game::P34_3_OFF_POS_X_10));
            st16(subrec + 8u, ld16(obj + thor::game::P34_3_OFF_POS_Y_14));
            st16(subrec + 10u, 0x1Eu);
            c.pc = saved_pr;
            return true;
        }
        case 0x06027FB4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t alt_state = thor::game::P34_3_ADDR_STATE_ALT_06088F3C;
            c.r[5] = 5u;
            native_jsr(c, 0x06027FC0u, thor::game::P34_3_FN_0601A338);
            if (c.r[0] != 0u) {
                const int16_t state_val = static_cast<int16_t>(ld16(alt_state));
                c.t = (state_val == 9);
                if (c.t) {
                    const uint32_t subrec = thor::game::p34_3_subrec_addr(alt_state);
                    st16(subrec + 26u, 0u);
                }
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x06028BCEu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            c.r[5] = 1u;
            native_jsr(c, 0x06028BDAu, thor::game::P34_3_FN_0600E380);

            if (static_cast<int16_t>(ld16(obj + thor::game::P34_3_OFF_TIMER_52)) == 0) {
                if ((static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 4) != 0) {
                    c.r[4] = obj;
                    c.r[5] = 0x4Au;
                    c.r[6] = 0x20u;
                    native_jsr(c, 0x06028BF2u, thor::game::P34_3_FN_06013924);
                }
            }
            if ((static_cast<int8_t>(ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 1) != 0) {
                st16(obj, 0u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0602992Cu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            native_jsr(c, 0x0602993Cu, thor::game::P34_3_FN_0601A250);
            st32(subrec + 4u, c.r[0]);
            st16(obj + thor::game::P34_3_OFF_STATE_4C, 2u);
            st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 2u);
            st16(subrec + 16u, 0u);
            c.pc = saved_pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
