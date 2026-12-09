/// @file standalone_0th2_p100_119_helpers_5.cpp
/// @brief Shared P100..P119 helpers chunk 5.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_3.hpp"

namespace thor::runtime::detail {

/// @brief State-5 sub-handler (`0x06056F40..0x06057008`) for `0x06056D34`.
/// @details Counts down `r4 + 0x0080`; on expiry transitions to state 6 and tail-calls `0x06057D00`.
///          Otherwise steers X/Y/Z velocities via `0x06057C1C`, `0x06077988`, `0x0601ACF8`, `0x06077948`.
void native_06056F40(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(r14 + 126u, 6u);
        m.st16(r14 + 76u, 14u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        c.r[5] = 3u;
        c.macl = saved_macl;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P105_3_FUNC_06057D00);
        return;
    }

    if ((m.ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(m.ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        call(c, 0x06056F94u, P105_3_FUNC_06013924);
    }

    c.r[4] = r14;
    call(c, 0x06056F98u, P105_3_FUNC_06057C1C);

    c.r[4] = m.ld32(r13);
    call(c, 0x06056F9Eu, P105_3_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p105_3_mul_shar4_i32(25, static_cast<int32_t>(c.r[0]))));
    m.st32(r14 + 48u, P105_3_GRAVITY_Z);

    c.r[4] = r14;
    c.r[5] = 0u;
    call(c, 0x06056FBEu, P105_3_FUNC_0601ACF8);
    if (c.r[0] == 4u) {
        m.st32(r14 + 68u, 0x2000u);
    } else {
        c.r[4] = m.ld32(r13);
        call(c, 0x06056FC8u, P105_3_FUNC_06077948);
        m.st32(r14 + 68u, static_cast<uint32_t>(p105_3_mul_shar4_i32(21, static_cast<int32_t>(c.r[0]))));
    }

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r14 + 48u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief State-6 sub-handler (`0x0605700A..0x06057066`) for `0x06056D34`.
/// @details Calls `0x0600E380(r4, 2)`; if `ld32(r4 + 12) == 0`, transitions to state 0,
///          calls `0x06057D00(r4, 5)` and `0x06057E40(r4, 8, 6)`, decrements `r4 + 88`/`90`
///          by 6, writes `12` to `0x06088B0F`, and tail-calls `0x06013924(r4, 142, 30)`.
void native_0605700A(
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
    c.r[5] = 2u;
    call(c, 0x06057016u, P105_3_FUNC_0600E380);

    if (m.ld32(r14 + 12u) == 0u) {
        m.st16(r14 + 126u, 0u);
        m.st16(r14 + 76u, 14u);
        m.st16(r14 + 128u, 120u);

        c.r[4] = r14;
        c.r[5] = 5u;
        call(c, 0x06057034u, P105_3_FUNC_06057D00);

        c.r[4] = r14;
        c.r[5] = 8u;
        c.r[6] = 6u;
        call(c, 0x0605703Cu, P105_3_FUNC_06057E40);

        m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 6));
        m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 6));
        m.st8(P105_3_ADDR_06088B0F, 12u);

        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        tail(c, P105_3_FUNC_06013924);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief State-4 sub-handler (`0x0605708C..0x060570EE`) for `0x06056D34`.
/// @details When `ld32(r4 + 12) == 0 && (ld8(r4 + 5) & 1) != 0`, clears velocities,
///          transitions to state 0 (`anim = 7`, `r4 + 128 = 0x030C`), writes `7` to `0x06088B0F`,
///          calls `0x06013924(r4, 142, 30)` and `0x06057D00(r4, 6)`, and tail-calls `0x06057E40(r4, 3, 1)`.
void native_0605708C(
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
    const uint32_t r5 = r14 + 0x00D4u;

    if (m.ld32(r14 + 12u) == 0u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 64u, 0u);
        m.st32(r14 + 68u, 0u);
        m.st16(r5 + 14u, 1u);
        m.st16(r14 + 76u, 7u);
        m.st16(r14 + 126u, 0u);
        m.st16(r14 + 128u, 0x030Cu);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 254u);
        m.st8(P105_3_ADDR_06088B0F, 7u);

        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        call(c, 0x060570D8u, P105_3_FUNC_06013924);

        c.r[4] = r14;
        c.r[5] = 6u;
        call(c, 0x060570DEu, P105_3_FUNC_06057D00);

        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = 1u;
        c.r[14] = saved_r14;
        tail(c, P105_3_FUNC_06057E40);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief State-7 sub-handler (`0x060570F0..0x060572F0`) for `0x06056D34`.
