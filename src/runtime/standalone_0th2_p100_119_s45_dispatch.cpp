/// @file standalone_0th2_p100_119_s45_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 45.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p112_0th2_5.hpp"
#include "thor/game/p113_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606AFEA`.
/// @details Entry expects `r4` (entity pointer). If `sx8(ld8(r4 + 103)) == 2`, tail-jumps
///          to `0x06013924(r4, 78, 32)`. Otherwise if `sx8(ld8(r4 + 30)) != 0`, stores
///          `uint16_t(sx8(pending) - 2)` to `r4 + 0x00D8` and `0xDF` to `r4 + 94`, calls
///          `0x0601BF98(r4, 0, 0x06086470)`, sets `r4 + 103 = 1` and `r4 + 30 = 0`, and returns.
///          When pending is zero, calls `0x06018090(r4)` and tail-jumps via `0x06086470[sx16(ld16(r4 + 126))]`.
inline void native_0606AFEA(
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
    const uint32_t r14 = c.r[4];
    const uint32_t ext_r4 = r14 + P112_5_EXT_OFFSET_00D4;

    const int32_t state = p112_5_sx8(m.ld8(r14 + P112_5_ENTITY_STATE_OFFSET_103));
    c.r[0] = static_cast<uint32_t>(state);
    c.t = (state == P112_5_STATE_ACTIVE_2) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = r14;
        c.r[5] = P112_5_ARG_R5_78;
        c.r[6] = P112_5_ARG_R6_32;
        c.r[2] = P112_5_FUNC_06013924;
        c.r[14] = saved_r14;
        tail(c, P112_5_FUNC_06013924);
        return;
    }

    const uint8_t raw_pending = m.ld8(r14 + P112_5_ENTITY_PENDING_OFFSET_30);
    const int32_t pending = p112_5_sx8(raw_pending);
    c.r[2] = static_cast<uint32_t>(pending);
    c.t = (pending == 0) ? 1u : 0u;
    if (c.t == 0u) {
        const uint16_t adj = p112_5_adjust_pending_u16(raw_pending);
        m.st16(ext_r4 + P112_5_EXT_WORD_OFFSET_4, adj);
        m.st8(r14 + P112_5_ENTITY_TIMER_OFFSET_94, P112_5_TIMER_DF);

        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P112_5_TABLE_06086470;
        c.r[3] = P112_5_FUNC_0601BF98;
        c.r[14] = r14;
        call(c, 0x0606B02Au, P112_5_FUNC_0601BF98);

        m.st8(r14 + P112_5_ENTITY_STATE_OFFSET_103, P112_5_STATE_INIT_1);
        m.st8(r14 + P112_5_ENTITY_PENDING_OFFSET_30, 0u);
        c.r[0] = P112_5_ENTITY_PENDING_OFFSET_30;
        c.r[2] = P112_5_STATE_INIT_1;
        c.r[3] = 0u;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[3] = P112_5_FUNC_06018090;
    c.r[14] = r14;
    call(c, 0x0606B03Eu, P112_5_FUNC_06018090);

    const uint16_t raw_idx = m.ld16(r14 + P112_5_ENTITY_INDEX_OFFSET_126);
    const uint32_t slot_addr = p112_5_table_entry_addr(P112_5_TABLE_06086470, raw_idx);
    const uint32_t target = m.ld32(slot_addr);
    c.r[0] = P112_5_TABLE_06086470;
    c.r[2] = static_cast<uint32_t>(p112_5_sx16(raw_idx)) << 2;
    c.r[3] = target;
    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, target);
}

