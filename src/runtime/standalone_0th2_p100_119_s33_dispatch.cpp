/// @file standalone_0th2_p100_119_s33_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 33.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p109_0th2_1.hpp"
#include "thor/game/p109_0th2_2.hpp"
#include "thor/game/p109_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06023728`.
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 82)) == 40`,
///          `ld8(r4 + 5)` bit 2 is set, and `int16(ld16(ld32(r4 + 0xD4 + 12))) == -1`,
///          initializes the child object via `0x06019386`, `0x06019A34`, `0x0600B204`,
///          writes child fields (`+30`, `+2`, `+24`, `+212`), sets `ext + 20 = 1`, and calls
///          `0x0600DEDC(child)` and `0x06013924(r4, 106, 32)`. Finally, if `ld8(r4 + 5)`
///          bit 0 is set, tail-jumps to `0x06022D84(r4)`.
inline void native_06023728(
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
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + P109_1_ENTITY_EXT_OFFSET;

    const int16_t state82 = static_cast<int16_t>(m.ld16(r13 + 82u));
    const uint8_t flags5 = m.ld8(r13 + 5u);
    if (state82 == 40 && (flags5 & P109_1_FLAG_BIT2) != 0u) {
        const uint32_t r14 = m.ld32(r12 + 12u);
        if (p109_1_should_spawn_06023728(state82, flags5, static_cast<int16_t>(m.ld16(r14)))) {
            c.r[4] = r13;
            c.r[5] = r14;
            call(c, 0x06023754u, P109_1_FUNC_06019386);

            c.r[4] = r14;
            c.r[5] = P109_1_PARAM_002EF300;
            c.r[6] = 0u;
            call(c, 0x0602375Eu, P109_1_FUNC_06019A34);

            c.r[4] = r14;
            c.r[5] = 8u;
            c.r[6] = 2u;
            call(c, 0x06023768u, P109_1_FUNC_0600B204);

            m.st8(r14 + 30u, 2u);
            m.st16(r14 + 2u, 128u);
            m.st32(r14 + 24u, m.ld32(r14 + 24u) + P109_1_POS_DELTA_00A00000);
            m.st32(r14 + 212u, P109_1_EXT_PARAM_005A0000);
            m.st16(r12 + 20u, 1u);

            c.r[4] = r14;
            call(c, 0x0602378Au, P109_1_FUNC_0600DEDC);

            c.r[4] = r13;
            c.r[5] = 106u;
            c.r[6] = 32u;
            call(c, 0x06023794u, P109_1_FUNC_06013924);
        }
    }

    if (p109_1_should_tail_06022d84(m.ld8(r13 + 5u))) {
        c.r[4] = r13;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P109_1_FUNC_06022D84);
        return;
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06033E2C`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, calls `0x0600B1E6(r4, 5)` unless `int16(ld16(r4 + 76)) == 5`, then
///          tail-jumps to `0x06033D80(r4)`. Otherwise calls `0x060332C8(r4)`; if `r0 != 0`
///          returns. Decrements `int16(ld16(r4 + 0x0080))`; if `<= 0`, tail-jumps to
///          `0x0601BF98(r4, 7, 0x06085754)`. Otherwise adds `+64 -> +56`, `+68 -> +60`,
///          `ext+12 -> +52` and tail-jumps to `0x0600E380(r4, 0)`.
inline void native_06033E2C(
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
    const uint32_t ext_ptr = r14 + P109_2_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        if (static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_OFF_76)) != 5) {
            c.r[4] = r14;
            c.r[5] = 5u;
            call(c, 0x06033E52u, P109_2_FUNC_0600B1E6);
        }
        c.r[4] = r14;
        c.r[14] = saved_r14;
        tail(c, P109_2_FUNC_06033D80);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06033E60u, P109_2_FUNC_060332C8);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p109_2_dec_timer_i16(
        static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)));
    m.st16(r14 + P109_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 7u;
        c.r[6] = P109_2_PTR_06085754;
        c.r[14] = saved_r14;
        tail(c, P109_2_FUNC_0601BF98);
        return;
    }

    m.st32(r14 + P109_2_ENTITY_OFF_56,
         m.ld32(r14 + P109_2_ENTITY_OFF_56) + m.ld32(r14 + P109_2_ENTITY_OFF_64));
    m.st32(r14 + P109_2_ENTITY_OFF_60,
         m.ld32(r14 + P109_2_ENTITY_OFF_60) + m.ld32(r14 + P109_2_ENTITY_OFF_68));
    m.st32(r14 + P109_2_ENTITY_OFF_52,
         m.ld32(r14 + P109_2_ENTITY_OFF_52) + m.ld32(ext_ptr + P109_2_EXT_OFF_12));

    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[14] = saved_r14;
    tail(c, P109_2_FUNC_0600E380);
}

