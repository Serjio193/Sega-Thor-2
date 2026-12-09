#pragma once
/**
 * @file oth2_native_game_p65_4.hpp
 * @brief Direct-call native overrides for P65 Packet-4 game functions (10 wired, 2 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600E284`, `0x06010A4E`, `0x0601CC22`, `0x0602DB2C`,
 * `0x06034348`, `0x0603AE00`, `0x06047CD8`, `0x06049106`, `0x0605D16A`, `0x0606493A`.
 * Excluded: `0x06058CD2` (unbalanced prologue/epilogue), `0x0600DD42` (AOT fallback: route8..11 parity).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p65_0th2_4.hpp"

namespace thor::probe {

namespace g = thor::game;

/// @brief Native override for `0x0600DD42` (tile column OR scan over Y span).
inline void p65_4_f_0600DD42(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t x_half = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD28));
    const int16_t tx = static_cast<int16_t>(c.r[5]) >> 3;
    const int16_t y0 = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_POS_Y));
    const int16_t y_min = static_cast<int16_t>(y0 - x_half) >> 3;
    const int16_t y_max = static_cast<int16_t>(y0 + x_half) >> 3;
    const int32_t count = static_cast<int16_t>(y_max - y_min + 1);
    uint32_t ptr = g::P65_4_ADDR_0609BAA0 +
        static_cast<uint32_t>(static_cast<int32_t>(y_min) << 9) +
        static_cast<uint32_t>(static_cast<int32_t>(tx) << 2);
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        acc |= ld32(ptr);
        ptr += 0x200u;
        SH2_POLL(c);
    }
    acc = g::p65_4_sext20(acc);
    if (ld8(g::P65_4_ADDR_06088708) != 0u && obj == g::P65_4_ARR_06088D14 &&
        ((~static_cast<uint32_t>(ld16(g::P65_4_ADDR_06096A2E))) & 0x1080u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] = acc;
}

/// @brief Helper for `0x0600E284` corner probe and nudge.
inline uint32_t p65_4_probe_corner(
    SH2Context& c, uint32_t obj, int32_t thresh, int16_t cx, int16_t cy,
    uint32_t ret_pc, uint32_t dx, uint32_t dy, uint32_t cur_res) {
    c.r[6] = static_cast<uint32_t>(cy);
    c.r[5] = static_cast<uint32_t>(cx);
    c.r[4] = obj;
    native_jsr(c, ret_pc, g::P65_4_FUNC_0600E158);
    if (static_cast<int32_t>(c.r[0]) > thresh) {
        st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + dx);
        st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + dy);
        return 0x00200000u;
    }
    return cur_res;
}

/// @brief Native override for `0x0600E284` (4-corner tile height nudge).
inline void p65_4_f_0600E284(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t thresh = static_cast<int32_t>(c.r[5]);
    const uint32_t saved_b8 = ld32(obj + g::P65_4_OFF_OBJ_COL_B8);
    const uint16_t hw = ld16(obj + g::P65_4_OFF_OBJ_WORD26);
    const uint16_t hh = ld16(obj + g::P65_4_OFF_OBJ_WORD28);
    const uint16_t x0 = ld16(obj + g::P65_4_OFF_OBJ_POS_X);
    const uint16_t y0 = ld16(obj + g::P65_4_OFF_OBJ_POS_Y);
    const int16_t x_lo = static_cast<int16_t>(x0 - hw), x_hi = static_cast<int16_t>(x0 + hw);
    const int16_t y_lo = static_cast<int16_t>(y0 - hh), y_hi = static_cast<int16_t>(y0 + hh);
    uint32_t res = 0u;
    res = p65_4_probe_corner(c, obj, thresh, x_lo, y_lo, 0x0600E2D2u, 0xFFFF8000u, 0xFFFFA000u, res);
    res = p65_4_probe_corner(c, obj, thresh, x_hi, y_lo, 0x0600E2FEu, 0x00008000u, 0xFFFFA000u, res);
    res = p65_4_probe_corner(c, obj, thresh, x_lo, y_hi, 0x0600E322u, 0xFFFF8000u, 0x00006000u, res);
    res = p65_4_probe_corner(c, obj, thresh, x_hi, y_hi, 0x0600E340u, 0x00008000u, 0x00006000u, res);
    st32(obj + g::P65_4_OFF_OBJ_COL_B8, saved_b8);
    c.r[0] = res;
}

/// @brief Native override for `0x06010A4E` (facing-dir velocity step + global HUD trigger).
inline void p65_4_f_06010A4E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 12u;
    c.r[15] = sp;
    c.r[6] = 53u; c.r[5] = 41u; c.r[4] = obj;
    native_jsr(c, 0x06010A5Eu, g::P65_4_FUNC_0600B204);
    st8(sp, ld8(obj + g::P65_4_OFF_OBJ_BYTE5C));
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sp)));
    native_jsr(c, 0x06010A6Cu, g::P65_4_FUNC_06012E20);
    c.r[7] = sp; c.r[6] = sp + 8u; c.r[5] = sp + 4u; c.r[4] = c.r[0];
    native_jsr(c, 0x06010A7Cu, g::P65_4_FUNC_0601290E);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ld32(sp + 4u)) >> 1);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x06010A88u, g::P65_4_FUNC_06004076);
    st32(obj + g::P65_4_OFF_OBJ_VEL_X32, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ld32(sp + 8u)) >> 1);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x06010A9Au, g::P65_4_FUNC_06004076);
    st32(obj + g::P65_4_OFF_OBJ_VEL_Y32, c.r[0]);
    st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_X32));
    st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32));
    st16(ld32(g::P65_4_ADDR_06094F48) + 16u, 12u);
    st8(ld32(g::P65_4_ADDR_06094F48) + 11u, 2u);
    c.r[15] = sp + 12u;
}

/// @brief Native override for `0x0601CC22` (spawn projectile/effect child with 3D velocity).
inline void p65_4_f_0601CC22(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 36u;
    c.r[15] = sp;
    st16(sp + 0u, static_cast<uint16_t>(c.r[5]));
    st16(sp + 4u, static_cast<uint16_t>(c.r[6]));
    st16(sp + 8u, static_cast<uint16_t>(c.r[7]));
    st32(sp + 20u, ld32(obj + g::P65_4_OFF_OBJ_POS_X));
    native_jsr(c, 0x0601CC40u, g::P65_4_FUNC_06009F44);
    st32(sp + 12u, (c.r[0] & 0x00010000u) + ld32(obj + g::P65_4_OFF_OBJ_POS_Y));
    st32(sp + 16u, ld32(obj + g::P65_4_OFF_OBJ_POS_Z));
    native_jsr(c, 0x0601CC54u, g::P65_4_FUNC_0601715E);
    const uint32_t child = c.r[0];
    if (child != 0u) {
        c.r[5] = 14u; c.r[4] = child;
        native_jsr(c, 0x0601CC62u, g::P65_4_FUNC_060146A0);
        st16(child + g::P65_4_OFF_OBJ_WORD7A, 0x4880u);
        st16(child + g::P65_4_OFF_OBJ_WORD7C, 0x0200u);
        c.r[5] = 0x002C2ED0u; c.r[4] = child;
        native_jsr(c, 0x0601CC76u, g::P65_4_FUNC_060147D4);
        const uint16_t spd = ld16(sp + 50u);
        st16(child + g::P65_4_OFF_OBJ_WORD58, spd);
        st16(child + g::P65_4_OFF_OBJ_WORD5A, spd);
        st8(child + g::P65_4_OFF_OBJ_BYTE5C, 0u);
        st32(child + g::P65_4_OFF_OBJ_POS_X, ld32(sp + 20u));
        st32(child + g::P65_4_OFF_OBJ_POS_Y, ld32(sp + 12u));
        st32(child + g::P65_4_OFF_OBJ_POS_Z, ld32(sp + 16u));
        st16(child + g::P65_4_OFF_OBJ_WORD2A, ld16(child + g::P65_4_OFF_OBJ_POS_Z));
        c.r[4] = child;
        native_jsr(c, 0x0601CCA2u, g::P65_4_FUNC_0600DEDC);
        const uint32_t vec_ptr = sp + 24u;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 8u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 0u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 4u)));
        c.r[4] = vec_ptr;
        native_jsr(c, 0x0601CCB6u, g::P65_4_FUNC_0601B792);
        st32(child + g::P65_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_ptr)) >> 8));
        st32(child + g::P65_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_ptr + 4u)) >> 8));
        st32(child + g::P65_4_OFF_OBJ_VEL_Z, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_ptr + 8u)) >> 8));
        c.r[5] = 0u; c.r[4] = child;
        native_jsr(c, 0x0601CCFEu, g::P65_4_FUNC_0600B1E6);
    }
    c.r[0] = child;
    c.r[15] = sp + 36u;
}

/// @brief Native override for `0x0602DB2C`.
inline void p65_4_f_0602DB2C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + g::P65_4_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kChecks[5][2] = {
        {g::P65_4_FUNC_0602DA16, 0x0602DB3Au}, {g::P65_4_FUNC_0602D426, 0x0602DB42u},
        {g::P65_4_FUNC_0602D1A4, 0x0602DB4Au}, {g::P65_4_FUNC_0602D724, 0x0602DB52u},
        {g::P65_4_FUNC_0602D2EC, 0x0602DB5Au},
    };
    for (int i = 0; i < 5; ++i) {
        c.r[4] = obj;
        native_jsr(c, kChecks[i][1], kChecks[i][0]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD80) - 1);
    st16(obj + g::P65_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        native_tail_jmp(c, g::P65_4_FUNC_0602D0CC);
        return;
    }
    if ((ld32(obj + g::P65_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        const int16_t sw = static_cast<int16_t>(ld16(sub) + 1);
        st16(sub, static_cast<uint16_t>(sw));
        if (sw >= 30) {
            st8(obj + g::P65_4_OFF_OBJ_BYTE5C, ld8(obj + g::P65_4_OFF_OBJ_BYTE5C) ^ 2u);
            st16(obj + g::P65_4_OFF_OBJ_WORD7E, 13u);
            st16(obj + g::P65_4_OFF_OBJ_WORD4C, 1u);
            return;
        }
    } else {
        st16(sub, 0u);
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0602DBAAu, g::P65_4_FUNC_06018F5C);
        if (static_cast<int16_t>(c.r[0]) == 1 && (ld32(g::P65_4_ADDR_060917CC) & 0x80000000u) != 0u) {
            st16(obj + g::P65_4_OFF_OBJ_WORD7E, 13u);
            st16(obj + g::P65_4_OFF_OBJ_WORD4C, 1u);
            return;
        }
    }
    st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_X32));
    st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06034348` (select closer active actor from pair).
inline void p65_4_f_06034348(SH2Context& c) {
    const uint32_t obj = c.r[4], arg1 = c.r[5];
    const uint32_t p0 = g::P65_4_ARR_06088D14, p1 = p0 + g::P65_4_STRIDE_ACTOR;
    c.r[4] = p0; native_jsr(c, 0x06034368u, g::P65_4_FUNC_060193A6); const uint32_t a0 = c.r[0];
    c.r[4] = p1; native_jsr(c, 0x06034370u, g::P65_4_FUNC_060193A6); const uint32_t a1 = c.r[0];
    if (a0 != 0u && a1 != 0u) {
        c.r[6] = arg1; c.r[5] = p0; c.r[4] = obj; native_jsr(c, 0x06034380u, g::P65_4_FUNC_060342D2);
        const uint32_t b0 = c.r[0];
        c.r[6] = arg1; c.r[5] = p1; c.r[4] = obj; native_jsr(c, 0x0603438Au, g::P65_4_FUNC_060342D2);
        const uint32_t b1 = c.r[0];
        if (b0 != 0u && b1 != 0u) {
            c.r[5] = p0; c.r[4] = obj; native_jsr(c, 0x0603439Au, g::P65_4_FUNC_0601AA14);
            int32_t d0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = p0; c.r[4] = obj; native_jsr(c, 0x060343A4u, g::P65_4_FUNC_0601AA40);
            d0 += static_cast<int16_t>(c.r[0]);
            c.r[5] = p1; c.r[4] = obj; native_jsr(c, 0x060343B2u, g::P65_4_FUNC_0601AA14);
            int32_t d1 = static_cast<int16_t>(c.r[0]);
            c.r[5] = p1; c.r[4] = obj; native_jsr(c, 0x060343BCu, g::P65_4_FUNC_0601AA40);
            d1 += static_cast<int16_t>(c.r[0]);
            c.r[0] = (d0 > d1) ? p1 : p0;
            return;
        }
        c.r[0] = ((b0 | b1) != 0u) ? ((b0 != 0u) ? p0 : p1) : 0u;
        return;
    }
    if (a0 != 0u) {
        c.r[6] = arg1; c.r[5] = p0; c.r[4] = obj; native_jsr(c, 0x060343EAu, g::P65_4_FUNC_060342D2);
        c.r[0] = (c.r[0] != 0u) ? p0 : 0u;
        return;
    }
    if (a1 != 0u) {
        c.r[6] = arg1; c.r[5] = p1; c.r[4] = obj; native_jsr(c, 0x06034402u, g::P65_4_FUNC_060342D2);
        c.r[0] = (c.r[0] != 0u) ? p1 : 0u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603AE00`.
inline void p65_4_f_0603AE00(SH2Context& c) {
    const uint32_t obj = c.r[4], sub = obj + g::P65_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sub + 4u)) + 24);
        c.r[4] = obj;
        native_jsr(c, 0x0603AE26u, g::P65_4_FUNC_0600B1E6);
        st32(sub, ld32(sub) & 0xFFFFFFFEu);
        st8(obj + g::P65_4_OFF_OBJ_BYTE7, ld8(obj + g::P65_4_OFF_OBJ_BYTE7) | 0x10u);
        st32(obj + g::P65_4_OFF_OBJ_VEL_X32, 0u);
        st32(obj + g::P65_4_OFF_OBJ_VEL_Y32, 0u);
        st32(obj + g::P65_4_OFF_OBJ_VEL_Z, 0u);
        if (static_cast<int8_t>(ld8(obj + g::P65_4_OFF_OBJ_BYTE63)) <= 0) {
            st8(obj + g::P65_4_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603AE52u, g::P65_4_FUNC_0603AC14);
    if (c.r[0] != 0u) {
        return;
    }
    const int8_t b63 = static_cast<int8_t>(ld8(obj + g::P65_4_OFF_OBJ_BYTE63));
    if (b63 > 0) {
        st8(obj + g::P65_4_OFF_OBJ_BYTE63, static_cast<uint8_t>(b63 - 1));
        if (static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD52)) == 16 &&
            (ld8(obj + g::P65_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
            st16(obj + g::P65_4_OFF_OBJ_WORD50, static_cast<uint16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD50) + 1));
        }
        return;
    }
    if ((ld8(obj + g::P65_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st8(obj + g::P65_4_OFF_OBJ_BYTE7, ld8(obj + g::P65_4_OFF_OBJ_BYTE7) & 0xEFu);
    st16(obj + g::P65_4_OFF_OBJ_WORD8A, 0u);
    const bool z72 = (ld16(obj + g::P65_4_OFF_OBJ_WORD72) == 0u);
    const uint32_t next_idx = z72 ? 6u : 0u;
    const uint16_t next_timer = z72 ? 0u : g::p65_4_timer_20_sub_2x(ld8(obj + g::P65_4_OFF_OBJ_BYTE61));
    c.r[6] = g::P65_4_TBL_06085910; c.r[5] = next_idx; c.r[4] = obj;
    native_jsr(c, 0x0603AEB4u, g::P65_4_FUNC_0601BF98);
    st16(obj + g::P65_4_OFF_OBJ_WORD80, next_timer);
}

/// @brief Native override for `0x06047CD8`.
inline void p65_4_f_06047CD8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x06047CE8u, g::P65_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t param = ld8(obj + g::P65_4_OFF_OBJ_BYTE61);
    const int32_t oz = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_POS_Z));
    const int32_t tz = static_cast<int16_t>(ld16(target + g::P65_4_OFF_OBJ_POS_Z));
    if (param > 3u && oz == tz) {
        c.r[7] = 40u; c.r[6] = 16u; c.r[5] = target; c.r[4] = obj;
        native_jsr(c, 0x06047D10u, g::P65_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            st16(obj + g::P65_4_OFF_OBJ_WORD4C, 14u);
            st16(obj + g::P65_4_OFF_OBJ_WORD7E, 18u);
            st16(obj + g::P65_4_OFF_OBJ_WORD80, 80u);
            c.r[5] = 0x000F0000u; c.r[4] = obj;
            native_jsr(c, 0x06047D2Cu, g::P65_4_FUNC_06047C20);
            st32(obj + g::P65_4_OFF_OBJ_VEL_X32,
                 static_cast<uint32_t>(g::p65_4_div2_trunc(static_cast<int32_t>(ld32(obj + g::P65_4_OFF_OBJ_VEL_X32)))));
            st32(obj + g::P65_4_OFF_OBJ_VEL_Y32,
                 static_cast<uint32_t>(g::p65_4_div2_trunc(static_cast<int32_t>(ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32)))));
            st32(obj + g::P65_4_OFF_OBJ_VEL_Z, 0x00050000u);
            c.r[0] = 1u;
            return;
        }
    }
    if ((oz + 80) > tz && (oz - 80) < tz) {
        c.r[7] = static_cast<uint32_t>((static_cast<uint32_t>(param) + 7u) << 3);
        c.r[6] = 24u; c.r[5] = target; c.r[4] = obj;
        native_jsr(c, 0x06047D80u, g::P65_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            st16(obj + g::P65_4_OFF_OBJ_WORD4C, 14u);
            st16(obj + g::P65_4_OFF_OBJ_WORD7E, 9u);
            c.r[5] = 0x00030000u; c.r[4] = obj;
            native_jsr(c, 0x06047D96u, g::P65_4_FUNC_06047C20);
            st32(obj + g::P65_4_OFF_OBJ_VEL_Z, 0x00060000u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06049106`.
inline void p65_4_f_06049106(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD4C)) < 38) {
        c.r[6] = g::P65_4_ARG_0604918C; c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x06049120u, g::P65_4_FUNC_0600E384);
        if ((ld32(obj + g::P65_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
            st16(obj + g::P65_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD4C) + 38u));
            return;
        }
        st16(obj + g::P65_4_OFF_OBJ_WORD58, static_cast<uint16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD58) + 3u));
        st16(obj + g::P65_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD5A) + 3u));
        st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_X32));
        st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32));
    }
    if (static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD4C)) >= 38 &&
        (ld8(obj + g::P65_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj, 0u);
    }
}

/// @brief Native override for `0x0605D16A`.
inline void p65_4_f_0605D16A(SH2Context& c) {
    const uint32_t obj = c.r[4], sub = obj + g::P65_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD80) - 1);
    st16(obj + g::P65_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st32(obj + g::P65_4_OFF_OBJ_VEL_Z, 0u);
        st32(obj + g::P65_4_OFF_OBJ_VEL_Y32, 0u);
        st32(obj + g::P65_4_OFF_OBJ_VEL_X32, 0u);
        c.r[4] = obj;
        native_tail_jmp(c, g::P65_4_FUNC_0605D4C8);
        return;
    }
    c.r[5] = 1u; c.r[4] = obj; native_jsr(c, 0x0605D1A8u, g::P65_4_FUNC_0605D9A6);
    c.r[4] = ld32(sub); native_jsr(c, 0x0605D1AEu, g::P65_4_FUNC_06077988);
    st32(obj + g::P65_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 31) >> 4));
    c.r[4] = ld32(sub); native_jsr(c, 0x0605D1CCu, g::P65_4_FUNC_06077948);
    st32(obj + g::P65_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 26) >> 4));
    st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_X32));
    st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32));
    const int16_t sw = static_cast<int16_t>(ld16(sub + 32u) - 1);
    st16(sub + 32u, (sw < 0) ? 0u : static_cast<uint16_t>(sw));
    if ((ld16(g::P65_4_ADDR_06088B0A) & 0x2Fu) == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, g::P65_4_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x0606493A`.
inline void p65_4_f_0606493A(SH2Context& c) {
    const uint32_t obj = c.r[4], sub = obj + g::P65_4_OFF_SUBSTRUCT_D4;
    if (ld8(obj + g::P65_4_OFF_OBJ_BYTE62) != 0u) {
        st16(obj + g::P65_4_OFF_OBJ_WORD50, static_cast<uint16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD50) + 1u));
        const int8_t b62 = static_cast<int8_t>(ld8(obj + g::P65_4_OFF_OBJ_BYTE62) - 1u);
        st8(obj + g::P65_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            return;
        }
    }
    st8(obj + g::P65_4_OFF_OBJ_BYTE66, 0u);
    const int16_t state = static_cast<int16_t>(ld16(obj + g::P65_4_OFF_OBJ_WORD7E));
    if (state == 2) {
        st16(obj, 0u);
        return;
    }
    if (state != 0 && state != 1) {
        return;
    }
    if (state == 0) {
        st16(obj + g::P65_4_OFF_OBJ_WORD7E, 1u);
    }
    c.r[5] = 0x0800u; c.r[4] = obj;
    native_jsr(c, 0x0606498Eu, 0x0600ED3Cu);
    const uint32_t found = c.r[0];
    if (found != 0u && static_cast<int16_t>(ld16(found)) > 0 &&
        ld8(found + g::P65_4_OFF_OBJ_BYTE62) == 0u &&
        (ld8(found + g::P65_4_OFF_OBJ_BYTE7) & 0x10u) == 0u) {
        st16(found + g::P65_4_OFF_OBJ_WORD68, 0x7F7Fu);
    }
    if ((ld32(obj + g::P65_4_OFF_OBJ_FLAGS8) & 0x03F0u) != 0u) {
        st16(obj + g::P65_4_OFF_OBJ_WORD7E, 2u);
        return;
    }
    st32(obj + g::P65_4_OFF_OBJ_POS_X32, ld32(obj + g::P65_4_OFF_OBJ_POS_X32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_X32));
    st32(obj + g::P65_4_OFF_OBJ_POS_Y32, ld32(obj + g::P65_4_OFF_OBJ_POS_Y32) + ld32(obj + g::P65_4_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    native_jsr(c, 0x060649DAu, g::P65_4_FUNC_06007854);
    if (c.r[0] != 0u) {
        const int32_t cnt = static_cast<int32_t>(ld32(sub + 4u)) + 1;
        st32(sub + 4u, static_cast<uint32_t>(cnt));
        if (cnt > 10) {
            st16(obj + g::P65_4_OFF_OBJ_WORD7E, 2u);
        }
    } else {
        st32(sub + 4u, 0u);
    }
}

/// @brief Dispatch P65 Packet-4 native overrides (`11` wired, `1` excluded).
inline bool handle_p65_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // case 0x0600DD42u: p65_4_f_0600DD42(c); return true;
        case 0x0600E284u: p65_4_f_0600E284(c); return true;
        case 0x06010A4Eu: p65_4_f_06010A4E(c); return true;
        case 0x0601CC22u: p65_4_f_0601CC22(c); return true;
        case 0x0602DB2Cu: p65_4_f_0602DB2C(c); return true;
        case 0x06034348u: p65_4_f_06034348(c); return true;
        case 0x0603AE00u: p65_4_f_0603AE00(c); return true;
        case 0x06047CD8u: p65_4_f_06047CD8(c); return true;
        case 0x06049106u: p65_4_f_06049106(c); return true;
        case 0x0605D16Au: p65_4_f_0605D16A(c); return true;
        case 0x0606493Au: p65_4_f_0606493A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
