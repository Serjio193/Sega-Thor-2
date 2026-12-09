/// @file standalone_0th2_p100_119_s32_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 32.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p108_0th2_4.hpp"
#include "thor/game/p108_0th2_5.hpp"
#include "thor/game/p109_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060674AE`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, calls
///          `0x0600B1E6(r4, 3)` and tail-jumps to `0x06067486(r4)`. Otherwise calls
///          `0x06067260(r4)`; if zero and `(ld8(r4 + 5) & 1) != 0`, optionally validates
///          `ld32(r4 + 0xD4)` via `0x0601BFD4(r4, val)`, and if zero tail-jumps to
///          `0x0601BF98(r4, 4, 0x060862E0)`.
inline void native_060674AE(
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
    const uint32_t ext = r14 + P108_4_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(m.ld16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        call(c, 0x060674CCu, P108_4_SUB_0600B1E6);
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P108_4_TAIL_06067486);
        return;
    }

    c.r[4] = r14;
    call(c, 0x060674DAu, P108_4_SUB_06067260);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t ext_val = m.ld32(ext);
    if (ext_val != 0u) {
        c.r[4] = r14;
        c.r[5] = ext_val;
        call(c, 0x060674F6u, P108_4_SUB_0601BFD4);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = 4u;
    c.r[6] = P108_4_TBL_060862E0;
    c.r[14] = saved_r14;
    tail(c, P108_4_SUB_0601BF98);
}

/// @brief Native override for `0x06054B26` (entity state handler).
/// @details Entry expects `r4` (entity pointer). Initializes fields and calls
///          `0x0600B1E6`/`0x06017010` when `int16(ld16(r4 + 0x0080)) < 0`; otherwise
///          runs sub-checks `0x06054A58`, `0x06054834`, `0x060548B8`, optionally
///          calls `0x0601BF98`, and tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054B26(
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

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P108_5_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 0u;
        call(c, 0x06054B42u, P108_5_FUNC_0600B1E6);

        m.st8(r14 + 7u, 0x84u);
        m.st8(r14 + 95u, 3u);
        m.st8(r14 + 94u, 0xFFu);
        m.st8(r14 + 92u, 0u);
        m.st16(r13 + 8u, 0u);
        m.st16(r13 + 6u, 0x0E10u);
        m.st16(r13 + 34u, 100u);
        m.st16(r13 + 36u, 0x00C8u);

        c.r[4] = r14;
        c.r[5] = 52u;
        call(c, 0x06054B74u, P108_5_FUNC_06017010);

        m.st8(r14 + 103u, 1u);
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054B80u, P108_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054B88u, P108_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054B90u, P108_5_FUNC_060548B8);

    if (static_cast<int16_t>(m.ld16(r13 + 8u)) >= 4) {
        c.r[4] = r14;
        c.r[5] = 18u;
        c.r[6] = P108_5_TBL_06085EE0;
        call(c, 0x06054BA2u, P108_5_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    restore_regs();
    tail(c, P108_5_FUNC_060547F6);
}

/// @brief Native override for `0x0606B5DA` (entity state handler).
/// @details Entry expects `r4` (entity pointer). Tail-jumps to `0x0600B1E6(r4, 1)`
///          when `int16(ld16(r4 + 0x0080)) < 0`; otherwise dispatches via
///          `0x0606B4F8`, flag bit 0 at `r4 + 5`, and `0x06018250(int16(ld16(ext + 4)))`.
inline void native_0606B5DA(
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

    const uint32_t r14 = c.r[4];

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        restore_regs();
        tail(c, P108_5_FUNC_0600B1E6);
        return;
    }

    const uint32_t r13 = r14 + P108_5_ENTITY_EXT_OFFSET;
    c.r[4] = r14;
    call(c, 0x0606B618u, P108_5_FUNC_0606B4F8);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = P108_5_TBL_06086484;
        call(c, 0x0606B62Cu, P108_5_FUNC_0601BF98);

        c.r[4] = r14;
        c.r[5] = 76u;
        c.r[6] = 30u;
        restore_regs();
        tail(c, P108_5_FUNC_06013924);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x0606B644u, P108_5_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        restore_regs();
        tail(c, P108_5_FUNC_0606B59E);
        return;
    }

    const uint8_t next_timer = p108_5_dec_i8(m.ld8(r13 + 6u));
    m.st8(r13 + 6u, next_timer);
    if (static_cast<int8_t>(next_timer) <= 0) {
        c.r[4] = r14;
        c.r[5] = 86u;
        c.r[6] = 30u;
        call(c, 0x0606B66Au, P108_5_FUNC_06013924);
        m.st8(r13 + 6u, 12u);
    }

    restore_regs();
}