/// @brief Native override for `0x060685CA`.
/// @details Entry expects `r4` (entity pointer). If `sx8(ld8(r4 + 103)) == 2`, tests bit 1 of
///          `ld8(r4 + 102)` and tail-jumps to `0x06013924(r4, 54 or 63, 32)`. Otherwise if
///          `sx8(ld8(r4 + 30)) != 0`, clears `r4 + 92`, sets `r4 + 94 = 121`, calls
///          `0x0601BF98(r4, 0, 0x060863A8)`, sets `r4 + 103 = 1` and `r4 + 30 = 0`, and returns.
///          When pending is zero, calls `0x06018090(r4)` and tail-jumps via `0x060863A8[sx16(ld16(r4 + 126))]`.
inline void native_060685CA(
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
    const uint32_t r14 = c.r[4];

    const int32_t state = p112_5_sx8(m.ld8(r14 + P112_5_ENTITY_STATE_OFFSET_103));
    c.r[0] = static_cast<uint32_t>(state);
    c.t = (state == P112_5_STATE_ACTIVE_2) ? 1u : 0u;
    if (c.t != 0u) {
        const uint8_t flags = m.ld8(r14 + P112_5_ENTITY_FLAGS_OFFSET_102);
        c.r[0] = static_cast<uint32_t>(p112_5_sx8(flags));
        c.t = ((c.r[0] & P112_5_FLAG_BIT1) == 0u) ? 1u : 0u;
        c.r[6] = P112_5_ARG_R6_32;
        c.r[5] = p112_5_select_r5_060685CA(flags);
        c.r[4] = r14;
        c.r[2] = P112_5_FUNC_06013924;
        c.r[14] = saved_r14;
        tail(c, P112_5_FUNC_06013924);
        return;
    }

    const int32_t pending = p112_5_sx8(m.ld8(r14 + P112_5_ENTITY_PENDING_OFFSET_30));
    c.r[2] = static_cast<uint32_t>(pending);
    c.t = (pending == 0) ? 1u : 0u;
    if (c.t == 0u) {
        m.st8(r14 + P112_5_ENTITY_ACTION_OFFSET_92, 0u);
        m.st8(r14 + P112_5_ENTITY_TIMER_OFFSET_94, P112_5_TIMER_121);

        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P112_5_TABLE_060863A8;
        c.r[3] = P112_5_FUNC_0601BF98;
        c.r[14] = r14;
        call(c, 0x06068612u, P112_5_FUNC_0601BF98);

        m.st8(r14 + P112_5_ENTITY_STATE_OFFSET_103, P112_5_STATE_INIT_1);
        m.st8(r14 + P112_5_ENTITY_PENDING_OFFSET_30, 0u);
        c.r[0] = P112_5_ENTITY_PENDING_OFFSET_30;
        c.r[2] = P112_5_STATE_INIT_1;
        c.r[3] = 0u;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[3] = P112_5_FUNC_06018090;
    c.r[14] = r14;
    call(c, 0x06068652u, P112_5_FUNC_06018090);

    const uint16_t raw_idx = m.ld16(r14 + P112_5_ENTITY_INDEX_OFFSET_126);
    const uint32_t slot_addr = p112_5_table_entry_addr(P112_5_TABLE_060863A8, raw_idx);
    const uint32_t target = m.ld32(slot_addr);
    c.r[0] = P112_5_TABLE_060863A8;
    c.r[2] = static_cast<uint32_t>(p112_5_sx16(raw_idx)) << 2;
    c.r[3] = target;
    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, target);
}

