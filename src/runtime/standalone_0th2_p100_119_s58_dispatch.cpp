/// @file standalone_0th2_p100_119_s58_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 58.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p115_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060494E2`.
/// @details Aborts to `mode = 7, state = 32` when `@(102, r4) != 0`, `(@(8, r4) & 0x0180) != 0`,
/// or `0x0600E380(r4, 0) == 1`. Otherwise acquires target via `0x0601A4C6(r4, 1)` and angle via
/// `0x0606BFBC`, then steps homing position with `0x0601A28C`, `0x06077988`, and `0x06077948`.
inline void native_060494E2(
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

    c.r[0] = P115_1_ENTITY_HIT_102_OFFSET;
    p115_1_push32(c, m, call, tail, poll, c.r[14]);
    c.r[14] = c.r[4];
    p115_1_push32(c, m, call, tail, poll, c.r[13]);
    p115_1_push32(c, m, call, tail, poll, c.r[12]);
    p115_1_push32(c, m, call, tail, poll, c.r[11]);
    p115_1_push32(c, m, call, tail, poll, c.r[10]);
    p115_1_push32(c, m, call, tail, poll, c.r[9]);
    c.r[10] = P115_1_ANIM_ARG6_32;
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET;
    c.r[9] = 7u;
    p115_1_push32(c, m, call, tail, poll, c.pr);
    c.r[13] += c.r[14];
    p115_1_push32(c, m, call, tail, poll, c.macl);

    c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[12] = 0u; // Delay slot of bt/s 0x6049516

    if (c.t == 0u) {
        m.st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
        m.st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[12]);
        m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
        c.r[0] = P115_1_ENTITY_STATE_76_OFFSET;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[10]));
    } else {
        c.r[3] = P115_1_FLAGS8_ABORT_MASK;
        c.r[2] = m.ld32(c.r[14] + P115_1_ENTITY_FLAGS_8_OFFSET);
        bool abort_to_mode7 = ((c.r[3] & c.r[2]) != 0u);
        if (!abort_to_mode7) {
            c.r[5] = 0u;
            c.r[2] = P115_1_SUB_0600E380_ADDR;
            c.r[4] = c.r[14];
            call(c, 0x06049526u, c.r[2]);
            abort_to_mode7 = (c.r[0] == 1u);
        }

        if (abort_to_mode7) {
            m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
            c.r[0] = P115_1_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[10]));
        } else {
            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[13] + 8u)));
            if (c.r[0] == 0u) {
                c.r[3] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
                m.st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                c.r[3] = static_cast<uint32_t>(p115_1_exts_w(c.r[3]));
                if (c.r[3] != 0u) {
                    c.r[2] = m.ld32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET);
                    c.r[3] = m.ld32(c.r[14] + P115_1_ENTITY_VEL_X_64_OFFSET);
                    c.r[2] += c.r[3];
                    m.st32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);
                    c.r[3] = m.ld32(c.r[14] + P115_1_ENTITY_VEL_Y_68_OFFSET);
                    c.r[1] = m.ld32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET) + c.r[3];
                    m.st32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[1]);
                } else {
                    c.r[3] = P115_1_SUB_0601A4C6_ADDR;
                    c.r[0] = 1u;
                    m.st16(c.r[13] + 8u, static_cast<uint16_t>(c.r[0]));
                    c.r[5] = c.r[0];
                    c.r[4] = c.r[14];
                    call(c, 0x06049580u, c.r[3]);

                    m.st32(c.r[13] + 4u, c.r[0]);
                    c.r[11] = c.r[0];
                    c.r[3] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_X_16_OFFSET)));
                    c.r[5] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[11] + P115_1_ENTITY_POS_X_16_OFFSET))) - c.r[3];
                    c.r[3] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_POS_Y_20_OFFSET)));
                    c.r[4] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[11] + P115_1_ENTITY_POS_Y_20_OFFSET))) - c.r[3];
                    c.r[3] = P115_1_SUB_0606BFBC_ADDR;
                    call(c, 0x0604959Eu, c.r[3]);

                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(c.r[0]));
                    c.r[2] = static_cast<uint32_t>(P115_1_ANGLE_HALF_CIRCLE);
                    c.r[3] = c.r[0];
                    c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
                    m.st32(c.r[13], c.r[0]);
                    if (c.t != 0u) {
                        c.r[3] = static_cast<uint32_t>(P115_1_ANGLE_FULL_CIRCLE);
                        c.r[1] = m.ld32(c.r[13]) - c.r[3];
                        m.st32(c.r[13], c.r[1]);
                    }
                    c.r[3] = 30u;
                    c.r[2] = m.ld32(c.r[13]) << 16;
                    m.st32(c.r[13], c.r[2]);
                    m.st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                }
            }

            c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[13] + 8u)));
            if (c.r[0] == 1u) {
                c.r[2] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET))) - 1u;
                m.st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[2] = static_cast<uint32_t>(p115_1_exts_w(c.r[2]));
                if (c.r[2] != 0u) {
                    c.r[5] = m.ld32(c.r[13] + 4u);
                    p115_1_push32(c, m, call, tail, poll, c.r[12]);
                    c.r[7] = P115_1_HOMING_STEP_00080000;
                    c.r[6] = m.ld32(c.r[13]);
                    c.r[3] = P115_1_SUB_0601A28C_ADDR;
                    c.r[4] = c.r[14];
                    call(c, 0x060495E2u, c.r[3]);
                    c.r[15] += 4u;

                    c.r[2] = P115_1_SUB_06077988_ADDR;
                    m.st32(c.r[13], c.r[0]);
                    c.r[4] = c.r[0];
                    call(c, 0x060495ECu, c.r[2]);

                    c.r[2] = m.ld32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET);
                    c.r[3] = c.r[0];
                    c.r[0] = static_cast<uint32_t>(p115_1_scale_cos_delta_x(c.r[0]));
                    c.r[2] += c.r[0];
                    m.st32(c.r[14] + P115_1_ENTITY_ACCUM_X_56_OFFSET, c.r[2]);

                    c.r[3] = P115_1_SUB_06077948_ADDR;
                    c.r[4] = m.ld32(c.r[13]);
                    call(c, 0x0604960Au, c.r[3]);

                    c.r[2] = static_cast<uint32_t>(P115_1_HOMING_Y_SCALE);
                    c.r[3] = m.ld32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET);
                    c.macl = c.r[2] * c.r[0];
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.macl) >> 4);
                    c.r[3] += c.r[0];
                    m.st32(c.r[14] + P115_1_ENTITY_ACCUM_Y_60_OFFSET, c.r[3]);
                } else {
                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[13] + 10u))) - 1u;
                    m.st16(c.r[13] + 10u, static_cast<uint16_t>(c.r[0]));
                    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(c.r[0]));
                    if (c.r[0] != 0u) {
                        c.r[3] = 30u;
                        m.st16(c.r[13] + 8u, static_cast<uint16_t>(c.r[12]));
                        m.st32(c.r[14] + P115_1_ENTITY_VEL_X_64_OFFSET, c.r[12]);
                        m.st32(c.r[14] + P115_1_ENTITY_VEL_Y_68_OFFSET, c.r[12]);
                        m.st16(c.r[14] + P115_1_ENTITY_TIMER_0080_OFFSET, static_cast<uint16_t>(c.r[3]));
                    } else {
                        m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[9]));
                        m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[10]));
                    }
                }
            }
        }
    }

    c.macl = p115_1_pop32(c, m, call, tail, poll);
    c.pr = p115_1_pop32(c, m, call, tail, poll);
    c.r[9] = p115_1_pop32(c, m, call, tail, poll);
    c.r[10] = p115_1_pop32(c, m, call, tail, poll);
    c.r[11] = p115_1_pop32(c, m, call, tail, poll);
    c.r[12] = p115_1_pop32(c, m, call, tail, poll);
    c.r[13] = p115_1_pop32(c, m, call, tail, poll);
    c.r[14] = p115_1_pop32(c, m, call, tail, poll);
}

