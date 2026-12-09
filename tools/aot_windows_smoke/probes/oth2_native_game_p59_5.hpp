#pragma once
/**
 * @file oth2_native_game_p59_5.hpp
 * @brief Direct-call native overrides for P59 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06007030`, `0x06029144`, `0x0603EECC`, `0x06044E20`, `0x06047358`,
 * `0x06047860`, `0x06049E2C`, `0x0605170C`, `0x06051B58`, `0x06055028`,
 * `0x06059D70`, `0x06060590`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p59_0th2_5.hpp"

namespace thor::probe {

namespace tg = thor::game;

/// @brief Helper for 1-arg `native_jsr(c, ret, fn)` with `c.r[4] = r4`.
inline void p59_5_jsr1(SH2Context& c, uint32_t ret, uint32_t fn, uint32_t r4) {
    c.r[4] = r4;
    native_jsr(c, ret, fn);
}

/// @brief Helper for 3-arg `native_jsr(c, ret, fn)` with `c.r[4..6]`.
inline void p59_5_jsr3(SH2Context& c, uint32_t ret, uint32_t fn, uint32_t r4, uint32_t r5, uint32_t r6) {
    c.r[6] = r6;
    c.r[5] = r5;
    c.r[4] = r4;
    native_jsr(c, ret, fn);
}

/// @brief Native override for `0x06007030` (4bpp nibble-packed glyph/tile blit to VDP2 VRAM).
inline void p59_5_f_06007030(SH2Context& c) {
    uint32_t src_off = static_cast<uint32_t>(static_cast<int32_t>(c.r[4] & 0xFFu) - 32) << 6;
    const int32_t dst_x = static_cast<int16_t>(c.r[5]);
    const int32_t dst_y = static_cast<int16_t>(c.r[6]);
    const int32_t min_col = static_cast<int8_t>(c.r[7]);
    const int32_t max_col = static_cast<int8_t>(ld8(c.r[15] + 3u));
    uint32_t vram = tg::P59_5_ADDR_25E00000 + static_cast<uint32_t>((dst_y << 9) + dst_x);
    src_off += static_cast<uint32_t>(tg::p59_5_signed_div2(min_col));
    const int32_t row_stride = 0x0200 - ((max_col - min_col) + 1);
    for (int32_t row = 0; row < 88; row += 8) {
        if (row != 0) {
            SH2_POLL(c);
        }
        uint32_t src = tg::P59_5_ADDR_05C1E410 + src_off + static_cast<uint32_t>(tg::p59_5_signed_div2(row));
        for (int32_t col = min_col; col <= max_col; ++col, ++vram) {
            if (col != min_col) {
                SH2_POLL(c);
            }
            const uint8_t packed = ld8(src);
            if ((col & 1) != 0) {
                ++src;
            }
            const uint8_t px = tg::p59_5_nibble_from_byte(packed, col);
            if (px != 0u) {
                st8(vram, px);
            }
        }
        vram += static_cast<uint32_t>(row_stride);
    }
}

/// @brief Native override for `0x06029144`.
inline void p59_5_f_06029144(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    if ((static_cast<int16_t>(ld16(tg::P59_5_PTR_06088B0A)) & 15) != 0) {
        return;
    }
    native_jsr(c, 0x0602915Au, tg::P59_5_FUNC_060138C0);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    p59_5_jsr1(c, 0x06029168u, tg::P59_5_FUNC_06019386, arg0);
    p59_5_jsr3(c, 0x06029172u, tg::P59_5_FUNC_06019A34, obj, tg::P59_5_CONST_002EDD88, 0u);
    st8(obj + tg::P59_5_OFF_OBJ_BYTE1E, 2u);
    st16(obj + tg::P59_5_OFF_OBJ_HALF_W, 1u);
    st16(obj + tg::P59_5_OFF_OBJ_HALF_H, 1u);
    st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) | 17u);
    st8(obj + tg::P59_5_OFF_OBJ_BYTE1C, ld8(obj + tg::P59_5_OFF_OBJ_BYTE1C) | 4u);
    p59_5_jsr3(c, 0x0602919Cu, tg::P59_5_FUNC_0600B204, obj, 17u, 5u);
    native_jsr(c, 0x060291A2u, tg::P59_5_FUNC_06009F44);
    const uint32_t rnd = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 12);
    switch (static_cast<int8_t>(ld8(obj + tg::P59_5_OFF_OBJ_BYTE5C))) {
        case 0: st32(obj + 60u, 0x00100000u); st32(obj + 56u, rnd); break;
        case 1: st32(obj + 56u, 0xFFE80000u); st32(obj + 60u, rnd); break;
        case 2: st32(obj + 60u, 0xFFF00000u); st32(obj + 56u, rnd); break;
        case 3: st32(obj + 56u, 0x00180000u); st32(obj + 60u, rnd); break;
        default: break;
    }
    st8(obj + tg::P59_5_OFF_OBJ_BYTE5C, 0u);
}

/// @brief Native override for `0x0603EECC`.
inline void p59_5_f_0603EECC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    const uint32_t child = ld32(sub + 4u);
    p59_5_jsr1(c, 0x0603EEEAu, tg::P59_5_FUNC_060193A6, child);
    const int32_t w14 = static_cast<int16_t>(ld16(sub + 14u));
    const uint32_t param = 0x00AAu + static_cast<uint32_t>(ld8(obj + tg::P59_5_OFF_OBJ_BYTE61)) * 3u;
    if (c.r[0] != 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        p59_5_jsr1(c, 0x0603EF10u, tg::P59_5_FUNC_0600406C, 0x0104u);
        c.r[7] = param;
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(w14));
        p59_5_jsr3(c, 0x0603EF1Cu, tg::P59_5_FUNC_0601BB50, obj, child, c.r[0]);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[5] = 2u;
        } else {
            st32(sub + 4u, 0u);
            c.r[5] = 1u;
        }
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        p59_5_jsr1(c, 0x0603EF54u, tg::P59_5_FUNC_0600406C, 0x0104u);
        c.r[7] = static_cast<uint32_t>(w14);
        p59_5_jsr3(c, 0x0603EF62u, tg::P59_5_FUNC_0601BBE8, obj, c.r[0], param);
        if (c.r[0] != 0u) {
            st32(sub + 4u, c.r[0]);
            c.r[5] = 2u;
        } else {
            c.r[5] = 1u;
        }
    }
    p59_5_jsr3(c, 0x0603EF78u, tg::P59_5_FUNC_0601BF98, obj, c.r[5], tg::P59_5_TBL_060859F0);
}

/// @brief Native override for `0x06044E20`.
inline void p59_5_f_06044E20(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t child = ld32(obj + tg::P59_5_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(ld16(child)) != -1) {
        return;
    }
    c.r[5] = child;
    p59_5_jsr1(c, 0x06044E3Eu, tg::P59_5_FUNC_06019386, obj);
    st8(child + tg::P59_5_OFF_OBJ_BYTE7, ld8(child + tg::P59_5_OFF_OBJ_BYTE7) | 9u);
    st16(child + tg::P59_5_OFF_OBJ_WORD7E, 12u);
    st16(child + tg::P59_5_OFF_OBJ_WORD4C, 0u);
    native_jsr(c, 0x06044E54u, tg::P59_5_FUNC_06009F44);
    st16(child + tg::P59_5_OFF_OBJ_VEL_X, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    native_jsr(c, 0x06044E60u, tg::P59_5_FUNC_06009F44);
    st16(child + tg::P59_5_OFF_OBJ_VEL_Y, static_cast<uint16_t>((c.r[0] & 7u) - 3u));
    native_jsr(c, 0x06044E6Cu, tg::P59_5_FUNC_06009F44);
    st32(child + tg::P59_5_OFF_OBJ_VEL_Z, (c.r[0] & 7u) - 3u);
    st16(child + tg::P59_5_OFF_OBJ_WORD58, 0x00C8u);
    st16(child + tg::P59_5_OFF_OBJ_WORD5A, 0x00C8u);
    st16(child + tg::P59_5_OFF_OBJ_HALF_W,
        static_cast<uint16_t>(tg::p59_5_signed_div2(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_HALF_W)))));
    st16(child + tg::P59_5_OFF_OBJ_HALF_H,
        static_cast<uint16_t>(tg::p59_5_signed_div2(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_HALF_H)))));
    st8(child + tg::P59_5_OFF_OBJ_BYTE61, 5u);
    st16(child + tg::P59_5_OFF_OBJ_WORD8A, 0u);
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD74)));
    c.r[0] = 3u;
    native_jsr(c, 0x06044EAEu, tg::P59_5_FUNC_0606DD04);
    st16(child + tg::P59_5_OFF_OBJ_WORD74, static_cast<uint16_t>(c.r[0]));
    st16(child + tg::P59_5_OFF_OBJ_WORD72, ld16(child + tg::P59_5_OFF_OBJ_WORD74));
    st8(child + tg::P59_5_OFF_OBJ_BYTE7, ld8(child + tg::P59_5_OFF_OBJ_BYTE7) | 16u);
    st16(child + tg::P59_5_OFF_OBJ_WORD80, 60u);
}

/// @brief Native override for `0x06047358`.
inline void p59_5_f_06047358(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    p59_5_jsr1(c, 0x06047370u, tg::P59_5_FUNC_06018AFE, obj);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD4C)) != 8
                && static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_VEL_Z)) > 5) {
                st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 8u);
            }
            break;
        case 1u:
            st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 8u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 13u);
            break;
        case 2u: st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 9u); break;
        case 3u: st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 8u); break;
        case 5u:
            p59_5_jsr3(c, 0x060473D4u, tg::P59_5_FUNC_06013924, obj, 87u, 32u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 17u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 9u);
            break;
        case 6u:
            st32(obj + tg::P59_5_OFF_OBJ_VEL_X, 0u);
            st32(obj + tg::P59_5_OFF_OBJ_VEL_Y, 0u);
            break;
        default: break;
    }
    if (static_cast<int8_t>(ld8(sub + 18u)) == 0) {
        c.r[5] = 2u;
        p59_5_jsr1(c, 0x060473F2u, tg::P59_5_FUNC_0600E380, obj);
        if (c.r[0] == 1u) {
            st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 14u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 5u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD80, 5u);
        }
    }
}

/// @brief Native override for `0x06047860`.
inline void p59_5_f_06047860(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + tg::P59_5_OFF_OBJ_BYTE5) & 4u) != 0u) {
        if (static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD52)) == 12) {
            st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
        }
        st16(sub + 14u, 0u);
    }
    if ((ld8(obj + tg::P59_5_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + tg::P59_5_OFF_OBJ_WORD8A, 0u);
    st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
    st16(sub + 14u, 0u);
    st32(obj + tg::P59_5_OFF_OBJ_VEL_X, 0u);
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Y, 0u);
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Z, 0u);
    st16(sub + 12u, 5u);
    c.r[5] = 2u;
    p59_5_jsr1(c, 0x060478B2u, tg::P59_5_FUNC_0601A4C6, obj);
    const uint32_t target = c.r[0];
    if (target != 0u && static_cast<int16_t>(ld16(sub + 10u)) == 0) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + tg::P59_5_OFF_OBJ_POS_Y)));
        p59_5_jsr3(c, 0x060478D2u, tg::P59_5_FUNC_0606BEAC,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_POS_X))),
            static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_POS_Y))),
            static_cast<uint32_t>(static_cast<int16_t>(ld16(target + tg::P59_5_OFF_OBJ_POS_X))));
        if (static_cast<int32_t>(c.r[0]) < 75) {
            st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 15u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 5u);
            st16(obj + tg::P59_5_OFF_OBJ_WORD80, 2u);
            st8(sub + 17u, 1u);
            return;
        }
    }
    st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 3u);
    st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 10u);
}

/// @brief Native override for `0x06049E2C`.
inline void p59_5_f_06049E2C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD80));
    if (timer != 0) {
        const int16_t next = static_cast<int16_t>(timer - 1);
        st16(obj + tg::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) & 0xEFu);
        }
    }
    if (static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD6A)) != 0) {
        st16(obj + tg::P59_5_OFF_OBJ_WORD6A, 0u);
        st8(obj + tg::P59_5_OFF_OBJ_BYTE66, 0u);
    }
    const int16_t dmg = static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD68));
    if (dmg == 0) {
        return;
    }
    const int16_t hp = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD72)) - dmg);
    st16(obj + tg::P59_5_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    st16(obj + tg::P59_5_OFF_OBJ_WORD68, 0u);
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Z, 0u);
    if (hp > 0) {
        st16(obj + tg::P59_5_OFF_OBJ_WORD80, 20u);
        st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) | 16u);
        return;
    }
    st16(obj + tg::P59_5_OFF_OBJ_WORD72, 0u);
    st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 1u);
    st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 80u);
    st32(obj + tg::P59_5_OFF_OBJ_PTR_B0, tg::P59_5_FUNC_0604B0AA);
    st32(obj + tg::P59_5_OFF_OBJ_PTR_B4, tg::P59_5_FUNC_0604B110);
    st16(obj + tg::P59_5_OFF_OBJ_WORD80, 0x00F0u);
    st8(obj + tg::P59_5_OFF_OBJ_BYTE7, ld8(obj + tg::P59_5_OFF_OBJ_BYTE7) | 17u);
    native_jsr(c, 0x06049EB2u, tg::P59_5_FUNC_060138C0);
    const uint32_t slot = c.r[0];
    st16(slot, 0xFFFEu);
    st32(sub + 24u, slot + 2u);
    p59_5_jsr1(c, 0x06049EC0u, tg::P59_5_FUNC_0601C534, slot + 2u);
    st16(sub + 28u, 16u);
    st16(sub + 30u, 1u);
    st16(sub + 32u, 0x2237u);
}

/// @brief Shared implementation for `0x0605170C` and `0x06051B58`.
inline void p59_5_spawn_burst_impl(
    SH2Context& c, uint32_t vel_arg1, int32_t max_r13, uint32_t vel_arg2,
    uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    const uint32_t obj = c.r[4];
    const uint32_t p5 = c.r[5];
    const int16_t p6 = static_cast<int16_t>(c.r[6]);
    if (static_cast<int16_t>(ld16(p5)) <= 0) {
        return;
    }
    c.r[5] = p5;
    p59_5_jsr1(c, ret1, tg::P59_5_FUNC_0601B488, obj);
    const int32_t val = static_cast<int16_t>(c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD58)));
    p59_5_jsr3(c, ret2, tg::P59_5_FUNC_0601B6EC, obj, static_cast<uint32_t>(val), vel_arg1);
    const uint32_t nx = ld32(obj + tg::P59_5_OFF_OBJ_POS_X) + ld32(obj + tg::P59_5_OFF_OBJ_VEL_X);
    const uint32_t ny = ld32(obj + tg::P59_5_OFF_OBJ_POS_Y) + ld32(obj + tg::P59_5_OFF_OBJ_VEL_Y);
    const int32_t r13 = tg::p59_5_clamp_max_i16(static_cast<int16_t>(0x00D0 + (static_cast<int32_t>(p6) << 1)), max_r13);
    const int32_t z_off = tg::p59_5_signed_div2(
        static_cast<int8_t>(ld8(obj + tg::P59_5_OFF_OBJ_BYTE23)) + static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD24)))
        + static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD18));
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(r13));
    c.r[7] = static_cast<uint32_t>(z_off);
    p59_5_jsr3(c, ret3, tg::P59_5_FUNC_06052888, obj,
        static_cast<uint32_t>(static_cast<int16_t>(nx >> 16)),
        static_cast<uint32_t>(static_cast<int16_t>(ny >> 16)));
    c.r[15] += 4u;
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(r13);
    p59_5_jsr3(c, ret4, tg::P59_5_FUNC_0601B6EC, child, static_cast<uint32_t>(val), vel_arg2);
    const int32_t z_vel = static_cast<int32_t>(ld32(obj + tg::P59_5_OFF_OBJ_VEL_Z));
    st32(child + tg::P59_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(((z_vel > 0x00046000) ? z_vel : 0x00046000) << 1));
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Z, 0u);
}

/// @brief Native override for `0x0605170C`.
inline void p59_5_f_0605170C(SH2Context& c) {
    p59_5_spawn_burst_impl(c, 0x00140000u, 0x0140, 0x00041000u, 0x0605172Cu, 0x0605173Eu, 0x0605178Cu, 0x060517A0u);
}

/// @brief Native override for `0x06051B58`.
inline void p59_5_f_06051B58(SH2Context& c) {
    p59_5_spawn_burst_impl(c, 0x00250000u, 0x01C0, 0x0004C000u, 0x06051B78u, 0x06051B8Au, 0x06051BD6u, 0x06051BEAu);
}

/// @brief Native override for `0x06055028`.
inline void p59_5_f_06055028(SH2Context& c) {
    const uint32_t obj = c.r[4];
    p59_5_jsr1(c, 0x0605503Au, tg::P59_5_FUNC_06019344, 1u);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    const uint32_t sub_obj = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ch = child + tg::P59_5_OFF_SUBSTRUCT_D4;
    c.r[2] = obj;
    c.r[1] = child;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x06055052u, tg::P59_5_FUNC_0606DF28);
    st16(child + tg::P59_5_OFF_OBJ_WORD7C, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub_obj + 4u)) - 16));
    st16(child + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 20u)) - 34));
    st16(child + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + 24u)) + 64));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub_obj + 8u)));
    c.r[0] = 3u;
    native_jsr(c, 0x06055074u, tg::P59_5_FUNC_0606DD04);
    int8_t b19 = static_cast<int8_t>(c.r[0] + 4u);
    if (b19 > 20) {
        b19 = 20;
    }
    st8(sub_ch + 19u, static_cast<uint8_t>(b19));
    st16(obj + tg::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>((b19 + 1) * 6));
    st16(sub_ch + 16u, 0u);
    st16(sub_ch + 40u, static_cast<uint16_t>(b19 << 3));
    p59_5_jsr1(c, 0x060550B2u, tg::P59_5_FUNC_0601B1BA, 0u);
    st16(sub_ch + 12u, static_cast<uint16_t>(c.r[0]));
    st16(sub_ch + 14u, 90u);
    p59_5_jsr1(c, 0x060550BEu, tg::P59_5_FUNC_0601BCE4, obj);
    st32(sub_ch, c.r[0]);
    p59_5_jsr3(c, 0x060550CAu, tg::P59_5_FUNC_0601BF98, child, 0u, tg::P59_5_TBL_06085EE0);
    p59_5_jsr1(c, 0x060550D0u, tg::P59_5_FUNC_0600DEDC, child);
    st32(sub_obj, child);
}

/// @brief Native override for `0x06059D70`.
inline void p59_5_f_06059D70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t p5 = c.r[5];
    const int8_t b6 = static_cast<int8_t>(c.r[6]);
    c.r[15] -= 20u;
    const uint32_t vec = c.r[15] + 8u;
    p59_5_jsr1(c, 0x06059D88u, tg::P59_5_FUNC_0601B1BA, static_cast<uint32_t>(static_cast<int32_t>(b6)));
    const int32_t ang = static_cast<int16_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD5A)));
    p59_5_jsr1(c, 0x06059D9Au, tg::P59_5_FUNC_0600406C, 70u);
    c.r[7] = c.r[0];
    p59_5_jsr3(c, 0x06059DA6u, tg::P59_5_FUNC_0601B792, vec, 0u, static_cast<uint32_t>(ang));
    const uint32_t nx32 = ld32(vec) + ld32(p5 + tg::P59_5_OFF_OBJ_POS_X);
    const uint32_t ny32 = ld32(vec + 4u) + ld32(p5 + tg::P59_5_OFF_OBJ_POS_Y);
    st32(vec, nx32);
    st32(vec + 4u, ny32);
    const bool ok = tg::p59_5_in_room_bounds(
        static_cast<int16_t>(nx32 >> 16), static_cast<int16_t>(ny32 >> 16),
        static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_HALF_W)),
        static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_HALF_H)),
        static_cast<int16_t>(ld16(tg::P59_5_PTR_06096A52)), static_cast<int16_t>(ld16(tg::P59_5_PTR_06096A54)),
        static_cast<int16_t>(ld16(tg::P59_5_PTR_06096A56)), static_cast<int16_t>(ld16(tg::P59_5_PTR_06096A58)));
    if (!ok) {
        c.r[0] = 1u;
    } else {
        st32(obj + tg::P59_5_OFF_OBJ_POS_X, nx32);
        st32(obj + tg::P59_5_OFF_OBJ_POS_Y, ny32);
        p59_5_jsr1(c, 0x06059E1Au, tg::P59_5_FUNC_0600DEDC, obj);
        c.r[0] = 0u;
    }
    c.r[15] += 20u;
}

/// @brief Native override for `0x06060590`.
inline void p59_5_f_06060590(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P59_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 3u;
    p59_5_jsr1(c, 0x060605A4u, tg::P59_5_FUNC_0600E380, obj);
    if ((ld8(obj + tg::P59_5_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 36u);
    p59_5_jsr3(c, 0x060605BCu, tg::P59_5_FUNC_06013924, obj, 196u, 90u);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + tg::P59_5_OFF_OBJ_WORD80)) - 1);
    st16(obj + tg::P59_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 18u)) != 0) {
        st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 37u);
        st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 13u);
        return;
    }
    p59_5_jsr3(c, 0x060605DCu, tg::P59_5_FUNC_06013924, obj, 171u, 0x00FFu);
    st16(obj + tg::P59_5_OFF_OBJ_WORD4C, 8u);
    st16(obj + tg::P59_5_OFF_OBJ_WORD7E, 22u);
    st16(obj + tg::P59_5_OFF_OBJ_WORD80, 3u);
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Z, 0x000C0000u);
    p59_5_jsr1(c, 0x060605F8u, tg::P59_5_FUNC_06018AE0, obj);
    p59_5_jsr1(c, 0x060605FEu, tg::P59_5_FUNC_06077988, ld32(sub));
    st32(obj + tg::P59_5_OFF_OBJ_VEL_X, static_cast<uint32_t>(tg::p59_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 41)));
    p59_5_jsr1(c, 0x06060618u, tg::P59_5_FUNC_06077948, ld32(sub));
    st32(obj + tg::P59_5_OFF_OBJ_VEL_Y, static_cast<uint32_t>(tg::p59_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 35)));
}

/// @brief Dispatch P59 Packet-5 native overrides (`12` functions).
inline bool handle_p59_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x06007030 excluded to AOT fallback (route11 failure).
        case 0x06029144u: p59_5_f_06029144(c); return true;
        case 0x0603EECCu: p59_5_f_0603EECC(c); return true;
        case 0x06044E20u: p59_5_f_06044E20(c); return true;
        case 0x06047358u: p59_5_f_06047358(c); return true;
        case 0x06047860u: p59_5_f_06047860(c); return true;
        case 0x06049E2Cu: p59_5_f_06049E2C(c); return true;
        case 0x0605170Cu: p59_5_f_0605170C(c); return true;
        case 0x06051B58u: p59_5_f_06051B58(c); return true;
        case 0x06055028u: p59_5_f_06055028(c); return true;
        case 0x06059D70u: p59_5_f_06059D70(c); return true;
        case 0x06060590u: p59_5_f_06060590(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