/// @brief Native override for `0x0605390C` (entity state handler).
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 0x0080)) < 0`,
///          calls `0x0600B1E6(r4, 40 + 5 * int8(ld8(ext + 18)))`, `0x06013924(r4, 138, 60)`,
///          and sets `r4 + 0x0080` to `108 - 7 * uint8(ld8(r4 + 97))`. Otherwise
///          calls `0x06053AB8` and `0x06052C88`, decrements `r4 + 0x0080`, and
///          tail-jumps to `0x0601BF98` or `0x060538BE`.
inline void native_0605390C(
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
    const uint32_t ext = r14 + P108_5_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(m.ld16(r14 + P108_5_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = p108_5_anim_id_40_plus_5(static_cast<int8_t>(m.ld8(ext + 18u)));
        call(c, 0x06053936u, P108_5_FUNC_0600B1E6);

        c.r[4] = r14;
        c.r[5] = 138u;
        c.r[6] = 60u;
        call(c, 0x06053942u, P108_5_FUNC_06013924);

        m.st16(r14 + P108_5_ENTITY_TIMER_OFFSET, p108_5_timer_108_minus_7(m.ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0605395Eu, P108_5_FUNC_06053AB8);

    c.r[4] = r14;
    call(c, 0x06053962u, P108_5_FUNC_06052C88);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint16_t next_timer = p108_5_dec_i16(m.ld16(r14 + P108_5_ENTITY_TIMER_OFFSET));
    m.st16(r14 + P108_5_ENTITY_TIMER_OFFSET, next_timer);

    if (static_cast<int16_t>(next_timer) <= 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P108_5_TBL_06085EE0;
        c.r[14] = saved_r14;
        tail(c, P108_5_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 40u;
    c.r[14] = saved_r14;
    tail(c, P108_5_FUNC_060538BE);
}

/// @brief Native override for `0x0605A7F6`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, 19)` and clears `entity + 92`. Otherwise calls `0x060581A4(r4)`;
///          if non-zero returns. If `entity + 5` bit 0 is set, calls `0x0601BF98(r4, 5, 0x06085F40)`
///          and stores `40 - ld8(r4 + 97)` to `ext + 18`. Else if `int16(ld16(r4 + 82)) == 8`
///          and `entity + 5` bit 2 is set, tail-jumps to `0x0605A406(r4)`.
inline void native_0605A7F6(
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
    const uint32_t ext_ptr = r14 + P109_1_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(m.ld16(r14 + P109_1_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 19u;
        call(c, 0x0605A814u, P109_1_FUNC_0600B1E6);
        m.st8(r14 + 92u, 0u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0605A852u, P109_1_FUNC_060581A4);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint8_t flags5 = m.ld8(r14 + 5u);
    if ((flags5 & P109_1_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P109_1_DATA_06085F40;
        call(c, 0x0605A866u, P109_1_FUNC_0601BF98);
        const int16_t countdown = p109_1_ext_countdown_from_u8(m.ld8(r14 + 97u));
        m.st16(ext_ptr + 18u, static_cast<uint16_t>(countdown));
        c.r[14] = saved_r14;
        return;
    }

    if (p109_1_should_tail_0605a406(static_cast<int16_t>(m.ld16(r14 + 82u)), flags5)) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P109_1_FUNC_0605A406);
        return;
    }

    c.r[14] = saved_r14;
}

} // namespace

bool dispatch_0th2_p100_119_s32(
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
        case 0x060674AEu: native_060674AE(c, m, call, tail, poll); return true;
        case 0x06054B26u: native_06054B26(c, m, call, tail, poll); return true;
        case 0x0606B5DAu: native_0606B5DA(c, m, call, tail, poll); return true;
        case 0x0605390Cu: native_0605390C(c, m, call, tail, poll); return true;
        case 0x0605A7F6u: native_0605A7F6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
