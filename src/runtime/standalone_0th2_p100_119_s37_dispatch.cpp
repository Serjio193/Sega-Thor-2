/// @file standalone_0th2_p100_119_s37_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 37.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p110_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060550DE`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, initializes
///          entity state (`+103=0`, `0x0600B1E6(r4, 16)`, `+7 |= 0x10`, `+118=0`, `*(ext+12)+118=1`,
///          `0x06009F44()`, `ext+10 = 0x0601B348(r0 & 7)`, `ext+34=16`, `0x06013924(r14, 193, 90)`,
///          `ext+0=0`) and returns. Otherwise if `ld32(ext) == 0`, calls `0x06055028(r4)` and
///          tail-jumps to `0x060554A2(r4)`. If `ld16(r4 + 118) != 0`, calls `0x060555B8(r4)`, clears
///          `ld16(r4)=0`, adds `sx16(r4+36)/2` to `ld16(r4+24)`, calls `0x0601CB3E(r4,0,0,0,0x2A8)`
///          and returns. Otherwise decrements `ld16(r4 + 0x0080)`, either resets `+118/ext12+118=1,
///          +128=0` or calls `0x060555CC(r4)` (and `0x06055228(r4)` when `*(0x06088B0A) & 7 == 0`),
///          decrements `ext+34` (reloading 16 and calling `0x06013924(r4, 193, 90)` when `<= 0`),
///          and tail-jumps to `0x060547F6(r4, 27)`.
inline void native_060550DE(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_2_ENTITY_EXT_OFFSET;

    if (p110_2_sx16(m.ld16(r14 + P110_2_ENTITY_TIMER_OFFSET)) < 0) {
        m.st8(r14 + 103u, 0u);
        c.r[4] = r14;
        c.r[5] = 16u;
        call(c, 0x06055102u, P110_2_FUNC_0600B1E6);

        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | P110_2_FLAG7_BIT4));
        m.st16(r14 + 118u, 0u);
        m.st16(m.ld32(r13 + 12u) + 118u, 1u);

        call(c, 0x06055118u, P110_2_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x06055120u, P110_2_FUNC_0601B348);
        m.st16(r13 + 10u, static_cast<uint16_t>(c.r[0]));

        m.st16(r13 + 34u, 16u);
        c.r[4] = r14;
        c.r[5] = 193u;
        c.r[6] = 90u;
        call(c, 0x06055134u, P110_2_FUNC_06013924);
        m.st32(r13, 0u);

        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld32(r13) == 0u) {
        c.r[4] = r14;
        call(c, 0x0605517Eu, P110_2_FUNC_06055028);
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P110_2_FUNC_060554A2);
        return;
    }

    if (p110_2_sx16(m.ld16(r14 + 118u)) != 0) {
        c.r[4] = r14;
        call(c, 0x06055196u, P110_2_FUNC_060555B8);

        m.st16(r14, 0u);
        const int32_t next_y = p110_2_sx16(m.ld16(r14 + 24u)) + p110_2_half_trunc_i16(m.ld16(r14 + 36u));
        m.st16(r14 + 24u, static_cast<uint16_t>(next_y));

        c.r[15] -= 4u;
        m.st32(c.r[15], P110_2_STACK_ARG_02A8);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        call(c, 0x060551BAu, P110_2_FUNC_0601CB3E);
        c.r[15] += 4u;

        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t timer80 = p110_2_dec_i16(m.ld16(r14 + P110_2_ENTITY_TIMER_OFFSET));
    m.st16(r14 + P110_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer80));
    if (timer80 <= 0) {
        m.st16(r14 + 118u, 1u);
        m.st16(m.ld32(r13 + 12u) + 118u, 1u);
        m.st16(r14 + 128u, 0u);
    } else {
        c.r[4] = r14;
        call(c, 0x060551E4u, P110_2_FUNC_060555CC);
        if ((m.ld16(P110_2_DATA_06088B0A) & 7u) == 0u) {
            c.r[4] = r14;
            call(c, 0x060551F0u, P110_2_FUNC_06055228);
        }
    }

    const int16_t timer34 = p110_2_dec_i16(m.ld16(r13 + 34u));
    m.st16(r13 + 34u, static_cast<uint16_t>(timer34));
    if (timer34 <= 0) {
        m.st16(r13 + 34u, 16u);
        c.r[4] = r14;
        c.r[5] = 193u;
        c.r[6] = 90u;
        call(c, 0x06055210u, P110_2_FUNC_06013924);
    }

    c.r[4] = r14;
    c.r[5] = 27u;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, P110_2_FUNC_060547F6);
}

