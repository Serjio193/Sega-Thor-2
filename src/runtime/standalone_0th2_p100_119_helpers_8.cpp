/// @file standalone_0th2_p100_119_helpers_8.cpp
/// @brief Shared P100..P119 helpers chunk 8.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief Native helper for `0x0605EB7C` (state 5).
/// @details Checks HP via `0x0606DD04` (`r3 < r0` -> state 6), runs `0x06060FCC`/`0x06060ECC`,
///          `r13 + 30` timer, `0x060171D4(53)` jump-boost when `r13 + 32 > 7`, `r13 + 22`
///          periodic attack, and tail-branches to `0x0605EFB4` when `r13 + 26 == 0` and `r13 + 28 < 0`.
void native_0605EB7C(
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
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    const int32_t hp_cur = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 114u)));
    const int32_t hp_max = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 116u)));
    c.r[3] = static_cast<uint32_t>(hp_cur);
    c.r[1] = static_cast<uint32_t>(hp_max);
    c.r[0] = 3u;
    call(c, 0x0605EBA4u, P105_4_FUNC_0606DD04);
    if (static_cast<int32_t>(c.r[3]) < static_cast<int32_t>(c.r[0])) {
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 126u, 12u);
        m.st16(r13 + 24u, 6u);
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
        c.r[4] = r14;
        call(c, 0x0605EBCCu, P105_4_FUNC_06060FCC);
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
        call(c, 0x0605EBE0u, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 1u;
        call(c, 0x0605EBECu, P105_4_FUNC_06060ECC);
        if (static_cast<int16_t>(m.ld16(r13 + 26u)) > 0) {
            m.st16(r14 + 128u, p105_4_anim_timer(m.ld8(r14 + 97u), 2u, 60));
        }
    }

    const int16_t t30 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 30u))) - 1);
    m.st16(r13 + 30u, static_cast<uint16_t>(t30));
    if (t30 < 0) {
        call(c, 0x0605EC12u, P105_4_FUNC_06009F44);
        m.st16(r13 + 30u, p105_4_timer_180_plus_30(c.r[0]));
        m.st16(r14 + 76u, 33u);
        m.st16(r14 + 126u, 26u);
        m.st16(r14 + 128u, 60u);
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 32u)) > 7) {
        c.r[4] = 53u;
        call(c, 0x0605EC5Cu, P105_4_FUNC_060171D4);
        if (static_cast<int32_t>(c.r[0]) < 3) {
            m.st16(r14 + 76u, 22u);
            m.st16(r14 + 126u, 33u);
            m.st16(r13 + 24u, 5u);
            m.st32(r14 + 48u, m.ld32(r14 + 48u) + P105_4_VEL_Z_180000);
            call(c, 0x0605EC7Au, P105_4_FUNC_06009F44);
            m.st32(r14 + 64u, static_cast<uint32_t>(p105_4_rand_vel_29000(c.r[0])));
            call(c, 0x0605EC8Eu, P105_4_FUNC_06009F44);
            m.st32(r14 + 68u, static_cast<uint32_t>(p105_4_rand_vel_29000(c.r[0])));
            m.st16(r14 + 128u, 10u);
        }
    }

    const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))) - 1);
    m.st16(r13 + 22u, static_cast<uint16_t>(t22));
    if (t22 < 120) {
        if (t22 < 0) {
            m.st16(r13 + 22u, 0x00B4u);
        }
        c.r[4] = r14;
        call(c, 0x0605ECCAu, P105_4_FUNC_060611D6);
        if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 31u) == 0u) {
            call(c, 0x0605ECDEu, P105_4_FUNC_06009F44);
            if ((c.r[0] & 3u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 18u);
                m.st16(r13 + 26u, 1u);
            }
        }
    }

    if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 7u) == 0u) {
        const int32_t r8 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 32u)));
        call(c, 0x0605ED06u, P105_4_FUNC_06009F44);
        if (static_cast<int32_t>(c.r[0] & 15u) == r8) {
            call(c, 0x0605ED10u, P105_4_FUNC_06009F44);
            m.st16(r14 + 76u, 4u);
            m.st16(r14 + 126u, ((c.r[0] & 7u) > 3u) ? 18u : 19u);
            m.st16(r13 + 26u, 1u);
        }
    }

    if (m.ld16(r13 + 26u) == 0u) {
        if (static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
            c.r[4] = r14;
            c.macl = saved_macl;
            c.r[8] = saved_r8;
            c.r[9] = saved_r9;
            c.r[10] = saved_r10;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_0605EFB4(c, m, call, tail, poll);
            return;
        }
        const int16_t t28 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 28u))) - 1);
        m.st16(r13 + 28u, static_cast<uint16_t>(t28));
        if (t28 < 0) {
            m.st16(r14 + 76u, 3u);
        }
    }

    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605ED94` (state 4).
/// @details Runs optional `0x06060FCC`, `0x06060ECC`, `0x060611D6` actions, random attack
///          triggers (`19`/`20`), and decrements `r13 + 32` until `< 0` to enter dive/landing.
void native_0605ED94(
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
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
        c.r[4] = r14;
        call(c, 0x0605EDB4u, P105_4_FUNC_06060FCC);
    }

    if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 31u) == 0u) {
        call(c, 0x0605EDCAu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 1u;
        call(c, 0x0605EDD6u, P105_4_FUNC_06060ECC);
        if (static_cast<int16_t>(m.ld16(r13 + 26u)) > 0) {
            m.st16(r14 + 128u, p105_4_anim_timer(m.ld8(r14 + 97u), 2u, 60));
        }
    }

    const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))) - 1);
    m.st16(r13 + 22u, static_cast<uint16_t>(t22));
    if (t22 < 60) {
        if (t22 < 0) {
            m.st16(r13 + 22u, 90u);
        }
        c.r[4] = r14;
        call(c, 0x0605EE0Cu, P105_4_FUNC_060611D6);

        if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 15u) == 0u) {
            call(c, 0x0605EE20u, P105_4_FUNC_06009F44);
            if ((c.r[0] & 3u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 19u);
                m.st16(r13 + 26u, 1u);
            }
        }
        if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 15u) == 0u) {
            call(c, 0x0605EE48u, P105_4_FUNC_06009F44);
            if ((c.r[0] & 3u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 20u);
                m.st16(r13 + 26u, 1u);
            }
        }
    }

    const int16_t t32 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 32u))) - 1);
    m.st16(r13 + 32u, static_cast<uint16_t>(t32));
    if (t32 < 0) {
        m.st16(r14 + 126u, 3u);
        m.st16(r14 + 76u, 22u);
        m.st8(r14 + 93u, 52u);
        m.st16(r14 + 128u, 60u);
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605EEA4` (state 1, leaf).
/// @details Decrements `r4 + 0x0080`; when it reaches 0, transitions `r13 + 24` to state 2
///          and sets `r4 + 76 = 1`, `r4 + 126 = 25`.
void native_0605EEA4(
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
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = r4 + P105_4_STATE_OFFSET;
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r4 + 0x0080u))) - 1);
    m.st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(r5 + 24u, 2u);
        m.st16(r4 + 76u, 1u);
        m.st16(r4 + 126u, 25u);
    }
}

