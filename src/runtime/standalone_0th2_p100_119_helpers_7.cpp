/// @file standalone_0th2_p100_119_helpers_7.cpp
/// @brief Shared P100..P119 helpers chunk 7.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief Native helper for `0x0605E7EC` (state 2).
/// @details Checks HP threshold via `0x0606DD04` (`r2 > r0` -> state 3), decrements
///          `r13 + 16`, runs `0x06060ECC` / `0x06061124` and random attacks (`18`/`19`),
///          and tail-branches to `0x0605EF4A` when `r13 + 26 == 0` and `r13 + 28 < 1`.
void native_0605E7EC(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    const int32_t hp_max = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 116u)));
    const int32_t hp_cur = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 114u)));
    c.r[4] = static_cast<uint32_t>(hp_max);
    c.r[3] = static_cast<uint32_t>(hp_cur);
    c.r[2] = static_cast<uint32_t>(hp_max - hp_cur);
    c.r[1] = static_cast<uint32_t>(hp_max);
    c.r[0] = 4u;
    call(c, 0x0605E81Au, P105_4_FUNC_0606DD04);
    if (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) {
        m.st16(r13 + 24u, 3u);
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t t16 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))) - 1);
    m.st16(r13 + 16u, static_cast<uint16_t>(t16));
    if (t16 < 0) {
        call(c, 0x0605E836u, P105_4_FUNC_06009F44);
        m.st16(r13 + 16u, p105_4_timer_180_plus_40(c.r[0]));
        m.st16(r13 + 14u, 120u);
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 2) {
        call(c, 0x0605E85Cu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 0u;
        call(c, 0x0605E868u, P105_4_FUNC_06060ECC);
        if (m.ld16(r13 + 26u) != 0u) {
            m.st16(r14 + 128u, p105_4_anim_timer(m.ld8(r14 + 97u), 1u, 20));
            c.r[8] = saved_r8;
            c.r[9] = saved_r9;
            c.r[10] = saved_r10;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 21u) == 0u) {
        const int32_t r8 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 32u)));
        call(c, 0x0605E890u, P105_4_FUNC_06009F44);
        if (static_cast<int32_t>(c.r[0] & 15u) == r8) {
            call(c, 0x0605E89Au, P105_4_FUNC_06009F44);
            m.st16(r14 + 76u, 4u);
            m.st16(r14 + 126u, ((c.r[0] & 7u) > 3u) ? 18u : 19u);
            m.st16(r13 + 26u, 1u);
        }
    }

    c.r[4] = r14;
    call(c, 0x0605E8C2u, P105_4_FUNC_06061124);

    if (m.ld16(r13 + 26u) == 0u) {
        if (static_cast<int16_t>(m.ld16(r13 + 28u)) < 1) {
            c.r[4] = r14;
            c.r[8] = saved_r8;
            c.r[9] = saved_r9;
            c.r[10] = saved_r10;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_0605EF4A(c, m, call, tail, poll);
            return;
        }
        const int16_t t28 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 28u))) - 1);
        m.st16(r13 + 28u, static_cast<uint16_t>(t28));
        if (t28 < 1) {
            m.st16(r14 + 76u, 3u);
        }
    }

    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605E91C` (state 3).
/// @details Checks HP < max/2 (transitioning to state 5 or 6), runs `0x06060FCC`,
///          `r13 + 30` timer, target distance check (`0x0601A4C6`/`0x060171D4`/`0x0606BEAC`),
///          `0x06060ECC`, `r13 + 22` periodic attacks (`19`/`20`/`18`), and tail-branches
///          to `0x0605EFB4` when `r13 + 26 == 0` and `r13 + 28 < 0`.
void native_0605E91C(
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
    if (hp_cur < p105_4_div2_trunc_i32(hp_max)) {
        c.r[2] = static_cast<uint32_t>(hp_cur);
        c.r[1] = static_cast<uint32_t>(hp_max);
        c.r[0] = 3u;
        call(c, 0x0605E956u, P105_4_FUNC_0606DD04);
        if (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) {
            m.st16(r14 + 76u, 22u);
            m.st16(r14 + 126u, 33u);
            m.st16(r13 + 24u, 5u);
            m.st32(r14 + 48u, m.ld32(r14 + 48u) + P105_4_VEL_Z_120000);
            call(c, 0x0605E974u, P105_4_FUNC_06009F44);
            m.st32(r14 + 64u, static_cast<uint32_t>(p105_4_rand_vel_29000(c.r[0])));
            call(c, 0x0605E988u, P105_4_FUNC_06009F44);
            m.st32(r14 + 68u, static_cast<uint32_t>(p105_4_rand_vel_29000(c.r[0])));
            m.st16(r14 + 128u, 18u);
        } else {
            m.st16(r13 + 24u, 6u);
        }
        c.macl = saved_macl;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
        c.r[4] = r14;
        call(c, 0x0605E9BCu, P105_4_FUNC_06060FCC);
    }

    const int16_t t30 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 30u))) - 1);
    m.st16(r13 + 30u, static_cast<uint16_t>(t30));
    if (t30 < 0) {
        call(c, 0x0605E9CCu, P105_4_FUNC_06009F44);
        m.st16(r13 + 30u, p105_4_timer_240_plus_30(c.r[0]));
        m.st16(r14 + 76u, 33u);
        m.st16(r14 + 126u, 26u);
        m.st16(r14 + 128u, 90u);
        c.macl = saved_macl;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 32u)) > 8) {
        c.r[4] = r14;
        c.r[5] = 2u;
        call(c, 0x0605EA02u, P105_4_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        if (tgt != 0u) {
            c.r[4] = 53u;
            call(c, 0x0605EA0Eu, P105_4_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 2) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
                call(c, 0x0605EA28u, P105_4_FUNC_0606BEAC);
                if (static_cast<int32_t>(c.r[0]) > 0x008C) {
                    c.r[4] = r14;
                    call(c, 0x0605EA34u, P105_4_FUNC_060611D6);
                    m.st16(r14 + 126u, 37u);
                    m.st16(r14 + 76u, 39u);
                    m.st16(r13 + 32u, 0u);
                    c.macl = saved_macl;
                    c.r[10] = saved_r10;
                    c.r[11] = saved_r11;
                    c.r[12] = saved_r12;
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    return;
                }
            }
        }
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
        call(c, 0x0605EA86u, P105_4_FUNC_06009F44);
        const uint32_t arg6 = c.r[0] & 1u;
        call(c, 0x0605EA8Eu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = arg6;
        call(c, 0x0605EA9Au, P105_4_FUNC_06060ECC);
        if (static_cast<int16_t>(m.ld16(r13 + 26u)) > 0) {
            m.st16(r14 + 128u, p105_4_anim_timer(m.ld8(r14 + 97u), 1u, 22));
        }
    }

    const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))) - 1);
    m.st16(r13 + 22u, static_cast<uint16_t>(t22));
    if (t22 < 10) {
        if (t22 < 0) {
            m.st16(r13 + 22u, 0x00BEu);
        }
        c.r[4] = r14;
        call(c, 0x0605EAD0u, P105_4_FUNC_060611D6);

        if (m.ld16(r13 + 26u) == 0u) {
            call(c, 0x0605EADEu, P105_4_FUNC_06009F44);
            if ((c.r[0] & 7u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 19u);
                m.st16(r13 + 26u, 1u);
            }
        }
        if (m.ld16(r13 + 26u) == 0u) {
            call(c, 0x0605EAFCu, P105_4_FUNC_06009F44);
            if ((c.r[0] & 7u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 20u);
                m.st16(r13 + 26u, 1u);
            }
        }
        if (m.ld16(r13 + 26u) == 0u) {
            call(c, 0x0605EB1Cu, P105_4_FUNC_06009F44);
            if ((c.r[0] & 15u) == 0u) {
                m.st16(r14 + 76u, 4u);
                m.st16(r14 + 126u, 18u);
                m.st16(r13 + 26u, 1u);
            }
        }
    }

    if (m.ld16(r13 + 26u) == 0u) {
        if (static_cast<int16_t>(m.ld16(r13 + 28u)) < 0) {
            c.r[4] = r14;
            c.macl = saved_macl;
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
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::runtime::detail
