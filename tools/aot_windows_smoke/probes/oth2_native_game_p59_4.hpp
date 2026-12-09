#pragma once
/**
 * @file oth2_native_game_p59_4.hpp
 * @brief Direct-call native overrides for P59 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E547C`, `0x002E74D8`, `0x06006F60`, `0x06028900`, `0x06038164`,
 * `0x0603F3EC`, `0x06047AB8`, `0x060483B4`, `0x0604D520`, `0x0605CFD4`,
 * `0x0605F89C`, `0x060637A8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p59_0th2_4.hpp"

namespace thor::probe {

/// @brief Compute `(vel_x, vel_y)` from `angle` via `cos`/`sin` and optionally integrate `(pos_fx, pos_fy)`.
inline void p59_4_apply_angle_vel(SH2Context& c, uint32_t obj, uint32_t angle,
                                  uint32_t ret_cos, uint32_t ret_sin,
                                  int32_t mul_x, int32_t mul_y, bool integrate) {
    namespace g = thor::game;
    c.r[4] = angle;
    native_jsr(c, ret_cos, g::P59_4_FUNC_06077988);
    const uint32_t vx = static_cast<uint32_t>(g::p59_4_vel_scale_shr4(static_cast<int32_t>(c.r[0]), mul_x));
    st32(obj + g::P59_4_OFF_OBJ_VEL_X, vx);
    c.r[4] = angle;
    native_jsr(c, ret_sin, g::P59_4_FUNC_06077948);
    const uint32_t vy = static_cast<uint32_t>(g::p59_4_vel_scale_shr4(static_cast<int32_t>(c.r[0]), mul_y));
    st32(obj + g::P59_4_OFF_OBJ_VEL_Y, vy);
    if (integrate) {
        st32(obj + g::P59_4_OFF_OBJ_POS_FX, ld32(obj + g::P59_4_OFF_OBJ_POS_FX) + vx);
        st32(obj + g::P59_4_OFF_OBJ_POS_FY, ld32(obj + g::P59_4_OFF_OBJ_POS_FY) + vy);
    }
}

/// @brief Load signed 16-bit `(x, y)` of `a` into `(r4, r5)` and `b` into `(r6, r7)`.
inline void p59_4_load_xy_pair(SH2Context& c, uint32_t a, uint32_t b) {
    namespace g = thor::game;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a + g::P59_4_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a + g::P59_4_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(b + g::P59_4_OFF_OBJ_POS_X)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(b + g::P59_4_OFF_OBJ_POS_Y)));
}

/// @brief Invoke state transition helper `0x0601BF98(obj, state, table)`.
inline void p59_4_state_trans(SH2Context& c, uint32_t ret_pc, uint32_t obj, uint32_t state, uint32_t tbl) {
    c.r[6] = tbl;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, ret_pc, thor::game::P59_4_FUNC_0601BF98);
}

/// @brief Native override for `0x002E547C` (1bpp 16x14 glyph -> 4bpp VDP1 tile blit).
inline void p59_4_f_002E547C(SH2Context& c) {
    uint32_t dst = thor::game::P59_4_ADDR_VDP1_TILE + ((c.r[4] & 0xFFFFu) << 3);
    uint32_t src = c.r[5];
    const uint8_t fg = static_cast<uint8_t>(c.r[6]);
    for (int row = 0; row < 14; ++row) {
        if (row != 0) {
            SH2_POLL(c);
        }
        const uint16_t bits = ld16(src);
        src += 2u;
        for (int p = 0; p < 8; ++p) {
            st8(dst + static_cast<uint32_t>(p), thor::game::p59_4_pack_1bpp_pair(bits, p, fg));
        }
        dst += 8u;
    }
}

/// @brief Native override for `0x002E74D8` (decimal integer sprite HUD renderer).
inline void p59_4_f_002E74D8(SH2Context& c) {
    namespace g = thor::game;
    uint32_t val = c.r[4];
    int32_t digits = static_cast<int32_t>(c.r[5]);
    uint32_t x = c.r[6];
    const uint16_t y = static_cast<uint16_t>(c.r[7]);
    const uint32_t caller_sp = c.r[15];

    uint32_t pow10 = 1u;
    for (int32_t rem = digits - 1; static_cast<int16_t>(rem) > 0; --rem) {
        pow10 *= 10u;
        SH2_POLL(c);
    }

    int16_t started = 0;
    while (static_cast<int16_t>(digits) > 0) {
        const uint32_t div = pow10 & 0xFFFFu;
        uint32_t ch = 48u;
        while ((val & 0xFFFFu) >= div) {
            val -= pow10;
            ch += 1u;
            SH2_POLL(c);
        }
        if (started != 0 || static_cast<uint8_t>(ch) != 48u || static_cast<int16_t>(digits) <= 1) {
            started = 1;
            c.r[4] = div;
            native_jsr(c, 0x002E753Eu, g::P59_4_FUNC_002E7740);
            const uint32_t spr = c.r[0];
            if (spr == 0u) {
                return;
            }
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(spr + 2u)));
            c.r[5] = ch;
            c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(ld8(caller_sp + 3u)));
            native_jsr(c, 0x002E7550u, g::P59_4_FUNC_002E776C);
            st16(spr, ld16(caller_sp + 6u));
            st16(spr + 4u, static_cast<uint16_t>(x));
            st16(spr + 6u, y);
        }
        x += 8u;
        digits -= 1;
        c.r[0] = 10u;
        c.r[1] = pow10 & 0xFFFFu;
        native_jsr(c, 0x002E756Cu, g::P59_4_FUNC_0606DD04);
        pow10 = c.r[0];
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06006F60` (6-frame VDP2 scroll DMA/copy loop).
inline void p59_4_f_06006F60(SH2Context& c) {
    namespace g = thor::game;
    st8(g::P59_4_ADDR_06093206, static_cast<uint8_t>(static_cast<int8_t>(ld8(g::P59_4_ADDR_06093206)) - 1));
    for (int iter = 0; iter < 6; ++iter) {
        if (iter != 0) {
            SH2_POLL(c);
        }
        uint32_t dst = g::P59_4_ADDR_VDP2_DST;
        uint32_t src = g::P59_4_ADDR_VDP2_SRC;
        if (static_cast<int8_t>(ld8(g::P59_4_ADDR_06093207)) == 0) {
            const uint32_t prev = ld32(g::P59_4_ADDR_06096514);
            while (ld32(g::P59_4_ADDR_06096514) == prev) {
                SH2_POLL(c);
            }
            if (static_cast<int8_t>(ld8(g::P59_4_ADDR_06093208)) != 0
                && (static_cast<int16_t>(ld16(g::P59_4_ADDR_06096A30)) & 0x80) != 0) {
                st8(g::P59_4_ADDR_06093208, 2u);
            }
            c.r[4] = 1u;
            native_jsr(c, 0x06006FB6u, g::P59_4_FUNC_06014D08);
        }
        for (int row = 0; row < 34; ++row) {
            for (int col = 0; col < 64; col += 2) {
                st32(dst, ld32(src)); st32(dst + 4u, ld32(src + 4u));
                src += 8u; dst += 8u;
            }
            dst += 0x100u; src += 0x100u;
        }
        for (int row = 0; row < 2; ++row) {
            for (int col = 0; col < 64; col += 2) {
                st32(dst, 0x11111111u); st32(dst + 4u, 0x11111111u);
                dst += 8u;
            }
            dst += 0x100u;
        }
    }
}

/// @brief Native override for `0x06028900` (spawn directional projectile from linked slot).
inline void p59_4_f_06028900(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD52)) == 8
        && (ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = ld32(sub);
        if (static_cast<int16_t>(ld16(child)) == -1) {
            c.r[5] = child; c.r[4] = obj;
            native_jsr(c, 0x0602892Au, g::P59_4_FUNC_06019386);
            c.r[6] = g::P59_4_ADDR_002FD554; c.r[5] = g::P59_4_ADDR_002EDD88; c.r[4] = child;
            native_jsr(c, 0x06028934u, g::P59_4_FUNC_06019A34);
            st8(child + g::P59_4_OFF_OBJ_BYTE1E, 2u);
            st16(child + g::P59_4_OFF_OBJ_WORD26, 4u);
            st16(child + g::P59_4_OFF_OBJ_WORD28, 3u);
            c.r[6] = 0u; c.r[5] = 8u; c.r[4] = child;
            native_jsr(c, 0x06028950u, g::P59_4_FUNC_0600B204);
            switch (static_cast<int8_t>(ld8(child + g::P59_4_OFF_OBJ_DIR))) {
                case 0: st32(child + g::P59_4_OFF_OBJ_POS_FY, 0xFFE00000u); break;
                case 1: st32(child + g::P59_4_OFF_OBJ_POS_FX, 0x00280000u); break;
                case 2: st32(child + g::P59_4_OFF_OBJ_POS_FY, 0x00200000u); break;
                case 3: st32(child + g::P59_4_OFF_OBJ_POS_FX, 0xFFD80000u); break;
                default: break;
            }
            st32(child + g::P59_4_OFF_OBJ_VEL_Z2, 0x00100000u);
            c.r[5] = 0x00040000u; c.r[4] = child;
            native_jsr(c, 0x0602898Au, g::P59_4_FUNC_0601980E);
        }
    }
    if ((ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + g::P59_4_OFF_OBJ_WORD7E, 1u);
        st16(obj + g::P59_4_OFF_OBJ_WORD4C, 0u);
        st16(obj + g::P59_4_OFF_OBJ_WORD80, 60u);
        st8(g::P59_4_ADDR_060917BE, 0u);
    }
}

/// @brief Native override for `0x06038164`.
inline void p59_4_f_06038164(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    const int8_t st = static_cast<int8_t>(ld8(sub + 5u));
    bool do_turn = false;
    bool do_trans = false;
    if (st == -3) {
        do_turn = true;
    } else if (st >= -2 && st <= 1) {
        do_trans = true;
    } else if (st >= 2 && st <= 5) {
        if (st == 2) {
            c.r[4] = obj;
            native_jsr(c, 0x060381A2u, g::P59_4_FUNC_06037F8C);
            if (c.r[0] != 0u) { c.r[0] = 1u; return; }
        }
        const uint32_t mask = ((static_cast<int8_t>(ld8(obj + g::P59_4_OFF_OBJ_DIR)) & 1) != 0) ? 0x0480u : 0x0900u;
        if ((ld32(obj + g::P59_4_OFF_OBJ_FLAGS) & mask) == 0u) { c.r[0] = 0u; return; }
        do_turn = true;
    } else {
        c.r[0] = 0u;
        return;
    }
    if (do_turn) {
        c.r[7] = 1u; c.r[6] = 0xFFFFFFFEu;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + g::P59_4_OFF_OBJ_DIR)));
        c.r[4] = obj;
        native_jsr(c, 0x060381D2u, g::P59_4_FUNC_0601B5C6);
        const uint32_t dir = c.r[0];
        st8(obj + g::P59_4_OFF_OBJ_DIR, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        native_jsr(c, 0x060381DEu, g::P59_4_FUNC_0601B1BA);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        st32(sub + 8u, (((ld8(sub + 4u) & 1u) != 0u) ? 0x2800u : 0u) + 0x00012000u);
        do_trans = true;
    }
    if (do_trans) {
        p59_4_state_trans(c, 0x06038202u, obj, 9u, g::P59_4_TBL_0608585C);
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603F3EC`.
inline void p59_4_f_0603F3EC(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    const uint8_t param = ld8(obj + g::P59_4_OFF_OBJ_BYTE61);
    if (param == 0u) {
        c.r[6] = 123u; c.r[5] = arg1; c.r[4] = obj;
        native_jsr(c, 0x0603F41Au, g::P59_4_FUNC_06019492);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p59_4_state_trans(c, 0x0603F426u, obj, 4u, g::P59_4_TBL_060859F0);
        c.r[0] = 2u;
        return;
    }
    if (param == 3u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        c.r[4] = 90u;
        native_jsr(c, 0x0603F440u, g::P59_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = arg1; c.r[4] = obj;
        native_jsr(c, 0x0603F44Au, g::P59_4_FUNC_0601B1E8);
        if (c.r[0] == 0u) { c.r[0] = 0u; return; }
        p59_4_state_trans(c, 0x0603F456u, obj, 5u, g::P59_4_TBL_060859F0);
        st8(sub + 2u, 0u); st8(sub + 38u, 1u);
        c.r[0] = 3u;
        return;
    }
    c.r[6] = 123u; c.r[5] = arg1; c.r[4] = obj;
    native_jsr(c, 0x0603F46Cu, g::P59_4_FUNC_06019492);
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }
    p59_4_state_trans(c, 0x0603F478u, obj, 3u, g::P59_4_TBL_060859F0);
    st8(sub + 2u, 1u); st8(sub + 38u, 1u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06047AB8`.
inline void p59_4_f_06047AB8(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD52)) == 32) {
        c.r[6] = 30u; c.r[5] = 79u; c.r[4] = obj;
        native_jsr(c, 0x06047ADCu, g::P59_4_FUNC_06013924);
    }
    c.r[5] = (static_cast<int8_t>(ld8(sub + 18u)) != 0) ? 3u : 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06047AF2u, g::P59_4_FUNC_0600E380);
    if ((ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + g::P59_4_OFF_OBJ_WORD8A, 0u);
        st16(obj + g::P59_4_OFF_OBJ_WORD4C, 3u);
        st16(obj + g::P59_4_OFF_OBJ_WORD7E, 10u);
        st8(sub + 19u, 1u);
        st32(obj + g::P59_4_OFF_OBJ_VEL_Z, 0u);
        st32(obj + g::P59_4_OFF_OBJ_VEL_Y, 0u);
        st32(obj + g::P59_4_OFF_OBJ_VEL_X, 0u);
    }
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x06047B22u, g::P59_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    p59_4_load_xy_pair(c, obj, target);
    native_jsr(c, 0x06047B3Cu, g::P59_4_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 25 && static_cast<int16_t>(ld16(obj + 12u)) > 0) {
        st32(obj + g::P59_4_OFF_OBJ_POS_FX, ld32(obj + g::P59_4_OFF_OBJ_POS_FX) + ld32(obj + g::P59_4_OFF_OBJ_VEL_X));
        st32(obj + g::P59_4_OFF_OBJ_POS_FY, ld32(obj + g::P59_4_OFF_OBJ_POS_FY) + ld32(obj + g::P59_4_OFF_OBJ_VEL_Y));
    }
}

/// @brief Native override for `0x060483B4`.
inline void p59_4_f_060483B4(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x060483C8u, g::P59_4_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + g::P59_4_OFF_OBJ_WORD4C, 0u);
        st16(obj + g::P59_4_OFF_OBJ_WORD7E, 5u);
        st32(obj + g::P59_4_OFF_OBJ_VEL_X, 0u);
        st32(obj + g::P59_4_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060483F0u, g::P59_4_FUNC_06048608);
    const uint32_t ang = static_cast<uint32_t>(g::p59_4_wrap_angle_16_16(static_cast<int32_t>(ld32(sub)), 0x00060000));
    st32(sub, ang);
    p59_4_apply_angle_vel(c, obj, ang, 0x06048418u, 0x06048432u, 14, 12, true);
}

/// @brief Native override for `0x0604D520`.
inline void p59_4_f_0604D520(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t src_obj = c.r[4];
    const uint32_t dst_obj = c.r[5];
    const uint32_t src_sub = src_obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((ld8(dst_obj + g::P59_4_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    p59_4_load_xy_pair(c, src_obj, dst_obj);
    native_jsr(c, 0x0604D54Eu, g::P59_4_FUNC_0601B44C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src_sub + 2u)));
    c.r[6] = 0x00014000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = dst_obj;
    native_jsr(c, 0x0604D560u, g::P59_4_FUNC_0601B6EC);
    const int32_t vx = static_cast<int32_t>(ld32(src_sub + 24u));
    const int32_t vy = static_cast<int32_t>(ld32(src_sub + 28u));
    const int32_t cur_vx = static_cast<int32_t>(ld32(dst_obj + g::P59_4_OFF_OBJ_VEL_X));
    const int32_t cur_vy = static_cast<int32_t>(ld32(dst_obj + g::P59_4_OFF_OBJ_VEL_Y));
    if ((cur_vx ^ vx) > 0) { st32(dst_obj + g::P59_4_OFF_OBJ_VEL_X, static_cast<uint32_t>(cur_vx + vx)); }
    if ((cur_vy ^ vy) > 0) { st32(dst_obj + g::P59_4_OFF_OBJ_VEL_Y, static_cast<uint32_t>(cur_vy + vy)); }
    uint32_t zvel = 0u;
    if (g::p59_4_knockback_z_vel(vx, vy, zvel)) {
        st32(dst_obj + g::P59_4_OFF_OBJ_VEL_Z, zvel);
    }
}

/// @brief Native override for `0x0605CFD4`.
inline void p59_4_f_0605CFD4(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    c.r[6] = g::P59_4_CB_0605CD0C; c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0605CFEAu, g::P59_4_FUNC_0600E384);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + g::P59_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 20u)) + 34));
        st16(obj + g::P59_4_OFF_OBJ_WORD7E, 9u);
    }
    if ((static_cast<int16_t>(ld16(g::P59_4_ADDR_06088B0A)) & 31) == 0) {
        c.r[6] = 32u; c.r[5] = 57u; c.r[4] = obj;
        native_jsr(c, 0x0605D01Au, g::P59_4_FUNC_06013924);
    }
    if (static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD80)) >= 40) {
        return;
    }
    c.r[5] = 1u; c.r[4] = obj;
    native_jsr(c, 0x0605D02Au, g::P59_4_FUNC_0605D9A6);
    p59_4_apply_angle_vel(c, obj, ld32(sub), 0x0605D030u, 0x0605D04Eu, 31, 26, true);
}

/// @brief Native override for `0x0605F89C`.
inline void p59_4_f_0605F89C(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + g::P59_4_OFF_OBJ_WORD4C, 5u);
    st16(obj + g::P59_4_OFF_OBJ_WORD7E, 22u);
    st16(obj + g::P59_4_OFF_OBJ_WORD80, 2u);
    st32(obj + g::P59_4_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F8CCu, g::P59_4_FUNC_06018AE0);
    st32(sub + 4u, ld32(sub) + 0x00B40000u);
    native_jsr(c, 0x0605F8D8u, g::P59_4_FUNC_06009F44);
    int32_t ang = static_cast<int32_t>(ld32(sub + 4u) - ((c.r[0] & 31u) * 0x000B0000u));
    if (ang < 0) {
        ang += 0x01680000;
    }
    ang -= 0x00B40000;
    st32(sub + 4u, static_cast<uint32_t>(ang));
    st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x0605F906u, g::P59_4_FUNC_060193CC);
    st8(obj + g::P59_4_OFF_OBJ_DIR, static_cast<uint8_t>(c.r[0]));
    p59_4_apply_angle_vel(c, obj, ld32(sub + 4u), 0x0605F912u, 0x0605F92Cu, 41, 35, false);
}

/// @brief Native override for `0x060637A8`.
inline void p59_4_f_060637A8(SH2Context& c) {
    namespace g = thor::game;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P59_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x060637B8u, g::P59_4_FUNC_06061352);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060637C0u, g::P59_4_FUNC_0606373C);
    const int16_t timer = static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD80));
    if (timer == 0) {
        if (static_cast<int16_t>(ld16(sub + 12u)) == 0) {
            if ((ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
                st16(ld32(sub + 16u) - 2u, 0u);
                st16(obj, 0u);
            }
            c.r[0] = 1u;
            return;
        }
        c.r[5] = 2u; c.r[4] = obj;
        native_jsr(c, 0x060637E6u, g::P59_4_FUNC_06063D7A);
        if (c.r[0] != 0u) {
            int16_t w76 = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + g::P59_4_OFF_OBJ_WORD76)) + 2);
            if (w76 >= 42) { w76 = static_cast<int16_t>(w76 - 42); }
            st16(obj + g::P59_4_OFF_OBJ_WORD76, static_cast<uint16_t>(w76));
            st16(sub + 12u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 12u)) - 1));
            st16(sub + 14u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 14u)) + 1));
        }
        c.r[0] = 1u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + g::P59_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0 && (ld32(obj + g::P59_4_OFF_OBJ_FLAGS) & 0x1F80u) == 0u) {
        c.r[6] = g::P59_4_CB_06063874; c.r[5] = 5u; c.r[4] = obj;
        native_jsr(c, 0x06063846u, g::P59_4_FUNC_0600E384);
        c.r[0] = 0u;
        return;
    }
    st16(obj + g::P59_4_OFF_OBJ_WORD80, 0u);
    st8(obj + g::P59_4_OFF_OBJ_BYTE5, ld8(obj + g::P59_4_OFF_OBJ_BYTE5) & 0xF7u);
    c.r[5] = 32u; c.r[4] = obj;
    native_jsr(c, 0x06063838u, g::P59_4_FUNC_0600B1E6);
    c.r[0] = 1u;
}

/// @brief Dispatch P59 Packet-4 native overrides (`12` functions).
inline bool handle_p59_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E547Cu: p59_4_f_002E547C(c); return true;
        case 0x002E74D8u: p59_4_f_002E74D8(c); return true;
        case 0x06006F60u: p59_4_f_06006F60(c); return true;
        case 0x06028900u: p59_4_f_06028900(c); return true;
        case 0x06038164u: p59_4_f_06038164(c); return true;
        case 0x0603F3ECu: p59_4_f_0603F3EC(c); return true;
        case 0x06047AB8u: p59_4_f_06047AB8(c); return true;
        case 0x060483B4u: p59_4_f_060483B4(c); return true;
        case 0x0604D520u: p59_4_f_0604D520(c); return true;
        case 0x0605CFD4u: p59_4_f_0605CFD4(c); return true;
        case 0x0605F89Cu: p59_4_f_0605F89C(c); return true;
        case 0x060637A8u: p59_4_f_060637A8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
