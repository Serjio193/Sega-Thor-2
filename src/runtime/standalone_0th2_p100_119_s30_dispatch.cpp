/// @file standalone_0th2_p100_119_s30_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 30.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p108_0th2_1.hpp"
#include "thor/game/p108_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060230E4`.
/// @details Entry expects `r4` (entity pointer). Calls `0x0600E380(r4, 1)`; if bit 0 of
///          `ld8(r4 + 5)` is set, tail-jumps to `0x06022D84(r4)`; otherwise returns.
inline void native_060230E4(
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

    c.r[4] = r14;
    c.r[5] = 1u;
    call(c, 0x060230F0u, P108_1_FUNC_0600E380);

    if (p108_1_should_tail_06022d84(m.ld8(r14 + 5u))) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P108_1_FUNC_06022D84);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0606788C`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `>= 0`, tail-jumps to `0x060676F4(r4)`. Otherwise calls `0x0600B1E6(r4, 0)`,
///          updates entity fields (`+95`, `+94`, `+7`, `+114 <- +116`, `+103`), calls
///          `0x060180C8(r4)`, and tail-jumps to `0x06017010(r4, 10)`.
inline void native_0606788C(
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

    if (static_cast<int16_t>(m.ld16(r14 + P108_1_ENTITY_TIMER_OFFSET)) >= 0) {
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P108_1_FUNC_060676F4);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    call(c, 0x060678A2u, P108_1_FUNC_0600B1E6);

    m.st8(r14 + 95u, 3u);
    m.st8(r14 + 94u, 1u);
    m.st8(r14 + 7u, p108_1_flags7_clear0_set2(m.ld8(r14 + 7u)));
    m.st16(r14 + 114u, m.ld16(r14 + 116u));
    m.st8(r14 + 103u, 1u);

    c.r[4] = r14;
    call(c, 0x060678E2u, P108_1_FUNC_060180C8);

    c.r[4] = r14;
    c.r[5] = 10u;
    c.r[14] = saved_r14;
    tail(c, P108_1_FUNC_06017010);
}

/// @brief Native override for `0x0603886E`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, ld8(r4 + 0x00D4 + 4) & 1)` and sets `0x11` on `ld8(r4 + 7)`.
///          Otherwise, if `(ld32(r4 + 8) & 3) != 0`, decrements `int16(ld16(r4 + 0x0080))`
///          and, when it reaches `<= 0`, clears bit 0 of `ld8(r4 + 7)` and tail-jumps to
///          `0x06038214(r4)`.
inline void native_0603886E(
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
    const uint32_t ext_ptr = r14 + P108_1_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + P108_1_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = p108_1_ext4_arg(m.ld8(ext_ptr + 4u));
        call(c, 0x0603889Eu, P108_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, p108_1_flags7_set_0x11(m.ld8(r14 + 7u)));
        c.r[14] = saved_r14;
        return;
    }

    if ((m.ld32(r14 + 8u) & P108_1_FRAME_TICK_MASK) != 0u) {
        const int16_t next_timer = p108_1_dec_timer_i16(timer);
        m.st16(r14 + P108_1_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            m.st8(r14 + 7u, p108_1_flags7_clear_bit0(m.ld8(r14 + 7u)));
            c.r[4] = r14;
            c.r[14] = saved_r14;
            tail(c, P108_1_FUNC_06038214);
            return;
        }
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06066F2C`.
/// @details Entry expects `r4` (entity pointer). Initializes via `0x0600B1E6(r4, 1)` and
///          tail-jumps to `0x06066F04` when `int16(ld16(r4 + 0x0080)) < 0`. Otherwise runs
///          `0x06066BA4(r4)`; when it returns 0 and `(ld8(r4 + 5) & 1) != 0`, optionally
///          checks `0x0601BFD4(r4, ld32(r4 + 0x00D4))` if non-zero, then tail-jumps to
///          `0x0601BF98(r4, 5, 0x060862B8)`.
inline void native_06066F2C(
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
    const uint32_t ext_ptr = r14 + P108_2_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(m.ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        call(c, 0x06066F4Au, P108_2_FUNC_0600B1E6);
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P108_2_FUNC_06066F04);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06066F58u, P108_2_FUNC_06066BA4);
    if (c.r[0] != 0u || (m.ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t arg = m.ld32(ext_ptr);
    if (arg != 0u) {
        c.r[4] = r14;
        c.r[5] = arg;
        call(c, 0x06066F74u, P108_2_FUNC_0601BFD4);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    c.r[5] = 5u;
    c.r[6] = P108_2_TBL_060862B8;
    c.r[14] = saved_r14;
    tail(c, P108_2_FUNC_0601BF98);
}

/// @brief Native override for `0x06033B8C`.
/// @details Entry expects `r4` (entity pointer). Tail-jumps to `0x0600B1E6(r4, 2)` when
///          `int16(ld16(r4 + 0x0080)) < 0`. Otherwise runs `0x060332C8(r4)`; if 0, checks
///          `ld32(r4 + 8) & 0x00040000` to either call `0x06033778(r4)` + `0x0601BF98(r4, 0, 0x06085754)`
///          or run `0x06033880(r4)`, accumulate velocities (`r4+56 += r4+64`, `r4+60 += r4+68`),
///          and tail-jump to `0x06033AC8(r4)`.
inline void native_06033B8C(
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

    if (static_cast<int16_t>(m.ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[14] = saved_r14;
        tail(c, P108_2_FUNC_0600B1E6);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06033BAAu, P108_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((m.ld32(r14 + 8u) & P108_2_FLAG_BIT18) != 0u) {
        c.r[4] = r14;
        call(c, 0x06033BBAu, P108_2_FUNC_06033778);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P108_2_TBL_06085754;
        call(c, 0x06033BC4u, P108_2_FUNC_0601BF98);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06033BCCu, P108_2_FUNC_06033880);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, P108_2_FUNC_06033AC8);
}

/// @brief Native override for `0x0603403A`.
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 0x0080)) < 0`,
///          calls `0x0600B1E6(r4, 9)` and sets `ld16(r4 + 0x0080) = 15 - 2 * ld8(r4 + 97)`.
///          Otherwise runs `0x060332C8(r4)`; if 0, decrements `ld16(r4 + 0x00D4 + 16)` and,
///          when `(ld8(r4 + 5) & 1) != 0`, decrements `ld16(r4 + 0x0080)`: if `> 0` writes
///          `2` to `r4 + 80`, otherwise tail-jumps to `0x06033850(r4)`.
inline void native_0603403A(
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
    const uint32_t ext_ptr = r14 + P108_2_ENTITY_EXT_OFFSET;

    if (static_cast<int16_t>(m.ld16(r14 + P108_2_TIMER_80_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 9u;
        call(c, 0x06034058u, P108_2_FUNC_0600B1E6);
        m.st16(r14 + P108_2_TIMER_80_OFFSET, p108_2_cooldown_15_minus_2(m.ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603406Eu, P108_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    m.st16(ext_ptr + 16u, static_cast<uint16_t>(m.ld16(ext_ptr + 16u) - 1u));
    if ((m.ld8(r14 + 5u) & 1u) == 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const int16_t timer = p108_2_dec_i16_wrap(m.ld16(r14 + P108_2_TIMER_80_OFFSET));
    m.st16(r14 + P108_2_TIMER_80_OFFSET, static_cast<uint16_t>(timer));
    if (timer > 0) {
        m.st16(r14 + 80u, 2u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, P108_2_FUNC_06033850);
}

} // namespace

bool dispatch_0th2_p100_119_s30(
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
        case 0x060230E4u: native_060230E4(c, m, call, tail, poll); return true;
        case 0x0606788Cu: native_0606788C(c, m, call, tail, poll); return true;
        case 0x0603886Eu: native_0603886E(c, m, call, tail, poll); return true;
        case 0x06066F2Cu: native_06066F2C(c, m, call, tail, poll); return true;
        case 0x06033B8Cu: native_06033B8C(c, m, call, tail, poll); return true;
        case 0x0603403Au: native_0603403A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
