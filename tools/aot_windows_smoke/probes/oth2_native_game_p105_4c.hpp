#pragma once
/**
 * @file oth2_native_game_p105_4c.hpp
 * @brief Leaf, tail, and smaller state handlers for P105 Packet 4 (`0x0605E4F4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605EEA4` (state 1), `0x0605EECA` (state 0), `0x0605EF4A` (state 2 tail),
 *         `0x0605EFB4` (state 3/5 tail), `0x0605ED94` (state 4), `0x0605E676` (state 6).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p105_0th2_4.hpp"

namespace thor::probe {

/// @brief Native helper for `0x0605EEA4` (state 1, leaf).
/// @details Decrements `r4 + 0x0080`; when it reaches 0, transitions `r13 + 24` to state 2
///          and sets `r4 + 76 = 1`, `r4 + 126 = 25`.
inline void native_0605EEA4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = r4 + P105_4_STATE_OFFSET;
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r4 + 0x0080u))) - 1);
    st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(r5 + 24u, 2u);
        st16(r4 + 76u, 1u);
        st16(r4 + 126u, 25u);
    }
}

/// @brief Native helper for `0x0605EECA` (state 0).
/// @details Initializes state 2 if `0x060917B6 == 0`, clears bit 4 of `r4 + 7`, sets
///          `r13 + 14 = 20`, `r4 + 126 = 1`, invokes `0x06013924(r4, 0xAA, 32)`, sets
///          `r4 + 76 = 22`, `r4 + 48 = 0x00060000`, and computes initial X/Y velocities
///          via `0x06077988` / `0x06077948`.
inline void native_0605EECA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if (ld8(P105_4_ADDR_060917B6) == 0u) {
        st16(r13 + 24u, 2u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xEFu));
    }
    st16(r13 + 14u, 20u);
    st16(r14 + 126u, 1u);

    c.r[4] = r14;
    c.r[5] = 0x00AAu;
    c.r[6] = 32u;
    native_jsr(c, 0x0605EEFEu, P105_4_FUNC_06013924);

    st16(r14 + 76u, 22u);
    st32(r14 + 48u, P105_4_VEL_Z_060000);

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605EF0Eu, P105_4_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 31)));

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605EF2Cu, P105_4_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 26)));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605EF4A` (tail of state 2).
/// @details Calls `0x06061180(r4, 0x00050000)`, computes X/Y velocities from `0x06077988`
///          and `0x06077948` scaled by `(31, 26) >> 4`, and integrates into `r4 + 56`/`60`.
inline void native_0605EF4A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    c.r[4] = r14;
    c.r[5] = P105_4_VEL_Z_050000;
    native_jsr(c, 0x0605EF5Eu, P105_4_FUNC_06061180);

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605EF64u, P105_4_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 31)));

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605EF82u, P105_4_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 26)));

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605EFB4` (tail of states 3 and 5).
/// @details If `ld32(r4 + 8) & 0x0180`, sets `r4 + 76 = 11`, `r4 + 126 = 27` and returns.
///          Otherwise calls `0x06061180(r4, 0x00060000)`, updates X/Y velocities scaled by
///          `(41, 35) >> 4`, and integrates into `r4 + 56`/`60`.
inline void native_0605EFB4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if ((ld32(r14 + 8u) & 0x0180u) != 0u) {
        st16(r14 + 76u, 11u);
        st16(r14 + 126u, 27u);
        c.macl = saved_macl;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = P105_4_VEL_Z_060000;
    native_jsr(c, 0x0605F004u, P105_4_FUNC_06061180);

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605F00Au, P105_4_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 41)));

    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605F024u, P105_4_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 35)));

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605ED94` (state 4).
/// @details Runs optional `0x06060FCC`, `0x06060ECC`, `0x060611D6` actions, random attack
///          triggers (`19`/`20`), and decrements `r13 + 32` until `< 0` to enter dive/landing.
inline void native_0605ED94(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if (ld16(r13 + 26u) == 0u && static_cast<int16_t>(ld16(r13 + 28u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0605EDB4u, P105_4_FUNC_06060FCC);
    }

    if (ld16(r13 + 26u) == 0u && (ld16(P105_4_ADDR_06088B0A) & 31u) == 0u) {
        native_jsr(c, 0x0605EDCAu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 1u;
        native_jsr(c, 0x0605EDD6u, P105_4_FUNC_06060ECC);
        if (static_cast<int16_t>(ld16(r13 + 26u)) > 0) {
            st16(r14 + 128u, p105_4_anim_timer(ld8(r14 + 97u), 2u, 60));
        }
    }

    const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 22u))) - 1);
    st16(r13 + 22u, static_cast<uint16_t>(t22));
    if (t22 < 60) {
        if (t22 < 0) {
            st16(r13 + 22u, 90u);
        }
        c.r[4] = r14;
        native_jsr(c, 0x0605EE0Cu, P105_4_FUNC_060611D6);

        if (ld16(r13 + 26u) == 0u && (ld16(P105_4_ADDR_06088B0A) & 15u) == 0u) {
            native_jsr(c, 0x0605EE20u, P105_4_FUNC_06009F44);
            if ((c.r[0] & 3u) == 0u) {
                st16(r14 + 76u, 4u);
                st16(r14 + 126u, 19u);
                st16(r13 + 26u, 1u);
            }
        }
        if (ld16(r13 + 26u) == 0u && (ld16(P105_4_ADDR_06088B0A) & 15u) == 0u) {
            native_jsr(c, 0x0605EE48u, P105_4_FUNC_06009F44);
            if ((c.r[0] & 3u) == 0u) {
                st16(r14 + 76u, 4u);
                st16(r14 + 126u, 20u);
                st16(r13 + 26u, 1u);
            }
        }
    }

    const int16_t t32 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 32u))) - 1);
    st16(r13 + 32u, static_cast<uint16_t>(t32));
    if (t32 < 0) {
        st16(r14 + 126u, 3u);
        st16(r14 + 76u, 22u);
        st8(r14 + 93u, 52u);
        st16(r14 + 128u, 60u);
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native helper for `0x0605E676` (state 6).
/// @details Decrements `r13 + 30`, checks `0x06060ECC`, random attack (`18`/`19`),
///          target distance via `0x0601A4C6`/`0x060171D4`/`0x0606BEAC` (`0x060611D6`),
///          and `r13 + 28` cooldown.
inline void native_0605E676(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    const int16_t t30 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 30u))) - 1);
    st16(r13 + 30u, static_cast<uint16_t>(t30));
    if (t30 < 0) {
        native_jsr(c, 0x0605E69Cu, P105_4_FUNC_06009F44);
        st16(r13 + 30u, p105_4_timer_60_plus_30(c.r[0]));
        st16(r14 + 76u, 33u);
        st16(r14 + 126u, 26u);
        st16(r14 + 128u, 40u);
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (ld16(r13 + 26u) == 0u && static_cast<int16_t>(ld16(r13 + 28u)) < 60) {
        native_jsr(c, 0x0605E6DCu, P105_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = c.r[0] & 1u;
        c.r[6] = 3u;
        native_jsr(c, 0x0605E6E8u, P105_4_FUNC_06060ECC);
        if (ld16(r13 + 26u) != 0u) {
            st16(r14 + 128u, p105_4_anim_timer(ld8(r14 + 97u), 0u, 20));
            c.macl = saved_macl;
            c.r[8] = saved_r8;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    if (ld16(r13 + 26u) == 0u && (ld16(P105_4_ADDR_06088B0A) & 7u) == 0u) {
        const int32_t r8 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 32u)));
        native_jsr(c, 0x0605E714u, P105_4_FUNC_06009F44);
        if (static_cast<int32_t>(c.r[0] & 15u) == r8) {
            native_jsr(c, 0x0605E71Eu, P105_4_FUNC_06009F44);
            st16(r14 + 76u, 4u);
            st16(r14 + 126u, ((c.r[0] & 7u) > 3u) ? 18u : 19u);
            st16(r13 + 26u, 1u);
        }
    }

    if (static_cast<int16_t>(ld16(r13 + 28u)) < 6) {
        c.r[4] = r14;
        c.r[5] = 2u;
        native_jsr(c, 0x0605E756u, P105_4_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        if (tgt != 0u) {
            c.r[4] = 53u;
            native_jsr(c, 0x0605E762u, P105_4_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 5) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
                native_jsr(c, 0x0605E77Cu, P105_4_FUNC_0606BEAC);
                if (static_cast<int32_t>(c.r[0]) > 70) {
                    c.r[4] = r14;
                    native_jsr(c, 0x0605E788u, P105_4_FUNC_060611D6);
                    st16(r14 + 126u, 37u);
                    st16(r14 + 76u, 39u);
                    st16(r13 + 32u, 0u);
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

    if (ld16(r13 + 26u) == 0u) {
        const int16_t t28 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 28u))) - 1);
        st16(r13 + 28u, static_cast<uint16_t>(t28));
        if (t28 < 0) {
            st16(r13 + 28u, 70u);
            st16(r14 + 76u, 23u);
            st16(r14 + 126u, 28u);
        }
    }

    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