/// @brief Native helper for `0x0605EECA` (state 0).
/// @details Initializes state 2 if `0x060917B6 == 0`, clears bit 4 of `r4 + 7`, sets
///          `r13 + 14 = 20`, `r4 + 126 = 1`, invokes `0x06013924(r4, 0xAA, 32)`, sets
///          `r4 + 76 = 22`, `r4 + 48 = 0x00060000`, and computes initial X/Y velocities
///          via `0x06077988` / `0x06077948`.
void native_0605EECA(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if (m.ld8(P105_4_ADDR_060917B6) == 0u) {
        m.st16(r13 + 24u, 2u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 0xEFu));
    }
    m.st16(r13 + 14u, 20u);
    m.st16(r14 + 126u, 1u);

    c.r[4] = r14;
    c.r[5] = 0x00AAu;
    c.r[6] = 32u;
    call(c, 0x0605EEFEu, P105_4_FUNC_06013924);

    m.st16(r14 + 76u, 22u);
    m.st32(r14 + 48u, P105_4_VEL_Z_060000);

    c.r[4] = m.ld32(r13);
    call(c, 0x0605EF0Eu, P105_4_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 31)));

    c.r[4] = m.ld32(r13);
    call(c, 0x0605EF2Cu, P105_4_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 26)));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605EF4A` (tail of state 2).
/// @details Calls `0x06061180(r4, 0x00050000)`, computes X/Y velocities from `0x06077988`
///          and `0x06077948` scaled by `(31, 26) >> 4`, and integrates into `r4 + 56`/`60`.
void native_0605EF4A(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    c.r[4] = r14;
    c.r[5] = P105_4_VEL_Z_050000;
    call(c, 0x0605EF5Eu, P105_4_FUNC_06061180);

    c.r[4] = m.ld32(r13);
    call(c, 0x0605EF64u, P105_4_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 31)));

    c.r[4] = m.ld32(r13);
    call(c, 0x0605EF82u, P105_4_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 26)));

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::runtime::detail