/// @details Spawns projectile entities via `0x06019344`/`0x06019386` when active flags and
///          `0x06088B0A` allow, configures randomized projectile velocity/position/timers, and
///          applies vertical drop (`0xFFFF1000`) when `0x0601ACF8(r13, 0) != 4`.
void native_060570F0(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r13 = c.r[4];
    const uint32_t r8 = r13 + 0x00D4u;

    c.r[4] = r13;
    call(c, 0x0605710Au, P105_3_FUNC_06057702);

    if ((m.ld8(r13 + 5u) & 1u) != 0u) {
        m.st16(r13 + 126u, 2u);
        m.st16(r13 + 76u, 15u);
        m.st16(r13 + 128u, 60u);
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

    if ((m.ld8(r13 + 5u) & 4u) != 0u && static_cast<int16_t>(m.ld16(r13 + 82u)) == 16) {
        c.r[4] = r13;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        call(c, 0x06057148u, P105_3_FUNC_06013924);
    }

    if ((m.ld8(r13 + 5u) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(r13 + 82u)) > 12 &&
        (m.ld16(P105_3_ADDR_06088B0A) & 3u) != 0u) {
        c.r[4] = 0x00F0u;
        call(c, 0x06057178u, P105_3_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 != 0u) {
            m.st16(r13 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 88u)) - 1));
            m.st16(r13 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 90u)) - 1));
            m.st16(r8 + 14u, 3u);
            c.r[4] = r13;
            c.r[5] = r14;
            call(c, 0x0605719Eu, P105_3_FUNC_06019386);

            m.st8(r14 + 94u, m.ld8(r14 + 94u) & 0xDFu);
            m.st8(r14 + 30u, 2u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 180u, 0u);
            m.st32(r14 + 176u, 0u);
            m.st16(r14 + 126u, 2u);

            call(c, 0x060571C6u, P105_3_FUNC_06009F44);
            uint32_t vel_z = 0u;
            if ((c.r[0] & 3u) == 0u) {
                call(c, 0x060571CEu, P105_3_FUNC_06009F44);
                m.st16(r14 + 76u, p105_3_proj_anim_id_u16(c.r[0], true));
                m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
                call(c, 0x060571E0u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 20u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
                call(c, 0x060571EEu, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 3u, 5);
            } else {
                call(c, 0x06057214u, P105_3_FUNC_06009F44);
                m.st16(r14 + 76u, p105_3_proj_anim_id_u16(c.r[0], false));
                call(c, 0x06057222u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 80u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
                call(c, 0x06057230u, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 15u, 7);
            }

            m.st32(r14 + 68u, vel_z);
            m.st16(r14 + 38u, 3u);
            m.st16(r14 + 40u, 2u);
            m.st16(r14 + 116u, 32u);
            m.st16(r14 + 114u, m.ld16(r14 + 116u));

            // Push r14 + 56 onto guest stack before RNG/scale calls (0x06057254..0x06057272).
            c.r[15] -= 4u;
            m.st32(c.r[15], r14 + 56u);
            call(c, 0x0605725Cu, P105_3_FUNC_06009F44);
            const uint32_t rng_x = c.r[0];
            c.r[0] = 100u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
            call(c, 0x06057270u, P105_3_FUNC_0606DD04);
            const int16_t rand_scale = static_cast<int16_t>(c.r[0]);
            const uint32_t ptr_56 = m.ld32(c.r[15]);
            c.r[15] += 4u;
            m.st16(ptr_56, p105_3_proj_jitter_pos_u16(rng_x, 2, -15, rand_scale, static_cast<int16_t>(m.ld16(ptr_56))));

            m.st16(r14 + 60u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 60u)) + 16));
            m.st16(r14 + 52u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 52u)) - 50));
            m.st32(r14 + 8u, m.ld32(r14 + 8u) & 0xFFFFFEFFu);

            call(c, 0x06057296u, P105_3_FUNC_06009F44);
            m.st16(r14 + 88u, p105_3_proj_timer_u16(c.r[0]));
            call(c, 0x060572A4u, P105_3_FUNC_06009F44);
            m.st16(r14 + 90u, p105_3_proj_timer_u16(c.r[0]));
            m.st16(r14 + 0x008Au, 0u);

            c.r[4] = r14;
            c.r[5] = 24u;
            call(c, 0x060572BCu, P105_3_FUNC_06017010);
            m.st16(r8 + 14u, 2u);
        }
    }

    c.r[4] = r13;
    c.r[5] = 0u;
    call(c, 0x060572C8u, P105_3_FUNC_0601ACF8);
    if (c.r[0] == 4u) {
        m.st32(r13 + 68u, 0u);
    } else {
        m.st32(r13 + 68u, P105_3_FALL_VY);
        m.st32(r13 + 60u, m.ld32(r13 + 60u) + P105_3_FALL_VY);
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

} // namespace thor::runtime::detail
