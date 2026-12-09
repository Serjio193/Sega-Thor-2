#pragma once
/**
 * @file oth2_native_game_p71_4.hpp
 * @brief Direct-call native overrides for P71 Packet-4 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060300A0`, `0x0604994C`, `0x0604ADD2`, `0x06006DBE`, `0x06042AF4`,
 * `0x06024262`, `0x06050C90`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p71_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060300A0`.
inline void p71_4_f_060300A0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 0u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 0u);
        c.r[4] = obj;
        native_jsr(c, 0x060300CAu, thor::game::P71_4_FUNC_06009F44);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 63u) + 30u));
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE95, static_cast<uint8_t>(ld16(sub + 8u)));
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x060300F4u, thor::game::P71_4_FUNC_0600E380);
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x060300FCu, thor::game::P71_4_FUNC_0601A4C6);
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[5] = c.r[0];
    c.r[7] = 0x00040000u;
    c.r[6] = ld32(sub + 4u);
    c.r[4] = obj;
    native_jsr(c, 0x0603010Au, thor::game::P71_4_FUNC_0601A28C);
    st32(sub + 4u, c.r[0]);
    c.r[15] += 4u;
    if ((ld16(thor::game::P71_4_ADDR_06088B0A) & 7u) == 0u) {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x0603011Cu, thor::game::P71_4_FUNC_060193CC);
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    }
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x06030128u, thor::game::P71_4_FUNC_06077988);
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32, thor::game::p71_4_scale_trig_asr4(c.r[0], 24u));
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x06030142u, thor::game::P71_4_FUNC_06077948);
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32, thor::game::p71_4_scale_trig_asr4(c.r[0], 24u));
}

/// @brief Native override for `0x0604994C`.
inline void p71_4_f_0604994C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_4_OFF_SUBSTRUCT_D4;
    if (ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE66) != 0u) {
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE66, 0u);
        st32(obj + thor::game::P71_4_OFF_OBJ_VEL_Z, 0u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    if ((ld32(obj + thor::game::P71_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0604998Au, thor::game::P71_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    int32_t ang = static_cast<int32_t>(ld32(sub)) + 0x00B40000 - 0x00010000;
    if (ang < 0) {
        ang += 0x01680000;
    }
    ang -= 0x00B40000;
    st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x060499F0u, thor::game::P71_4_FUNC_06077988);
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 48u));
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x06049A0Eu, thor::game::P71_4_FUNC_06077948);
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 41u));
}

/// @brief Native override for `0x0604ADD2`.
inline void p71_4_f_0604ADD2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0604ADE2u, thor::game::P71_4_FUNC_0600E380);
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0604ADEAu, thor::game::P71_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];

    const int32_t tx = static_cast<int16_t>(ld16(target + thor::game::P71_4_OFF_OBJ_POS_X16));
    const int32_t ty = static_cast<int16_t>(ld16(target + thor::game::P71_4_OFF_OBJ_POS_Y16));
    const int32_t ox = static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_POS_X16));
    const int32_t oy = static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_POS_Y16));

    c.r[7] = static_cast<uint32_t>(ty - 64);
    c.r[6] = static_cast<uint32_t>(tx);
    c.r[5] = static_cast<uint32_t>(oy);
    c.r[4] = static_cast<uint32_t>(ox);
    native_jsr(c, 0x0604AE02u, thor::game::P71_4_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            c.r[5] = static_cast<uint32_t>(tx - ox);
            c.r[4] = static_cast<uint32_t>(ty - oy - 64);
            native_jsr(c, 0x0604AE5Eu, thor::game::P71_4_FUNC_0606BFBC);
            int32_t ang = static_cast<int16_t>(c.r[0]);
            if (ang > 0x00B4) {
                ang -= 0x0168;
            }
            const uint32_t ang32 = static_cast<uint32_t>(ang) << 16;
            c.r[4] = ang32;
            native_jsr(c, 0x0604AE72u, thor::game::P71_4_FUNC_06077988);
            st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
                ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 48u));
            c.r[4] = ang32;
            native_jsr(c, 0x0604AE90u, thor::game::P71_4_FUNC_06077948);
            st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
                ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 41u));
            return;
        }
    }
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 0u);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 1u);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, 30u);
}

/// @brief Native override for `0x06006DBE`.
inline void p71_4_f_06006DBE(SH2Context& c) {
    const uint8_t local_b = static_cast<uint8_t>(c.r[4]);
    const uint32_t local_t = ld32(thor::game::P71_4_ADDR_06096514);
    if (static_cast<int8_t>(ld8(thor::game::P71_4_ADDR_06093207)) != 0) {
        return;
    }
    uint8_t state = 1u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(local_b)));
    native_jsr(c, 0x06006DEAu, thor::game::P71_4_FUNC_06006D50);
    while (ld16(thor::game::P71_4_ADDR_06096A30) != 0u) {
        c.r[4] = 1u;
        native_jsr(c, 0x06006DF4u, thor::game::P71_4_FUNC_06014D08);
        SH2_POLL(c);
    }
    while ((ld16(thor::game::P71_4_ADDR_06096A30) & 0x70u) == 0u) {
        if (ld16(thor::game::P71_4_ADDR_06096A2E) == 0x00F0u) {
            break;
        }
        if (ld8(thor::game::P71_4_ADDR_06093208) != 0u &&
            (ld16(thor::game::P71_4_ADDR_06096A30) & 0x80u) != 0u) {
            st8(thor::game::P71_4_ADDR_06093208, 2u);
            break;
        }
        if (ld16(thor::game::P71_4_ADDR_06096A2E) == 0x1C08u) {
            st8(thor::game::P71_4_ADDR_06093207, 1u);
            break;
        }
        const uint32_t dt = (ld32(thor::game::P71_4_ADDR_06096514) - local_t) & 31u;
        const int32_t s_val = static_cast<int8_t>(state);
        if (dt >= 20u) {
            if (s_val == 1) {
                state = 0u;
                c.r[4] = 1u;
                native_jsr(c, 0x06006E8Cu, thor::game::P71_4_FUNC_06006D96);
            }
        } else if (s_val == 0) {
            state = 1u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(local_b)));
            native_jsr(c, 0x06006E7Eu, thor::game::P71_4_FUNC_06006D50);
        }
        c.r[4] = 1u;
        native_jsr(c, 0x06006E90u, thor::game::P71_4_FUNC_06014D08);
        SH2_POLL(c);
    }
    native_tail_jmp(c, thor::game::P71_4_FUNC_06006D96);
}

/// @brief Native override for `0x06042AF4`.
inline void p71_4_f_06042AF4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD4C)) != 39) {
            c.r[5] = 39u;
            c.r[4] = obj;
            native_jsr(c, 0x06042B12u, thor::game::P71_4_FUNC_0600B1E6);
        }
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) | 32u);
        st32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32)) >> 3));
        st32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32)) >> 3));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06042B5Au, thor::game::P71_4_FUNC_06041904);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06042B64u, thor::game::P71_4_FUNC_06041AA6);
    if (c.r[0] != 0u) {
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) & 223u);
        return;
    }
    const uint8_t t99 = ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE63);
    if (t99 != 0u) {
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE63, static_cast<uint8_t>(t99 - 1u));
        st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32));
        if (static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD52)) == 4) {
            st16(obj + thor::game::P71_4_OFF_OBJ_WORD50,
                static_cast<uint16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD50) + 1u));
        }
        return;
    }
    if ((ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    if (ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE61) >= 5u) {
        c.r[4] = obj;
        native_jsr(c, 0x06042BC0u, thor::game::P71_4_FUNC_0604336E);
        if (c.r[0] != 0u) {
            st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) & 223u);
            return;
        }
    }
    c.r[6] = thor::game::P71_4_TBL_06085A70;
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x06042BCEu, thor::game::P71_4_FUNC_0601BF98);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD4E, ld16(obj + thor::game::P71_4_OFF_OBJ_WORD4C));
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD52, 8u);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD50, 1u);
}

/// @brief Native override for `0x06024262`.
inline void p71_4_f_06024262(SH2Context& c) {
    const uint32_t r12_in = c.r[4];
    const uint32_t r13_in = c.r[5];
    const uint32_t r6_in = c.r[6];
    const uint32_t r7_in = c.r[7];
    const uint32_t r11_addr = r13_in + 10u;

    const int16_t x0 = static_cast<int16_t>(ld16(r13_in));
    const int16_t y0 = static_cast<int16_t>(ld16(r13_in + 2u));
    const int16_t x1 = static_cast<int16_t>(ld16(r13_in + 6u));
    const int16_t y1 = static_cast<int16_t>(ld16(r13_in + 8u));

    int32_t r4_val = 0;
    if (x0 == x1 && y0 == y1) {
        r4_val = static_cast<int16_t>(ld16(r11_addr));
    } else {
        const uint32_t tile = ld32(thor::game::P71_4_ADDR_0609BAA0 + thor::game::p71_4_tile_grid_offset(x0, y0));
        if ((tile & 0x00080000u) != 0u) {
            return;
        }
        bool use_low = false;
        if ((tile & 0x00800000u) != 0u) {
            c.r[4] = thor::game::P71_4_ADDR_06089164;
            native_jsr(c, 0x060242BEu, thor::game::P71_4_FUNC_060182CA);
            use_low = ((c.r[0] & 1u) != 0u);
        }
        const uint32_t bits = tile & 0x000FFFFFu;
        if (use_low) {
            uint32_t mask = 2u;
            while ((bits & mask) != 0u) {
                SH2_POLL(c);
                r4_val += 16;
                mask <<= 1;
            }
        } else {
            r4_val = 0x0120;
            uint32_t mask = 0x00040000u;
            while ((bits & mask) == 0u) {
                SH2_POLL(c);
                r4_val -= 16;
                mask >>= 1;
            }
        }
        st16(r11_addr, static_cast<uint16_t>(r4_val));
    }

    const int32_t r3 = static_cast<int16_t>(r4_val);
    const uint32_t out_ptr = r13_in + 4u;
    const int32_t r14_v = static_cast<int16_t>(ld16(out_ptr));
    const int32_t r11_v = static_cast<int16_t>(ld16(r6_in + 4u));
    const int32_t r13_v = static_cast<int16_t>(ld16(r7_in + 4u));
    int32_t r5_out = r3;
    if (r14_v > r3) {
        const int32_t r4_s = static_cast<int16_t>(r12_in);
        if (r11_v > r13_v) {
            r5_out = (r14_v > (r11_v - r4_s)) ? (r14_v - 1) : (r11_v - static_cast<int32_t>(r12_in));
        } else {
            r5_out = (r14_v > (r13_v - r4_s)) ? (r14_v - 1) : (r13_v - static_cast<int32_t>(r12_in));
        }
    }
    st16(out_ptr, static_cast<uint16_t>(r5_out));
}

/// @brief Native override for `0x06050C90`.
inline void p71_4_f_06050C90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) < 0) {
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) | 17u);
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE6, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE6) | 64u);
        st8(obj + thor::game::P71_4_OFF_OBJ_BYTE5, ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE5) | 8u);
        c.r[4] = obj;
        native_jsr(c, 0x06050CC0u, thor::game::P71_4_FUNC_06009F44);
        c.r[4] = 7u & c.r[0];
        native_jsr(c, 0x06050CC8u, thor::game::P71_4_FUNC_0601B348);
        st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        st16(sub + 16u, 0u);
        st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, 60u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06050CDCu, thor::game::P71_4_FUNC_06050B38);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = obj;
        native_jsr(c, 0x06050CEEu, thor::game::P71_4_FUNC_06050DA2);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P71_4_FUNC_0604FD66);
        return;
    }
    int32_t ang = static_cast<int16_t>(ld16(sub + 14u));
    c.r[4] = obj;
    native_jsr(c, 0x06050D04u, thor::game::P71_4_FUNC_06050BD6);
    if (c.r[0] == 0u) {
        const int16_t t2 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 16u)) - 1);
        st16(sub + 16u, static_cast<uint16_t>(t2));
        if (t2 <= 0) {
            st16(sub + 16u, 14u);
            native_jsr(c, 0x06050D1Au, thor::game::P71_4_FUNC_06009F44);
            int32_t delta = 0;
            if ((c.r[0] & 1u) != 0u) {
                native_jsr(c, 0x06050D22u, thor::game::P71_4_FUNC_06009F44);
                delta = ((c.r[0] & 1u) != 0u) ? 20 : -20;
            }
            ang = thor::game::p71_4_wrap_angle_180(ang + delta);
            st16(sub + 14u, static_cast<uint16_t>(ang));
        }
    }
    c.r[6] = 0x0001B000u;
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    native_jsr(c, 0x06050D66u, thor::game::P71_4_FUNC_0601B6E2);
    st32(sub + 8u, ld32(sub + 8u) + 0x0001B000u);
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32));
}

/// @brief Dispatch P71 Packet-4 native overrides (`6` wired functions; `0x06006DBE` excluded).
inline bool handle_p71_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060300A0u: p71_4_f_060300A0(c); return true;
        case 0x0604994Cu: p71_4_f_0604994C(c); return true;
        case 0x0604ADD2u: p71_4_f_0604ADD2(c); return true;
        // case 0x06006DBEu: p71_4_f_06006DBE(c); return true; // excluded: route8 parity
        case 0x06042AF4u: p71_4_f_06042AF4(c); return true;
        case 0x06024262u: p71_4_f_06024262(c); return true;
        case 0x06050C90u: p71_4_f_06050C90(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