/// @brief Native override for `0x06064BEA`.
/// @details Clears `@(98, r4)`, processes hit/damage flags at `@(102, r4)` and `@(100, r4)`,
/// and dispatches modes `0..3` via `@(126, r4)` using `0x0606491C`, `0x06007854`, `0x06064D7C`,
/// `0x06013924`, and `0x0600E384`.
inline void native_06064BEA(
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
    p115_1_push32(c, m, call, tail, poll, c.r[11]);
    c.r[12] = 0u;
    c.r[13] = P115_1_ENTITY_SUBOBJ_00D4_OFFSET + c.r[14];
    p115_1_push32(c, m, call, tail, poll, c.r[10]);
    p115_1_push32(c, m, call, tail, poll, c.pr);
    m.st8(c.r[14] + P115_1_ENTITY_FIELD_98_OFFSET, static_cast<uint8_t>(c.r[12]));
    c.r[10] = 2u;

    c.r[1] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET)));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    c.r[11] = 4u; // Delay slot of bt/s 0x6064c60

    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_100_OFFSET)));
        if ((c.r[0] & 8u) != 0u) {
            m.st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
        } else {
            c.r[2] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET)));
            if ((c.r[11] & c.r[2]) != 0u) {
                m.st32(c.r[13] + 8u, c.r[11]);
                m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[10]));
                m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[11]));
            } else {
                c.r[1] = P115_1_ENTITY_FIELD_008A_OFFSET + c.r[14];
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET))) & 126u;
                m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
            }
            m.st16(c.r[14] + P115_1_ENTITY_FIELD_104_OFFSET, static_cast<uint16_t>(c.r[12]));
            m.st8(c.r[14] + P115_1_ENTITY_HIT_102_OFFSET, static_cast<uint8_t>(c.r[12]));
            if (m.ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET) == 0u) {
                m.st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, P115_1_DEFAULT_FIELD48);
            }
            c.r[2] = m.ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET);
            m.st32(c.r[14] + P115_1_ENTITY_FIELD_00E4_OFFSET, c.r[2]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p115_1_exts_w(m.ld16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET)));
    c.r[4] = 1u; // Delay slot of bt/s 0x6064c7a
    if (c.r[0] == 0u) {
        m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[4]));
        c.r[3] = m.ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET);
        m.st32(c.r[14] + P115_1_ENTITY_FIELD_00E4_OFFSET, c.r[3]);
    } else if (c.r[0] == 1u) {
        c.r[4] = c.r[14];
        call(c, 0x06064C8Au, P115_1_SUB_0606491C_ADDR);
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(c.r[0]));
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, 0x06064C96u, P115_1_SUB_06007854_ADDR);
            if (c.r[0] != 0u) {
                c.r[3] = m.ld32(c.r[13] + 20u) + 1u;
                c.r[2] = static_cast<uint32_t>(P115_1_ANGLE_HALF_CIRCLE);
                m.st32(c.r[13] + 20u, c.r[3]);
                if (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) {
                    m.st16(c.r[14], static_cast<uint16_t>(c.r[12]));
                }
            } else {
                m.st32(c.r[13] + 20u, c.r[12]);
            }
            c.r[4] = c.r[14];
            call(c, 0x06064CB0u, P115_1_SUB_06064D7C_ADDR);
            c.r[2] = m.ld32(c.r[13] + 8u);
            if (static_cast<int32_t>(c.r[2]) >= 0) {
                c.r[2] = 30u;
                c.r[3] = m.ld32(c.r[13] + 8u) - 1u;
                m.st32(c.r[13] + 8u, c.r[3]);
                if (static_cast<int32_t>(c.r[3]) < static_cast<int32_t>(c.r[2])) {
                    m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, static_cast<uint16_t>(c.r[10]));
                    m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, static_cast<uint16_t>(c.r[11]));
                }
            }
        }
    } else if (c.r[0] == 2u) {
        c.r[4] = c.r[14];
        call(c, 0x06064CD0u, P115_1_SUB_0606491C_ADDR);
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(c.r[0]));
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, 0x06064CDAu, P115_1_SUB_06064D7C_ADDR);
            c.r[2] = m.ld32(c.r[13] + 8u) - 1u;
            m.st32(c.r[13] + 8u, c.r[2]);
            if (c.r[2] == 0u) {
                m.st16(c.r[14] + P115_1_ENTITY_MODE_126_OFFSET, 3u);
                m.st16(c.r[14] + P115_1_ENTITY_STATE_76_OFFSET, 5u);
                c.r[1] = m.ld32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET) + P115_1_MODE2_ADD_FIELD48;
                m.st32(c.r[14] + P115_1_ENTITY_FIELD_48_OFFSET, c.r[1]);
                c.r[2] = m.ld32(c.r[13] + 12u);
                m.st16(c.r[14] + P115_1_ENTITY_PARAM_88_OFFSET, static_cast<uint16_t>(c.r[2]));
                c.r[1] = m.ld32(c.r[13] + 12u);
                m.st16(c.r[14] + P115_1_ENTITY_PARAM_90_OFFSET, static_cast<uint16_t>(c.r[1]));
                c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_7_OFFSET))) | 17u;
                m.st8(c.r[14] + P115_1_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
                m.st8(c.r[14] + P115_1_ENTITY_FIELD_95_OFFSET, static_cast<uint8_t>(c.r[10]));
                c.r[6] = P115_1_ANIM_ARG6_32;
                c.r[5] = 28u;
                c.r[4] = c.r[14];
                call(c, 0x06064D18u, P115_1_SUB_06013924_ADDR);
                c.r[3] = static_cast<uint32_t>(p115_1_div64_trunc(static_cast<int32_t>(m.ld32(c.r[13] + 12u))));
                m.st8(P115_1_BYTE_06088B0F_ADDR, static_cast<uint8_t>(c.r[3]));
            }
        }
    } else if (c.r[0] == 3u) {
        c.r[0] = static_cast<uint32_t>(p115_1_exts_b(m.ld8(c.r[14] + P115_1_ENTITY_FLAGS_5_OFFSET)));
        if ((c.r[4] & c.r[0]) != 0u) {
            m.st16(c.r[14], static_cast<uint16_t>(c.r[12]));
        }
        c.r[6] = P115_1_DATA_06064E48_ADDR;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x06064D5Eu, P115_1_SUB_0600E384_ADDR);
        c.r[4] = c.r[14];
        p115_1_epilogue_06064BEA(c, m, call, tail, poll);
        tail(c, P115_1_SUB_06064D7C_ADDR);
        return;
    }

    p115_1_epilogue_06064BEA(c, m, call, tail, poll);
}

} // namespace

bool dispatch_0th2_p100_119_s58(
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
        case 0x060494E2u: native_060494E2(c, m, call, tail, poll); return true;
        case 0x06064BEAu: native_06064BEA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