/// @brief Native override for `0x0601E6D6`.
/// @details Dispatches on `r4`:
///          - `0`: tail-jumps to `0x0600B70C`.
///          - `1`: calls `0x0600C380()`; if `sx8(r0) == 0`, calls `0x0600C684` for channels `3..6`.
///          - `2`: tail-jumps to `0x0600C8AE(2, 32, 44, 6)`.
///          - other: returns immediately with `c.t = 0`.
inline void native_0601E6D6(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[0] = c.r[4];

    if (c.r[0] == 0u) {
        c.t = 1u;
        c.r[3] = P112_5_FUNC_0600B70C;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P112_5_FUNC_0600B70C);
        return;
    }

    if (c.r[0] == 1u) {
        call(c, 0x0601E6FEu, P112_5_FUNC_0600C380);
        const int32_t status = p112_5_sx8(static_cast<uint8_t>(c.r[0]));
        c.r[0] = static_cast<uint32_t>(status);
        c.t = (status == 0) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[13] = P112_5_COLOR_2222;
            c.r[14] = P112_5_FUNC_0600C684;

            c.r[4] = 0u;
            c.r[5] = 3u;
            c.r[6] = 0u;
            c.r[7] = P112_5_COLOR_2222;
            call(c, 0x0601E712u, P112_5_FUNC_0600C684);

            c.r[4] = 0u;
            c.r[5] = 4u;
            c.r[6] = P112_5_COLOR_2222;
            c.r[7] = P112_5_COLOR_2222;
            call(c, 0x0601E71Cu, P112_5_FUNC_0600C684);

            c.r[4] = 0u;
            c.r[5] = 5u;
            c.r[6] = P112_5_COLOR_4444;
            c.r[7] = P112_5_COLOR_4444;
            call(c, 0x0601E726u, P112_5_FUNC_0600C684);

            c.r[4] = 0u;
            c.r[5] = 6u;
            c.r[6] = P112_5_COLOR_8888;
            c.r[7] = P112_5_COLOR_8888;
            call(c, 0x0601E730u, P112_5_FUNC_0600C684);
        }
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[3] = P112_5_FUNC_0600C8AE;
        c.r[4] = 2u;
        c.r[5] = 32u;
        c.r[6] = 44u;
        c.r[7] = 6u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P112_5_FUNC_0600C8AE);
        return;
    }

    c.t = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0603EA1A`.
/// @details Checks `@(30, r4)`: if non-zero, runs `0x0603EA96` and `0x0601BF98`, updates sub-object
/// at `r4 + 0x00D4`, clears `@(30, r4)`, and returns. Otherwise runs `0x0601CDD0` (unless mode == 17),
/// decrements timer `@(24, r4 + 0x00D4)` if > 0, and tail-jumps via `0x060859F0[mode * 4]`.
inline void native_0603EA1A(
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

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P113_1_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bt/s 0x603ea60

    if (c.t == 0u) {
        c.r[4] = c.r[14];
        call(c, 0x0603EA32u, P113_1_SUB_0603EA96_ADDR);

        c.r[2] = 0u;
        c.r[6] = P113_1_JUMPTABLE_060859F0;
        c.r[5] = c.r[2];
        c.r[3] = P113_1_SUB_0601BF98_ADDR;
        m.st32(c.r[13] + 4u, c.r[2]);
        c.r[4] = c.r[14];
        call(c, 0x0603EA40u, c.r[3]);

        c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
        c.r[0] = static_cast<uint32_t>(p113_1_exts_b(m.ld8(c.r[14] + c.r[0])));
        c.t = (c.r[0] == 2u) ? 1u : 0u;
        c.r[2] = (c.t != 0u) ? 1u : 0xFFFFFFFFu;

        c.r[1] = P113_1_SUB_OBJECT_FIELD_36_OFFSET;
        m.st8(c.r[13], static_cast<uint8_t>(c.r[2]));
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[14] + P113_1_ENTITY_STATE_24_OFFSET)));
        c.r[1] += c.r[13];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_1_MODE_17)) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P113_1_SUB_0601CDD0_ADDR;
        c.r[4] = c.r[14];
        call(c, 0x0603EA6Eu, c.r[2]);
    }

    c.r[0] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET)));
    c.t = (static_cast<int32_t>(c.r[0]) > 0) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET)));
        c.r[0] -= 1u;
        m.st16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET, static_cast<uint16_t>(c.r[0]));
    }

    c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
    c.r[0] = P113_1_JUMPTABLE_060859F0;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[2]);
}

} // namespace

bool dispatch_0th2_p100_119_s45(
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
        case 0x0606AFEAu: native_0606AFEA(c, m, call, tail, poll); return true;
        case 0x060685CAu: native_060685CA(c, m, call, tail, poll); return true;
        case 0x0601E6D6u: native_0601E6D6(c, m, call, tail, poll); return true;
        case 0x0603EA1Au: native_0603EA1A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
