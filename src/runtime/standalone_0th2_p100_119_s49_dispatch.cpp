/// @file standalone_0th2_p100_119_s49_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 49.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p113_0th2_4.hpp"
#include "thor/game/p113_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06028D02`.
/// @details Sequential state machine (11->10, 10->12 + copy pos & tail-call `0x060183D4`, 12->13, 13->0)
/// gated by `(flags5 & 1) != 0`.
inline void native_06028D02(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_pr = c.pr;
    c.r[14] = c.r[4];
    c.r[13] = P113_4_GLOBAL_REF_06088D14;

    const int32_t s11 = p113_4_sext16(m.ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s11);
    c.t = (s11 == 11) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 10u;
            c.r[0] = P113_4_STATE_OFFSET;
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 10u);
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    const int32_t s10 = p113_4_sext16(m.ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s10);
    c.t = (s10 == 10) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 12u);
            m.st32(c.r[14] + P113_4_POS_X_OFFSET, m.ld32(c.r[13] + P113_4_POS_X_OFFSET));
            m.st32(c.r[14] + P113_4_POS_Y_OFFSET, m.ld32(c.r[13] + P113_4_POS_Y_OFFSET));
            c.r[2] = P113_4_FN_0600DF24;
            c.r[4] = c.r[14];
            call(c, 0x06028D44u, P113_4_FN_0600DF24);

            c.pr = saved_pr;
            c.r[6] = 0u;
            c.r[3] = P113_4_FN_060183D4;
            c.r[5] = c.r[13];
            c.r[13] = saved_r13;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, P113_4_FN_060183D4);
            return;
        }
    }

    const int32_t s12 = p113_4_sext16(m.ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s12);
    c.t = (s12 == 12) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 13u;
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 13u);
            c.r[0] = P113_4_FACING92_OFFSET;
            c.r[2] = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[13] + P113_4_FACING92_OFFSET)));
            m.st8(c.r[14] + P113_4_FACING92_OFFSET, static_cast<uint8_t>(c.r[2]));
            c.pr = saved_pr;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    const int32_t s13 = p113_4_sext16(m.ld16(c.r[14] + P113_4_STATE_OFFSET));
    c.r[0] = static_cast<uint32_t>(s13);
    c.t = (s13 == 13) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t f = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS5_OFFSET)));
        c.r[0] = f;
        c.t = ((f & P113_4_FLAG5_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            m.st16(c.r[14] + P113_4_STATE_OFFSET, 0u);
            c.r[2] = 14u;
            c.r[3] = P113_4_TIMER300_VAL;
            m.st16(c.r[14] + P113_4_ANIM126_OFFSET, 14u);
            m.st16(c.r[14] + P113_4_TIMER128_OFFSET, P113_4_TIMER300_VAL);
            c.r[0] = static_cast<uint32_t>(p113_4_sext8(m.ld8(c.r[14] + P113_4_FLAGS7_OFFSET)));
            c.r[0] &= P113_4_FLAG7_CLEAR_BIT0_MASK;
            m.st8(c.r[14] + P113_4_FLAGS7_OFFSET, static_cast<uint8_t>(c.r[0]));
        }
    }

    c.pr = saved_pr;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0606B766`.
/// @details Checks pending state at `@(30, r4)`: if nonzero, calls `0x06018250`, `0x0601BF98`
/// (`r6 = 0x06086494`), and `0x0600406C` twice to populate `@(38, r4)` and `@(40, r4)` then clears
/// `@(30, r4)`; if zero, tail-jumps through jump table `0x06086494` indexed by `@(126, r4)`.
inline void native_0606B766(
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

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P113_5_OFF_AUX_00D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);

    c.r[2] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P113_5_OFF_STATE_IDX_126;
        c.r[1] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[4] = c.r[14];
        c.r[0] = P113_5_JTBL_06086494;
        c.r[1] <<= 2;
        c.r[3] = m.ld32(c.r[0] + c.r[1]);
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = P113_5_FN_06018250;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[4] + 4u)));
    c.r[4] = c.r[0];
    call(c, 0x0606B788u, c.r[3]);

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[4] = c.r[14];
    c.r[5] = (c.t != 0u) ? 0u : 1u;
    c.r[6] = P113_5_JTBL_06086494;
    c.r[2] = P113_5_FN_0601BF98;
    call(c, 0x0606B79Cu, c.r[2]);

    c.r[13] = P113_5_FN_0600406C;
    c.r[0] = P113_5_OFF_FLAGS_92;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = ((c.r[0] & P113_5_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P113_5_OFF_VAL_88;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[4] = 17u;
        call(c, 0x0606B7AEu, c.r[13]);

        c.r[1] = P113_5_OFF_PARAM_A_38 + c.r[14];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[0] = P113_5_OFF_VAL_90;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[4] = 6u;
    } else {
        c.r[0] = P113_5_OFF_VAL_88;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[4] = 6u;
        call(c, 0x0606B7C4u, c.r[13]);

        c.r[1] = P113_5_OFF_PARAM_A_38 + c.r[14];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[4] = 14u;
        c.r[0] = P113_5_OFF_VAL_90;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
    }

    call(c, 0x0606B7D4u, c.r[13]);
    c.r[1] = P113_5_OFF_PARAM_B_40 + c.r[14];
    m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
    c.r[3] = 0u;
    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060669F6`.
/// @details Handles phase `@(103, r4) == 2` via `0x06066AC6` -> tail `0x06013924`; otherwise checks
/// pending state `@(30, r4)` (setting state via `0x0601BF98` with `0x060862B8`) or calls `0x06018090`
/// and tail-jumps through jump table `0x060862B8` indexed by `@(126, r4)`.
inline void native_060669F6(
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

    c.r[0] = P113_5_OFF_PHASE_103;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[4] = P113_5_OFF_AUX_00D4;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[4] += c.r[14];

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        call(c, 0x06066A10u, P113_5_FN_06066AC6);
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[5] = c.r[0];
        c.r[3] = P113_5_FN_06013924;
        c.r[4] = c.r[14];
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = 32u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[3] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_5_FN_06018090;
        c.r[4] = c.r[14];
        call(c, 0x06066A74u, c.r[2]);
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P113_5_OFF_STATE_IDX_126;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[3] <<= 2;
        c.r[0] = P113_5_JTBL_060862B8;
        c.r[2] = m.ld32(c.r[0] + c.r[3]);
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[13] = 0u;
    c.r[0] = P113_5_OFF_FLAGS_92;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    m.st32(c.r[4], c.r[13]);

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + c.r[0])));
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[12] = c.r[13];
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[5] = static_cast<uint32_t>(-8);
        c.r[2] = P113_5_FN_0601A920;
        c.r[4] = c.r[14];
        call(c, 0x06066A52u, c.r[2]);
        c.r[12] = 5u;
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[12] = 7u;
    } else {
        c.t = 0u;
    }

    c.r[6] = P113_5_JTBL_060862B8;
    c.r[5] = c.r[12];
    c.r[3] = P113_5_FN_0601BF98;
    c.r[4] = c.r[14];
    call(c, 0x06066A62u, c.r[3]);

    c.r[2] = 1u;
    c.r[0] = P113_5_OFF_PHASE_103;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s49(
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
        case 0x06028D02u: native_06028D02(c, m, call, tail, poll); return true;
        case 0x0606B766u: native_0606B766(c, m, call, tail, poll); return true;
        case 0x060669F6u: native_060669F6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
