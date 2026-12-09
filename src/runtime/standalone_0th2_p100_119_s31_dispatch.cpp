/// @file standalone_0th2_p100_119_s31_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 31.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p108_0th2_3.hpp"
#include "thor/game/p108_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06066574`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, tail-jumps to `0x0606624C(r4, 0)`.
///          Otherwise decrements byte at `r4 + 98` (incrementing `r4 + 80` if non-zero, returning early
///          if decremented value != 0), then calls `0x06066298(r4)`: if non-zero, tail-jumps to
///          `0x0601BF98(r4, 1, 0x060862A4)`; else runs `0x060664C2`, `0x06066078`, `0x06066130`, and
///          tail-jumps to `0x06066062(r4)`.
inline void native_06066574(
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

    if (static_cast<int16_t>(m.ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        tail(c, P108_3_FUNC_0606624C);
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 98u)) != 0) {
        const int32_t v80 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 80u))) + 1;
        m.st16(r14 + 80u, static_cast<uint16_t>(v80));
        const int8_t v98 = static_cast<int8_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 98u))) - 1);
        m.st8(r14 + 98u, static_cast<uint8_t>(v98));
        if (v98 != 0) {
            c.r[14] = saved_r14;
            return;
        }
    }

    c.r[4] = r14;
    call(c, 0x060665AEu, P108_3_FUNC_06066298);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = P108_3_DATA_060862A4;
        c.r[14] = saved_r14;
        tail(c, P108_3_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    call(c, 0x060665C4u, P108_3_FUNC_060664C2);

    c.r[4] = r14;
    c.r[5] = P108_3_PARAM_3C00;
    c.r[6] = P108_3_DATA_0606656E;
    call(c, 0x060665CCu, P108_3_FUNC_06066078);

    c.r[4] = r14;
    c.r[5] = 6u;
    call(c, 0x060665D2u, P108_3_FUNC_06066130);

    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, P108_3_FUNC_06066062);
}

/// @brief Native override for `0x06054CE4`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, calls `0x0600B1E6(r4, 4)`,
///          stores `0x0605540C` to `r4 + 0x00B0`, and tail-jumps to `0x06013924(r4, 0x00BF, 30)`.
///          Otherwise calls `0x06054A58(r4)`: if `0`, optionally calls `0x0601BF98(r4, 15, 0x06085EE0)`
///          when `(ld8(r4 + 5) & 1) != 0`, and tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054CE4(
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

    if (static_cast<int16_t>(m.ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 4u;
        call(c, 0x06054CFAu, P108_3_FUNC_0600B1E6);

        m.st32(r14 + P108_3_CALLBACK_OFFSET, P108_3_FUNC_0605540C);
        c.r[4] = r14;
        c.r[5] = P108_3_PARAM_00BF;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        tail(c, P108_3_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054D34u, P108_3_FUNC_06054A58);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = P108_3_DATA_06085EE0;
        call(c, 0x06054D48u, P108_3_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    c.r[14] = saved_r14;
    tail(c, P108_3_FUNC_060547F6);
}

/// @brief Native override for `0x0604DC08`.
/// @details Checks signed 16-bit timer at `r4 + 0x0080`. If `< 0`, calls `0x0600B1E6(r4, int8(ld8(r4+0xD4)))`,
///          `0x0604F9EE(r4, 88)`, and sets `r4 + 0x0080 = 64 - 6 * ld8(r4 + 97)`.
///          Otherwise runs `0x0604D7C0`, `0x0604D1AC` (returning if non-zero), `0x0604D236`,
///          `0x0600E384(r4, int8(ld8(r4+0xD4)) + 20, 0x0604D4A8)`, decrements `r4 + 0x0080`,
///          and if `<= 0` tail-jumps to `0x0604D100(r4)`.
inline void native_0604DC08(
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
    const uint32_t r13 = r14 + P108_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P108_3_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604DC24u, P108_3_FUNC_0600B1E6);

        c.r[4] = r14;
        c.r[5] = 88u;
        call(c, 0x0604DC2Cu, P108_3_FUNC_0604F9EE);

        m.st16(r14 + P108_3_TIMER_OFFSET, p108_3_timer_64_minus_6(m.ld8(r14 + 97u)));
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604DC48u, P108_3_FUNC_0604D7C0);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604DC50u, P108_3_FUNC_0604D1AC);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604DC58u, P108_3_FUNC_0604D236);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 20);
    c.r[6] = P108_3_DATA_0604D4A8;
    call(c, 0x0604DC64u, P108_3_FUNC_0600E384);

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + P108_3_TIMER_OFFSET))) - 1);
    m.st16(r14 + P108_3_TIMER_OFFSET, static_cast<uint16_t>(timer));
    if (timer > 0) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    restore_regs();
    tail(c, P108_3_FUNC_0604D100);
}

