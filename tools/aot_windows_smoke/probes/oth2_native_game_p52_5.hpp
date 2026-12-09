#pragma once
/**
 * @file oth2_native_game_p52_5.hpp
 * @brief Direct-call native overrides for P52 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002EBC68`, `0x06008228`, `0x06013D40`, `0x060404C6`, `0x06047FEC`,
 * `0x0604F7DC`, `0x060532FC`, `0x06062AB6`, `0x0606638A`, `0x06067F30`,
 * `0x0606BB90`, `0x06071C0C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p52_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x002EBC68` (TH2.LOW actor timer expiry or script `0x002FDB44` with `r5=0`).
inline void p52_5_f_002EBC68(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        native_jsr(c, thor::game::P52_5_RET_002EBC7E, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_060180B8);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 10u;
        native_jsr(c, thor::game::P52_5_RET_002EBC98, thor::game::P52_5_FUNC_060180B8);
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[6] = thor::game::P52_5_ADDR_002FDB44;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06008228` (anim-table lookup and tail-call `0x06008278`).
inline void p52_5_f_06008228(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P52_5_OFF_OBJ_WORD4C));
    const int16_t w4e = static_cast<int16_t>(ld16(obj + thor::game::P52_5_OFF_OBJ_WORD4E));
    int32_t base = 0;
    if (w4c == w4e) {
        base = static_cast<int16_t>(ld16(obj + thor::game::P52_5_OFF_OBJ_WORD54));
    } else {
        const uint32_t tbl = ld32(obj + thor::game::P52_5_OFF_OBJ_PTRA8);
        const uint16_t off = ld16(tbl + static_cast<uint32_t>(static_cast<int32_t>(w4c) * 2));
        base = static_cast<int16_t>(ld16(tbl + static_cast<uint32_t>(off)));
    }
    const int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P52_5_OFF_OBJ_BYTE5C));
    c.r[6] = static_cast<uint32_t>(dir);
    c.r[5] = static_cast<uint32_t>((dir == 3 ? 1 : dir) + base);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P52_5_FUNC_06008278);
}

/// @brief Native override for `0x06013D40` (spawn & bind sprite object at `(r5, r6, r7)`).
inline void p52_5_f_06013D40(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t x = static_cast<int16_t>(c.r[5]);
    const int16_t y = static_cast<int16_t>(c.r[6]);
    const int16_t z = static_cast<int16_t>(c.r[7]);
    c.r[5] = 11u;
    native_jsr(c, thor::game::P52_5_RET_06013D5A, thor::game::P52_5_FUNC_060146A0);
    st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD7A, thor::game::P52_5_SPRITE_3080);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_5_ADDR_002BC000;
    native_jsr(c, thor::game::P52_5_RET_06013D68, thor::game::P52_5_FUNC_060147D4);
    st16(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_X, static_cast<uint16_t>(x));
    st16(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_Y, static_cast<uint16_t>(y));
    st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD54, static_cast<uint16_t>(z));
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_5_RET_06013D7C, thor::game::P52_5_FUNC_0600E1E4);
    const uint32_t h = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16u;
    st32(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18, h);
    st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD2A, ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18));
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x060404C6` (aim & launch projectile with speed `sub[+20]+0x13000`).
inline void p52_5_f_060404C6(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t src = c.r[4];
    c.r[14] = c.r[5];
    if ((ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[13] = src + thor::game::P52_5_OFF_SUBSTRUCT_D4;
        c.r[4] = src;
        c.r[5] = c.r[14];
        native_jsr(c, thor::game::P52_5_RET_060404E8, thor::game::P52_5_FUNC_0601B488);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        native_jsr(c, thor::game::P52_5_RET_060404F2, thor::game::P52_5_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE65, c.r[0]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 26u)));
        c.r[6] = ld32(c.r[13] + 20u) + thor::game::P52_5_SPEED_00013000;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06047FEC` (step `0x06048608` and check `+0x58 >= sub[+10]`).
inline void p52_5_f_06047FEC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    native_jsr(c, thor::game::P52_5_RET_06047FFE, thor::game::P52_5_FUNC_06048608);
    const int16_t w58 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD58));
    const int16_t s10 = static_cast<int16_t>(ld16(sub + 10u));
    if (w58 >= s10) {
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7) & 0xEFu));
        const int16_t w4c = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD4C));
        st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD7E, (w4c == 2) ? 0u : 5u);
    } else {
        st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD58, static_cast<uint16_t>(w58 + 1));
        const int16_t w5a = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD5A));
        st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a + 1));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604F7DC` (timer expiry `0x060078F4->0x06013924` or `0x0600E380`).
inline void p52_5_f_0604F7DC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 86u;
        native_jsr(c, thor::game::P52_5_RET_0604F7F2, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_5_RET_0604F7F8, thor::game::P52_5_FUNC_060078F4);
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7) | 0x11u));
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE6) & 0xBFu));
        c.r[4] = c.r[14];
        c.r[5] = 54u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_06013924);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14], 0u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = c.r[14];
    c.r[5] = 18u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_5_FUNC_0600E380);
}

/// @brief Native override for `0x060532FC` (compute `sub[+18]` via `0x0601B394` & update `+0x4C`).
inline void p52_5_f_060532FC(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[5];
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[6]));
    native_jsr(c, thor::game::P52_5_RET_0605331C, thor::game::P52_5_FUNC_0601B394);
    st8(sub + 18u, c.r[0]);
    const int32_t idx = static_cast<int8_t>(c.r[0]);
    const int16_t target_state = static_cast<int16_t>(c.r[13] + static_cast<uint32_t>(idx * 5));
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD4C)) != target_state) {
        c.r[4] = c.r[14];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(target_state));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_0600B1E6);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062AB6` (update substruct `0x06019BD6` and draw sprite `0x06019AB0`).
inline void p52_5_f_06062AB6(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[5] = c.r[13] + 6u;
    native_jsr(c, thor::game::P52_5_RET_06062ACC, thor::game::P52_5_FUNC_06019BD6);
    const uint32_t cam_x = ld32(ld32(thor::game::P52_5_PTR_CAM_X));
    const uint32_t cam_y = ld32(ld32(thor::game::P52_5_PTR_CAM_Y));
    const uint32_t sx = ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_X) - cam_x;
    const int32_t  z  = static_cast<int32_t>(ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18)) >> 1;
    const uint32_t sy = ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_Y) - static_cast<uint32_t>(z) - cam_y;
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(sy)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(sx));
    c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5D))) << 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 12u)));
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_5_RET_06062AFE, thor::game::P52_5_FUNC_06019AB0);
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606638A` (decrement `+0x62` countdown or trigger `+0x66` reset).
inline void p52_5_f_0606638A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int8_t b62 = static_cast<int8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P52_5_OFF_OBJ_WORD50;
        st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE66)) != 0) {
        c.r[4] = c.r[14];
        c.r[5] = 8u;
        native_jsr(c, thor::game::P52_5_RET_060663F0, thor::game::P52_5_FUNC_060180B8);
        if (static_cast<int32_t>(ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_VEL_Z)) > 0) {
            st32(c.r[14] + thor::game::P52_5_OFF_OBJ_VEL_Z, 0u);
        }
        st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06067F30` (timer expiry `0x0606805C->0x06013924` or `0x06067FCC`).
inline void p52_5_f_06067F30(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        native_jsr(c, thor::game::P52_5_RET_06067F46, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_5_RET_06067F4A, thor::game::P52_5_FUNC_0606805C);
        c.r[4] = c.r[14];
        c.r[5] = 92u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_06013924);
        return;
    }
    native_jsr(c, thor::game::P52_5_RET_06067F5C, thor::game::P52_5_FUNC_06067FCC);
    if (c.r[0] == 0u) {
        c.r[4] = c.r[14];
        if ((ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_5_ADDR_06086328;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_5_FUNC_0601BF98);
            return;
        }
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_0600E380);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606BB90` (check `0x0606BDF2` & `0x06018250`, tail-call `0x060864A4`).
inline void p52_5_f_0606BB90(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_5_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_5_RET_0606BBB8, thor::game::P52_5_FUNC_0606BDF2);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, thor::game::P52_5_RET_0606BBC6, thor::game::P52_5_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_5_ADDR_060864A4;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06071C0C` (soft-float `__floatsidf`: `int32_t r0` -> IEEE-754 double at `@r15`).
inline void p52_5_f_06071C0C(SH2Context& c) {
    uint32_t r0 = c.r[0];
    uint32_t r2 = 0u;
    if (r0 == 0u) {
        SH2_POLL(c);
    } else {
        uint32_t sign = 0u;
        if (static_cast<int32_t>(r0) < 0) {
            sign = 1u;
            r0 = 0u - r0;
        }
        uint32_t exp = thor::game::P52_5_IEEE754_BIAS_41F;
        for (;;) {
            const uint32_t msb = r0 >> 31u;
            r0 <<= 1u;
            exp -= 1u;
            if (msb != 0u) {
                break;
            }
            SH2_POLL(c);
        }
        r2 = r0 << 20u;
        r0 = (r0 >> 12u) | (exp << 20u);
        c.t = (sign & 1u) != 0u;
        r0 <<= 1u;
        c.t = (r0 & 1u) != 0u;
        r0 = (r0 >> 1u) | ((sign & 1u) << 31u);
    }
    const uint32_t dst = ld32(c.r[15]);
    st32(dst, r0);
    st32(dst + 4u, r2);
    c.r[0] = r0;
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P52 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p52_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EBC68u: p52_5_f_002EBC68(c); return true;
        case 0x06008228u: p52_5_f_06008228(c); return true;
        case 0x06013D40u: p52_5_f_06013D40(c); return true;
        case 0x060404C6u: p52_5_f_060404C6(c); return true;
        case 0x06047FECu: p52_5_f_06047FEC(c); return true;
        case 0x0604F7DCu: p52_5_f_0604F7DC(c); return true;
        case 0x060532FCu: p52_5_f_060532FC(c); return true;
        case 0x06062AB6u: p52_5_f_06062AB6(c); return true;
        case 0x0606638Au: p52_5_f_0606638A(c); return true;
        case 0x06067F30u: p52_5_f_06067F30(c); return true;
        case 0x0606BB90u: p52_5_f_0606BB90(c); return true;
        case 0x06071C0Cu: p52_5_f_06071C0C(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
