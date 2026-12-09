#pragma once
/**
 * @file oth2_native_game_p59_2.hpp
 * @brief Direct-call native overrides for P59 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3FFC`, `0x002E48F8`, `0x0600A750`, `0x06022204`, `0x0603E37E`,
 * `0x0603E438`, `0x060411B4`, `0x060453AC`, `0x0604B130`, `0x06053434`,
 * `0x0605540C`, `0x060555CC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p59_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605540C`.
inline void p59_2_f_0605540C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t st = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD54));
    if (st < 5 || st > 20) {
        return;
    }
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06055434u, thor::game::P59_2_FUNC_0601BCE4);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0605543Cu, thor::game::P59_2_FUNC_0601B488);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06055442u, thor::game::P59_2_FUNC_0601B394);
    const int32_t dir = static_cast<int8_t>(c.r[0]) + 7;
    st16(sub + 16u, static_cast<uint16_t>(dir));
    st16(sub + 18u, 1u);
    c.r[5] = sub + 16u;
    c.r[4] = obj;
    native_jsr(c, 0x06055456u, thor::game::P59_2_FUNC_06019BD6);
    const int32_t lx = static_cast<int32_t>(ld32(obj + thor::game::P59_2_OFF_OBJ_POS_X))
                     - static_cast<int32_t>(ld32(thor::game::P59_2_PTR_06096A60));
    const int32_t ly = static_cast<int32_t>(ld32(obj + thor::game::P59_2_OFF_OBJ_POS_Y))
                     - (static_cast<int32_t>(ld32(obj + thor::game::P59_2_OFF_OBJ_POS_Z)) >> 1)
                     - static_cast<int32_t>(ld32(thor::game::P59_2_PTR_06096A64));
    const int32_t lx_hi = static_cast<int16_t>(lx >> 16);
    const int32_t ly_hi = static_cast<int16_t>(ly >> 16);
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(ly_hi + 1));
    c.r[7] = static_cast<uint32_t>(lx_hi);
    c.r[6] = 0x2000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 22u)));
    c.r[4] = obj;
    native_jsr(c, 0x06055492u, thor::game::P59_2_FUNC_06019AB0);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060555CC`.
inline void p59_2_f_060555CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    if ((ld16(thor::game::P59_2_PTR_06088B0A) & 3u) == 0u) {
        c.r[15] -= 4u;
        st32(c.r[15], 0x00C0u);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        native_jsr(c, 0x060555F0u, thor::game::P59_2_FUNC_0600406C);
        const uint32_t r1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD5A)));
        c.r[4] = 50u;
        native_jsr(c, 0x060555FAu, thor::game::P59_2_FUNC_0600406C);
        const uint32_t r2 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD58)));
        c.r[4] = 60u;
        native_jsr(c, 0x06055604u, thor::game::P59_2_FUNC_0600406C);
        c.r[7] = r1;
        c.r[6] = r2;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x06055610u, thor::game::P59_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        if (c.r[0] != 0u && (ld16(thor::game::P59_2_PTR_06088B0A) & 7u) == 0u) {
            c.r[6] = 30u;
            c.r[5] = 32u;
            c.r[4] = c.r[0];
            native_jsr(c, 0x06055628u, thor::game::P59_2_FUNC_06013924);
        }
    }
    const int8_t b1e = static_cast<int8_t>(ld8(sub + thor::game::P59_2_OFF_OBJ_BYTE1E));
    if (b1e > 0) {
        st8(sub + thor::game::P59_2_OFF_OBJ_BYTE1E, static_cast<uint8_t>(b1e - 1));
        c.r[6] = 76u;
        c.r[5] = 1u;
        c.r[4] = ld32(sub + 24u);
        native_jsr(c, 0x06055642u, thor::game::P59_2_FUNC_0601C5D0);
    }
    c.r[5] = 0xFFFFFFFDu;
    c.r[4] = ld32(sub + 24u);
    native_jsr(c, 0x0605564Au, thor::game::P59_2_FUNC_0601C558);
    const int16_t w28 = static_cast<int16_t>(ld16(sub + 28u));
    if (w28 < 0x0190) {
        st16(sub + 28u, static_cast<uint16_t>(w28 + 2));
    }
}

/// @brief Native override for `0x060453AC`.
inline void p59_2_f_060453AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x060453B8u, thor::game::P59_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        const int16_t tz = static_cast<int16_t>(ld16(target + thor::game::P59_2_OFF_OBJ_POS_Z));
        const int16_t oz = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z));
        const int16_t w0c = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD0C));
        int32_t vz = static_cast<int32_t>(ld32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z));
        if ((tz + 40) > oz || w0c < 34) {
            vz = thor::game::p59_2_clamp_i32(vz + 0x0B00, vz + 0x0B00, 0x0000D000);
            st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
            c.r[5] = 0u;
            c.r[4] = obj;
            native_jsr(c, 0x060453ECu, thor::game::P59_2_FUNC_0600E380);
        } else {
            vz = thor::game::p59_2_clamp_i32(vz - 0x0B00, -0x0000D000, vz - 0x0B00);
            st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
        }
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        native_jsr(c, 0x06045410u, thor::game::P59_2_FUNC_06009F44);
        const uint8_t param = ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P59_2_OFF_OBJ_WORD80,
            static_cast<uint16_t>(thor::game::p59_2_timer_180_sub_20x(c.r[0], param)));
        st16(obj + thor::game::P59_2_OFF_OBJ_WORD7E, 0u);
    } else {
        st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }
}

/// @brief Native override for `0x060411B4`.
inline void p59_2_f_060411B4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x060411D4u, thor::game::P59_2_FUNC_0600B1E6);
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE7) | 16u);
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5D, 32u);
        return;
    }
    if ((ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    if (timer == 0) {
        native_jsr(c, 0x060411F8u, thor::game::P59_2_FUNC_06009F44);
        const uint32_t dir = c.r[0] & 3u;
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        native_jsr(c, 0x06041206u, thor::game::P59_2_FUNC_0601B1BA);
        st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x06041210u, thor::game::P59_2_FUNC_0600B1E6);
        st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, 1u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0604121Eu, thor::game::P59_2_FUNC_0601CE64);
    st8(obj + thor::game::P59_2_OFF_OBJ_BYTE63, 0u);
    c.r[6] = thor::game::P59_2_TBL_06085A3C;
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0604122Eu, thor::game::P59_2_FUNC_0601BF98);
    const uint8_t param = ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD80,
        static_cast<uint16_t>(thor::game::p59_2_timer_9_sub_halfx(param)));
}

/// @brief Native override for `0x06053434`.
inline void p59_2_f_06053434(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const uint8_t param = ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    if (param > 7u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD58)));
    c.r[4] = 0x0082u;
    native_jsr(c, 0x06053458u, thor::game::P59_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[6] = 80u;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x06053466u, thor::game::P59_2_FUNC_0601BBE8);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t w26 = static_cast<int16_t>(ld16(sub + thor::game::P59_2_OFF_OBJ_WORD26));
    const uint8_t p2 = ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE61);
    if (w26 >= 0x0096) {
        st32(sub, hit);
        const int16_t next = static_cast<int16_t>(w26 - (0x0096 - static_cast<int32_t>(p2) * 8));
        st16(sub + thor::game::P59_2_OFF_OBJ_WORD26, (next > 0x01C2) ? 0u : static_cast<uint16_t>(next));
        c.r[6] = thor::game::P59_2_TBL_06085EE0;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x060534AAu, thor::game::P59_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    st16(sub + thor::game::P59_2_OFF_OBJ_WORD26,
        static_cast<uint16_t>(w26 + static_cast<int32_t>(p2) * 2 + 1));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603E438`.
inline void p59_2_f_0603E438(SH2Context& c) {
    const uint32_t obj = c.r[4];
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    int32_t r6 = static_cast<int32_t>(c.r[6]);
    int32_t iter = 0;
    while (true) {
        const int8_t dir = static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C));
        if (dir == 0) {
            r6 = 0x01A0;
            r5 = static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y))
               - (static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z)) >> 1)
               - static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD24));
        } else if (dir == 1) {
            r6 = 0x01E0;
            const int32_t edge = static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE20))
                               + static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X));
            r5 = static_cast<int16_t>(ld16(thor::game::P59_2_PTR_06096A54)) - edge;
        } else if (dir == 2) {
            r6 = 0x01A0;
            const int32_t edge = static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE22))
                               + static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y));
            r5 = static_cast<int16_t>(ld16(thor::game::P59_2_PTR_06096A58)) - edge;
        } else if (dir == 3) {
            r6 = 0x01E0;
            r5 = static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE1F))
               + static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X));
        }
        if (r5 >= r6) {
            break;
        }
        ++iter;
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir ^ 2));
        if (iter > 1) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = (iter > 1) ? 1u : 0u;
}

/// @brief Native override for `0x002E48F8`.
inline void p59_2_f_002E48F8(SH2Context& c) {
    const uint32_t arg = c.r[4];
    c.r[4] = arg;
    native_jsr(c, 0x002E4904u, thor::game::P59_2_FUNC_002E42C6);
    c.r[4] = arg;
    native_jsr(c, 0x002E4908u, thor::game::P59_2_FUNC_002E45E6);
    native_jsr(c, 0x002E490Cu, thor::game::P59_2_FUNC_002E42EA);
    c.r[15] -= 4u;
    st32(c.r[15], 0x11111111u);
    c.r[7] = 0x00E0u;
    c.r[6] = 80u;
    c.r[5] = 8u;
    c.r[4] = 0u;
    native_jsr(c, 0x002E491Cu, thor::game::P59_2_FUNC_06004F00);
    const struct { uint32_t ret, ptr, x, y, w, h; } labels[3] = {
        {0x002E492Cu, thor::game::P59_2_PTR_002ECCAE, 92u, 16u, 6u, 0xFFu},
        {0x002E4938u, thor::game::P59_2_PTR_002ECCC0, 96u, 112u, 4u, 0xFFu},
        {0x002E4944u, thor::game::P59_2_PTR_002ECD34, 40u, 0xC8u, 5u, 0xFFu},
    };
    for (const auto& l : labels) {
        c.r[15] -= 4u;
        st32(c.r[15], l.h);
        c.r[7] = l.w;
        c.r[6] = l.y;
        c.r[5] = l.x;
        c.r[4] = l.ptr;
        native_jsr(c, l.ret, thor::game::P59_2_FUNC_0600548C);
    }
    c.r[15] += 16u;
    st8(thor::game::P59_2_PTR_060864B9, 7u);
    const uint32_t item_y[6] = {32u, 56u, 80u, 128u, 152u, 176u};
    const uint32_t item_ret[6] = {
        0x002E4956u, 0x002E4960u, 0x002E496Au, 0x002E4974u, 0x002E497Eu, 0x002E4988u};
    for (uint32_t i = 0; i < 6u; ++i) {
        c.r[7] = arg;
        c.r[6] = item_y[i];
        c.r[5] = 22u;
        c.r[4] = i;
        native_jsr(c, item_ret[i], thor::game::P59_2_FUNC_002E4664);
    }
    c.r[5] = thor::game::P59_2_PTR_002FDF3A;
    c.r[4] = thor::game::P59_2_PTR_002FDF39;
    native_tail_jmp(c, thor::game::P59_2_FUNC_002E482C);
}

/// @brief Native override for `0x06022204`.
inline void p59_2_f_06022204(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t p1 = static_cast<uint16_t>(c.r[5]);
    const uint32_t p2 = c.r[6];
    const uint32_t saved_macl = c.macl;
    c.r[6] = 0u;
    c.r[5] = thor::game::P59_2_PTR_002F0112;
    c.r[4] = obj;
    native_jsr(c, 0x0602221Eu, thor::game::P59_2_FUNC_06019A34);
    st8(obj + thor::game::P59_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE7) & 0xF7u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD4C, 0u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD7E, 8u);
    st8(obj + thor::game::P59_2_OFF_OBJ_BYTE1E, 2u);
    st16(obj + 2u, 128u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD26, 8u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD28, 6u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD58, 60u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD5A, 60u);
    const uint32_t tbl = thor::game::P59_2_TBL_060851B4 + ((p1 & 7u) << 3);
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(p2) * static_cast<int32_t>(ld32(tbl)));
    c.r[0] = 0x0100u;
    native_jsr(c, 0x0602226Cu, thor::game::P59_2_FUNC_0606DD04);
    st32(obj + 64u, c.r[0]);
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(p2) * static_cast<int32_t>(ld32(tbl + 4u)));
    c.r[0] = 0x0100u;
    native_jsr(c, 0x06022280u, thor::game::P59_2_FUNC_0606DD04);
    st32(obj + 68u, c.r[0]);
    st32(obj + thor::game::P59_2_OFF_OBJ_VEL_Z, 0x00080000u);
    st16(obj + thor::game::P59_2_OFF_OBJ_WORD80, p1 & 1u);
    c.macl = saved_macl;
}

/// @brief Native override for `0x0603E37E`.
inline void p59_2_f_0603E37E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0603E38Au, thor::game::P59_2_FUNC_0601985E);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const bool hit = thor::game::p59_2_in_camera_bounds(
        static_cast<int16_t>(ld16(thor::game::P59_2_PTR_06096A60)),
        static_cast<int16_t>(ld16(thor::game::P59_2_PTR_06096A64)),
        static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_X)),
        static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Y)),
        static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_POS_Z)),
        static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE1F)),
        static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE20)),
        static_cast<int8_t>(ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE22)),
        static_cast<int16_t>(ld16(obj + thor::game::P59_2_OFF_OBJ_WORD24)));
    c.r[0] = hit ? 1u : 0u;
}

/// @brief Native override for `0x0604B130`.
inline void p59_2_f_0604B130(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_2_OFF_SUBSTRUCT_D4;
    const uint32_t aux = obj + thor::game::P59_2_OFF_SUBSTRUCT_678;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0604B14Cu, thor::game::P59_2_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(aux + thor::game::P59_2_OFF_OBJ_WORD7E)) != 6) {
        return;
    }
    const int16_t w4 = static_cast<int16_t>(ld16(sub + 4u));
    if (w4 >= 5 && w4 <= 8) {
        constexpr uint8_t kOrMask[4] = {26u, 28u, 14u, 22u};
        const int idx = w4 - 5;
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5E,
            ld8(obj + thor::game::P59_2_OFF_OBJ_BYTE5E) | kOrMask[idx]);
        st8(obj + thor::game::P59_2_OFF_OBJ_BYTE5F, static_cast<uint8_t>(idx + 1));
    }
    st16(sub + 4u, 0u);
    st16(sub + 6u, 0x0258u);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P59_2_FUNC_0604A658);
}

/// @brief Native override for `0x002E3FFC`.
inline void p59_2_f_002E3FFC(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    for (int32_t row = 0; row < 8; ++row) {
        if (row != 0) {
            SH2_POLL(c);
        }
        int32_t tile_x = 72;
        int32_t idx = row * 8;
        const int32_t py = thor::game::p59_2_tile_row_y(row);
        for (int32_t col = 0; col < 8; col += 2) {
            if (col != 0) {
                SH2_POLL(c);
            }
            c.r[6] = static_cast<uint32_t>(idx);
            c.r[5] = static_cast<uint32_t>(py);
            c.r[4] = static_cast<uint32_t>(tile_x);
            native_jsr(c, 0x002E4034u, thor::game::P59_2_FUNC_060052F6);
            tile_x += 26;
            ++idx;
            c.r[6] = static_cast<uint32_t>(idx);
            c.r[5] = static_cast<uint32_t>(py);
            c.r[4] = static_cast<uint32_t>(tile_x);
            native_jsr(c, 0x002E4040u, thor::game::P59_2_FUNC_060052F6);
            tile_x += 26;
            ++idx;
        }
    }
    const int8_t sel = static_cast<int8_t>(ld8(thor::game::P59_2_PTR_002FD463));
    c.r[15] -= 4u;
    st32(c.r[15], 3u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = static_cast<uint32_t>(thor::game::p59_2_tile_row_y(sel >> 3));
    c.r[4] = static_cast<uint32_t>(static_cast<uint32_t>(sel & 7) * 26u + 72u);
    native_jsr(c, 0x002E4080u, thor::game::P59_2_FUNC_060053E4);
    st8(thor::game::P59_2_PTR_002FDF38, static_cast<uint8_t>(ld8(thor::game::P59_2_PTR_002FD463)));
    c.r[15] += 4u;
    c.macl = saved_macl;
}

/// @brief Helper for `0x0600A750`: bind palette entry if actor slot is active (`== 1`).
inline void p59_2_bind_palette_slot(SH2Context& c, uint32_t actor, uint32_t ret0, uint32_t ret1) {
    if (static_cast<int16_t>(ld16(actor)) != 1) {
        return;
    }
    st32(actor + 0x98u, ld32(thor::game::P59_2_PTR_0609BA90));
    c.r[5] = ld32(thor::game::P59_2_PTR_0609BA8C);
    c.r[4] = actor;
    native_jsr(c, ret0, thor::game::P59_2_FUNC_060147D4);
    st16(actor + 78u, 0xFFFFu);
    st16(actor + 86u, 0xFFFFu);
    c.r[4] = actor;
    native_jsr(c, ret1, thor::game::P59_2_FUNC_0600F73E);
}

/// @brief Native override for `0x0600A750`.
inline void p59_2_f_0600A750(SH2Context& c) {
    const int32_t idx = static_cast<int8_t>(c.r[4]);
    c.r[5] = ld32(thor::game::P59_2_PTR_0609BA8C);
    c.r[4] = thor::game::P59_2_TBL_060821D5 + static_cast<uint32_t>(idx << 3);
    native_jsr(c, 0x0600A76Eu, thor::game::P59_2_FUNC_0600A0F8);
    const uint32_t off = ld32(thor::game::P59_2_TBL_060821F8 + static_cast<uint32_t>(idx << 2));
    st32(thor::game::P59_2_PTR_0609BA90, off + ld32(thor::game::P59_2_PTR_0609BA8C));
    p59_2_bind_palette_slot(c, thor::game::P59_2_PTR_06088D14, 0x0600A796u, 0x0600A7A4u);
    p59_2_bind_palette_slot(c, thor::game::P59_2_PTR_06088E28, 0x0600A7BCu, 0x0600A7CAu);
    uint32_t src = thor::game::P59_2_PTR_002FD1B6;
    uint32_t dst = thor::game::P59_2_ADDR_VDP2_CRAM;
    for (int i = 0; i < 8; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        st16(dst, ld16(src));
        st16(dst + 2u, ld16(src + 2u));
        src += 4u;
        dst += 4u;
    }
}

/// @brief Dispatch P59 Packet-2 native overrides (`12` functions).
inline bool handle_p59_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E3FFCu: p59_2_f_002E3FFC(c); return true;
        case 0x002E48F8u: p59_2_f_002E48F8(c); return true;
        case 0x0600A750u: p59_2_f_0600A750(c); return true;
        case 0x06022204u: p59_2_f_06022204(c); return true;
        case 0x0603E37Eu: p59_2_f_0603E37E(c); return true;
        case 0x0603E438u: p59_2_f_0603E438(c); return true;
        case 0x060411B4u: p59_2_f_060411B4(c); return true;
        case 0x060453ACu: p59_2_f_060453AC(c); return true;
        case 0x0604B130u: p59_2_f_0604B130(c); return true;
        case 0x06053434u: p59_2_f_06053434(c); return true;
        case 0x0605540Cu: p59_2_f_0605540C(c); return true;
        case 0x060555CCu: p59_2_f_060555CC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
