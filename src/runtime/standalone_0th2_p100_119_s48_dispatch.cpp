/// @file standalone_0th2_p100_119_s48_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 48.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p113_0th2_3.hpp"
#include "thor/game/p113_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606B436`.
/// @details Dispatches entity mode `@(103, r4)`: if `2`, tail-calls `0x06013924` with `r6=32, r5=78`;
/// else if `@(30, r4) != 0`, calls `0x06018250`, `0x0601BF98`, `0x060180C8`, sets `@(103, r4)=1` and clears `@(30, r4)`;
/// else calls `0x06018090` and tail-jumps through jump table `0x06086484[@(126, r4)]`.
inline void native_0606B436(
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

    c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P113_3_EXT_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_MODE_2)) ? 1u : 0u;
    c.r[13] += c.r[14];

    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = 32u;
        c.r[2] = P113_3_SUB_06013924;
        c.r[5] = 78u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
    c.r[2] = static_cast<uint32_t>(p113_3_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[12] = 0u;
        c.r[3] = P113_3_SUB_06018250;
        c.r[0] = P113_3_ENTITY_FIELD_92;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
        c.r[0] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[13] + 4u)));
        c.r[4] = c.r[0];
        call(c, 0x0606B474u, c.r[3]);

        c.t = (c.r[0] == 0u) ? 1u : 0u;
        c.r[4] = c.r[14];
        c.r[5] = p113_3_select_0606b436_state_idx(c.r[0]);
        c.r[6] = P113_3_JTBL_06086484;
        c.r[2] = P113_3_SUB_0601BF98;
        call(c, 0x0606B488u, c.r[2]);

        c.r[3] = P113_3_ANIM_FRAME_127;
        c.r[0] = P113_3_ENTITY_FIELD_94;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
        c.r[0] = c.r[12];
        c.r[3] = P113_3_SUB_060180C8;
        m.st8(c.r[13] + 6u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = c.r[14];
        call(c, 0x0606B498u, c.r[3]);

        c.r[2] = 1u;
        c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));

        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[2] = P113_3_SUB_06018090;
    c.r[4] = c.r[14];
    call(c, 0x0606B4AAu, c.r[2]);

    c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = static_cast<uint32_t>(p113_3_exts_w(m.ld16(c.r[14] + c.r[0])));
    c.r[3] <<= 2;
    c.r[0] = P113_3_JTBL_06086484;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[2]);
}