/// @brief Native override for `0x06050C0E`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, sets
///          status flag bits at `r4 + 7` (`|= 17`), `r4 + 6` (`|= 64`), `r4 + 5` (`|= 8`),
///          initializes `r4 + 0x80` to `105 - 8 * ld8(r4 + 97)`, and returns.
///          Otherwise decrements `int16(ld16(r4 + 0x80))`; if still `> 0`, returns;
///          else calls `0x06050DA2(r4)` and `0x060510A8(r4)` and tail-jumps to `0x0604FDA8(r4)`.
inline void native_06050C0E(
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

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET));
    if (timer < 0) {
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 17u));
        m.st8(r14 + 6u, static_cast<uint8_t>(m.ld8(r14 + 6u) | 64u));
        m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) | 8u));
        m.st16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET, p108_4_timer_from_byte97(m.ld8(r14 + 97u)));
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p108_4_decrement_i16(timer);
    m.st16(r14 + P108_4_ENTITY_STATE_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer > 0) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06050C7Eu, P108_4_SUB_06050DA2);
    c.r[4] = r14;
    call(c, 0x06050C82u, P108_4_SUB_060510A8);

    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, P108_4_TAIL_0604FDA8);
}

/// @brief Native override for `0x06033B08`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x80)) < 0`, calls
///          `0x0600B1E6(r4, 3)`, stores `0x0000E800` at `(r4 + 0xD4) + 12`, and returns.
///          Otherwise calls `0x060332C8(r4)`; if non-zero, returns. If `(ld8(r4 + 5) & 1) != 0`,
///          calls `0x0601BF98(r4, 3, 0x06085754)`. Then integrates `(56, 60)` += `(64, 68)`
///          and tail-jumps to `0x06033AC8(r4)`.
inline void native_06033B08(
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
        call(c, 0x06033B26u, P108_4_SUB_0600B1E6);
        m.st32(ext + 12u, P108_4_CONST_0000E800);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06033B34u, P108_4_SUB_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P108_4_TBL_06085754;
        call(c, 0x06033B48u, P108_4_SUB_0601BF98);
    }

    m.st32(r14 + 56u, p108_4_add_u32(m.ld32(r14 + 56u), m.ld32(r14 + 64u)));
    m.st32(r14 + 60u, p108_4_add_u32(m.ld32(r14 + 60u), m.ld32(r14 + 68u)));

    c.r[4] = r14;
    c.r[14] = saved_r14;
    tail(c, P108_4_TAIL_06033AC8);
}

} // namespace

bool dispatch_0th2_p100_119_s31(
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
        case 0x06066574u: native_06066574(c, m, call, tail, poll); return true;
        case 0x06054CE4u: native_06054CE4(c, m, call, tail, poll); return true;
        case 0x0604DC08u: native_0604DC08(c, m, call, tail, poll); return true;
        case 0x06050C0Eu: native_06050C0E(c, m, call, tail, poll); return true;
        case 0x06033B08u: native_06033B08(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
