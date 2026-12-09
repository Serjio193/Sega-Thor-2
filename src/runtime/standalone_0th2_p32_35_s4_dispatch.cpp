/// @file standalone_0th2_p32_35_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_1.hpp"
#include "thor/game/p33_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s4(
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
        case 0x06012666u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P33_1_FN_06010260;
            call(c, 0x06012670u, thor::game::P33_1_FN_06010260);
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P33_1_FN_06010094;
            call(c, 0x06012676u, thor::game::P33_1_FN_06010094);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = c.r[14];
                call(c, 0x06012680u, thor::game::P33_1_FN_06013040);
                c.t = (c.r[0] == 0u);
            }
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06014C9Eu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = thor::game::P33_1_ADDR_POLL_STRUCT_06083C84;
            c.r[13] = thor::game::P33_1_SPIN_COUNT_200;
            m.st8(thor::game::P33_1_ADDR_POLL_STRUCT_06083C84, 2u);
            m.st8(thor::game::P33_1_ADDR_POLL_STRUCT_06083C84 + 2u, 0u);

            for (;;) {
                c.r[5] = thor::game::P33_1_ADDR_POLL_STRUCT_06083C84;
                c.r[4] = 1u;
                call(c, 0x06014C92u, thor::game::P33_1_FN_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                poll();
                int32_t spin = static_cast<int32_t>(thor::game::P33_1_SPIN_COUNT_200);
                while (spin > 0) {
                    m.st32(thor::game::P33_1_ADDR_SPIN_REG_06096504, static_cast<uint32_t>(spin));
                    --spin;
                    m.st32(thor::game::P33_1_ADDR_SPIN_REG_06096504, static_cast<uint32_t>(spin));
                    --spin;
                }
            }
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601A854u: {
            const uint32_t obj = c.r[4];
            const uint32_t arg6 = c.r[6];
            m.st8(obj + 7u, static_cast<uint8_t>(m.ld8(obj + 7u) | 0x11u));
            const uint8_t b5 = static_cast<uint8_t>(m.ld8(obj + 5u));
            if ((b5 & 0x08u) == 0u) {
                if (c.r[5] == 2u || (c.r[5] == 1u && (b5 & 0x01u) != 0u)) {
                    m.st8(obj + 5u, static_cast<uint8_t>(b5 | 0x08u));
                }
            }
            m.st8(obj + 6u, static_cast<uint8_t>(m.ld8(obj + 6u) ^ 0x40u));
            const int16_t next_cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x80u)) - 1);
            m.st16(obj + 0x80u, static_cast<uint16_t>(next_cnt));
            c.r[0] = 0x80u;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(next_cnt));
            c.t = (next_cnt > 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg6;
            tail(c, thor::game::P33_1_FN_0601A7C0);
            return true;
        }
        case 0x0601C4E4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 12u;
            c.r[14] = c.r[15] + 8u;
            const uint32_t dy = m.ld32(c.r[5] + 20u) - m.ld32(c.r[4] + 20u);
            const uint32_t dx = m.ld32(c.r[5] + 16u) - m.ld32(c.r[4] + 16u);
            m.st32(c.r[15], dy);
            m.st32(c.r[15] + 4u, dx);
            m.st32(c.r[14], 0u);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))));
            c.r[3] = thor::game::P33_1_FN_0606BFBC;
            call(c, 0x0601C50Eu, thor::game::P33_1_FN_0606BFBC);
            m.st16(c.r[14], static_cast<uint16_t>(c.r[0]));
            const int16_t raw_angle = static_cast<int16_t>(m.ld16(c.r[14]));
            const int16_t wrapped = thor::game::p33_1_wrap_angle_signed_180(raw_angle);
            c.t = (raw_angle > 180);
            if (c.t) {
                m.st16(c.r[14], static_cast<uint16_t>(wrapped));
            }
            c.r[0] = m.ld32(c.r[14]);
            c.r[15] += 12u;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601DF06u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                call(c, 0x0601DF56u, thor::game::P33_1_FN_0600B70C);
                c.r[2] = thor::game::P33_1_FN_0600C97E;
                call(c, 0x0601DF5Cu, thor::game::P33_1_FN_0600C97E);
                m.st8(thor::game::P33_1_ADDR_CLEAR_FLAG_06096A46, 0u);
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[1] = thor::game::P33_1_FN_0600C380;
                c.pr = saved_pr;
                tail(c, thor::game::P33_1_FN_0600C380);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601E4DCu: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                c.pr = saved_pr;
                tail(c, thor::game::P33_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P33_1_FN_0600C380;
                call(c, 0x0601E4FCu, thor::game::P33_1_FN_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    const int16_t state_val = static_cast<int16_t>(
                        m.ld16(thor::game::P33_1_ADDR_STATE_STRUCT_06088D14 + 24u));
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state_val));
                    c.t = (state_val == 0x40);
                    if (c.t) {
                        c.r[7] = 0x3D0u;
                        c.r[6] = 0x100u;
                        c.r[5] = 0x11Fu;
                        c.r[4] = 3u;
                        c.r[2] = thor::game::P33_1_FN_0600C592;
                        call(c, 0x0601E518u, thor::game::P33_1_FN_0600C592);
                        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                        c.t = (c.r[0] == 0u);
                    }
                }
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601F132u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                c.pr = saved_pr;
                tail(c, thor::game::P33_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[7] = 0x3B8u;
                c.r[6] = 0x270u;
                c.r[5] = 4u;
                c.r[4] = 3u;
                c.r[2] = thor::game::P33_1_FN_0600C592;
                call(c, 0x0601F158u, thor::game::P33_1_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x340u;
                    c.r[6] = 0x338u;
                    c.r[5] = 4u;
                    c.r[4] = 4u;
                    c.r[3] = thor::game::P33_1_FN_0600C592;
                    call(c, 0x0601F16Cu, thor::game::P33_1_FN_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x060218FEu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = c.r[14] + thor::game::P33_1_SUBREC_OFFSET_D4;
            c.r[3] = thor::game::P33_1_FN_0601A250;
            call(c, 0x0602190Eu, thor::game::P33_1_FN_0601A250);
            m.st32(c.r[13], c.r[0]);
            m.st16(c.r[14] + 0x7Eu, 2u);
            m.st16(c.r[14] + 0x4Cu, 3u);
            m.st16(c.r[13] + 4u, 0u);
            m.st16(c.r[13] + 8u, m.ld16(c.r[14] + 16u));
            m.st16(c.r[13] + 10u, m.ld16(c.r[14] + 20u));
            m.st16(c.r[13] + 12u, 30u);
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06005164u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[12]);
            c.r[12] = c.r[4];
            c.r[0] = thor::game::P33_2_ADDR_5164_CACHE_BASE;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[11]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            int32_t count = static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[0] + c.r[12])));
            c.r[13] = static_cast<uint32_t>(count);
            c.r[3] = c.r[13];
            c.t = (c.r[3] == 0u);
            if (!c.t) {
                c.r[11] = c.r[12] + 2u;
                c.r[14] = c.r[12] + (c.r[13] << 1) + 2u;
                c.t = (count > 0);
                while (count > 0) {
                    int8_t timer = static_cast<int8_t>(m.ld8(c.r[14]));
                    timer = static_cast<int8_t>(timer - 1);
                    m.st8(c.r[14], static_cast<uint8_t>(timer));
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
                    c.t = (timer == 0);
                    if (c.t) {
                        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                            static_cast<int16_t>(m.ld16(c.r[11])))) + c.r[12];
                        call(c, 0x0600519Eu, thor::game::P33_2_FN_5164_RELOAD);
                        m.st8(c.r[14], c.r[0]);
                    }
                    c.r[11] += 2u;
                    --count;
                    c.r[13] = static_cast<uint32_t>(count);
                    c.r[2] = c.r[13];
                    c.t = (count > 0);
                    c.r[14] += 1u;
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[11] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[12] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600DEDCu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            call(c, 0x0600DEE4u, thor::game::P33_2_FN_DEDC_STEP1);
            c.r[4] = c.r[14];
            call(c, 0x0600DEE8u, thor::game::P33_2_FN_DEDC_STEP2);
            m.st32(c.r[14] + thor::game::P33_2_OFF_ENT_UNK_0C, c.r[0]);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P33_2_OFF_ENT_Y_14))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P33_2_OFF_ENT_X_10))));
            c.r[4] = c.r[14];
            call(c, 0x0600DEF6u, thor::game::P33_2_FN_DEDC_STEP3);
            m.st32(c.r[14] + thor::game::P33_2_OFF_ENT_UNK_2C, c.r[0]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06012688u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P33_2_FN_12688_PREP;
            c.r[14] = c.r[4];
            call(c, 0x06012692u, thor::game::P33_2_FN_12688_PREP);
            c.r[2] = thor::game::P33_2_FN_12688_CHECK;
            c.r[4] = c.r[14];
            call(c, 0x06012698u, thor::game::P33_2_FN_12688_CHECK);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P33_2_OFF_ENT_FLAGS_05))));
                c.t = ((c.r[0] & 1u) == 0u);
                if (!c.t) {
                    c.pr = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[6] = 7u;
                    c.r[3] = thor::game::P33_2_FN_12688_TAIL;
                    c.r[4] = c.r[14];
                    c.r[5] = 7u;
                    c.r[14] = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    tail(c, thor::game::P33_2_FN_12688_TAIL);
                    return true;
                }
                c.r[2] = m.ld32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_X_38)
                       + m.ld32(c.r[14] + thor::game::P33_2_OFF_ENT_VEL_X_40);
                m.st32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_X_38, c.r[2]);
                c.r[0] = thor::game::P33_2_OFF_ENT_VEL_Y_44;
                c.r[3] = m.ld32(c.r[14] + thor::game::P33_2_OFF_ENT_VEL_Y_44);
                c.r[1] = m.ld32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_Y_3C) + c.r[3];
                m.st32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_Y_3C, c.r[1]);
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
