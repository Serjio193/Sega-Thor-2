#pragma once
/**
 * @file oth2_native_game_p66_5.hpp
 * @brief Direct-call native overrides for P66 Packet-5 game functions (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x06004D66`, `0x06049A98`, `0x06057D00`, `0x0605FCD8`, `0x06064010`, `0x0606D5AC`.
 * Excluded (unbalanced prologue/epilogue, unpushed r12..r14): `0x06053FA2`, `0x06009FFA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p66_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06004D66` (SMPC pad poll & 128-entry ring history).
inline void p66_5_f_06004D66(SH2Context& c) {
    const int32_t port = static_cast<int32_t>(c.r[4]);
    const uint32_t pad = c.r[5];
    const uint32_t hist_buf = c.r[6];
    uint32_t raw = 0x0000FFFFu;
    if (port < 0) {
        st16(pad, 0x00F0u);
    } else {
        const uint32_t base = ld32(thor::game::P66_5_PTR_060931F0);
        const uint32_t slot = base + static_cast<uint32_t>(port << 2);
        const uint8_t b0 = ld8(slot);
        if (b0 == 0u) {
            st16(pad, 0u);
            const uint32_t data = ld32(thor::game::P66_5_PTR_060931F0)
                + static_cast<uint32_t>(port << 2) + 2u;
            c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(data + 1u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(data)));
            native_jsr(c, 0x06004DA8u, thor::game::P66_5_FUNC_06004086);
            raw = c.r[0];
        } else {
            st16(pad, static_cast<uint16_t>(b0));
        }
    }
    const uint16_t cur = thor::game::p66_5_mask_pad_bits(raw);
    const uint16_t prev = ld16(pad + 2u);
    const uint16_t edge = static_cast<uint16_t>(cur & static_cast<uint16_t>(~prev));
    st16(pad + 4u, edge);
    st16(pad + 2u, cur);
    const uint16_t idx = static_cast<uint16_t>((static_cast<int16_t>(ld16(pad + 6u)) + 1) & 127);
    st16(pad + 6u, idx);
    st32(hist_buf + (static_cast<uint32_t>(idx) << 2),
         thor::game::p66_5_pack_pad_history(cur, prev));
    const int16_t cnt = static_cast<int16_t>(ld16(pad + 8u));
    st16(pad + 8u, static_cast<uint16_t>(thor::game::p66_5_inc_clamp_127(cnt)));
}

/// @brief Native override for `0x06049A98` (boss/actor targeted projectile spawn).
inline void p66_5_f_06049A98(SH2Context& c) {
    const uint32_t parent = c.r[4];
    c.r[5] = 2u;
    c.r[4] = parent;
    native_jsr(c, 0x06049AACu, thor::game::P66_5_FUNC_0600E380);
    if ((ld8(parent + thor::game::P66_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[4] = 60u;
    native_jsr(c, 0x06049ABCu, thor::game::P66_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj != 0u) {
        c.r[5] = obj;
        c.r[4] = parent;
        native_jsr(c, 0x06049ACAu, thor::game::P66_5_FUNC_06019386);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD26, 4u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD28, 3u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 15u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 28u);
        st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 17u));
        st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 2u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD02, 0x0100u);
        st32(obj + thor::game::P66_5_OFF_OBJ_POS_Z32, 0x002A0000u);
        st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z, 0x00120000u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD70, 20u);
        st32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08, 0u);
        c.r[4] = obj;
        native_jsr(c, 0x06049B0Au, thor::game::P66_5_FUNC_06018AE0);
        c.r[5] = 1u;
        c.r[4] = parent;
        native_jsr(c, 0x06049B12u, thor::game::P66_5_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        if (static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) == 1) {
            c.r[7] = 100u;
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + 20u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + 16u)));
            c.r[4] = obj;
            native_jsr(c, 0x06049B2Cu, thor::game::P66_5_FUNC_06019DA2);
        } else {
            native_jsr(c, 0x06049B36u, thor::game::P66_5_FUNC_06009F44);
            const int32_t rx = static_cast<int32_t>(c.r[0]);
            const int32_t tx = static_cast<int16_t>(ld16(target + 16u));
            const int32_t dst_x = (rx >= 0) ? (tx + (rx & 127)) : (tx - (rx & 127));
            native_jsr(c, 0x06049B52u, thor::game::P66_5_FUNC_06009F44);
            const int32_t ry = static_cast<int32_t>(c.r[0]);
            const int32_t ty = static_cast<int16_t>(ld16(target + 20u));
            const int32_t dst_y = (ry >= 0) ? (ty + (ry & 127)) : (ty - (ry & 127));
            c.r[7] = 100u;
            c.r[6] = static_cast<uint32_t>(dst_y);
            c.r[5] = static_cast<uint32_t>(dst_x);
            c.r[4] = obj;
            native_jsr(c, 0x06049B78u, thor::game::P66_5_FUNC_06019DA2);
            native_jsr(c, 0x06049B7Cu, thor::game::P66_5_FUNC_06009F44);
            const uint16_t sc = static_cast<uint16_t>((c.r[0] & 255u) + 0x00C8u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, sc);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, sc);
        }
        c.r[6] = 32u;
        c.r[5] = 42u;
        c.r[4] = parent;
        native_jsr(c, 0x06049B98u, thor::game::P66_5_FUNC_06013924);
    }
    const int16_t timer = static_cast<int16_t>(
        ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(parent + thor::game::P66_5_OFF_OBJ_WORD7E, 0u);
        st16(parent + thor::game::P66_5_OFF_OBJ_WORD4C, 20u);
        st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, 0x0168u);
    }
}

/// @brief Native override for `0x06057D00` (spawn N debris/particle objects around parent).
inline void p66_5_f_06057D00(SH2Context& c) {
    const uint32_t parent = c.r[4];
    int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    while (true) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x06057D2Eu, thor::game::P66_5_FUNC_06019344);
        const uint32_t obj = c.r[0];
        if (obj != 0u) {
            c.r[5] = obj;
            c.r[4] = parent;
            native_jsr(c, 0x06057D3Cu, thor::game::P66_5_FUNC_06019386);
            st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 2u);
            st16(obj + thor::game::P66_5_OFF_SUBSTRUCT_D4 + 14u, 3u);
            st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32, 0u);
            st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32, 0u);
            st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z, 0u);
            st32(obj + thor::game::P66_5_OFF_OBJ_LONG_B4, 0u);
            st32(obj + thor::game::P66_5_OFF_OBJ_LONG_B0, 0u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 3u);
            native_jsr(c, 0x06057D62u, thor::game::P66_5_FUNC_06009F44);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C,
                 static_cast<uint16_t>((c.r[0] & 1u) + 32u));
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD26, 3u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD28, 2u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD72,
                 ld16(obj + thor::game::P66_5_OFF_OBJ_WORD74));
            st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
                static_cast<uint8_t>((ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 17u) & 247u));

            native_jsr(c, 0x06057D90u, thor::game::P66_5_FUNC_06009F44);
            const int16_t dx_mul = static_cast<int16_t>(
                static_cast<int16_t>((c.r[0] & 15u) * 2u) - 15);
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 160u;
            native_jsr(c, 0x06057DA4u, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * dx_mul;
            st16(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(ld16(obj + thor::game::P66_5_OFF_OBJ_POS_X32)) + dx));

            native_jsr(c, 0x06057DB8u, thor::game::P66_5_FUNC_06009F44);
            const uint32_t ry = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x06057DC6u, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dy = static_cast<int32_t>(c.r[0] * ry) + 20;
            st16(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(ld16(obj + thor::game::P66_5_OFF_OBJ_POS_Y32)) + dy));

            native_jsr(c, 0x06057DDCu, thor::game::P66_5_FUNC_06009F44);
            const uint32_t rz = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x06057DEAu, thor::game::P66_5_FUNC_0606DD04);
            const int32_t dz = static_cast<int32_t>(c.r[0] * rz) + 80;
            st16(obj + thor::game::P66_5_OFF_OBJ_POS_Z32,
                 static_cast<uint16_t>(
                     static_cast<int16_t>(ld16(obj + thor::game::P66_5_OFF_OBJ_POS_Z32)) + dz));

            st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, 0x0100u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, 0x0100u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 0u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count <= 0) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0605FCD8` (multi-spawn scatter & parent motion update).
inline void p66_5_f_0605FCD8(SH2Context& c) {
    const uint32_t parent = c.r[4];
    const uint32_t sub_parent = parent + thor::game::P66_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) == 2) {
        c.r[1] = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD74)));
        const int32_t w72 = static_cast<int16_t>(ld16(parent + thor::game::P66_5_OFF_OBJ_WORD72));
        c.r[0] = 10u;
        native_jsr(c, 0x0605FD12u, thor::game::P66_5_FUNC_0606DD04);
        const int32_t extra = (w72 >= (static_cast<int32_t>(c.r[0]) << 2))
            ? 0
            : (static_cast<int32_t>(ld8(parent + thor::game::P66_5_OFF_OBJ_BYTE61)) + 2);
        native_jsr(c, 0x0605FD26u, thor::game::P66_5_FUNC_06009F44);
        st32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32,
             thor::game::p66_5_rand_vel_29000(c.r[0]));
        native_jsr(c, 0x0605FD3Au, thor::game::P66_5_FUNC_06009F44);
        st32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32,
             thor::game::p66_5_rand_vel_29000(c.r[0]));
        st16(sub_parent + 14u, 90u);
        int32_t count = extra + 3;
        while (count > 0) {
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x0605FD66u, thor::game::P66_5_FUNC_06019344);
            const uint32_t obj = c.r[0];
            if (obj == 0u) {
                break;
            }
            c.r[5] = obj;
            c.r[4] = parent;
            native_jsr(c, 0x0605FD74u, thor::game::P66_5_FUNC_06019386);
            const uint32_t sub_obj = obj + thor::game::P66_5_OFF_SUBSTRUCT_D4;
            st16(sub_parent + 34u, static_cast<uint16_t>(
                static_cast<int16_t>(ld16(sub_parent + 34u)) + 1));
            st16(sub_obj + 24u, 4u);
            st16(sub_obj + 18u, 0u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 0x00B3u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 4u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 21u);
            st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
                static_cast<uint8_t>(ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 1u));
            st16(sub_obj + 26u, 1u);
            native_jsr(c, 0x0605FDA8u, thor::game::P66_5_FUNC_06009F44);
            const int16_t life = static_cast<int16_t>(
                static_cast<int16_t>((c.r[0] & 3u) + 13u) * 60);
            st16(sub_obj + 32u, static_cast<uint16_t>(life));
            st16(sub_obj + 22u, 100u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD74, 16u);
            st16(obj + thor::game::P66_5_OFF_OBJ_WORD72, 16u);
            st8(obj + thor::game::P66_5_OFF_OBJ_BYTE5D, 32u);
            st8(obj + thor::game::P66_5_OFF_OBJ_BYTE1E, 1u);
            --count;
            if (count <= 0) {
                break;
            }
            SH2_POLL(c);
        }
    }
    const int16_t timer = static_cast<int16_t>(
        ld16(parent + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    st16(parent + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(parent + thor::game::P66_5_OFF_OBJ_WORD4C, 4u);
        st16(parent + thor::game::P66_5_OFF_OBJ_WORD7E, 21u);
        st32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32, 0u);
        st32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32, 0u);
        st16(sub_parent + 28u, 40u);
    }
    st32(parent + thor::game::P66_5_OFF_OBJ_POS_X32,
         ld32(parent + thor::game::P66_5_OFF_OBJ_POS_X32) +
         ld32(parent + thor::game::P66_5_OFF_OBJ_VEL_X32));
    st32(parent + thor::game::P66_5_OFF_OBJ_POS_Y32,
         ld32(parent + thor::game::P66_5_OFF_OBJ_POS_Y32) +
         ld32(parent + thor::game::P66_5_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06064010` (actor chase/collision state machine).
inline void p66_5_f_06064010(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 26u;
        c.r[4] = obj;
        native_jsr(c, 0x0606402Cu, thor::game::P66_5_FUNC_0600B1E6);
        st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>((ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 9u) & 239u));
        st32(sub + 8u, 0x000D3000u);
        st16(sub + 12u, 0u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD78, 0u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD58, 96u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD5A, 96u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD80,
             thor::game::p66_5_timer_180_add_4x(ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE61)));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06064064u, thor::game::P66_5_FUNC_06063F66);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t w80 = static_cast<int16_t>(
        ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    bool trigger_end = (w80 <= 0) || ((ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08) & 0x0D80u) != 0u);
    if (!trigger_end) {
        c.r[4] = thor::game::P66_5_ARR_06088D14;
        native_jsr(c, 0x06064086u, thor::game::P66_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = thor::game::P66_5_ARR_06088D14;
            c.r[4] = obj;
            native_jsr(c, 0x06064092u, thor::game::P66_5_FUNC_0601BFD4);
            if (c.r[0] != 0u) {
                trigger_end = true;
            }
        }
    }
    if (!trigger_end) {
        c.r[4] = thor::game::P66_5_ARR_06088E28;
        native_jsr(c, 0x0606409Eu, thor::game::P66_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = thor::game::P66_5_ARR_06088E28;
            c.r[4] = obj;
            native_jsr(c, 0x060640AAu, thor::game::P66_5_FUNC_0601BFD4);
            if (c.r[0] != 0u) {
                trigger_end = true;
            }
        }
    }
    if (trigger_end) {
        c.r[6] = thor::game::P66_5_TBL_06086130;
        c.r[5] = 28u;
        c.r[4] = obj;
        native_jsr(c, 0x060640B8u, thor::game::P66_5_FUNC_0601BF98);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD76, 1u);
        return;
    }
    const int16_t sub_w12 = static_cast<int16_t>(ld16(sub + 12u)) - 1;
    st16(sub + 12u, static_cast<uint16_t>(sub_w12));
    if (sub_w12 <= 0) {
        st16(sub + 12u, 10u);
        c.r[4] = obj;
        native_jsr(c, 0x060640D6u, thor::game::P66_5_FUNC_0601BCE4);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x060640DEu, thor::game::P66_5_FUNC_0601B488);
        c.r[6] = 0x00009600u;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x060640E8u, thor::game::P66_5_FUNC_0601B6E2);
    }
    st32(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P66_5_OFF_OBJ_POS_X32) +
         ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32) +
         ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    native_jsr(c, 0x06064100u, thor::game::P66_5_FUNC_06064150);
    c.r[6] = 0x0100u;
    c.r[5] = 6u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P66_5_FUNC_060648F2);
}

/// @brief Native override for `0x0606D5AC` (bouncing/falling object physics step).
inline void p66_5_f_0606D5AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D5BEu, thor::game::P66_5_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 16u));
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 17u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    const uint32_t flags8 = ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS08);
    if ((flags8 & 128u) != 0u) {
        st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32,
             static_cast<uint32_t>(-static_cast<int32_t>(
                 ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32))));
        return;
    }
    if ((flags8 & 0x0100u) != 0u) {
        st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32,
             static_cast<uint32_t>(-static_cast<int32_t>(
                 ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32))));
        return;
    }
    if (ld32(obj + thor::game::P66_5_OFF_OBJ_FLAGS0C) != 0u) {
        st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z,
             ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z) + 0x0600u);
        st32(obj + thor::game::P66_5_OFF_OBJ_POS_X32,
             ld32(obj + thor::game::P66_5_OFF_OBJ_POS_X32) +
             ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32,
             ld32(obj + thor::game::P66_5_OFF_OBJ_POS_Y32) +
             ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32));
        return;
    }
    const int16_t w80 = static_cast<int16_t>(
        ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)) - 1;
    st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD8A, 0u);
        st8(obj + thor::game::P66_5_OFF_OBJ_BYTE07,
            static_cast<uint8_t>(ld8(obj + thor::game::P66_5_OFF_OBJ_BYTE07) | 16u));
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 17u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P66_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    c.r[6] = 30u;
    c.r[5] = 0x00C2u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D640u, thor::game::P66_5_FUNC_06013924);
    native_jsr(c, 0x0606D646u, thor::game::P66_5_FUNC_06009F44);
    const int32_t term = static_cast<int32_t>(c.r[0] & 1u)
        + static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_5_OFF_OBJ_WORD80)))
        + 8;
    st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z,
         ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Z) + (static_cast<uint32_t>(term) * 0x0000F000u));

    c.r[4] = 4u;
    c.r[0] = 4u;
    c.r[1] = ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32);
    native_jsr(c, 0x0606D66Au, thor::game::P66_5_FUNC_0606DD04);
    st32(obj + thor::game::P66_5_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3));

    c.r[4] = 4u;
    c.r[0] = 4u;
    c.r[1] = ld32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32);
    native_jsr(c, 0x0606D680u, thor::game::P66_5_FUNC_0606DD04);
    st32(obj + thor::game::P66_5_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3));

    st16(obj + thor::game::P66_5_OFF_OBJ_WORD4C, 16u);
    st16(obj + thor::game::P66_5_OFF_OBJ_WORD7E, 2u);
}

/// @brief Dispatch P66 Packet-5 native overrides (`6` wired functions).
inline bool handle_p66_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06004D66u: p66_5_f_06004D66(c); return true;
        case 0x06049A98u: p66_5_f_06049A98(c); return true;
        case 0x06057D00u: p66_5_f_06057D00(c); return true;
        case 0x0605FCD8u: p66_5_f_0605FCD8(c); return true;
        case 0x06064010u: p66_5_f_06064010(c); return true;
        case 0x0606D5ACu: p66_5_f_0606D5AC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
