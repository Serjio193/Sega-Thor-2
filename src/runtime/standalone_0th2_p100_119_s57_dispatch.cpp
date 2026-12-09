/// @file standalone_0th2_p100_119_s57_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 57.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p114_0th2_5.hpp"
#include "thor/game/p115_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604965A`.
/// @details If `@(76, r4) == 20`, decrements `@(128, r4)` and transitions `@(76, r4)` to 34 when 0.
/// Otherwise if `@(82, r4) == 16` and `(@(5, r4) & 4) != 0`, aims at target from `0x0601A4C6(r4, 1)`
/// and fires 3 or 5 angled shots via `0x060497A8`, then calls `0x06013924(r4, 40, 32)`.
inline void native_0604965A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[0] = 76u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == 20u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0x0080u;
        c.r[2] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + c.r[0]))) - 1u;
        m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p114_5_exts_w(c.r[2]));
        c.t = (c.r[2] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 34u;
            c.r[0] = 76u;
            m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 82u)));
        c.t = (c.r[0] == 16u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[13] + 5u)));
            c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[5] = 1u;
                c.r[4] = c.r[13];
                call(c, 0x060496BAu, P114_5_SUB_0601A4C6_ADDR);

                c.r[14] = c.r[0];
                c.r[3] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 16u)));
                c.r[5] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[14] + 16u))) - c.r[3];
                c.r[3] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 20u)));
                c.r[4] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[14] + 20u))) - c.r[3];
                call(c, 0x060496D6u, P114_5_SUB_0606BFBC_ADDR);

                c.r[14] = static_cast<uint32_t>(p114_5_wrap_angle_180_fx(p114_5_exts_w(c.r[0])));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                call(c, 0x060496EAu, P114_5_SUB_060497A8_ADDR);

                c.r[2] = static_cast<uint32_t>(P114_5_FX_STEP_200);
                c.r[12] = static_cast<uint32_t>(P114_5_FX_ANGLE_360);
                c.r[11] = static_cast<uint32_t>(P114_5_FX_ANGLE_180);
                c.r[14] = static_cast<uint32_t>(
                    p114_5_step_angle_pos(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_200));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                call(c, 0x06049700u, P114_5_SUB_060497A8_ADDR);

                c.r[3] = static_cast<uint32_t>(P114_5_FX_STEP_40);
                c.r[14] = static_cast<uint32_t>(
                    p114_5_step_angle_neg(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_40));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                call(c, 0x06049714u, P114_5_SUB_060497A8_ADDR);

                c.r[3] = P114_5_SUB_0606DD04_ADDR;
                c.r[2] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 114u)));
                c.r[1] = static_cast<uint32_t>(p114_5_exts_w(m.ld16(c.r[13] + 116u)));
                c.r[0] = 3u;
                call(c, 0x06049722u, c.r[3]);

                c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[3] = static_cast<uint32_t>(P114_5_FX_STEP_240);
                    c.r[14] = static_cast<uint32_t>(
                        p114_5_step_angle_pos(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_240));
                    c.r[5] = c.r[14];
                    c.r[4] = c.r[13];
                    call(c, 0x06049738u, P114_5_SUB_060497A8_ADDR);

                    c.r[2] = static_cast<uint32_t>(P114_5_FX_STEP_80);
                    c.r[14] = static_cast<uint32_t>(
                        p114_5_step_angle_neg(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_80));
                    c.r[5] = c.r[14];
                    c.r[4] = c.r[13];
                    call(c, 0x0604974Cu, P114_5_SUB_060497A8_ADDR);
                }

                c.r[6] = 32u;
                c.r[5] = 40u;
                c.r[4] = c.r[13];
                call(c, 0x06049756u, P114_5_SUB_06013924_ADDR);
            }
        }

        c.r[0] = static_cast<uint32_t>(p114_5_exts_b(m.ld8(c.r[13] + 5u)));
        c.t = ((c.r[0] & 1u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 0u;
            m.st16(c.r[13] + 126u, static_cast<uint16_t>(c.r[3]));
            c.r[2] = 20u;
            c.r[3] = static_cast<uint32_t>(P114_5_ANGLE_180);
            c.r[0] = 76u;
            m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[0] += 52u;
            m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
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
}

/// @brief Native override for `0x060258FA`.
/// @details Handles entity state 6 (timer countdown -> state 7/8 + tail-call `0x06013924(r14, 70, 32)`)
/// and state 8 / substate 24 (spawns child object via `0x060171B4`/`0x06013D40`/`0x0600DEDC`/`0x060182CA`/
/// `0x0601BE92` and sets directional velocities for `dir` in `0..3`, or tail-calls `0x06024546`).
inline void native_060258FA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    p115_1_push32(c, m, call, tail, poll, c.r[14]);
    c.r[14] = c.r[4];
    p115_1_push32(c, m, call, tail, poll, c.r[13]);
    p115_1_push32(c, m, call, tail, poll, c.r[12]);
    p115_1_push32(c, m, call, tail, poll, c.pr);
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET + c.r[14];
    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET)));
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    c.r[12] = 1u; // Delay slot of bf/s 0x602598c

    if (c.t != 0u) {
        c.r[3] = P115_1_WORD_06088B0A_ADDR;
        c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[3])));
        c.t = ((c.r[0] & 15u) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[6] = P115_1_ANIM_ARG6_32;
            c.r[2] = P115_1_SUB_06013924_ADDR;
            c.r[5] = 100u;
            c.r[4] = c.r[14];
            call(c, 0x06025924u, c.r[2]);
        }

        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
        c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
            m.st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
            c.r[3] = static_cast<uint32_t>(p115_1_exts_w(c.r[3]));
            c.t = (c.r[3] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[1] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_TYPE_120_OFFSET)));
                c.t = (c.r[1] == 0u) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[2] = 8u;
                    m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[2]));
                } else {
                    c.r[1] = 7u;
                    m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[1]));
                }
                c.r[3] = 120u;
                c.r[2] = P115_1_PARAM_256;
                c.r[6] = P115_1_ANIM_ARG6_32;
                c.r[5] = 70u;
                m.st16(c.r[13] + 34u, static_cast<uint16_t>(c.r[3]));
                c.r[4] = c.r[14];
                c.r[3] = P115_1_SUB_06013924_ADDR;
                m.st16(c.r[14] + P115_1_ENTITY_PARAM_90_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[0] = P115_1_ENTITY_PARAM_88_OFFSET;
                m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
                p115_1_epilogue_060258FA(c, m, call, tail, poll);
                tail(c, c.r[3]);
                return;
            }
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET)));
        const bool is_state8 = (c.r[0] == 8u);
        bool enter_spawn = false;
        if (is_state8) {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_SUBSTATE_82_OFFSET)));
            if (c.r[0] == 24u) {
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
                c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
                enter_spawn = (c.t == 0u);
            }
        }

        if (enter_spawn) {
            c.r[3] = P115_1_SUB_060171B4_ADDR;
            call(c, 0x060259A8u, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[13] = c.r[0]; // Delay slot of bt/s 0x6025a5c
            if (c.t == 0u) {
                c.r[0] = P115_1_ENTITY_TYPE_120_OFFSET;
                c.r[3] = P115_1_SUB_06013D40_ADDR;
                c.r[7] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + c.r[0])));
                c.r[6] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                c.r[5] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                c.r[4] = c.r[13];
                call(c, 0x060259C0u, c.r[3]);

                c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_Z_24_OFFSET))) << 16;
                m.st32(c.r[13] + P115_1_ENTITY_POS_Z_24_OFFSET, c.r[0]);
                c.r[3] = P115_1_SUB_0600DEDC_ADDR;
                c.r[4] = c.r[13];
                call(c, 0x060259CCu, c.r[3]);

                c.r[2] = P115_1_SUB_060182CA_ADDR;
                c.r[4] = c.r[14];
                call(c, 0x060259D2u, c.r[2]);

                c.r[6] = c.r[0] & c.r[12];
                c.r[3] = P115_1_SUB_0601BE92_ADDR;
                c.r[5] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                c.r[4] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                call(c, 0x060259E2u, c.r[3]);

                c.r[1] = c.r[13] + 42u;
                c.r[4] = P115_1_SPAWN_FIXED_40000;
                m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
                c.r[0] = P115_1_ENTITY_DIR_92_OFFSET;
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + c.r[0])));

                if (c.r[0] == 0u) {
                    c.r[3] = P115_1_DIR0_VEL_Y;
                    c.r[2] = m.ld32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    m.st32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR0_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_Y_68_OFFSET;
                    m.st32(c.r[13] + c.r[0], c.r[1]);
                } else if (c.r[0] == 1u) {
                    c.r[3] = P115_1_DIR1_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_X_64_OFFSET;
                    c.r[2] = m.ld32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET) + c.r[3];
                    m.st32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    m.st32(c.r[13] + c.r[0], c.r[4]);
                } else if (c.r[0] == 2u) {
                    c.r[3] = P115_1_DIR2_VEL_Y;
                    c.r[2] = m.ld32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    m.st32(c.r[13] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR2_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_Y_68_OFFSET;
                    m.st32(c.r[13] + c.r[0], c.r[1]);
                } else if (c.r[0] == 3u) {
                    c.r[3] = P115_1_DIR3_VEL_X;
                    c.r[0] = P115_1_ENTITY_VEL_X_64_OFFSET;
                    c.r[2] = m.ld32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET) + c.r[3];
                    m.st32(c.r[13] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    c.r[1] = P115_1_DIR3_VEL_Y;
                    m.st32(c.r[13] + c.r[0], c.r[1]);
                }
                m.st32(c.r[13] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[4]);
            }
        } else {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
            c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[3] = P115_1_SUB_06018460_ADDR;
                call(c, 0x06025A4Au, c.r[3]);
                c.r[4] = c.r[14];
                c.r[3] = P115_1_SUB_06024546_ADDR;
                c.r[0] = P115_1_SUBOBJ_TIMER_240;
                m.st16(c.r[13] + 30u, static_cast<uint16_t>(c.r[0]));
                p115_1_epilogue_060258FA(c, m, call, tail, poll);
                tail(c, c.r[3]);
                return;
            }
        }
    }

    p115_1_epilogue_060258FA(c, m, call, tail, poll);
}

} // namespace

bool dispatch_0th2_p100_119_s57(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0604965Au: native_0604965A(c, m, call, tail, poll); return true;
        case 0x060258FAu: native_060258FA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
