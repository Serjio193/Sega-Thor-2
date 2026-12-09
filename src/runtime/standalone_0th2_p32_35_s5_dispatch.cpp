/// @file standalone_0th2_p32_35_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_2.hpp"
#include "thor/game/p33_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s5(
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
        case 0x06017A84u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.macl);
            c.r[15] -= 4u;
            const int16_t cam_a = static_cast<int16_t>(m.ld16(thor::game::P33_2_ADDR_17A84_CAM_X_A));
            const int16_t cam_b = static_cast<int16_t>(m.ld16(thor::game::P33_2_ADDR_17A84_CAM_X_B));
            const int16_t cam_max = static_cast<int16_t>(m.ld16(thor::game::P33_2_ADDR_17A84_CAM_X_MAX));
            int32_t min_x = 0;
            const uint16_t span = thor::game::p33_2_calc_cam_span_u16(cam_a, cam_b, cam_max, min_x);
            c.r[14] = static_cast<uint32_t>(min_x);
            c.r[5] = c.r[14] & 0xFFFFu;
            c.r[6] = thor::game::P33_2_SCREEN_WIDTH_PX;
            c.r[2] = static_cast<uint32_t>(span);
            m.st16(c.r[15], c.r[2]);
            c.r[3] = thor::game::P33_2_FN_17A84_RNG;
            call(c, 0x06017ABEu, thor::game::P33_2_FN_17A84_RNG);
            c.r[1] = 0xFFFFu;
            const uint16_t rng_u16 = static_cast<uint16_t>(c.r[0] & 0xFFFFu);
            const uint16_t span_u16 = static_cast<uint16_t>(m.ld16(c.r[15]));
            c.r[3] = static_cast<uint32_t>(span_u16);
            c.r[15] += 4u;
            c.r[0] = thor::game::p33_2_scale_rng_x(rng_u16, span_u16, min_x);
            c.macl = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A94Au: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P33_2_FN_1A94A_DISPATCH;
            c.r[14] = c.r[4];
            call(c, 0x0601A954u, thor::game::P33_2_FN_1A94A_DISPATCH);
            const uint32_t code = c.r[0];
            c.t = (code <= 6u);
            switch (code) {
                case 0u:
                    c.r[2] = thor::game::P33_2_FN_1A94A_CASE0;
                    c.r[4] = c.r[14];
                    call(c, 0x0601A984u, thor::game::P33_2_FN_1A94A_CASE0);
                    c.r[0] = 0u;
                    break;
                case 3u:
                    c.r[2] = thor::game::P33_2_FN_1A94A_CASE3;
                    c.r[4] = c.r[14];
                    call(c, 0x0601A97Au, thor::game::P33_2_FN_1A94A_CASE3);
                    c.r[0] = 0u;
                    break;
                case 1u:
                case 2u:
                case 5u:
                case 6u:
                    c.r[0] = 0u;
                    break;
                case 4u:
                    c.r[0] = 1u;
                    break;
                default:
                    break;
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D994u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                call(c, 0x0601D9D2u, thor::game::P33_2_FN_MODE0_COMMON);
                c.r[2] = thor::game::P33_2_FN_MODE0_CLEANUP;
                call(c, 0x0601D9D8u, thor::game::P33_2_FN_MODE0_CLEANUP);
                c.r[2] = thor::game::P33_2_ADDR_D994_FLAG_6A46;
                c.r[3] = 0u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                m.st8(c.r[2], 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_2_FN_MODE1_COMMON;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_2_FN_MODE1_COMMON);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DF72u: {
            c.r[0] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                call(c, 0x0601DF8Cu, thor::game::P33_2_FN_MODE0_COMMON);
                c.r[2] = thor::game::P33_2_FN_MODE0_CLEANUP;
                call(c, 0x0601DF92u, thor::game::P33_2_FN_MODE0_CLEANUP);
                c.r[3] = 0u;
                c.r[2] = thor::game::P33_2_ADDR_D994_FLAG_6A46;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                m.st8(c.r[2], 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_2_FN_MODE1_COMMON;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_2_FN_MODE1_COMMON);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E7DCu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_2_FN_MODE0_COMMON);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_2_FN_MODE1_COMMON;
                call(c, 0x0601E7FCu, thor::game::P33_2_FN_MODE1_COMMON);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.pr = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[4] = 3u;
                    c.r[3] = thor::game::P33_2_FN_MODE1_SPAWN;
                    c.r[7] = 0x208u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0x137u;
                    tail(c, thor::game::P33_2_FN_MODE1_SPAWN);
                    return true;
                }
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601F564u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P33_2_FN_1F564_ALLOC;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[13] = c.r[14] + thor::game::P33_2_OFF_ENT_SUB_D4;
            call(c, 0x0601F574u, thor::game::P33_2_FN_1F564_ALLOC);
            m.st32(c.r[13], c.r[0]);
            c.r[3] = 1u;
            c.r[2] = 2u;
            m.st16(c.r[13] + 8u, 0u);
            m.st16(c.r[14] + thor::game::P33_2_OFF_ENT_STATE_4C, 1u);
            m.st16(c.r[14] + thor::game::P33_2_OFF_ENT_TIMER_7E, 2u);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P33_2_OFF_ENT_X_10))));
            m.st16(c.r[13] + 26u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P33_2_OFF_ENT_Y_14))));
            m.st16(c.r[13] + 28u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 30u;
            m.st16(c.r[13] + 30u, 30u);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06022098u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[5] = 0u;
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = c.r[14] + thor::game::P33_2_OFF_ENT_SUB_D4;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[3] = thor::game::P33_2_FN_22098_UPDATE;
            c.r[4] = c.r[14];
            call(c, 0x060220AEu, thor::game::P33_2_FN_22098_UPDATE);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P33_2_OFF_ENT_FLAGS_05))));
            c.t = ((c.r[0] & 1u) == 0u);
            if (!c.t) {
                c.r[3] = m.ld32(c.r[15]);
                c.r[4] = c.r[14];
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(m.ld16(c.r[3] + 6u))));
                c.r[2] = c.r[0];
                m.st8(c.r[14] + thor::game::P33_2_OFF_ENT_BYTE_5C, static_cast<uint8_t>(c.r[2]));
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[14] = m.ld32(c.r[15]);
                c.r[15] += 4u;
                // Tail branch to 0x06021934: reset timer_7E=0, state_4C=1, timer_80=90.
                m.st16(c.r[4] + thor::game::P33_2_OFF_ENT_TIMER_7E, 0u);
                c.r[2] = 1u;
                c.r[0] = thor::game::P33_2_OFF_ENT_TIMER_80;
                c.r[3] = 0x5Au;
                m.st16(c.r[4] + thor::game::P33_2_OFF_ENT_STATE_4C, 1u);
                m.st16(c.r[4] + thor::game::P33_2_OFF_ENT_TIMER_80, 0x5Au);
                c.pc = c.pr;
                return true;
            }
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06005864u: {
            const uint32_t saved_pr = c.pr;
            c.r[1] = c.r[4] & 0xFFu;
            c.r[2] = thor::game::P33_3_kSub0606DD04;
            c.r[7] = thor::game::P33_3_kAddr06082DB6;
            c.r[5] = c.r[7];
            c.r[0] = 0xAu;
            call(c, 0x06005872u, c.r[2]);
            c.r[6] = c.r[0];
            c.r[1] = c.r[0] + 48u;
            m.st8(c.r[5], static_cast<uint8_t>(c.r[1]));
            c.r[2] = c.r[6];
            c.r[1] = thor::game::P33_3_kAddr06082DC2;
            c.r[5] += 1u;
            c.r[6] <<= 2;
            c.r[6] += c.r[2];
            c.t = (c.r[6] >> 31) & 1u;
            c.r[6] <<= 1;
            c.r[4] -= c.r[6];
            c.r[4] += 48u;
            c.r[3] = 0u;
            m.st8(c.r[5], static_cast<uint8_t>(c.r[4]));
            c.r[5] += 1u;
            c.r[4] = 0xFFFFu;
            m.st8(c.r[5], static_cast<uint8_t>(c.r[3]));
            c.r[3] = thor::game::P33_3_kAddr06082DC3;
            c.r[6] = c.r[4];
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3]))));
            c.r[5] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[2]);
            c.r[4] = c.r[7];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[1]))));
            call(c, 0x060058A4u, thor::game::P33_3_kSub0600548C);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600EA76u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[0] = thor::game::P33_3_kActorOffset67;
            c.r[14] = c.r[6];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
            c.t = (c.r[0] == 0u);
            c.r[13] = c.r[4];
            if (c.t) {
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[13])));
                c.t = (static_cast<int32_t>(c.r[1]) >= 0);
                if (c.t) {
                    c.r[6] = 0x20u;
                    c.r[5] = c.r[13];
                    c.r[2] = thor::game::P33_3_kSub06013924;
                    c.r[4] = c.r[14];
                    c.pr = saved_pr;
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    tail(c, c.r[2]);
                    return true;
                }
            } else {
                c.r[3] = thor::game::P33_3_kAddr0609BA7E;
                c.r[1] = 2u;
                c.r[2] = thor::game::P33_3_kAddr0609BA80;
                c.r[0] = thor::game::P33_3_kActorOffset67;
                m.st16(c.r[3], static_cast<uint16_t>(c.r[13]));
                m.st32(c.r[2], c.r[5]);
                m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[1]));
                c.r[3] = thor::game::P33_3_kSub060138AC;
                c.r[4] = c.r[14];
                call(c, 0x0600EA9Cu, c.r[3]);
                c.r[2] = 1u;
                c.r[0] = thor::game::P33_3_kActorOffset67;
                m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
            }
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x060126CCu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P33_3_kSub06010260;
            c.r[14] = c.r[4];
            call(c, 0x060126D6u, c.r[3]);
            c.r[2] = thor::game::P33_3_kSub06010094;
            c.r[4] = c.r[14];
            call(c, 0x060126DCu, c.r[2]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = c.r[14];
                call(c, 0x060126E6u, thor::game::P33_3_kSub06013040);
                c.t = (c.r[0] == 0u);
            }
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