/// @brief Native override for `0x0601F96C`.
/// @details Entry expects `r4` (entity pointer). Increments `ld16(r4 + 0x0080)`. If `>= 30`, calls
///          `0x0601F5C8(r4)` and checks whether `(r4+16 - ext+4, r4+20 - ext+6)` is within `[-6, 6]`;
///          if outside, tail-jumps to `0x0601F564(r4)`. Next calls `0x060182CA` on entity and player
///          (`0x06088D14`): if both `> 2`, unequal, and `(0x06018326(r4, ext+4, ext+6) & 0x00080000) == 0`,
///          tail-jumps to `0x0601F93E(r4)`. Otherwise if `ld16(r4 + 0x0080) >= 180`, sets `ext+0`
///          from facing `ld8(r4 + 92)`, sets `+128=20, +76=1, +126=3, ext+8=0`, copies player
///          `(16, 20)` to `(ext+10, ext+12)`, and tail-jumps to `0x0601F72A(r4)`.
inline void native_0601F96C(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_2_ENTITY_EXT_OFFSET;
    const uint32_t r12 = P110_2_DATA_06088D14;

    c.r[15] -= 4u;

    const int16_t timer80 = static_cast<int16_t>(p110_2_sx16(m.ld16(r14 + P110_2_ENTITY_TIMER_OFFSET)) + 1);
    m.st16(r14 + P110_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer80));
    if (timer80 >= P110_2_TIMER_30) {
        c.r[4] = r14;
        call(c, 0x0601F992u, P110_2_FUNC_0601F5C8);
        const int16_t dx = static_cast<int16_t>(p110_2_sx16(m.ld16(r14 + 16u)) - p110_2_sx16(m.ld16(r13 + 4u)));
        const int16_t dy = static_cast<int16_t>(p110_2_sx16(m.ld16(r14 + 20u)) - p110_2_sx16(m.ld16(r13 + 6u)));
        if (!p110_2_within_arrival_box(dx, dy)) {
            c.r[4] = r14;
            c.r[15] += 4u;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_2_FUNC_0601F564);
            return;
        }
    }

    c.r[4] = r14;
    call(c, 0x0601F9D4u, P110_2_FUNC_060182CA);
    m.st16(c.r[15], static_cast<uint16_t>(c.r[0]));

    c.r[4] = r12;
    call(c, 0x0601F9DCu, P110_2_FUNC_060182CA);
    const int32_t e_zone = p110_2_sx16(m.ld16(c.r[15]));
    const int32_t p_zone = p110_2_sx16(static_cast<uint16_t>(c.r[0]));
    if (e_zone > 2 && p_zone > 2 && p_zone != e_zone) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(p110_2_sx16(m.ld16(r13 + 4u)));
        c.r[6] = static_cast<uint32_t>(p110_2_sx16(m.ld16(r13 + 6u)));
        call(c, 0x0601FA00u, P110_2_FUNC_06018326);
        if ((c.r[0] & P110_2_MASK_00080000) == 0u) {
            c.r[4] = r14;
            c.r[15] += 4u;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_2_FUNC_0601F93E);
            return;
        }
    }

    if (p110_2_sx16(m.ld16(r14 + P110_2_ENTITY_TIMER_OFFSET)) >= P110_2_TIMER_180) {
        int32_t angle_fp = 0;
        if (p110_2_facing_to_angle_fp(static_cast<int8_t>(m.ld8(r14 + 92u)), angle_fp)) {
            m.st32(r13, static_cast<uint32_t>(angle_fp));
        }
        m.st16(r14 + 128u, 20u);
        m.st16(r14 + 76u, 1u);
        m.st16(r14 + 126u, 3u);
        m.st16(r13 + 8u, 0u);
        m.st16(r13 + 10u, m.ld16(r12 + 16u));
        m.st16(r13 + 12u, m.ld16(r12 + 20u));
    }

    c.r[4] = r14;
    c.r[15] += 4u;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, P110_2_FUNC_0601F72A);
}

