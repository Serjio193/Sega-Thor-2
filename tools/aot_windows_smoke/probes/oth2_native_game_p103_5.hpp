#pragma once
/**
 * @file oth2_native_game_p103_5.hpp
 * @brief Direct-call native overrides for P103 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06038CDE`, `0x0604F0CE`, `0x0606D118`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p103_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06038CDE`.
/// @details Entry expects `c.r[14]` = entity pointer, `c.r[0]` = timer offset, and caller-saved
///          `r14` on `@r15`. On negative timer, initializes animation/tracking at `r14 + 0x00D4`
///          and tail-calls `0x0601B6EC`. Otherwise checks range/flags via `0x0606BEE8` and
///          `0x06018BD4`, optionally tail-calling `0x0601BF98` or `0x0600E380`.
inline void native_06038CDE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t timer = static_cast<int16_t>(ld16(r14 + c.r[0]));

    if (timer < 0) {
        const uint32_t flag = ld8(r13 + 4u) & 1u;
        const int32_t expected_anim = static_cast<int32_t>(8u + flag);
        if (static_cast<int16_t>(ld16(r14 + 76u)) != expected_anim) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(expected_anim);
            native_jsr(c, 0x06038D32u, P103_5_FUNC_0600B1E6);
        }

        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 25u));
        const uint32_t r11 = ld32(r13);
        c.r[4] = r14;
        c.r[5] = r11;
        native_jsr(c, 0x06038D42u, P103_5_FUNC_0601B488);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r11 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r11 + 20u))));
        native_jsr(c, 0x06038D58u, P103_5_FUNC_0606BEAC);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
        c.r[6] = (c.r[0] + 26u) << 16;
        native_jsr(c, 0x06038D68u, P103_5_FUNC_0601B6E2);

        st32(r14 + 64u, ld32(r14 + 64u) + ld32(r14 + 16u));
        st32(r14 + 68u, ld32(r14 + 68u) + ld32(r14 + 20u));
        st16(r13 + 16u, ld16(r14 + 64u));
        st16(r13 + 18u, ld16(r14 + 68u));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
        native_jsr(c, 0x06038D90u, P103_5_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));

        const uint32_t r3 = ((ld8(r13 + 4u) & 1u) != 0u ? 0x0000C000u : 0u) + 0x00028000u;
        st32(r13 + 8u, r3);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
        c.r[6] = r3;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_5_FUNC_0601B6EC);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 18u))));
    native_jsr(c, 0x06038DDAu, P103_5_FUNC_0606BEE8);

    if (static_cast<int32_t>(c.r[0]) > 6 && (ld32(r14 + 8u) & 0x0D80u) == 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_5_FUNC_0600E380);
        return;
    }

    st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xEEu));
    c.r[4] = r14;
    native_jsr(c, 0x06038DF4u, P103_5_FUNC_06018BD4);

    const uint32_t state = c.r[0];
    if (state == 4u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P103_5_ADDR_0608585C;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_5_FUNC_0601BF98);
        return;
    }

    if (state <= 6u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P103_5_ADDR_0608585C;
        native_jsr(c, 0x06038E1Eu, P103_5_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, P103_5_FUNC_0600E380);
}

/// @brief Native override for `0x0604F0CE`.
/// @details Entry expects `c.r[13]` = entity pointer, `c.r[14]` = sub-struct offset (`0x00D4`),
///          and caller-saved `r13` / `r14` on `@r15`. Initializes or ticks projectile/effect
///          sub-objects, spawns radial effects via `0x0601CC22`, and pops `r13` + `r14` on exit.
inline void native_0604F0CE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[13];
    const uint32_t r14 = c.r[14] + r13;

    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) < 0) {
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 76u))) + 1);
        native_jsr(c, 0x0604F0EAu, P103_5_FUNC_0600B1E6);

        st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
        st32(r13 + 0x00B4u, P103_5_DATA_0604FA82);
        st32(r13 + 0x00B0u, P103_5_DATA_0604FA48);

        c.r[4] = r14 + 12u;
        native_jsr(c, 0x0604F104u, P103_5_FUNC_0601C534);

        st16(r14, 0u);
        st16(r14 + 2u, 90u);
        st16(r14 + 4u, 38u);
        st16(r13 + 0x0080u, 38u);
        st16(r14 + 6u, 90u);
        st32(r14 + 8u, 0x0002A000u);

        c.r[4] = r13;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_5_FUNC_0604D2BE);
        return;
    }

    const int16_t t0 = static_cast<int16_t>(ld16(r13 + 0x0080u) - 1u);
    st16(r13 + 0x0080u, static_cast<uint16_t>(t0));
    if (t0 <= 0) {
        const int16_t t1 = static_cast<int16_t>(ld16(r14 + 4u) - 1u);
        st16(r14 + 4u, static_cast<uint16_t>(t1));
        st16(r13 + 0x0080u, static_cast<uint16_t>(p103_5_halve_toward_zero(t1)));
        st32(r14 + 8u, ld32(r14 + 8u) + 0x1D00u);

        if (static_cast<int16_t>(ld16(r14 + 4u)) < 0) {
            c.r[4] = r13;
            c.r[5] = 9u;
            c.r[6] = P103_5_ADDR_06085DD4;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, P103_5_FUNC_0601BF98);
            return;
        }

        native_jsr(c, 0x0604F1AEu, P103_5_FUNC_06009F44);
        const int32_t stack_arg = static_cast<int32_t>(c.r[0] & 56u) + static_cast<int16_t>(ld16(r13 + 88u));
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(stack_arg));
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 6u))));
        c.r[6] = 0u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 8u)) >> 8);
        native_jsr(c, 0x0604F1D8u, P103_5_FUNC_0601CC22);
        c.r[15] += 4u;

        if (c.r[0] != 0u) {
            c.r[4] = c.r[0];
            c.r[5] = 51u;
            c.r[6] = 30u;
            native_jsr(c, 0x0604F1E8u, P103_5_FUNC_06013924);
        }

        const int32_t angle6 = static_cast<int16_t>(ld16(r14 + 6u)) + 0x0080;
        st16(r14 + 6u, static_cast<uint16_t>(angle6));
        const int32_t cur6 = static_cast<int16_t>(ld16(r14 + 6u));
        st16(r14 + 6u, static_cast<uint16_t>(p103_5_wrap_angle_180(cur6)));
    }

    if ((ld16(P103_5_ADDR_06088B0A) & 31u) == 0u && static_cast<int16_t>(ld16(r14)) < 8) {
        c.r[4] = r14 + 12u;
        c.r[5] = 37u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 2u))));
        native_jsr(c, 0x0604F21Au, P103_5_FUNC_0601C53A);

        const int32_t angle2 = static_cast<int16_t>(ld16(r14 + 2u)) + 0x00E1;
        st16(r14 + 2u, static_cast<uint16_t>(angle2));
        const int32_t cur2 = static_cast<int16_t>(ld16(r14 + 2u));
        st16(r14 + 2u, static_cast<uint16_t>(p103_5_wrap_angle_180(cur2)));

        st16(r14, static_cast<uint16_t>(ld16(r14) + 1u));
        c.r[4] = r13;
        c.r[5] = 122u;
        c.r[6] = 0x00F0u;
        native_jsr(c, 0x0604F23Eu, P103_5_FUNC_06013924);
    }

    if ((ld16(P103_5_ADDR_06088B0A) & 1u) != 0u) {
        c.r[4] = r14 + 12u;
        c.r[5] = 3u;
        native_jsr(c, 0x0604F250u, P103_5_FUNC_0601C638);

        c.r[4] = r14 + 12u;
        c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x0604F25Au, P103_5_FUNC_0601C594);

        c.r[4] = r14 + 12u;
        c.r[5] = 1u;
        native_jsr(c, 0x0604F264u, P103_5_FUNC_0601C558);

        const int32_t next2 = static_cast<int16_t>(ld16(r14 + 2u)) + 1;
        st16(r14 + 2u, static_cast<uint16_t>(p103_5_wrap_angle_180(next2)));
    }

    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0606D118`.
/// @details Spawns and updates a 12-segment radial ring when `ld16(r8 + 0x0080) == 300`,
///          ticks the ring while `10 < timer < 240`, spawns periodic particles via
///          `0x0601CC22`, and resets state at timer expiry.
inline void native_0606D118(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r8 = c.r[4];
    const uint32_t r11 = r8 + 0x00D4u;

    if ((ld16(P103_5_ADDR_06088B0A) & 7u) == 0u) {
        st8(P103_5_ADDR_06088B0F, 4u);
    }

    if (static_cast<int16_t>(ld16(r8 + 0x0080u)) == 0x012C) {
        c.r[4] = r8;
        c.r[5] = 0x00C3u;
        c.r[6] = 32u;
        native_jsr(c, 0x0606D15Cu, P103_5_FUNC_06013924);

        st8(r11 + 42u, 1u);
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0606D16Au, P103_5_FUNC_06019344);

        if (c.r[0] != 0u) {
            const uint32_t alloc = c.r[0];
            st16(alloc, 0xFFFEu);
            st32(r11 + 16u, alloc + 2u);
            st32(r8 + 0x00B4u, P103_5_DATA_0606DC00);
            st32(r8 + 0x00B0u, P103_5_DATA_0606DBAA);

            c.r[4] = ld32(r11 + 16u);
            native_jsr(c, 0x0606D18Au, P103_5_FUNC_0601C534);

            int32_t angle = 0;
            for (int outer = 0; outer < 3; ++outer) {
                for (int step = 0; step < 4; ++step) {
                    native_jsr(c, 0x0606D198u, P103_5_FUNC_06009F44);
                    c.r[4] = ld32(r11 + 16u);
                    c.r[5] = c.r[0] & 31u;
                    c.r[6] = static_cast<uint32_t>(angle);
                    native_jsr(c, 0x0606D1A4u, P103_5_FUNC_0601C53A);

                    native_jsr(c, 0x0606D1A8u, P103_5_FUNC_06009F44);
                    angle = p103_5_wrap_angle_180(angle + p103_5_step_angle_offset(c.r[0]));
                }
                if (outer < 2) {
                    SH2_POLL(c);
                }
            }
            st16(r11 + 22u, 120u);
        }
    }

    const int16_t timer_cur = static_cast<int16_t>(ld16(r8 + 0x0080u));
    if (timer_cur > 10 && timer_cur < 0x00F0) {
        if (static_cast<int16_t>(ld16(r11 + 22u)) < 0x0258) {
            st16(r11 + 22u, static_cast<uint16_t>(ld16(r11 + 22u) + 1u));
        }
        if ((ld16(P103_5_ADDR_06088B0A) & 15u) == 0u) {
            c.r[4] = ld32(r11 + 16u);
            c.r[5] = 7u;
            native_jsr(c, 0x0606D2B6u, P103_5_FUNC_0601C638);
        }
        c.r[4] = ld32(r11 + 16u);
        c.r[5] = 1u;
        native_jsr(c, 0x0606D2BEu, P103_5_FUNC_0601C558);
    }

    if ((ld16(P103_5_ADDR_06088B0A) & 7u) == 0u) {
        native_jsr(c, 0x0606D2CCu, P103_5_FUNC_06009F44);
        const uint32_t r6 = (c.r[0] & 31u) + 2u;
        native_jsr(c, 0x0606D2D6u, P103_5_FUNC_06009F44);

        c.r[15] -= 4u;
        st32(c.r[15], 0x0100u);
        c.r[4] = r8;
        c.r[5] = static_cast<uint32_t>(p103_5_particle_x_offset(c.r[0]));
        c.r[6] = r6;
        c.r[7] = 0x0300u;
        native_jsr(c, 0x0606D2E6u, P103_5_FUNC_0601CC22);
        c.r[15] += 4u;

        c.r[4] = r8;
        c.r[5] = 56u;
        c.r[6] = 32u;
        native_jsr(c, 0x0606D2F2u, P103_5_FUNC_06013924);
    }

    const int16_t timer_next = static_cast<int16_t>(ld16(r8 + 0x0080u) - 1u);
    st16(r8 + 0x0080u, static_cast<uint16_t>(timer_next));
    if (timer_next < 0) {
        st16(r8 + 126u, 11u);
        st16(r8 + 128u, 120u);
    }
}

} // namespace thor::probe