/// @brief Native override for `0x0602C462`.
/// @details Checks state==6 & substate82==0 fast path (tail-calling `0x06018AE0` if flag5 bit 2 is set),
/// otherwise calls `0x06018AFE` and dispatches on `r0` (0, 1, 2, 3, 5, 6).
inline void native_0602C462(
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

    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];

    const int32_t state = p113_4_sext16(m.ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(state);
    c.t = (state == 6) ? 1u : 0u;

    bool use_slow_path = (c.t == 0u);
    if (!use_slow_path) {
        const int32_t substate = p113_4_sext16(m.ld16(c.r[14] + P113_4_SUBSTATE82_OFFSET));
        c.r[2] = static_cast<uint32_t>(substate);
        c.t = (substate == 0) ? 1u : 0u;
        if (c.t == 0u) {
            use_slow_path = true;
        }
    }

    if (!use_slow_path) {
        const uint32_t flags5 = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = flags5;
        c.t = ((flags5 & P113_4_FLAG5_BIT2) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            return;
        }
        c.r[4] = c.r[14];
        c.r[2] = P113_4_FN_06018AE0;
        c.r[3] = P113_4_VEL_000C0000;
        m.st32(c.r[14] + P113_4_VEL_OFFSET, c.r[3]);
        c.pr = saved_pr;
        c.r[14] = saved_r14;
        tail(c, P113_4_FN_06018AE0);
        return;
    }

    c.r[3] = P113_4_FN_06018AFE;
    c.r[4] = c.r[14];
    call(c, 0x0602C4AAu, P113_4_FN_06018AFE);

    switch (c.r[0]) {
        case 0u: {
            c.t = 1u;
            c.r[0] = P113_4_COUNTER80_OFFSET;
            c.r[2] = static_cast<uint32_t>(p113_4_sext16(m.ld16(c.r[14] + P113_4_COUNTER80_OFFSET)));
            c.r[2] += 1u;
            m.st16(c.r[14] + P113_4_COUNTER80_OFFSET, static_cast<uint16_t>(c.r[2]));
            break;
        }
        case 1u: {
            c.t = 1u;
            c.r[1] = 7u;
            c.r[0] = P113_4_STATE_OFFSET;
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 7u);
            break;
        }
        case 2u: {
            c.t = 1u;
            c.r[2] = 8u;
            c.r[0] = P113_4_STATE_OFFSET;
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 8u);
            break;
        }
        case 3u: {
            c.t = 1u;
            c.r[1] = 9u;
            c.r[0] = P113_4_ANIM126_OFFSET;
            m.st16(c.r[14] + P113_4_ANIM126_OFFSET, 9u);
            break;
        }
        case 5u: {
            c.t = 1u;
            c.pr = saved_pr;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, P113_4_FN_0602BE78);
            return;
        }
        case 6u: {
            c.t = 1u;
            c.r[4] = 0u;
            m.st32(c.r[14] + P113_4_DATA64_OFFSET, 0u);
            c.r[3] = 8u;
            c.r[2] = 7u;
            m.st32(c.r[14] + P113_4_DATA68_OFFSET, 0u);
            m.st16(c.r[14] + P113_4_ANIM126_OFFSET, 8u);
            c.r[4] = c.r[14];
            c.r[3] = P113_4_FN_06018AE0;
            c.r[0] = P113_4_STATE_OFFSET;
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 7u);
            c.pr = saved_pr;
            c.r[14] = saved_r14;
            tail(c, P113_4_FN_06018AE0);
            return;
        }
        default: {
            c.t = 0u;
            break;
        }
    }

    c.pr = saved_pr;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0604C862`.
/// @details Calls `0x0600E380`, then if `substate82 == 36` and `flags5 & 4`, spawns projectiles via
/// `0x0604C914` and calls `0x06013924`. Finally, if `flags5 & 1`, transitions state to 1 and sets timers.
inline void native_0604C862(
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

    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];
    const uint32_t child_ptr = c.r[14] + P113_4_CHILD_PTR_OFFSET;

    c.r[5] = 3u;
    c.r[4] = c.r[14];
    c.r[3] = P113_4_FN_0600E380;
    call(c, 0x0604C878u, P113_4_FN_0600E380);

    const int32_t substate = p113_4_sext16(m.ld16(c.r[14] + P113_4_SUBSTATE82_OFFSET));
    c.r[0] = static_cast<uint32_t>(substate);
    c.t = (substate == P113_4_SUBSTATE_TRIGGER) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t flags5 = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = flags5;
        c.t = ((flags5 & P113_4_FLAG5_BIT2) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            const int32_t m114 = p113_4_sext16(m.ld16(c.r[14] + P113_4_METRIC114_OFFSET));
            const int32_t m116 = p113_4_sext16(m.ld16(c.r[14] + P113_4_METRIC116_OFFSET));
            c.r[3] = static_cast<uint32_t>(m114);
            c.r[2] = static_cast<uint32_t>(m116 >> 2);
            c.t = p113_4_0604C862_is_high_tier(static_cast<int16_t>(m114), static_cast<int16_t>(m116)) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[6] = 20u;
                c.r[5] = static_cast<uint32_t>(p113_4_sext16(0xFF79u));
                c.r[4] = c.r[14];
                call(c, 0x0604C89Eu, P113_4_FN_0604C914);

                c.r[6] = 20u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-45));
                c.r[4] = c.r[14];
                call(c, 0x0604C8A6u, P113_4_FN_0604C914);
            } else {
                c.r[6] = 10u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-60));
                c.r[4] = c.r[14];
                call(c, 0x0604C8CCu, P113_4_FN_0604C914);

                c.r[6] = 10u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-120));
                c.r[4] = c.r[14];
                call(c, 0x0604C8D4u, P113_4_FN_0604C914);

                c.r[6] = 15u;
                c.r[5] = static_cast<uint32_t>(p113_4_sext16(0xFF6Au));
                c.r[4] = c.r[14];
                call(c, 0x0604C8DCu, P113_4_FN_0604C914);

                c.r[6] = 15u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-30));
                c.r[4] = c.r[14];
                call(c, 0x0604C8E4u, P113_4_FN_0604C914);
            }

            c.r[3] = P113_4_FN_06013924;
            c.r[6] = 32u;
            c.r[5] = 123u;
            c.r[4] = c.r[14];
            call(c, 0x0604C8EEu, P113_4_FN_06013924);
        }
    }

    c.r[4] = 1u;
    const uint32_t flags5_end = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
    c.r[0] = flags5_end;
    c.t = ((c.r[4] & flags5_end) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        m.st16(c.r[14] + P113_4_ANIM126_OFFSET, 0u);
        m.st16(c.r[14] + P113_4_STATE_OFFSET, 1u);
        c.r[3] = P113_4_TIMER80_VAL;
        c.r[0] = P113_4_TIMER128_OFFSET;
        m.st16(c.r[14] + P113_4_TIMER128_OFFSET, P113_4_TIMER80_VAL);
        c.r[2] = child_ptr;
        c.r[0] = P113_4_CHILD_TIMER_VAL;
        m.st16(child_ptr + P113_4_CHILD_TIMER16_OFFSET, P113_4_CHILD_TIMER_VAL);
    }

    c.pr = saved_pr;
    c.r[14] = saved_r14;
}

} // namespace

bool dispatch_0th2_p100_119_s48(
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
        case 0x0606B436u: native_0606B436(c, m, call, tail, poll); return true;
        case 0x0602C462u: native_0602C462(c, m, call, tail, poll); return true;
        case 0x0604C862u: native_0604C862(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
