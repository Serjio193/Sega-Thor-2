#pragma once
/**
 * @file oth2_native_game_p106_1.hpp
 * @brief Direct-call native overrides for P106 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06029368`, `0x06048718`, `0x06031BE6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p106_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06029368`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, dispatches
///          modes `1..6` to `0x0602988E(r4, 0x00B4)` or `0x06029878(r4)` after setting
///          `(r4 + 0x00D4) + 8`, clears `r4 + 30` and `(r4 + 0x00D4) + 10`, and sets
///          `r4 + 108 = (ld8(r4 + 97) << 5) + 0x0100`. Otherwise accumulates `r4 + 104`
///          into `(r4 + 0x00D4) + 14` when `r4 + 98 == 0`, calls `0x06018754(r4)`, and
///          dispatches via `0x0602942C` `braf` jump table (or tail-jumps through `0x060853B0`).
inline void native_06029368(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13_sub = r14 + P106_1_OFFSET_SUB_D4;
    const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));

    if (mode != 0) {
        if (mode >= 1 && mode <= 6) {
            const uint16_t val = static_cast<uint16_t>((mode - 1) >> 1);
            st16(r13_sub + 8u, val);
            if ((mode & 1) != 0) {
                c.r[4] = r14;
                c.r[5] = P106_1_DIST_B4;
                native_jsr(c, 0x060293C2u, P106_1_FUNC_0602988E);
            } else {
                c.r[4] = r14;
                c.r[5] = 2u;
                native_jsr(c, 0x060293CEu, P106_1_FUNC_06029878);
            }
        }
        st8(r14 + 30u, 0u);
        st16(r13_sub + 10u, 0u);
        st16(r14 + 108u, p106_1_scaled_base_100(ld8(r14 + 97u)));
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t add_val = static_cast<int16_t>(ld16(r14 + 104u));
    if (add_val != 0 && static_cast<int8_t>(ld8(r14 + 98u)) == 0) {
        st16(r13_sub + 14u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13_sub + 14u)) + add_val));
    }

    c.r[4] = r14;
    native_jsr(c, 0x06029414u, P106_1_FUNC_06018754);
    const uint32_t target = p106_1_braf_target_06029368(c.r[0]);

    switch (target) {
        case 0x06029464u:
            break;
        case 0x0602944Eu:
            st8(r14 + 92u, p106_1_toggle_facing_bit1(ld8(r14 + 101u)));
            st16(r14 + 126u, 3u);
            st16(r14 + 76u, 4u);
            break;
        case 0x06029468u:
            st8(r14 + 92u, p106_1_toggle_facing_bit1(ld8(r14 + 101u)));
            if (static_cast<int32_t>(ld32(r14 + 48u)) <= 0) {
                st32(r14 + 48u, P106_1_FALL_VEL_060000);
            }
            st16(r14 + 126u, 4u);
            st16(r14 + 76u, 5u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            break;
        case 0x06029490u:
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 126u, 4u);
            st16(r14 + 76u, 5u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            break;
        case 0x060294AAu: {
            c.r[4] = r14;
            native_jsr(c, 0x060294B0u, P106_1_FUNC_06018C30);
            if (c.r[0] == 3u) {
                c.r[4] = r14;
                c.r[11] = saved_r11;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, P106_1_FUNC_06018AE8);
                return;
            }
            if (c.r[0] == 4u) {
                st16(r14 + 106u, 0u);
                st16(r14 + 126u, 22u);
            }
            break;
        }
        default: { // 0x060294D8
            const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u))) << 2);
            const uint32_t fn = ld32(P106_1_ADDR_060853B0 + state_idx);
            c.r[4] = r14;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, fn);
            return;
        }
    }

    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06048718`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) == 1`, initializes
///          `(r4 + 0x00D4) + 4/10/12/14`, scales `r4 + 108/110` from `ld8(r4 + 97)`, and either
///          sets idle state (`20`, `0x00B4`) or calls `0x06018AE0(r4)` and tail-jumps to
///          `0x06014BDC`. Otherwise ticks `(r4 + 0x00D4) + 6` timer, calls `0x06018754(r4)`,
///          dispatches via `0x0604881C` `braf` jump table (tail-jumping to `0x06048E66` on
///          `4/15/17`), or decrements `r4 + 98` in mode `2`, or tail-jumps through `0x06085BC4`.
inline void native_06048718(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P106_1_OFFSET_SUB_D4;
    const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));

    if (mode == 1) {
        st8(r14 + 30u, 0u);
        st8(r14 + 92u, 0u);
        st16(r13 + 4u, ld16(r14 + 124u));
        st16(r13 + 10u, 0u);
        st16(r13 + 12u, 0u);
        st16(r13 + 14u, 1u);
        const uint8_t b97 = ld8(r14 + 97u);
        st16(r14 + 108u, p106_1_scaled_base_100(b97));
        st16(r14 + 110u, p106_1_scaled_4(b97));

        if (ld32(r14 + 12u) == 0u) {
            st16(r14 + 126u, 0u);
            st16(r14 + 76u, 20u);
            st16(r14 + 128u, P106_1_DIST_B4);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }

        c.r[4] = r14;
        native_jsr(c, 0x06048786u, P106_1_FUNC_06018AE0);
        st16(r14 + 126u, 3u);
        st16(r14 + 76u, 37u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 17u));
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P106_1_FUNC_06014BDC);
        return;
    }

    if (mode == 0) {
        int16_t timer = static_cast<int16_t>(ld16(r13 + 6u));
        if (timer != 0) {
            timer = static_cast<int16_t>(timer - 1);
            st16(r13 + 6u, static_cast<uint16_t>(timer));
        }
        if (timer != 0 && (ld16(P106_1_ADDR_06088B0A) & 2u) != 0u) {
            st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 4u)) + 16));
        } else {
            st16(r14 + 124u, ld16(r13 + 4u));
        }

        c.r[4] = r14;
        if (static_cast<int16_t>(ld16(r14 + 106u)) != 0) {
            st16(r14 + 106u, 0u);
            st8(r14 + 102u, 0u);
        }

        native_jsr(c, 0x06048804u, P106_1_FUNC_06018754);
        const uint32_t target = p106_1_braf_target_06048718(c.r[0]);

        if (target == 0x0604883Eu) {
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        if (target == 0x0604884Eu) {
            st16(r14 + 0x008Au, 0u);
            c.r[4] = r14;
            st32(r14 + 48u, 0u);
            st16(r14 + 126u, 1u);
            st16(r14 + 76u, 33u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 17u));
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P106_1_FUNC_06048E66);
            return;
        }
        if (target == 0x06048842u) {
            st16(r14 + 0x008Au, 0u);
            st32(r14 + 48u, 0u);
            st16(r13 + 6u, 20u);
        }
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 2 && static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        st8(r14 + 98u, static_cast<uint8_t>(ld8(r14 + 98u) - 1u));
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u))) << 2);
    const uint32_t fn = ld32(P106_1_ADDR_06085BC4 + state_idx);
    c.r[4] = r14;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, fn);
}

/// @brief Native override for `0x06031BE6`.
/// @details Entry expects `r4` (entity pointer). When `int16(ld16(r4 + 0x0080)) < 0`, calls
///          `0x0600B1E6(r4, 1)` and clears bit 3 of `r4 + 7`. Otherwise decrements
///          `r4 + 0x0080` (calling `0x0601BF98` with `0` and `0x060856EC` when `<= 0`),
///          queries `0x06018BD4(r4)` and `0x0601ACF8(r4, int8(ld8(r4 + 92)))`, dispatches via
///          `0x06031CAC` `braf` jump table, and integrates `r4 + 64`/`68` into `r4 + 56`/`60`.
inline void native_06031BE6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;

    const uint32_t r14 = c.r[4];
    uint32_t r11 = saved_r11;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        native_jsr(c, 0x06031C04u, P106_1_FUNC_0600B1E6);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF7u));
        c.r[15] += 4u;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(r14 + 0x0080u)) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(c.r[15], 18u);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P106_1_ADDR_060856EC;
        native_jsr(c, 0x06031C2Au, P106_1_FUNC_0601BF98);
        st16(r14 + 0x0080u, ld16(c.r[15]));
        c.r[15] += 4u;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06031C38u, P106_1_FUNC_06018BD4);
    const uint32_t sub_mode = c.r[0];
    if (sub_mode == 4u) {
        c.r[4] = r14;
        c.r[5] = 11u;
        c.r[6] = P106_1_ADDR_060856EC;
        native_jsr(c, 0x06031C68u, P106_1_FUNC_0601BF98);
        c.r[15] += 4u;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }
    if (sub_mode == 3u) {
        r11 = 1u;
    } else if (sub_mode <= 6u) {
        r11 = 0u;
    }

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x06031C92u, P106_1_FUNC_0601ACF8);
    const uint32_t target = p106_1_braf_target_06031BE6(c.r[0]);

    bool integrate_vel = true;
    bool apply_impulse = false;
    switch (target) {
        case 0x06031CC0u:
            c.r[4] = r14;
            native_jsr(c, 0x06031CC4u, P106_1_FUNC_06031B10);
            if (c.r[0] != 0u) {
                st16(c.r[15], 18u);
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = P106_1_ADDR_060856EC;
                native_jsr(c, 0x06031CD4u, P106_1_FUNC_0601BF98);
                st16(r14 + 0x0080u, ld16(c.r[15]));
                integrate_vel = false;
            }
            break;
        case 0x06031CDCu:
            c.r[4] = r14;
            native_jsr(c, 0x06031CE0u, P106_1_FUNC_06031B88);
            if (c.r[0] != 0u) {
                apply_impulse = true;
                break;
            }
            [[fallthrough]];
        case 0x06031CE4u:
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x06031CEEu, P106_1_FUNC_0601AF1E);
            if (static_cast<int32_t>(c.r[0]) <= 64) {
                apply_impulse = true;
                break;
            }
            [[fallthrough]];
        case 0x06031CFEu:
            r11 = r14;
            st16(c.r[15], ld16(r14 + 0x0080u));
            c.r[4] = r14;
            c.r[5] = 2u;
            c.r[6] = P106_1_ADDR_060856EC;
            native_jsr(c, 0x06031D0Eu, P106_1_FUNC_0601BF98);
            st16(r11 + 0x0080u, ld16(c.r[15]));
            break;
        case 0x06031D16u: {
            c.r[4] = r14;
            native_jsr(c, 0x06031D1Au, P106_1_FUNC_06031B88);
            if (c.r[0] != 0u) {
                apply_impulse = true;
                break;
            }
            if (r11 == 0u) {
                break;
            }
            c.r[4] = r14;
            native_jsr(c, 0x06031D28u, P106_1_FUNC_0601AAE8);
            const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(c.r[0]));
            if (dir < 0) {
                break;
            }
            st8(r14 + 92u, p106_1_toggle_facing_bit1(static_cast<uint8_t>(dir)));
            st16(c.r[15], ld16(r14 + 0x0080u));
            c.r[4] = r14;
            c.r[5] = 3u;
            c.r[6] = P106_1_ADDR_060856EC;
            native_jsr(c, 0x06031D44u, P106_1_FUNC_0601BF98);
            st16(r14 + 0x0080u, ld16(c.r[15]));
            integrate_vel = false;
            break;
        }
        case 0x06031D4Cu:
            c.r[4] = r14;
            native_jsr(c, 0x06031D50u, P106_1_FUNC_06031B88);
            if (c.r[0] != 0u) {
                apply_impulse = true;
            }
            break;
        default:
            break;
    }

    if (apply_impulse) {
        c.r[4] = r14;
        c.r[5] = P106_1_IMPULSE_0B0000;
        native_jsr(c, 0x06031CFAu, P106_1_FUNC_06031BB4);
    }

    if (integrate_vel) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }

    c.r[15] += 4u;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
