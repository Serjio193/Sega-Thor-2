/// @file standalone_0th2_p100_119_helpers_6.cpp
/// @brief Shared P100..P119 helpers chunk 6.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_3.hpp"
#include "thor/game/p105_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief State-3 sub-handler (`0x060572F2..0x06057700`) for `0x06056D34`.
/// @details Updates entity timer when `ld16(r4 + 76) != 18`, iterates over the 59-entry
///          `0x06089278` table (stride `0x0114`) applying `0x0606DD04` Y-velocity boosts,
///          optionally spawns projectiles or updates pursuit velocity, and checks target
///          proximity (`< 120`) to transition to state 5.
void native_060572F2(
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

    const uint32_t r14 = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], r14 + 0x00D4u);

    auto restore_and_exit = [&]() {
        c.r[15] += 4u;
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 18) {
        const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
        if (timer < 0) {
            m.st16(r14 + 126u, 2u);
            m.st16(r14 + 76u, 15u);
            m.st16(r14 + 128u, 60u);
            restore_and_exit();
            return;
        }
    }

    c.r[4] = r14;
    call(c, 0x0605733Cu, P105_3_FUNC_06057702);

    if ((m.ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(m.ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        call(c, 0x06057356u, P105_3_FUNC_06013924);
    }

    uint32_t entry_ptr = P105_3_ADDR_06089278;
    for (uint32_t i = 0u; i < P105_3_TABLE_COUNT; ++i) {
        if (i != 0u) {
            poll();
        }
        if (m.ld16(entry_ptr) != 0u && m.ld8(entry_ptr + 98u) == 0u && (m.ld8(entry_ptr + 7u) & 4u) == 0u) {
            c.r[0] = 110u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
            call(c, 0x060573A2u, P105_3_FUNC_0606DD04);
            const uint32_t boost = (c.r[0] + 1u) << 13;
            m.st32(entry_ptr + 60u, m.ld32(entry_ptr + 60u) + boost);
        }
        entry_ptr += P105_3_TABLE_STRIDE;
    }

    const int16_t state76 = static_cast<int16_t>(m.ld16(r14 + 76u));
    const uint16_t glob_flags = m.ld16(P105_3_ADDR_06088B0A);
    const bool do_spawn = (state76 == 17 && (glob_flags & 25u) == 0u) ||
                          (state76 == 18 && (glob_flags & 27u) == 0u);

    if (do_spawn) {
        c.r[4] = 0x00F0u;
        call(c, 0x060574D6u, P105_3_FUNC_06019344);
        const uint32_t r13 = c.r[0];
        if (r13 != 0u) {
            m.st16(m.ld32(c.r[15]) + 14u, 3u);
            c.r[4] = r14;
            c.r[5] = r13;
            call(c, 0x060574F0u, P105_3_FUNC_06019386);

            m.st8(r13 + 94u, m.ld8(r13 + 94u) & 0xDFu);
            m.st8(r13 + 30u, 2u);
            m.st32(r13 + 64u, 0u);
            m.st32(r13 + 68u, 0u);
            m.st32(r13 + 48u, 0u);
            m.st32(r13 + 180u, 0u);
            m.st32(r13 + 176u, 0u);
            m.st16(r13 + 126u, 2u);

            call(c, 0x0605751Cu, P105_3_FUNC_06009F44);
            uint32_t vel_z = 0u;
            if ((c.r[0] & 3u) == 0u) {
                call(c, 0x06057524u, P105_3_FUNC_06009F44);
                m.st16(r13 + 76u, p105_3_proj_anim_id_u16(c.r[0], true));
                m.st8(r13 + 7u, m.ld8(r13 + 7u) | 16u);
                call(c, 0x06057536u, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 20u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
                call(c, 0x06057544u, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 3u, 1);
            } else {
                call(c, 0x0605754Eu, P105_3_FUNC_06009F44);
                m.st16(r13 + 76u, p105_3_proj_anim_id_u16(c.r[0], false));
                call(c, 0x0605755Cu, P105_3_FUNC_06009F44);
                const uint32_t rng_z = c.r[0];
                c.r[0] = 80u;
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
                call(c, 0x0605756Au, P105_3_FUNC_0606DD04);
                vel_z = p105_3_proj_vel_z_u32(rng_z, static_cast<int32_t>(c.r[0]), 15u, 6);
            }

            m.st32(r13 + 68u, vel_z);
            m.st16(r13 + 38u, 3u);
            m.st16(r13 + 40u, 2u);
            m.st16(r13 + 116u, 32u);
            m.st16(r13 + 114u, m.ld16(r13 + 116u));

            // Push r13 + 56 onto guest stack before RNG/scale calls (0x06057590..0x060575AC).
            c.r[15] -= 4u;
            m.st32(c.r[15], r13 + 56u);
            call(c, 0x06057598u, P105_3_FUNC_06009F44);
            const uint32_t rng_x = c.r[0];
            c.r[0] = 100u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
            call(c, 0x060575AAu, P105_3_FUNC_0606DD04);
            const int16_t rand_scale = static_cast<int16_t>(c.r[0]);
            const uint32_t ptr_56 = m.ld32(c.r[15]);
            c.r[15] += 4u;
            m.st16(ptr_56, p105_3_proj_jitter_pos_u16(rng_x, 4, -30, rand_scale, static_cast<int16_t>(m.ld16(ptr_56))));

            m.st16(r13 + 60u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 60u)) + 16));
            m.st16(r13 + 52u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 52u)) - 50));
            m.st32(r13 + 8u, m.ld32(r13 + 8u) & 0xFFFFFEFFu);

            call(c, 0x060575D0u, P105_3_FUNC_06009F44);
            m.st16(r13 + 88u, p105_3_proj_timer_u16(c.r[0]));
            call(c, 0x060575DEu, P105_3_FUNC_06009F44);
            m.st16(r13 + 90u, p105_3_proj_timer_u16(c.r[0]));
            m.st16(r13 + 0x008Au, 0u);

            c.r[4] = r13;
            c.r[5] = 24u;
            call(c, 0x060575F2u, P105_3_FUNC_06017010);
            m.st16(m.ld32(c.r[15]) + 14u, 2u);
        }
    } else {
        c.r[4] = r14;
        call(c, 0x0605761Cu, P105_3_FUNC_06057C1C);

        c.r[4] = m.ld32(m.ld32(c.r[15]));
        call(c, 0x06057624u, P105_3_FUNC_06077988);
        m.st32(r14 + 64u, static_cast<uint32_t>(p105_3_mul_shar4_i32(41, static_cast<int32_t>(c.r[0]))));

        c.r[4] = r14;
        c.r[5] = 0u;
        call(c, 0x06057640u, P105_3_FUNC_0601ACF8);
        m.st32(r14 + 68u, (c.r[0] == 4u) ? 0u : P105_3_FALL_VY);
    }

    if (static_cast<int16_t>(m.ld16(r14 + 88u)) > 0x0100 && (m.ld16(P105_3_ADDR_06088B0A) & 15u) == 0u) {
        m.st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 88u)) - 1));
        m.st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 90u)) - 1));
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 17 &&
            static_cast<int16_t>(m.ld16(r14 + 88u)) < P105_3_HP_THRESHOLD_0172) {
            m.st16(r14 + 76u, 18u);
        }
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    call(c, 0x06057690u, P105_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 20u))));
        call(c, 0x060576AAu, P105_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 120 && static_cast<int16_t>(m.ld16(r14 + 76u)) == 17) {
            m.st16(r14 + 126u, 5u);
            c.r[0] = 4u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(m.ld32(c.r[15]) + 20u))));
            call(c, 0x060576CAu, P105_3_FUNC_0606DD04);
            m.st16(r14 + 0x0080u, p105_3_attack_cooldown_u16(static_cast<int32_t>(c.r[0]), 110));
            restore_and_exit();
            return;
        }
    }

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    restore_and_exit();
}

