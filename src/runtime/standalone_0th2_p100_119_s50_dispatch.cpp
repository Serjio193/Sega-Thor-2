/// @file standalone_0th2_p100_119_s50_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 50.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p113_0th2_5.hpp"
#include "thor/game/p114_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604A04A`.
/// @details When `@(76, r4) == 78`, toggles bit 6 of `@(6, r4)` and decrements `@(0x80, r4)`:
/// at 0 clears bit 6, zeroes `@(0x8A, r4)`, sets `@(76, r4) = 79`, writes `56` to `0x06096A5C`,
/// and tail-jumps to `0x06013924`; at `0x00B4` tail-jumps to `0x06014BDC`. Otherwise if bit 0
/// of `@(5, r4)` is set, initializes child struct at `r4 + 0x0114` via `0x06019386`, `0x06014748`,
/// and `0x060138AC`, then zeroes `@r4`.
inline void native_0604A04A(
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

    c.r[0] = P113_5_OFF_STATE_76;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_5_STATE_78)) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + P113_5_OFF_FLAGS_6)));
        c.r[0] ^= P113_5_FLAG_BIT6;
        m.st8(c.r[14] + P113_5_OFF_FLAGS_6, static_cast<uint8_t>(c.r[0]));

        c.r[0] = P113_5_OFF_TIMER_0080;
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.r[3] -= 1u;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(c.r[3]));
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 0u;
            c.r[1] = P113_5_GLOBAL_06096A5C;
            c.r[6] = 34u;
            c.r[5] = static_cast<uint32_t>(P113_5_ARG_00C7);
            c.r[4] = c.r[14];
            c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + P113_5_OFF_FLAGS_6)));
            c.r[2] = static_cast<uint32_t>(P113_5_STATE_79);
            c.r[0] &= P113_5_CLEAR_BIT6_MASK;
            m.st8(c.r[14] + P113_5_OFF_FLAGS_6, static_cast<uint8_t>(c.r[0]));
            c.r[0] = P113_5_OFF_CLEAR_008A;
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
            c.r[0] = P113_5_OFF_STATE_76;
            c.r[3] = static_cast<uint32_t>(P113_5_GLOBAL_VAL_56);
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
            m.st16(c.r[1], static_cast<uint16_t>(c.r[3]));

            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = P113_5_FN_06013924;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return;
        }

        c.r[0] = P113_5_OFF_TIMER_0080;
        c.r[2] = static_cast<uint32_t>(P113_5_TIMER_TRIGGER_00B4);
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[14] + c.r[0])));
        c.t = (c.r[2] == c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[1] = P113_5_FN_06014BDC;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[1]);
            return;
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p113_5_exts_b(m.ld8(c.r[14] + P113_5_OFF_STATUS_FLAGS_5)));
        c.t = ((c.r[0] & P113_5_FLAG_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[13] = P113_5_OFF_CHILD_0114;
            c.r[3] = P113_5_FN_06019386;
            c.r[13] += c.r[14];
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            call(c, 0x0604A0EEu, c.r[3]);

            c.r[2] = static_cast<uint32_t>(P113_5_CHILD_TYPE_55);
            m.st16(c.r[13], static_cast<uint16_t>(c.r[2]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(P113_5_SUB_INIT_FLAG)));
            c.r[0] = P113_5_OFF_SUB_FLAGS_94;
            m.st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[3]));

            c.r[3] = P113_5_FN_06014748;
            c.r[0] = P113_5_OFF_DST_116;
            c.r[2] = static_cast<uint32_t>(p113_5_exts_w(m.ld16(c.r[13] + c.r[0])));
            c.r[0] = P113_5_OFF_SRC_114;
            m.st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[4] = c.r[13];
            call(c, 0x0604A106u, c.r[3]);

            c.r[2] = 1u;
            c.r[3] = P113_5_FN_060138AC;
            c.r[0] = P113_5_OFF_PENDING_STATE_30;
            m.st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[2]));
            c.r[4] = c.r[13];
            call(c, 0x0604A112u, c.r[3]);

            c.r[2] = 0u;
            m.st16(c.r[14], static_cast<uint16_t>(c.r[2]));
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060670C6`.
/// @details If `@(103, r4) == 2`, calls `0x0606718E(r4)` and if signed 16-bit result >= 0 tail-jumps to
/// `0x06013924(r4, r5, 32)`. Otherwise if `@(30, r4) != 0`, clears `@(92, r4)` and `*(r4 + 0x00D4)`,
/// dispatches `0x0601BF98` with `r6 = 0x060862E0` (calling `0x0601A920(r4, -8)` on state 2), sets
/// `@(103, r4) = 1`, clears `@(30, r4)`, and returns. If `@(30, r4) == 0`, calls `0x06018090(r4)` and
/// tail-jumps via `0x060862E0[mode * 4]`.
inline void native_060670C6(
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

    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[4] = P114_1_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p114_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[4] += c.r[14]; // Delay slot of bf/s 0x60670f8

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        call(c, 0x060670E0u, P114_1_SUB_0606718E_ADDR);
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_1_exts_w(c.r[0]));
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t == 0u) {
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
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = P114_1_ARG6_32;
        c.r[2] = P114_1_SUB_06013924_ADDR;
        c.r[4] = c.r[14];
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_1_SUB_06018090_ADDR;
        c.r[4] = c.r[14];
        call(c, 0x0606716Eu, c.r[2]);

        c.r[0] = P114_1_ENTITY_MODE_126_OFFSET;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_1_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_1_JUMPTABLE_060862E0;
        c.r[2] = m.ld32(c.r[0] + c.r[3]);
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[13] = 0u;
    c.r[0] = P114_1_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    m.st32(c.r[4], c.r[13]);
    c.r[0] = static_cast<uint32_t>(p114_1_exts_b(m.ld8(c.r[14] + c.r[0])));

    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[12] = c.r[13];
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[2] = P114_1_SUB_0601A920_ADDR;
        c.r[5] = static_cast<uint32_t>(-8);
        c.r[4] = c.r[14];
        call(c, 0x0606714Cu, c.r[2]);
        c.r[12] = 4u;
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[12] = 6u;
    } else {
        c.t = 0u;
    }

    c.r[5] = c.r[12];
    c.r[3] = P114_1_SUB_0601BF98_ADDR;
    c.r[6] = P114_1_JUMPTABLE_060862E0;
    c.r[4] = c.r[14];
    call(c, 0x0606715Cu, c.r[3]);

    c.r[2] = 1u;
    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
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

bool dispatch_0th2_p100_119_s50(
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
        case 0x0604A04Au: native_0604A04A(c, m, call, tail, poll); return true;
        case 0x060670C6u: native_060670C6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
