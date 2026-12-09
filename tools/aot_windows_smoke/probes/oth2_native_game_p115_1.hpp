#pragma once
/**
 * @file oth2_native_game_p115_1.hpp
 * @brief Direct-call native overrides for P115 Packet-1 (`0x060258FA`, `0x060494E2`, `0x06064BEA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060258FA`, `0x060494E2`, and `0x06064BEA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p115_0th2_1.hpp"

namespace thor::probe {

/// @brief Push a 32-bit value onto the SH-2 stack (`mov.l Rm, @-r15` / `sts.l ..., @-r15`).
inline void p115_1_push32(SH2Context& c, uint32_t v) {
    c.r[15] -= 4u;
    st32(c.r[15], v);
}

/// @brief Pop a 32-bit value from the SH-2 stack (`mov.l @r15+, Rm` / `lds.l @r15+, ...`).
inline uint32_t p115_1_pop32(SH2Context& c) {
    const uint32_t v = ld32(c.r[15]);
    c.r[15] += 4u;
    return v;
}

/// @brief Pop `pr, r12, r13, r14` for `0x060258FA` exit paths.
inline void p115_1_epilogue_060258FA(SH2Context& c) {
    c.pr = p115_1_pop32(c);
    c.r[12] = p115_1_pop32(c);
    c.r[13] = p115_1_pop32(c);
    c.r[14] = p115_1_pop32(c);
}

/// @brief Pop `pr, r10..r14` for `0x06064BEA` exit paths.
inline void p115_1_epilogue_06064BEA(SH2Context& c) {
    c.pr = p115_1_pop32(c);
    c.r[10] = p115_1_pop32(c);
    c.r[11] = p115_1_pop32(c);
    c.r[12] = p115_1_pop32(c);
    c.r[13] = p115_1_pop32(c);
    c.r[14] = p115_1_pop32(c);
}

/// @brief Native override for `0x060258FA`.
/// @details Handles entity state 6 (timer countdown -> state 7/8 + tail-call `0x06013924(r14, 70, 32)`)
/// and state 8 / substate 24 (spawns child object via `0x060171B4`/`0x06013D40`/`0x0600DEDC`/`0x060182CA`/
/// `0x0601BE92` and sets directional velocities for `dir` in `0..3`, or tail-calls `0x06024546`).
inline void native_060258FA(SH2Context& c) {
    using namespace thor::game;

    p115_1_push32(c, c.r[14]);
    c.r[14] = c.r[4];
    p115_1_push32(c, c.r[13]);
    p115_1_push32(c, c.r[12]);
    p115_1_push32(c, c.pr);
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET + c.r[14];
    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET)));
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    c.r[12] = 1u; // Delay slot of bf/s 0x602598c

    if (c.t != 0u) {
        c.r[3] = P115_1_WORD_06088B0A_ADDR;
        c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[3])));
        c.t = ((c.r[0] & 15u) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[6] = P115_1_ANIM_ARG6_32;
            c.r[2] = P115_1_SUB_06013924_ADDR;
            c.r[5] = 100u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06025924u, c.r[2]);
        }

        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
        c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
            st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
            c.r[3] = static_cast<uint32_t>(p115_1_exts_w(c.r[3]));
            c.t = (c.r[3] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[1] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_TYPE_120_OFFSET)));
                c.t = (c.r[1] == 0u) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[2] = 8u;
                    st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[2]));
                } else {
                    c.r[1] = 7u;
                    st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[1]));
                }
                c.r[3] = 120u;
                c.r[2] = P115_1_PARAM_256;
                c.r[6] = P115_1_ANIM_ARG6_32;
                c.r[5] = 70u;
                st16(c.r[13] + 34u, static_cast<uint16_t>(c.r[3]));
                c.r[4] = c.r[14];
                c.r[3] = P115_1_SUB_06013924_ADDR;
                st16(c.r[14] + P115_1_ENTITY_PARAM_90_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[0] = P115_1_ENTITY_PARAM_88_OFFSET;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
                p115_1_epilogue_060258FA(c);
                native_tail_jmp(c, c.r[3]);
                return;
            }
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET)));
        const bool is_state8 = (c.r[0] == 8u);
        bool enter_spawn = false;
        if (is_state8) {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_SUBSTATE_82_OFFSET)));
            if (c.r[0] == 24u) {
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
                c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
                enter_spawn = (c.t == 0u);
            }
        }

        if (enter_spawn) {
            c.r[3] = P115_1_SUB_060171B4_ADDR;
            native_jsr(c, 0x060259A8u, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[13] = c.r[0]; // Delay slot of bt/s 0x6025a5c
            if (c.t == 0u) {
                c.r[0] = P115_1_ENTITY_TYPE_120_OFFSET;
                c.r[3] = P115_1_SUB_06013D40_ADDR;
                c.r[7] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + c.r[0])));
                c.r[6] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                c.r[5] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                c.r[4] = c.r[13];
                native_jsr(c, 0x060259C0u, c.r[3]);

                c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_Z_24_OFFSET))) << 16;
                st32(c.r[13] + P115_1_ENTITY_POS_Z_24_OFFSET, c.r[0]);
                c.r[3] = P115_1_SUB_0600DEDC_ADDR;
                c.r[4] = c.r[13];
                native_jsr(c, 0x060259CCu, c.r[3]);

                c.r[2] = P115_1_SUB_060182CA_ADDR;
                c.r[4] = c.r[14];
                native_jsr(c, 0x060259D2u, c.r[2]);

                c.r[6] = c.r[0] & c.r[12];
                c.r[3] = P115_1_SUB_0601BE92_ADDR;
                c.r[5] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                c.r[4] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                native_jsr(c, 0x060259E2u, c.r[3]);

                c.r[1] = c.r[13] + 42u;
                c.r[4] = P115_1_SPAWN_FIXED_40000;
                st16(c.r[1], static_cast<uint16_t>(c.r[0]));
                c.r[0] = P115_1_ENTITY_DIR_92_OFFSET;
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + c.r[0])));

                if (c.r[0] == 0u) {
                    c.r[3] = P115_1_DIR0_VEL_Y;
                    c.r[2] = ld32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    st32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR0_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_Y_68_OFFSET;
                    st32(c.r[13] + c.r[0], c.r[1]);
                } else if (c.r[0] == 1u) {
                    c.r[3] = P115_1_DIR1_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_X_64_OFFSET;
                    c.r[2] = ld32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET) + c.r[3];
                    st32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    st32(c.r[13] + c.r[0], c.r[4]);
                } else if (c.r[0] == 2u) {
                    c.r[3] = P115_1_DIR2_VEL_Y;
                    c.r[2] = ld32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    st32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR2_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_Y_68_OFFSET;
                    st32(c.r[13] + c.r[0], c.r[1]);
                } else if (c.r[0] == 3u) {
                    c.r[3] = P115_1_DIR3_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_X_64_OFFSET;
                    c.r[2] = ld32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET) + c.r[3];
                    st32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR3_VEL_Y;
                    st32(c.r[13] + c.r[0], c.r[1]);
                }
                st32(c.r[13] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[4]);
            }
        } else {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
            c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[3] = P115_1_SUB_06018460_ADDR;
                native_jsr(c, 0x06025A4Au, c.r[3]);
                c.r[4] = c.r[14];
                c.r[3] = P115_1_SUB_06024546_ADDR;
                c.r[0] = P115_1_SUBOBJ_TIMER_240;
                st16(c.r[13] + 30u, static_cast<uint16_t>(c.r[0]));
                p115_1_epilogue_060258FA(c);
                native_tail_jmp(c, c.r[3]);
                return;
            }
        }
    }

    p115_1_epilogue_060258FA(c);
}

/// @brief Native override for `0x060494E2`.
/// @details Aborts to `mode = 7, state = 32` when `@(102, r4) != 0`, `(@(8, r4) & 0x0180) != 0`,
/// or `0x0600E380(r4, 0) == 1`. Otherwise acquires target via `0x0601A4C6(r4, 1)` and angle via
/// `0x0606BFBC`, then steps homing position with `0x0601A28C`, `0x06077988`, and `0x06077948`.
inline void native_060494E2(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P115_1_ENTITY_HIT_102_OFFSET;
    p115_1_push32(c, c.r[14]);
    c.r[14] = c.r[4];
    p115_1_push32(c, c.r[13]);
    p115_1_push32(c, c.r[12]);
    p115_1_push32(c, c.r[11]);
    p115_1_push32(c, c.r[10]);
    p115_1_push32(c, c.r[9]);
    c.r[10] = P115_1_ANIM_ARG6_32;
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET;
    c.r[9] = 7u;
    p115_1_push32(c, c.pr);
    c.r[13] += c.r[14];
    p115_1_push32(c, c.macl);

    c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[12] = 0u; // Delay slot of bt/s 0x6049516

    if (c.t == 0u) {
        st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
        st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[12]);
        st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
        c.r[0] = P115_1_ENTITY_STATE_76_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[10]));
    } else {
        c.r[3] = P115_1_FLAGS8_ABORT_MASK;
        c.r[2] = ld32(c.r[14] + P115_1_ENTITY_FLAGS_8_OFFSET);
        bool abort_to_mode7 = ((c.r[3] & c.r[2]) != 0u);
        if (!abort_to_mode7) {
            c.r[5] = 0u;
            c.r[2] = P115_1_SUB_0600E380_ADDR;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06049526u, c.r[2]);
            abort_to_mode7 = (c.r[0] == 1u);
        }

        if (abort_to_mode7) {
            st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
            c.r[0] = P115_1_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[10]));
        } else {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[13] + 8u)));
            if (c.r[0] == 0u) {
                c.r[3] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
                st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                c.r[3] = static_cast<uint32_t>(p115_1_exts_w(c.r[3]));
                if (c.r[3] != 0u) {
                    c.r[2] = ld32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET);
                    c.r[3] = ld32(c.r[14] + P115_1_ENTITY_VEL_X_64_OFFSET);
                    c.r[2] += c.r[3];
                    st32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    c.r[3] = ld32(c.r[14] + P115_1_ENTITY_VEL_Y_68_OFFSET);
                    c.r[1] = ld32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    st32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[1]);
                } else {
                    c.r[3] = P115_1_SUB_0601A4C6_ADDR;
                    c.r[0] = 1u;
                    st16(c.r[13] + 8u, static_cast<uint16_t>(c.r[0]));
                    c.r[5] = c.r[0];
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x06049580u, c.r[3]);

                    st32(c.r[13] + 4u, c.r[0]);
                    c.r[11] = c.r[0];
                    c.r[3] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                    c.r[5] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[11] + P115_1_ENTITY_POS_X_16_OFFSET))) - c.r[3];
                    c.r[3] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                    c.r[4] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[11] + P115_1_ENTITY_POS_Y_20_OFFSET))) - c.r[3];
                    c.r[3] = P115_1_SUB_0606BFBC_ADDR;
                    native_jsr(c, 0x0604959Eu, c.r[3]);

                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(c.r[0]));
                    c.r[2] = static_cast<uint32_t>(P115_1_ANGLE_HALF_CIRCLE);
                    c.r[3] = c.r[0];
                    c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
                    st32(c.r[13], c.r[0]);
                    if (c.t != 0u) {
                        c.r[3] = static_cast<uint32_t>(P115_1_ANGLE_FULL_CIRCLE);
                        c.r[1] = ld32(c.r[13]) - c.r[3];
                        st32(c.r[13], c.r[1]);
                    }
                    c.r[3] = 30u;
                    c.r[2] = ld32(c.r[13]) << 16;
                    st32(c.r[13], c.r[2]);
                    st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                }
            }

            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[13] + 8u)));
            if (c.r[0] == 1u) {
                c.r[2] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
                st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[2] = static_cast<uint32_t>(p115_1_exts_w(c.r[2]));
                if (c.r[2] != 0u) {
                    c.r[5] = ld32(c.r[13] + 4u);
                    p115_1_push32(c, c.r[12]);
                    c.r[7] = P115_1_HOMING_STEP_00080000;
                    c.r[6] = ld32(c.r[13]);
                    c.r[3] = P115_1_SUB_0601A28C_ADDR;
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x060495E2u, c.r[3]);
                    c.r[15] += 4u;

                    c.r[2] = P115_1_SUB_06077988_ADDR;
                    st32(c.r[13], c.r[0]);
                    c.r[4] = c.r[0];
                    native_jsr(c, 0x060495ECu, c.r[2]);

                    c.r[2] = ld32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET);
                    c.r[3] = c.r[0];
                    c.r[0] = static_cast<uint32_t>(p115_1_scale_cos_delta_x(c.r[0]));
                    c.r[2] += c.r[0];
                    st32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);

                    c.r[3] = P115_1_SUB_06077948_ADDR;
                    c.r[4] = ld32(c.r[13]);
                    native_jsr(c, 0x0604960Au, c.r[3]);

                    c.r[2] = static_cast<uint32_t>(P115_1_HOMING_Y_SCALE);
                    c.r[3] = ld32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET);
                    c.macl = c.r[2] * c.r[0];
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.macl) >> 4);
                    c.r[3] += c.r[0];
                    st32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[3]);
                } else {
                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[13] + 10u))) - 1u;
                    st16(c.r[13] + 10u, static_cast<uint16_t>(c.r[0]));
                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(c.r[0]));
                    if (c.r[0] != 0u) {
                        c.r[3] = 30u;
                        st16(c.r[13] + 8u, static_cast<uint16_t>(c.r[12]));
                        st32(c.r[14] + P115_1_ENTITY_VEL_X_64_OFFSET, c.r[12]);
                        st32(c.r[14] + P115_1_ENTITY_VEL_Y_68_OFFSET, c.r[12]);
                        st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                    } else {
                        st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
                        st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[10]));
                    }
                }
            }
        }
    }

    c.macl = p115_1_pop32(c);
    c.pr = p115_1_pop32(c);
    c.r[9] = p115_1_pop32(c);
    c.r[10] = p115_1_pop32(c);
    c.r[11] = p115_1_pop32(c);
    c.r[12] = p115_1_pop32(c);
    c.r[13] = p115_1_pop32(c);
    c.r[14] = p115_1_pop32(c);
}

/// @brief Native override for `0x06064BEA`.
/// @details Clears `@(98, r4)`, processes hit/damage flags at `@(102, r4)` and `@(100, r4)`,
/// and dispatches modes `0..3` via `@(126, r4)` using `0x0606491C`, `0x06007854`, `0x06064D7C`,
/// `0x06013924`, and `0x0600E384`.
inline void native_06064BEA(SH2Context& c) {
    using namespace thor::game;

    p115_1_push32(c, c.r[14]);
    c.r[14] = c.r[4];
    p115_1_push32(c, c.r[13]);
    p115_1_push32(c, c.r[12]);
    p115_1_push32(c, c.r[11]);
    c.r[12] = 0u;
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET + c.r[14];
    p115_1_push32(c, c.r[10]);
    p115_1_push32(c, c.pr);
    st8(c.r[14] + P115_1_ENTITY_FIELD_98_OFFSET, static_cast<uint8_t>(c.r[12]));
    c.r[10] = 2u;

    c.r[1] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET)));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    c.r[11] = 4u; // Delay slot of bt/s 0x6064c60

    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_100_OFFSET)));
        if ((c.r[0] & 8u) != 0u) {
            st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
        } else {
            c.r[2] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET)));
            if ((c.r[11] & c.r[2]) != 0u) {
                st32(c.r[13] + 8u, c.r[11]);
                st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[10]));
                st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[11]));
            } else {
                c.r[1] = P115_1_ENTITY_FIELD_008A_OFFSET + c.r[14];
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET))) & 126u;
                st16(c.r[1], static_cast<uint16_t>(c.r[0]));
            }
            st16(c.r[14] + P115_1_ENTITY_FIELD_104_OFFSET, static_cast<uint16_t>(c.r[12]));
            st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
            if (ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET) == 0u) {
                st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, P115_1_DEFAULT_FIELD48);
            }
            c.r[2] = ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET);
            st32(c.r[14] + P115_1_ENTITY_FIELD_00E4_OFFSET, c.r[2]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(ld16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET)));
    c.r[4] = 1u; // Delay slot of bt/s 0x6064c7a
    if (c.r[0] == 0u) {
        st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[4]));
        c.r[3] = ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET);
        st32(c.r[14] + P115_1_ENTITY_FIELD_00E4_OFFSET, c.r[3]);
    } else if (c.r[0] == 1u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06064C8Au, P115_1_SUB_0606491C_ADDR);
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(c.r[0]));
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x06064C96u, P115_1_SUB_06007854_ADDR);
            if (c.r[0] != 0u) {
                c.r[3] = ld32(c.r[13] + 20u) + 1u;
                c.r[2] = static_cast<uint32_t>(P115_1_ANGLE_HALF_CIRCLE);
                st32(c.r[13] + 20u, c.r[3]);
                if (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) {
                    st16(c.r[14], static_cast<uint16_t>(c.r[12]));
                }
            } else {
                st32(c.r[13] + 20u, c.r[12]);
            }
            c.r[4] = c.r[14];
            native_jsr(c, 0x06064CB0u, P115_1_SUB_06064D7C_ADDR);
            c.r[2] = ld32(c.r[13] + 8u);
            if (static_cast<int32_t>(c.r[2]) >= 0) {
                c.r[2] = 30u;
                c.r[3] = ld32(c.r[13] + 8u) - 1u;
                st32(c.r[13] + 8u, c.r[3]);
                if (static_cast<int32_t>(c.r[3]) < static_cast<int32_t>(c.r[2])) {
                    st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[10]));
                    st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[11]));
                }
            }
        }
    } else if (c.r[0] == 2u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06064CD0u, P115_1_SUB_0606491C_ADDR);
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(c.r[0]));
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x06064CDAu, P115_1_SUB_06064D7C_ADDR);
            c.r[2] = ld32(c.r[13] + 8u) - 1u;
            st32(c.r[13] + 8u, c.r[2]);
            if (c.r[2] == 0u) {
                st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, 3u);
                st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, 5u);
                c.r[1] = ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET) + P115_1_MODE2_ADD_FIELD48;
                st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[1]);
                c.r[2] = ld32(c.r[13] + 12u);
                st16(c.r[14] + P115_1_ENTITY_PARAM_88_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[1] = ld32(c.r[13] + 12u);
                st16(c.r[14] + P115_1_ENTITY_PARAM_90_OFFSET, static_cast<uint16_t>(c.r[1]));
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_7_OFFSET))) | 17u;
                st8(c.r[14] + P115_1_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
                st8(c.r[14] + P115_1_ENTITY_FIELD_95_OFFSET, static_cast<uint8_t>(c.r[10]));
                c.r[6] = P115_1_ANIM_ARG6_32;
                c.r[5] = 28u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06064D18u, P115_1_SUB_06013924_ADDR);
                c.r[3] = static_cast<uint32_t>(p115_1_div64_trunc(static_cast<int32_t>(ld32(c.r[13] + 12u))));
                st8(P115_1_BYTE_06088B0F_ADDR, static_cast<uint8_t>(c.r[3]));
            }
        }
    } else if (c.r[0] == 3u) {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
        if ((c.r[4] & c.r[0]) != 0u) {
            st16(c.r[14], static_cast<uint16_t>(c.r[12]));
        }
        c.r[6] = P115_1_DATA_06064E48_ADDR;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06064D5Eu, P115_1_SUB_0600E384_ADDR);
        c.r[4] = c.r[14];
        p115_1_epilogue_06064BEA(c);
        native_tail_jmp(c, P115_1_SUB_06064D7C_ADDR);
        return;
    }

    p115_1_epilogue_06064BEA(c);
}

} // namespace thor::probe
