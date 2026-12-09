#pragma once
/**
 * @file oth2_native_game_p63_2.hpp
 * @brief Direct-call native overrides for P63 Packet-2 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600FCE0`, `0x06011E04`, `0x0601FB50`, `0x06027280`, `0x06034BD8`,
 *        `0x0604AA88`, `0x0604BC20`, `0x0604D7A8`, `0x0605766A`, `0x060595CC`, `0x060684C8`.
 * Excluded (AOT fallback): `0x06042446` (mid-function entry pushing r10/r9, popping r9..r14).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p63_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604D7A8`.
inline void p63_2_f_0604D7A8(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[4] = 60u;
    native_jsr(c, 0x0604D7BAu, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    c.r[5] = slot;
    c.r[4] = arg0;
    native_jsr(c, 0x0604D7C8u, thor::game::P63_2_FUNC_06019386);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 4u);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 3u);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD7E, 6u);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD4C, 31u);
    st8(slot + thor::game::P63_2_OFF_OBJ_BYTE7, ld8(slot + thor::game::P63_2_OFF_OBJ_BYTE7) | 9u);
    st8(slot + thor::game::P63_2_OFF_OBJ_BYTE1E, 2u);
    st16(slot + 2u, 0x0100u);
    st32(slot + thor::game::P63_2_OFF_OBJ_VEL_Z2, 0x002A0000u);
    c.r[4] = arg1;
    native_jsr(c, 0x0604D7FCu, thor::game::P63_2_FUNC_06077988);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONG40,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] << 5) >> 4));
    c.r[4] = arg1;
    native_jsr(c, 0x0604D818u, thor::game::P63_2_FUNC_06077948);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONG44,
        static_cast<uint32_t>(static_cast<int32_t>(27u * c.r[0]) >> 4));
}

/// @brief Native override for `0x06027280`.
inline void p63_2_f_06027280(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    const int16_t w58 = static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58));
    uint32_t v10 = 10u;
    uint32_t v11 = 32u;
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(w58));
        c.r[4] = 10u;
        native_jsr(c, 0x060272AEu, thor::game::P63_2_FUNC_0600406C);
        v10 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58))));
        c.r[4] = 32u;
        native_jsr(c, 0x060272BAu, thor::game::P63_2_FUNC_0600406C);
        v11 = c.r[0];
    }
    uint32_t cur = thor::game::P63_2_PTR_06088D14;
    for (int32_t rem = 64; rem > 0; --rem, cur += 0x0114u) {
        if (rem != 64) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(cur)) == 11
            && static_cast<int16_t>(ld16(cur + thor::game::P63_2_OFF_OBJ_WORD7E)) == 0
            && static_cast<int16_t>(ld16(cur + thor::game::P63_2_OFF_OBJ_POS_Z))
                == static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z))) {
            c.r[7] = v11;
            c.r[6] = v10;
            c.r[5] = cur;
            c.r[4] = obj;
            native_jsr(c, 0x060272E4u, thor::game::P63_2_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                st32(sub + 8u, cur);
                st8(cur + thor::game::P63_2_OFF_OBJ_BYTE7,
                    ld8(cur + thor::game::P63_2_OFF_OBJ_BYTE7) | 9u);
                c.r[0] = 1u;
                return;
            }
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06034BD8`.
inline void p63_2_f_06034BD8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P63_2_OFF_OBJ_BYTE5C));
    native_jsr(c, 0x06034BF0u, thor::game::P63_2_FUNC_06009F44);
    int32_t delta = 0;
    if ((c.r[0] & 1u) != 0u) {
        native_jsr(c, 0x06034BFAu, thor::game::P63_2_FUNC_06009F44);
        delta = ((c.r[0] & 1u) != 0u) ? 1 : -1;
    }
    dir = (dir + delta) & 3;
    const uint32_t speed = 0x00017000u
        + (static_cast<uint32_t>(ld8(obj + thor::game::P63_2_OFF_OBJ_BYTE61)) << 11);
    c.r[4] = static_cast<uint32_t>(dir);
    native_jsr(c, 0x06034C26u, thor::game::P63_2_FUNC_0601B1BA);
    c.r[6] = speed;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x06034C2Eu, thor::game::P63_2_FUNC_06034B58);
    const int8_t b = static_cast<int8_t>(ld8(sub));
    uint32_t st = 1u;
    if ((b & 2) != 0) {
        st = ((b & 4) != 0) ? 2u : 3u;
    }
    c.r[6] = thor::game::P63_2_TBL_060856EC;
    c.r[5] = st;
    c.r[4] = obj;
    native_jsr(c, 0x06034C58u, thor::game::P63_2_FUNC_0601BF98);
    st16(obj + thor::game::P63_2_OFF_OBJ_WORD80, 42u);
}

/// @brief Native override for `0x0604AA88`.
inline void p63_2_f_0604AA88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0604AAA2u, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    c.r[5] = slot;
    c.r[4] = obj;
    native_jsr(c, 0x0604AAB0u, thor::game::P63_2_FUNC_06019386);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONG40, 0u);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONG44, 0u);
    st32(slot + thor::game::P63_2_OFF_OBJ_VEL_Z, 0u);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONGB4, 0u);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONGB0, 0u);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD7E, 8u);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD4C, 8u);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 3u);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 2u);
    const int32_t q = thor::game::p63_2_div4_trunc(
        static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
    const uint16_t scaled = static_cast<uint16_t>(3 * static_cast<int16_t>(q));
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD58, scaled);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD5A, scaled);
    st8(slot + thor::game::P63_2_OFF_OBJ_BYTE7, ld8(slot + thor::game::P63_2_OFF_OBJ_BYTE7) | 17u);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD80,
        static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 14u)) + 10));
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD8A, 0u);
}

/// @brief Native override for `0x06011E04`.
inline void p63_2_f_06011E04(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t y = static_cast<int16_t>(c.r[5]);
    const int16_t x = static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X));
    const int16_t half_w = static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_HALF_W));
    const int32_t min_tx = static_cast<int16_t>(x - half_w) >> 3;
    const int32_t max_tx = static_cast<int16_t>(x + half_w) >> 3;
    const int16_t count = static_cast<int16_t>((max_tx - min_tx) + 1);
    const int16_t ty = static_cast<int16_t>(y >> 3);
    const uint32_t base = thor::game::P63_2_ADDR_0609BAA0
        + static_cast<uint32_t>((static_cast<int32_t>(ty) << 9) + (min_tx << 2));
    uint32_t acc = 0u;
    for (int16_t i = 0; i < count; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        acc |= ld32(base + static_cast<uint32_t>(i << 2));
    }
    acc = thor::game::p63_2_sext20(acc);
    if (static_cast<int8_t>(ld8(thor::game::P63_2_PTR_06088708)) != 0
        && obj == thor::game::P63_2_PTR_06088D14) {
        if ((~ld16(thor::game::P63_2_PTR_06096A2E) & 0x1080u) == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0604BC20`.
inline void p63_2_f_0604BC20(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604BC3Au, thor::game::P63_2_FUNC_0601A4C6);
    if (c.r[0] != 0u) {
        c.r[15] -= 4u;
        st32(c.r[15], 0u);
        c.r[7] = arg1;
        c.r[6] = ld32(sub);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x0604BC4Eu, thor::game::P63_2_FUNC_0601A28C);
        c.r[15] += 4u;
        st32(sub, c.r[0]);
    }
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604BC58u, thor::game::P63_2_FUNC_06077988);
    st32(obj + thor::game::P63_2_OFF_OBJ_LONG40,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] * 80u) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604BC76u, thor::game::P63_2_FUNC_06077948);
    st32(obj + thor::game::P63_2_OFF_OBJ_LONG44,
        static_cast<uint32_t>(static_cast<int32_t>(c.r[0] * 69u) >> 4));
    const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 8u)) - 1);
    st16(sub + 8u, static_cast<uint16_t>(cnt));
    if (cnt < 0) {
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0604BC9Cu, thor::game::P63_2_FUNC_060193CC);
        st8(obj + thor::game::P63_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        st16(sub + 8u, 20u);
    }
}

/// @brief Native override for `0x0600FCE0`.
inline void p63_2_f_0600FCE0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    st32(obj + 12u, 0u);
    st32(obj + 44u, 0u);
    st32(obj + thor::game::P63_2_OFF_OBJ_VEL_Z, 0u);
    st32(obj + 56u, 0u);
    st32(obj + 60u, 0u);
    st8(obj + thor::game::P63_2_OFF_OBJ_BYTE1D, 0u);
    st8(obj + thor::game::P63_2_OFF_OBJ_BYTE62, 0u);
    st16(obj + 104u, 0u);
    st8(obj + 102u, 0u);
    st16(obj + 106u, 0u);
    st16(obj + thor::game::P63_2_OFF_OBJ_WORD8A,
        ld16(obj + thor::game::P63_2_OFF_OBJ_WORD8A) & 0xFF81u);
    st32(obj + thor::game::P63_2_OFF_OBJ_LONGCC, 0u);
    st32(obj + thor::game::P63_2_OFF_OBJ_LONGC8, 0u);
    st16(obj + thor::game::P63_2_OFF_OBJ_WORD56, 0xFFFFu);
    c.r[4] = obj;
    native_jsr(c, 0x0600FD2Cu, thor::game::P63_2_FUNC_06014748);
    c.r[4] = obj;
    native_jsr(c, 0x0600FD32u, thor::game::P63_2_FUNC_0600E1E4);
    st32(obj + thor::game::P63_2_OFF_OBJ_POS_Z,
        static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16);
    st16(obj + thor::game::P63_2_OFF_OBJ_WORD2A,
        ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z));
    c.r[4] = obj;
    native_jsr(c, 0x0600FD46u, thor::game::P63_2_FUNC_0600DEDC);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0600FD50u, thor::game::P63_2_FUNC_0600B204);
    if (static_cast<int16_t>(ld16(obj)) == 1) {
        st8(sub + 7u, 0u);
        st16(sub + 16u, 0u);
        st8(sub + 10u, 0u);
        st16(sub + 24u, ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X));
        st16(sub + 26u, ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y));
        st32(sub + 28u, ld32(obj + thor::game::P63_2_OFF_OBJ_POS_Z));
    }
}

/// @brief Native override for `0x0605766A`.
inline void p63_2_f_0605766A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06057692u, thor::game::P63_2_FUNC_0606BEE8);
    const uint32_t dist0 = c.r[0];
    const int32_t mid_z = static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Z))
        + thor::game::p63_2_div2_trunc(static_cast<int16_t>(ld16(obj + 36u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x060576BAu, thor::game::P63_2_FUNC_0601B44C);
    st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 32u)));
    c.r[6] = dist0;
    c.r[5] = static_cast<uint32_t>(mid_z);
    c.r[4] = 0u;
    native_jsr(c, 0x060576CAu, thor::game::P63_2_FUNC_0601B44C);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 32u)));
    c.r[6] = dist0;
    c.r[5] = static_cast<uint32_t>(mid_z);
    c.r[4] = 0u;
    native_jsr(c, 0x060576DAu, thor::game::P63_2_FUNC_0606BEE8);
    const int32_t dist1 = static_cast<int32_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
    c.r[4] = 6u;
    native_jsr(c, 0x060576E6u, thor::game::P63_2_FUNC_0600406C);
    const int32_t thresh = static_cast<int16_t>(c.r[0]);
    c.r[0] = (dist1 <= thresh) ? 1u : 0u;
}

/// @brief Native override for `0x060595CC`.
inline void p63_2_f_060595CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    if ((ld16(thor::game::P63_2_PTR_06088B0A) & 3u) == 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        native_jsr(c, 0x060595F0u, thor::game::P63_2_FUNC_0600406C);
        const uint32_t v1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD5A)));
        c.r[4] = 50u;
        native_jsr(c, 0x060595FAu, thor::game::P63_2_FUNC_0600406C);
        const uint32_t v2 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_2_OFF_OBJ_WORD58)));
        c.r[4] = 60u;
        native_jsr(c, 0x06059604u, thor::game::P63_2_FUNC_0600406C);
        c.r[15] -= 4u;
        st32(c.r[15], 0x00C0u);
        c.r[7] = v1;
        c.r[6] = v2;
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x06059610u, thor::game::P63_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        if (c.r[0] != 0u && (ld16(thor::game::P63_2_PTR_06088B0A) & 7u) == 0u) {
            c.r[6] = 30u;
            c.r[5] = 32u;
            c.r[4] = c.r[0];
            native_jsr(c, 0x06059628u, thor::game::P63_2_FUNC_06013924);
        }
    }
    const int8_t b1e = static_cast<int8_t>(ld8(sub + thor::game::P63_2_OFF_OBJ_BYTE1E));
    if (b1e > 0) {
        st8(sub + thor::game::P63_2_OFF_OBJ_BYTE1E, static_cast<uint8_t>(b1e - 1));
        c.r[6] = 76u;
        c.r[5] = 1u;
        c.r[4] = ld32(sub + 24u);
        native_jsr(c, 0x06059642u, thor::game::P63_2_FUNC_0601C5D0);
    }
    c.r[5] = 0xFFFFFFFDu;
    c.r[4] = ld32(sub + 24u);
    native_jsr(c, 0x0605964Au, thor::game::P63_2_FUNC_0601C558);
    const int16_t w28 = static_cast<int16_t>(ld16(sub + 28u));
    if (w28 < 0x0190) {
        st16(sub + 28u, static_cast<uint16_t>(w28 + 2));
    }
}

/// @brief Native override for `0x060684C8`.
inline void p63_2_f_060684C8(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    const int16_t arg3 = static_cast<int16_t>(c.r[7]);
    c.r[4] = 1u;
    native_jsr(c, 0x060684E4u, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    const uint32_t sub = slot + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[2] = arg0;
    c.r[1] = slot;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x060684F8u, thor::game::P63_2_FUNC_0606DF28);
    st32(slot + thor::game::P63_2_OFF_OBJ_LONGB4, 0u);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 1u);
    st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 1u);
    st16(sub + 6u, static_cast<uint16_t>(arg1));
    st16(sub + 8u, static_cast<uint16_t>(arg1));
    c.r[1] = static_cast<uint32_t>(0x00B3 + static_cast<int32_t>(arg1));
    c.r[0] = 9u;
    native_jsr(c, 0x0606851Au, thor::game::P63_2_FUNC_0606DD04);
    st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    native_jsr(c, 0x06068520u, thor::game::P63_2_FUNC_06009F44);
    st16(sub + 14u, ((c.r[0] & 1u) != 0u) ? 0xFFFDu : 3u);
    st16(sub + 16u, static_cast<uint16_t>(static_cast<int32_t>(arg3) * 40));
    st16(sub + 18u, static_cast<uint16_t>(static_cast<int32_t>(arg3) << 2));
    c.r[6] = thor::game::P63_2_TBL_06086130;
    c.r[5] = 33u;
    c.r[4] = slot;
    native_jsr(c, 0x0606854Au, thor::game::P63_2_FUNC_0601BF98);
    st16(slot + thor::game::P63_2_OFF_OBJ_WORD80, static_cast<uint16_t>(arg2));
}

/// @brief Native override for `0x0601FB50`.
inline void p63_2_f_0601FB50(SH2Context& c) {
    const uint32_t obj1 = c.r[4];
    const uint32_t obj2 = c.r[5];
    const uint32_t sp_entry = c.r[15];
    const int16_t lim = static_cast<int16_t>(c.r[7]);
    c.r[5] = obj2;
    c.r[4] = obj1;
    native_jsr(c, 0x0601FB6Au, thor::game::P63_2_FUNC_0601F1E8);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    if (lim < 0x00B4) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_X)));
        native_jsr(c, 0x0601FB88u, thor::game::P63_2_FUNC_0601F44C);
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp_entry + 2u)));
        native_jsr(c, 0x0601FB92u, thor::game::P63_2_FUNC_0601F526);
        if (static_cast<int16_t>(c.r[0]) > lim) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[5] = obj2;
    c.r[4] = obj1;
    native_jsr(c, 0x0601FB9Eu, thor::game::P63_2_FUNC_0601F112);
    const uint32_t mask = c.r[0] & 0x000FFFFFu;
    if (mask >= 0x00080000u) {
        c.r[0] = 0u;
        return;
    }
    const int32_t z1 = static_cast<int32_t>(ld32(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z));
    const int32_t z2 = static_cast<int32_t>(ld32(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z));
    if (z1 < z2) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z)));
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z))
            + static_cast<int16_t>(ld16(obj1 + 36u)));
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj1 + thor::game::P63_2_OFF_OBJ_POS_Z)));
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(obj2 + thor::game::P63_2_OFF_OBJ_POS_Z))
            + static_cast<int16_t>(ld16(obj2 + 36u)));
    }
    native_jsr(c, 0x0601FBD0u, thor::game::P63_2_FUNC_0600DCFE);
    c.r[0] = ((c.r[0] & mask) == 0u) ? 1u : 0u;
}

/// @brief Dispatch P63 Packet-2 native overrides (`11` wired, `1` excluded).
inline bool handle_p63_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600FCE0u: p63_2_f_0600FCE0(c); return true;
        case 0x06011E04u: p63_2_f_06011E04(c); return true;
        case 0x0601FB50u: p63_2_f_0601FB50(c); return true;
        case 0x06027280u: p63_2_f_06027280(c); return true;
        case 0x06034BD8u: p63_2_f_06034BD8(c); return true;
        // 0x06042446 excluded to AOT fallback (mid-function entry with unbalanced stack pops).
        case 0x0604AA88u: p63_2_f_0604AA88(c); return true;
        case 0x0604BC20u: p63_2_f_0604BC20(c); return true;
        case 0x0604D7A8u: p63_2_f_0604D7A8(c); return true;
        case 0x0605766Au: p63_2_f_0605766A(c); return true;
        case 0x060595CCu: p63_2_f_060595CC(c); return true;
        case 0x060684C8u: p63_2_f_060684C8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
