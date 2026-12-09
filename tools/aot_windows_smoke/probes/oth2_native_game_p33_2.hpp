#pragma once

/// @file oth2_native_game_p33_2.hpp
/// @brief Direct-call native overrides for 12 0TH2 functions (Batch P33 Packet-2).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p33_0th2_2.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P33 Packet-2 native overrides by guest PC address.
inline bool handle_p33_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E3668u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[5] = thor::game::P33_2_ADDR_2E3668_COUNTER;
            c.r[2] = thor::game::P33_2_ADDR_2E3668_INPUT_MASK;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[2]))));
            const bool inactive = ((c.r[3] & c.r[4]) == 0u);
            const int16_t cur = inactive
                ? int16_t{0}
                : static_cast<int16_t>(ld16(c.r[5]));
            const int16_t next = thor::game::p33_2_step_repeat_i16(cur, !inactive);
            if (!inactive) {
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(next));
            } else {
                c.r[0] = 0u;
            }
            st16(c.r[5], static_cast<uint16_t>(next));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[5]))));
            c.t = (c.r[0] == 1u);
            c.r[4] = c.r[0];
            bool ok = c.t;
            if (!ok) {
                c.r[3] = 13u;
                c.t = (static_cast<int32_t>(c.r[4]) >= 13);
                if (c.t) {
                    c.r[1] = c.r[4] - 13u;
                    c.r[2] = thor::game::P33_2_FN_2E3668_SFX;
                    c.r[0] = 5u;
                    native_jsr(c, 0x002E3698u, thor::game::P33_2_FN_2E3668_SFX);
                    c.t = (c.r[0] == 0u);
                    ok = c.t;
                }
            }
            c.r[0] = ok ? 1u : 0u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB3E4u: {
            // Bounded 5-word grid tile copy in 0x0609BAA0.
            c.r[7] = thor::game::P33_2_ADDR_2EB3E4_GRID_BASE;
            const int32_t sx = static_cast<int32_t>(static_cast<int16_t>(c.r[5]));
            const int32_t sy = static_cast<int32_t>(static_cast<int16_t>(c.r[6]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[4] + thor::game::P33_2_OFF_ENT_X_10))));
            uint32_t src = c.r[7] + (static_cast<uint32_t>(sy) << 9) + (static_cast<uint32_t>(sx) << 2);
            const uint32_t dx_off = (c.r[0] >> 3) << 2;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[4] + thor::game::P33_2_OFF_ENT_Y_14))));
            c.r[0] = (c.r[0] >> 3) << 9;
            uint32_t dst = c.r[7] + dx_off + c.r[0];
            uint32_t last = 0u;
            for (uint32_t i = 0u; i < thor::game::P33_2_GRID_COPY_WORDS; ++i) {
                last = ld32(src);
                src += 4u;
                st32(dst, last);
                dst += 4u;
            }
            c.r[2] = last;
            c.r[4] = 0u;
            c.r[5] = src;
            c.r[6] = dst;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06005164u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[12]);
            c.r[12] = c.r[4];
            c.r[0] = thor::game::P33_2_ADDR_5164_CACHE_BASE;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[11]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            int32_t count = static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[0] + c.r[12])));
            c.r[13] = static_cast<uint32_t>(count);
            c.r[3] = c.r[13];
            c.t = (c.r[3] == 0u);
            if (!c.t) {
                c.r[11] = c.r[12] + 2u;
                c.r[14] = c.r[12] + (c.r[13] << 1) + 2u;
                c.t = (count > 0);
                while (count > 0) {
                    int8_t timer = static_cast<int8_t>(ld8(c.r[14]));
                    timer = static_cast<int8_t>(timer - 1);
                    st8(c.r[14], static_cast<uint8_t>(timer));
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
                    c.t = (timer == 0);
                    if (c.t) {
                        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                            static_cast<int16_t>(ld16(c.r[11])))) + c.r[12];
                        native_jsr(c, 0x0600519Eu, thor::game::P33_2_FN_5164_RELOAD);
                        st8(c.r[14], c.r[0]);
                    }
                    c.r[11] += 2u;
                    --count;
                    c.r[13] = static_cast<uint32_t>(count);
                    c.r[2] = c.r[13];
                    c.t = (count > 0);
                    c.r[14] += 1u;
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[11] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[12] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600DEDCu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            native_jsr(c, 0x0600DEE4u, thor::game::P33_2_FN_DEDC_STEP1);
            c.r[4] = c.r[14];
            native_jsr(c, 0x0600DEE8u, thor::game::P33_2_FN_DEDC_STEP2);
            st32(c.r[14] + thor::game::P33_2_OFF_ENT_UNK_0C, c.r[0]);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P33_2_OFF_ENT_Y_14))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P33_2_OFF_ENT_X_10))));
            c.r[4] = c.r[14];
            native_jsr(c, 0x0600DEF6u, thor::game::P33_2_FN_DEDC_STEP3);
            st32(c.r[14] + thor::game::P33_2_OFF_ENT_UNK_2C, c.r[0]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06012688u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P33_2_FN_12688_PREP;
            c.r[14] = c.r[4];
            native_jsr(c, 0x06012692u, thor::game::P33_2_FN_12688_PREP);
            c.r[2] = thor::game::P33_2_FN_12688_CHECK;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06012698u, thor::game::P33_2_FN_12688_CHECK);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int8_t>(ld8(c.r[14] + thor::game::P33_2_OFF_ENT_FLAGS_05))));
                c.t = ((c.r[0] & 1u) == 0u);
                if (!c.t) {
                    c.pr = ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[6] = 7u;
                    c.r[3] = thor::game::P33_2_FN_12688_TAIL;
                    c.r[4] = c.r[14];
                    c.r[5] = 7u;
                    c.r[14] = ld32(c.r[15]);
                    c.r[15] += 4u;
                    native_tail_jmp(c, thor::game::P33_2_FN_12688_TAIL);
                    return true;
                }
                c.r[2] = ld32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_X_38)
                       + ld32(c.r[14] + thor::game::P33_2_OFF_ENT_VEL_X_40);
                st32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_X_38, c.r[2]);
                c.r[0] = thor::game::P33_2_OFF_ENT_VEL_Y_44;
                c.r[3] = ld32(c.r[14] + thor::game::P33_2_OFF_ENT_VEL_Y_44);
                c.r[1] = ld32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_Y_3C) + c.r[3];
                st32(c.r[14] + thor::game::P33_2_OFF_ENT_POS_Y_3C, c.r[1]);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06017A84u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.macl);
            c.r[15] -= 4u;
            const int16_t cam_a = static_cast<int16_t>(ld16(thor::game::P33_2_ADDR_17A84_CAM_X_A));
            const int16_t cam_b = static_cast<int16_t>(ld16(thor::game::P33_2_ADDR_17A84_CAM_X_B));
            const int16_t cam_max = static_cast<int16_t>(ld16(thor::game::P33_2_ADDR_17A84_CAM_X_MAX));
            int32_t min_x = 0;
            const uint16_t span = thor::game::p33_2_calc_cam_span_u16(cam_a, cam_b, cam_max, min_x);
            c.r[14] = static_cast<uint32_t>(min_x);
            c.r[5] = c.r[14] & 0xFFFFu;
            c.r[6] = thor::game::P33_2_SCREEN_WIDTH_PX;
            c.r[2] = static_cast<uint32_t>(span);
            st16(c.r[15], c.r[2]);
            c.r[3] = thor::game::P33_2_FN_17A84_RNG;
            native_jsr(c, 0x06017ABEu, thor::game::P33_2_FN_17A84_RNG);
            c.r[1] = 0xFFFFu;
            const uint16_t rng_u16 = static_cast<uint16_t>(c.r[0] & 0xFFFFu);
            const uint16_t span_u16 = ld16(c.r[15]);
            c.r[3] = static_cast<uint32_t>(span_u16);
            c.r[15] += 4u;
            c.r[0] = thor::game::p33_2_scale_rng_x(rng_u16, span_u16, min_x);
            c.macl = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A94Au: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P33_2_FN_1A94A_DISPATCH;
            c.r[14] = c.r[4];
            native_jsr(c, 0x0601A954u, thor::game::P33_2_FN_1A94A_DISPATCH);
            const uint32_t code = c.r[0];
            c.t = (code <= 6u);
            switch (code) {
                case 0u:
                    c.r[2] = thor::game::P33_2_FN_1A94A_CASE0;
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x0601A984u, thor::game::P33_2_FN_1A94A_CASE0);
                    c.r[0] = 0u;
                    break;
                case 3u:
                    c.r[2] = thor::game::P33_2_FN_1A94A_CASE3;
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x0601A97Au, thor::game::P33_2_FN_1A94A_CASE3);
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
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D994u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                native_jsr(c, 0x0601D9D2u, thor::game::P33_2_FN_MODE0_COMMON);
                c.r[2] = thor::game::P33_2_FN_MODE0_CLEANUP;
                native_jsr(c, 0x0601D9D8u, thor::game::P33_2_FN_MODE0_CLEANUP);
                c.r[2] = thor::game::P33_2_ADDR_D994_FLAG_6A46;
                c.r[3] = 0u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                st8(c.r[2], 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_2_FN_MODE1_COMMON;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_2_FN_MODE1_COMMON);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DF72u: {
            c.r[0] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                native_jsr(c, 0x0601DF8Cu, thor::game::P33_2_FN_MODE0_COMMON);
                c.r[2] = thor::game::P33_2_FN_MODE0_CLEANUP;
                native_jsr(c, 0x0601DF92u, thor::game::P33_2_FN_MODE0_CLEANUP);
                c.r[3] = 0u;
                c.r[2] = thor::game::P33_2_ADDR_D994_FLAG_6A46;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                st8(c.r[2], 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[1] = thor::game::P33_2_FN_MODE1_COMMON;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_2_FN_MODE1_COMMON);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E7DCu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P33_2_FN_MODE0_COMMON;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_2_FN_MODE0_COMMON);
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = true;
                c.r[2] = thor::game::P33_2_FN_MODE1_COMMON;
                native_jsr(c, 0x0601E7FCu, thor::game::P33_2_FN_MODE1_COMMON);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.pr = ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[4] = 3u;
                    c.r[3] = thor::game::P33_2_FN_MODE1_SPAWN;
                    c.r[7] = 0x208u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0x137u;
                    native_tail_jmp(c, thor::game::P33_2_FN_MODE1_SPAWN);
                    return true;
                }
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601F564u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P33_2_FN_1F564_ALLOC;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[13] = c.r[14] + thor::game::P33_2_OFF_ENT_SUB_D4;
            native_jsr(c, 0x0601F574u, thor::game::P33_2_FN_1F564_ALLOC);
            st32(c.r[13], c.r[0]);
            c.r[3] = 1u;
            c.r[2] = 2u;
            st16(c.r[13] + 8u, 0u);
            st16(c.r[14] + thor::game::P33_2_OFF_ENT_STATE_4C, 1u);
            st16(c.r[14] + thor::game::P33_2_OFF_ENT_TIMER_7E, 2u);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P33_2_OFF_ENT_X_10))));
            st16(c.r[13] + 26u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P33_2_OFF_ENT_Y_14))));
            st16(c.r[13] + 28u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 30u;
            st16(c.r[13] + 30u, 30u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06022098u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[5] = 0u;
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = c.r[14] + thor::game::P33_2_OFF_ENT_SUB_D4;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[3] = thor::game::P33_2_FN_22098_UPDATE;
            c.r[4] = c.r[14];
            native_jsr(c, 0x060220AEu, thor::game::P33_2_FN_22098_UPDATE);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[14] + thor::game::P33_2_OFF_ENT_FLAGS_05))));
            c.t = ((c.r[0] & 1u) == 0u);
            if (!c.t) {
                c.r[3] = ld32(c.r[15]);
                c.r[4] = c.r[14];
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(ld16(c.r[3] + 6u))));
                c.r[2] = c.r[0];
                st8(c.r[14] + thor::game::P33_2_OFF_ENT_BYTE_5C, static_cast<uint8_t>(c.r[2]));
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[14] = ld32(c.r[15]);
                c.r[15] += 4u;
                // Tail branch to 0x06021934: reset timer_7E=0, state_4C=1, timer_80=90.
                st16(c.r[4] + thor::game::P33_2_OFF_ENT_TIMER_7E, 0u);
                c.r[2] = 1u;
                c.r[0] = thor::game::P33_2_OFF_ENT_TIMER_80;
                c.r[3] = 0x5Au;
                st16(c.r[4] + thor::game::P33_2_OFF_ENT_STATE_4C, 1u);
                st16(c.r[4] + thor::game::P33_2_OFF_ENT_TIMER_80, 0x5Au);
                c.pc = c.pr;
                return true;
            }
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