/// @brief Native helper for `0x0605E676` (state 6).
/// @details Decrements `r13 + 30`, checks `0x06060ECC`, random attack (`18`/`19`),
///          target distance via `0x0601A4C6`/`0x060171D4`/`0x0606BEAC` (`0x060611D6`),
///          and `r13 + 28` cooldown.
void native_0605E676(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    const int16_t t30 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 30u))) - 1);
    m.st16(r13 + 30u, static_cast<uint16_t>(t30));
    if (t30 < 0) {
        call(c, 0x0605E69Cu, P105_4_FUNC_06009F44);
        m.st16(r13 + 30u, p105_4_timer_60_plus_30(c.r[0]));
        m.st16(r14 + 76u, 33u);
        m.st16(r14 + 126u, 26u);
        m.st16(r14 + 128u, 40u);
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 28u)) < 60) {
        call(c, 0x0605E6DCu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 3u;
        call(c, 0x0605E6E8u, P105_4_FUNC_06060ECC);
        if (m.ld16(r13 + 26u) != 0u) {
            m.st16(r14 + 128u, p105_4_anim_timer(m.ld8(r14 + 97u), 0u, 20));
            c.macl = saved_macl;
            c.r[8] = saved_r8;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    if (m.ld16(r13 + 26u) == 0u && (m.ld16(P105_4_ADDR_06088B0A) & 7u) == 0u) {
        const int32_t r8 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 32u)));
        call(c, 0x0605E714u, P105_4_FUNC_06009F44);
        if (static_cast<int32_t>(c.r[0] & 15u) == r8) {
            call(c, 0x0605E71Eu, P105_4_FUNC_06009F44);
            m.st16(r14 + 76u, 4u);
            m.st16(r14 + 126u, ((c.r[0] & 7u) > 3u) ? 18u : 19u);
            m.st16(r13 + 26u, 1u);
        }
    }

    if (static_cast<int16_t>(m.ld16(r13 + 28u)) < 6) {
        c.r[4] = r14;
        c.r[5] = 2u;
        call(c, 0x0605E756u, P105_4_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        if (tgt != 0u) {
            c.r[4] = 53u;
            call(c, 0x0605E762u, P105_4_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 5) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
                call(c, 0x0605E77Cu, P105_4_FUNC_0606BEAC);
                if (static_cast<int32_t>(c.r[0]) > 70) {
                    c.r[4] = r14;
                    call(c, 0x0605E788u, P105_4_FUNC_060611D6);
                    m.st16(r14 + 126u, 37u);
                    m.st16(r14 + 76u, 39u);
                    m.st16(r13 + 32u, 0u);
                    c.macl = saved_macl;
                    c.r[8] = saved_r8;
                    c.r[11] = saved_r11;
                    c.r[12] = saved_r12;
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    return;
                }
            }
        }
    }

    if (m.ld16(r13 + 26u) == 0u) {
        const int16_t t28 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 28u))) - 1);
        m.st16(r13 + 28u, static_cast<uint16_t>(t28));
        if (t28 < 0) {
            m.st16(r13 + 28u, 70u);
            m.st16(r14 + 76u, 23u);
            m.st16(r14 + 126u, 28u);
        }
    }

    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::runtime::detail