/// @brief Native override for `0x06031976`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 128)) < 0`, calls
///          `0x0600B1E6(r4, anim)` (`0/4/5` from `ext+0`), updates `+7` bits (`|0x08` if `ext+0 & 2`,
///          `&0xEF`), clears `+0x8A=0`, sets `ext+28=60`, and returns. Otherwise decrements
///          `ld16(r4 + 0x0080)`: when `<= 0`, clears `0x0080`, tail-jumps to `0x0603135E(r4)` if
///          `ext+28 == 0` or `0x0601ACF8(r4, dir)` returns `[-2, 3]`, else checks `0x06031B10(r4)`
///          when `!(ext+0 & 2)` and decrements `ext+28`. When `timer80 > 0` and `(ext+0 & 2)`,
///          calls `0x0601ACF8(r4, dir)`: if `<= 0` triggers `0x0601BF98(r4, 5, 0x060856EC)` and clears
///          `ext+0 & 2`; if `> 0` and `ld32(r4 + 0xC8) != 0`, updates `ext+8`, calls `0x06031ADC`
///          and `0x06031BB4`, and clears `ext+0 & 2` (or clears `ld32(r4+48)=0` if `0xC8 == 0`).
inline void native_06031976(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_2_ENTITY_EXT_OFFSET;

    c.r[15] -= 8u;

    if (p110_2_sx16(m.ld16(r14 + 128u)) < 0) {
        const uint32_t anim = p110_2_select_init_anim(m.ld8(r13));
        m.st32(c.r[15], anim);
        c.r[4] = r14;
        c.r[5] = anim;
        call(c, 0x060319B8u, P110_2_FUNC_0600B1E6);

        if ((m.ld8(r13) & P110_2_EXT_FLAG_BIT1) != 0u) {
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | P110_2_FLAG7_BIT3));
        }
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & ~P110_2_FLAG7_BIT4));
        m.st16(r14 + P110_2_ENTITY_STATE_8A_OFFSET, 0u);
        m.st16(r13 + 28u, 60u);

        c.r[15] += 8u;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t timer80 = p110_2_dec_i16(m.ld16(r14 + P110_2_ENTITY_TIMER_OFFSET));
    m.st16(r14 + P110_2_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer80));
    if (timer80 <= 0) {
        m.st16(r14 + P110_2_ENTITY_TIMER_OFFSET, 0u);
        const int32_t dir = p110_2_probe_facing(m.ld8(r13), m.ld8(r14 + 92u));
        m.st32(c.r[15], static_cast<uint32_t>(dir));

        if (p110_2_sx16(m.ld16(r13 + 28u)) == 0) {
            c.r[4] = r14;
            c.r[15] += 8u;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_2_FUNC_0603135E);
            return;
        }

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(dir);
        call(c, 0x06031A10u, P110_2_FUNC_0601ACF8);
        m.st32(c.r[15] + 4u, c.r[0]);
        const int32_t res = static_cast<int32_t>(c.r[0]);
        if (res >= -2 && res <= 3) {
            c.r[4] = r14;
            c.r[15] += 8u;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P110_2_FUNC_0603135E);
            return;
        }

        bool dec_timer28 = true;
        if ((m.ld8(r13) & P110_2_EXT_FLAG_BIT1) == 0u) {
            c.r[4] = r14;
            call(c, 0x06031A4Eu, P110_2_FUNC_06031B10);
            if (c.r[0] == 0u) {
                dec_timer28 = false;
            }
        }
        if (dec_timer28) {
            m.st16(r13 + 28u, static_cast<uint16_t>(p110_2_dec_i16(m.ld16(r13 + 28u))));
        }
    } else if ((m.ld8(r13) & P110_2_EXT_FLAG_BIT1) != 0u) {
        const int32_t dir = p110_2_probe_facing(m.ld8(r13), m.ld8(r14 + 92u));
        m.st32(c.r[15], static_cast<uint32_t>(dir));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(dir);
        call(c, 0x06031A7Eu, P110_2_FUNC_0601ACF8);

        if (static_cast<int32_t>(c.r[0]) <= 0) {
            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & ~P110_2_FLAG7_BIT3));
            m.st32(r14 + 8u, 0u);
            c.r[4] = r14;
            c.r[5] = 5u;
            c.r[6] = P110_2_DATA_060856EC;
            call(c, 0x06031A94u, P110_2_FUNC_0601BF98);
            m.st8(r13, static_cast<uint8_t>(m.ld8(r13) & ~P110_2_EXT_FLAG_BIT1));
        } else if (m.ld32(r14 + P110_2_ENTITY_PTR_C8_OFFSET) == 0u) {
            m.st32(r14 + 48u, 0u);
        } else {
            m.st32(r13 + 8u, p110_2_calc_ext8_offset(m.ld8(r14 + 97u)));
            c.r[4] = r14;
            call(c, 0x06031AB6u, P110_2_FUNC_06031ADC);

            m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & ~P110_2_FLAG7_BIT3));
            m.st32(r14 + 8u, 0u);
            c.r[4] = r14;
            c.r[5] = P110_2_PARAM_000B0000;
            call(c, 0x06031AC4u, P110_2_FUNC_06031BB4);
            m.st8(r13, static_cast<uint8_t>(m.ld8(r13) & ~P110_2_EXT_FLAG_BIT1));
        }
    }

    c.r[15] += 8u;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace

bool dispatch_0th2_p100_119_s37(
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
        case 0x060550DEu: native_060550DE(c, m, call, tail, poll); return true;
        case 0x0601F96Cu: native_0601F96C(c, m, call, tail, poll); return true;
        case 0x06031976u: native_06031976(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
