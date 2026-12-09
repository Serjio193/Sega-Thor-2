/// @file standalone_0th2_p32_35_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 10 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p34_0th2_2.hpp"
#include "thor/game/p34_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s10(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06026608u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = P34_2_FN_26608_DIST;
            c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[13] = P34_2_ADDR_PLAYER_ENT;
            c.r[7] = sx16(m.ld16(c.r[14] + P34_2_OFF_ENT_Z_14));
            c.r[6] = sx16(m.ld16(c.r[14] + P34_2_OFF_ENT_X_10));
            c.r[5] = sx16(m.ld16(c.r[13] + P34_2_OFF_ENT_Z_14));
            c.r[0] = sx16(m.ld16(c.r[13] + P34_2_OFF_ENT_X_10));
            c.r[4] = c.r[0];
            call(c, 0x06026626u, c.r[3]);
            c.r[5] = c.r[0];
            c.r[2] = 0xF0u;
            c.r[4] = sx16(c.r[5]);
            c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[2]));
            if (c.t) {
                c.r[4] = c.r[14];
                call(c, 0x06026634u, P34_2_FN_26608_FAR);
                c.r[0] = 1u;
            } else {
                c.r[3] = 0x40u;
                c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[3]));
                if (c.t) {
                    c.r[4] = c.r[14];
                    call(c, 0x06026642u, P34_2_FN_26608_MID);
                    c.r[0] = 1u;
                } else {
                    c.r[0] = 0u;
                }
            }
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060271FEu: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            c.r[3] = c.r[14] + P34_2_OFF_ENT_SUB_D4;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = P34_2_FN_ENT_COMMON_TICK;
                call(c, 0x06027218u, c.r[3]);
                c.r[2] = m.ld32(c.r[15]);
                c.r[4] = c.r[14];
                c.r[0] = sx16(m.ld16(c.r[2] + 12u));
                c.r[3] = c.r[0];
                c.r[0] = P34_2_OFF_ENT_BYTE_5C;
                m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
                c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
                tail(c, P34_2_FN_271FE_TAIL);
                return true;
            }
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060288A6u: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[3] = P34_2_FN_288A6_UPDATE;
            c.r[5] = 0u;
            call(c, 0x060288B2u, c.r[3]);
            c.r[0] = sx16(m.ld16(P34_2_OFF_ENT_TYPE_52 + c.r[14]));
            c.t = (c.r[0] == 0x10u);
            if (c.t) {
                c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
                c.t = ((c.r[0] & 0x4u) == 0u);
                if (!c.t) {
                    c.r[3] = P34_2_FN_288A6_ACTION;
                    c.r[6] = 0x20u;
                    c.r[5] = 0x30u;
                    c.r[4] = c.r[14];
                    call(c, 0x060288CAu, c.r[3]);
                }
            }
            c.r[6] = 1u;
            c.r[0] = sx8(m.ld8(c.r[14] + P34_2_OFF_ENT_FLAGS_05));
            c.t = ((c.r[0] & c.r[6]) == 0u);
            if (!c.t) {
                c.r[5] = 0x3Cu;
                c.r[4] = c.r[14];
                c.r[3] = 0u;
                m.st16(P34_2_OFF_ENT_TIMER_7E + c.r[4], static_cast<uint16_t>(c.r[6]));
                m.st16(P34_2_OFF_ENT_STATE_4C + c.r[4], static_cast<uint16_t>(c.r[3]));
                c.r[0] = P34_2_OFF_ENT_TIMER_80;
                m.st16(c.r[0] + c.r[4], static_cast<uint16_t>(c.r[5]));
            }
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602988Eu: {
            c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u; m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[3] = P34_2_FN_2988E_RNG;
            m.st16(c.r[15], static_cast<uint16_t>(c.r[5]));
            c.r[14] = c.r[4];
            call(c, 0x0602989Cu, c.r[3]);
            c.r[0] &= 0x3u;
            c.t = true;
            const uint16_t state = p34_2_rng_state_for_2988e(c.r[0]);
            if (c.r[0] == 2u) {
                c.r[1] = state;
            } else {
                c.r[2] = state;
            }
            c.r[0] = P34_2_OFF_ENT_STATE_4C;
            m.st16(c.r[0] + c.r[14], state);
            c.r[1] = 0u;
            c.r[0] = P34_2_OFF_ENT_TIMER_7E;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[1]));
            c.r[3] = sx16(m.ld16(c.r[15]));
            c.r[0] = P34_2_OFF_ENT_TIMER_80;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A384u: {
            const uint32_t saved_pr = c.pr;
            if (static_cast<int8_t>(m.ld8(thor::game::P34_3_ADDR_POLL_FLAG_06088B03)) != 0) {
                for (;;) {
                    poll();
                    c.r[4] = m.ld32(thor::game::P34_3_ADDR_POLL_ARG_0609BA9C);
                    call(c, 0x0600A3A4u, thor::game::P34_3_FN_06078B42);
                    const uint32_t status = c.r[0];
                    if (status == 0u) {
                        m.st8(thor::game::P34_3_ADDR_POLL_FLAG_06088B03, 0u);
                        c.r[4] = m.ld32(thor::game::P34_3_ADDR_POLL_ARG_0609BA9C);
                        call(c, 0x0600A3B0u, thor::game::P34_3_FN_06078498);
                        break;
                    }
                    if (status == 2u) {
                        c.r[4] = 2u;
                        call(c, 0x0600A3BEu, thor::game::P34_3_FN_0600A43E);
                    } else if (status == 3u) {
                        c.r[4] = 0xDu;
                        call(c, 0x0600A3CCu, thor::game::P34_3_FN_0600A428);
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
                static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_MODE_5C))));
            call(c, 0x06012EE4u, thor::game::P34_3_FN_06012E20);

            const int16_t mask16 = static_cast<int16_t>(m.ld16(thor::game::P34_3_ADDR_DIR_MASK_06094F3C));
            c.r[4] = thor::game::p34_3_compute_masked_nibble(c.r[0], mask16);
            c.r[5] = frame_sp;
            c.r[6] = frame_sp + 4u;
            c.r[7] = frame_sp + 8u;
            call(c, 0x06012EFEu, thor::game::P34_3_FN_0601290E);

            c.r[4] = m.ld32(frame_sp);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(obj + thor::game::P34_3_OFF_PARAM_5A))));
            call(c, 0x06012F0Au, thor::game::P34_3_FN_06004076);
            const uint32_t accum_x = m.ld32(obj + thor::game::P34_3_OFF_ACCUM_X_38);
            const uint32_t vel_x = m.ld32(obj + thor::game::P34_3_OFF_VEL_X_40);
            m.st32(obj + thor::game::P34_3_OFF_ACCUM_X_38, accum_x + c.r[0] + vel_x);

            c.r[4] = m.ld32(frame_sp + 4u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(obj + thor::game::P34_3_OFF_PARAM_5A))));
            call(c, 0x06012F24u, thor::game::P34_3_FN_06004076);
            const uint32_t accum_y = m.ld32(obj + thor::game::P34_3_OFF_ACCUM_Y_3C);
            const uint32_t vel_y = m.ld32(obj + thor::game::P34_3_OFF_VEL_Y_44);
            m.st32(obj + thor::game::P34_3_OFF_ACCUM_Y_3C, accum_y + c.r[0] + vel_y);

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
            call(c, 0x0601BCFEu, thor::game::P34_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = primary;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = primary;
            call(c, 0x0601BD0Cu, thor::game::P34_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = secondary;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = arg_ptr;
            c.r[5] = primary;
            call(c, 0x0601BD1Cu, thor::game::P34_3_FN_0601AA62);
            const int16_t metric_primary = static_cast<int16_t>(c.r[0]);

            c.r[4] = arg_ptr;
            c.r[5] = secondary;
            call(c, 0x0601BD28u, thor::game::P34_3_FN_0601AA62);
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
                tail(c, thor::game::P34_3_FN_0600B70C);
                return true;
            }
            if (mode == 1u) {
                call(c, 0x0601E7B2u, thor::game::P34_3_FN_0600C380);
                const int8_t res = static_cast<int8_t>(c.r[0]);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(res));
                c.t = (res == 0);
                if (res == 0) {
                    c.r[4] = 3u;
                    c.r[5] = 0x130u;
                    c.r[6] = 0xD0u;
                    c.r[7] = 0x228u;
                    call(c, 0x0601E7C6u, thor::game::P34_3_FN_0600C592);

                    c.r[4] = 4u;
                    c.r[5] = 0x140u;
                    c.r[6] = 0xD0u;
                    c.r[7] = 0x140u;
                    c.r[2] = thor::game::P34_3_FN_0600C592;
                    c.pr = saved_pr;
                    tail(c, thor::game::P34_3_FN_0600C592);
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
            const int8_t flags = static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_FLAGS_05));
            if ((flags & 1) == 0) {
                c.t = true;
                c.pc = saved_pr;
                return true;
            }

            const int16_t state = static_cast<int16_t>(m.ld16(obj + thor::game::P34_3_OFF_STATE_4C));
            if (state != 10) {
                c.r[4] = obj;
                call(c, 0x0601FE40u, thor::game::P34_3_FN_0601F514);
                m.st8(thor::game::P34_3_ADDR_CLEAR_BYTE_060917BE, 0u);
                c.pc = saved_pr;
                return true;
            }

            m.st32(obj + thor::game::P34_3_OFF_POS_X_10, 0u);
            m.st32(obj + thor::game::P34_3_OFF_POS_Y_14, 0u);
            m.st16(obj + thor::game::P34_3_OFF_POS_X_10, m.ld16(subrec + 4u));
            m.st16(obj + thor::game::P34_3_OFF_POS_Y_14, m.ld16(subrec + 6u));
            c.r[4] = obj;
            call(c, 0x0601FE1Au, thor::game::P34_3_FN_0600DF24);

            c.r[4] = obj;
            c.r[5] = thor::game::P34_3_ADDR_STATE_MAIN_06088D14;
            c.r[6] = 0x40u;
            call(c, 0x0601FE24u, thor::game::P34_3_FN_060183D4);

            m.st16(obj + thor::game::P34_3_OFF_STATE_4C, 11u);
            c.r[3] = thor::game::P34_3_FN_06013924;
            c.r[4] = obj;
            c.r[5] = 0x73u;
            c.r[6] = 0x20u;
            c.pr = saved_pr;
            tail(c, thor::game::P34_3_FN_06013924);
            return true;
        }
        case 0x0602403Au: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t main_state = thor::game::P34_3_ADDR_STATE_MAIN_06088D14;
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            if (m.ld32(main_state + thor::game::P34_3_OFFSET_C8) != 0u) {
                c.r[0] = 0u;
                c.pc = saved_pr;
                return true;
            }

            c.r[4] = main_state;
            call(c, 0x06024058u, thor::game::P34_3_FN_06019C3A);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = saved_pr;
                return true;
            }

            m.st16(subrec + 24u, m.ld16(main_state + thor::game::P34_3_OFF_POS_X_10));
            m.st16(subrec + 26u, m.ld16(main_state + thor::game::P34_3_OFF_POS_Y_14));
            c.r[4] = main_state;
            call(c, 0x0602406Au, thor::game::P34_3_FN_060182CA);
            m.st16(subrec + 28u, c.r[0]);

            c.r[4] = obj;
            c.r[5] = 8u;
            c.r[6] = 0u;
            call(c, 0x06024076u, thor::game::P34_3_FN_0600B204);
            m.st16(obj + thor::game::P34_3_OFF_COUNTER_80, 0u);
            c.r[0] = 1u;
            c.pc = saved_pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