/// @brief Native override for `0x06054E08`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, initializes
///          via `0x0600B1E6(r4, 15)`, `0x06018158(0)`, stores `0x0605540C` at `+0x00B0`, calls
///          `0x06054ED0(r4)`, `0x06013924(r4, 0x00C0, 30)`, `0x06014BDC()`, sets `ld16(r4 + 0x0080) = 60`
///          and returns. Otherwise calls `0x06054A58(r4)` (returns if non-zero), then
///          `0x06054ED0(r4)`: if non-zero, calls `0x060548B8(r4)` and if `ld16(r4 + 82) == 60` and
///          `(ld8(r4 + 5) & 4) != 0` calls `0x0600B1E6(r4, 15)`, `0x06009F44()`, and
///          `0x06013924(r4, 0x00BF + (r0 & 1), 30)`. If `0x06054ED0(r4) == 0`, checks
///          `ld16(r4 + 82) == 88` (decrements `+0x0080` and sets `+80` to `2` or `1`), else if
///          `(ld8(r4 + 5) & 1) != 0` tail-jumps to `0x0601BF98(r4, 22, 0x06085EE0)`. Otherwise
///          tail-jumps to `0x060547F6(r4, 27)`.
inline void native_06054E08(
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

    if (static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 15u;
        call(c, 0x06054E1Eu, P109_2_FUNC_0600B1E6);

        c.r[4] = 0u;
        call(c, 0x06054E24u, P109_2_FUNC_06018158);

        m.st32(r14 + P109_2_ENTITY_OFF_00B0, P109_2_PTR_0605540C);

        c.r[4] = r14;
        call(c, 0x06054E2Eu, P109_2_FUNC_06054ED0);

        c.r[4] = r14;
        c.r[5] = P109_2_VAL_00C0;
        c.r[6] = 30u;
        call(c, 0x06054E38u, P109_2_FUNC_06013924);

        call(c, 0x06054E3Eu, P109_2_FUNC_06014BDC);

        m.st16(r14 + P109_2_ENTITY_TIMER_OFFSET, 60u);
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054E4Cu, P109_2_FUNC_06054A58);
    if (c.r[0] != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06054E54u, P109_2_FUNC_06054ED0);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        call(c, 0x06054E5Cu, P109_2_FUNC_060548B8);

        if (static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_OFF_82)) == 60 &&
            p109_2_has_flag_bit2(m.ld8(r14 + P109_2_ENTITY_FLAGS5_OFFSET))) {
            c.r[4] = r14;
            c.r[5] = 15u;
            call(c, 0x06054E72u, P109_2_FUNC_0600B1E6);

            call(c, 0x06054E78u, P109_2_FUNC_06009F44);

            c.r[4] = r14;
            c.r[5] = p109_2_r5_from_06009f44(c.r[0]);
            c.r[6] = 30u;
            call(c, 0x06054E86u, P109_2_FUNC_06013924);
        }
    } else if (static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_OFF_82)) == 88) {
        const int16_t next_timer = p109_2_dec_timer_i16(
            static_cast<int16_t>(m.ld16(r14 + P109_2_ENTITY_TIMER_OFFSET)));
        m.st16(r14 + P109_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        m.st16(r14 + P109_2_ENTITY_OFF_80, p109_2_next_mode80_from_timer(next_timer));
    } else if (p109_2_has_flag_bit0(m.ld8(r14 + P109_2_ENTITY_FLAGS5_OFFSET))) {
        c.r[4] = r14;
        c.r[5] = 22u;
        c.r[6] = P109_2_PTR_06085EE0;
        c.r[14] = saved_r14;
        tail(c, P109_2_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    c.r[14] = saved_r14;
    tail(c, P109_2_FUNC_060547F6);
}

/// @brief Native override for `0x0604ED92`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, calls `0x0600B1E6(r4, int8(ld8(ext + 0)) + 56)`, sets bit 2 on `ld8(r4 + 28)`,
///          clears `ext + 24` and `ext + 28`, and returns. Otherwise calls `0x0604D94C(r4)`;
///          if `r0 == 0`, decrements timer at `r4 + 0x0080`. If timer `<= 0`, tail-jumps to
///          `0x0601BF98(r4, 6, 0x06085DD4)`. Otherwise calls `0x0604E734(r4)`, `0x0601BCE4(r4)`
///          (storing target pointer at `ext + 4`), `0x0601B44C(...)`, stores result at `ext + 16`,
///          and tail-jumps to `0x0604E908(r4, int16(r0), 56)`.
inline void native_0604ED92(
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
    const uint32_t r13 = r14 + P109_3_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + P109_3_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = p109_3_ext0_plus_56(m.ld8(r13));
        call(c, 0x0604EDB2u, P109_3_FUNC_0600B1E6);
        m.st8(r14 + 28u, p109_3_flags28_set_bit2(m.ld8(r14 + 28u)));
        m.st32(r13 + 24u, 0u);
        m.st32(r13 + 28u, 0u);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604EDCAu, P109_3_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p109_3_dec_timer_i16(timer);
    m.st16(r14 + P109_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = P109_3_ARG_6;
        c.r[6] = P109_3_DATA_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P109_3_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604EE1Cu, P109_3_FUNC_0604E734);

    c.r[4] = r14;
    call(c, 0x0604EE22u, P109_3_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    m.st32(r13 + 4u, target);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 20u))));
    call(c, 0x0604EE3Eu, P109_3_FUNC_0601B44C);

    const int16_t angle = static_cast<int16_t>(c.r[0]);
    m.st16(r13 + 16u, static_cast<uint16_t>(angle));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = P109_3_ARG_56;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, P109_3_FUNC_0604E908);
}

} // namespace

bool dispatch_0th2_p100_119_s33(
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
        case 0x06023728u: native_06023728(c, m, call, tail, poll); return true;
        case 0x06033E2Cu: native_06033E2C(c, m, call, tail, poll); return true;
        case 0x06054E08u: native_06054E08(c, m, call, tail, poll); return true;
        case 0x0604ED92u: native_0604ED92(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
