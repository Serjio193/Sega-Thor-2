#pragma once
/**
 * @file oth2_native_game_p61_1.hpp
 * @brief Direct-call native overrides for P61 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06008E34`, `0x06016E92`, `0x0601B6DE`, `0x06028D22`, `0x060393E2`,
 * `0x06041D08`, `0x06041E4C`, `0x06045E30`, `0x0604742C`, `0x06053D66`,
 * `0x06057350`, `0x0605D39C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p61_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06008E34` (VDP2 VRAM rectangular longword copy).
inline void p61_1_f_06008E34(SH2Context& c) {
    uint32_t src = c.r[4];
    const uint32_t x_off = static_cast<uint16_t>(c.r[5]);
    const uint32_t y_start = static_cast<uint16_t>(c.r[6]);
    const uint32_t cols = static_cast<uint16_t>(c.r[7]);
    const uint32_t rows = ld16(c.r[15] + 2u);
    uint32_t row_dst = thor::game::P61_1_ADDR_VDP2_VRAM + (y_start << 9) + x_off;
    for (uint32_t y = 0u; y < rows; ++y) {
        if (y != 0u) {
            SH2_POLL(c);
        }
        for (uint32_t x = 0u; x < cols; ++x) {
            if (x != 0u) {
                SH2_POLL(c);
            }
            st32(row_dst + (x << 2), ld32(src));
            src += 4u;
        }
        row_dst += thor::game::P61_1_VDP2_ROW_STRIDE;
    }
    c.r[4] = src;
}

/// @brief Native override for `0x06016E92`.
inline void p61_1_f_06016E92(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = sp + 8u;
    c.r[6] = sp + 4u;
    c.r[5] = sp;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P61_1_PTR_06094F3C)));
    native_jsr(c, 0x06016EAAu, thor::game::P61_1_FUNC_0601690E);

    c.r[4] = ld32(sp);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_1_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x06016EB6u, thor::game::P61_1_FUNC_06004076);
    st32(obj + thor::game::P61_1_OFF_OBJ_ACC38, ld32(obj + thor::game::P61_1_OFF_OBJ_ACC38) + c.r[0]);

    c.r[4] = ld32(sp + 4u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_1_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x06016EC8u, thor::game::P61_1_FUNC_06004076);
    st32(obj + thor::game::P61_1_OFF_OBJ_ACC3C, ld32(obj + thor::game::P61_1_OFF_OBJ_ACC3C) + c.r[0]);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0601B6DE`.
inline void p61_1_f_0601B6DE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t saved_r5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]));
    native_jsr(c, 0x0601B6EAu, thor::game::P61_1_FUNC_0601BA84);
    st16(obj + thor::game::P61_1_OFF_OBJ_POS_X, static_cast<uint16_t>(c.r[0]));
    native_jsr(c, 0x0601B6EEu, thor::game::P61_1_FUNC_0601BAD8);
    st16(obj + thor::game::P61_1_OFF_OBJ_POS_Y, static_cast<uint16_t>(c.r[0]));

    c.r[5] = saved_r5;
    c.r[4] = obj;
    native_jsr(c, 0x0601B6F6u, thor::game::P61_1_FUNC_0601BB52);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0601B708u, thor::game::P61_1_FUNC_0601BC8E);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x06028D22`.
inline void p61_1_f_06028D22(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t ref = thor::game::P61_1_PTR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + thor::game::P61_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + thor::game::P61_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_1_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06028D40u, thor::game::P61_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 0x00F0) {
        c.r[4] = obj;
        native_jsr(c, 0x06028D4Au, thor::game::P61_1_FUNC_0602803A);
        if (c.r[0] != 0u) {
            st8(thor::game::P61_1_PTR_060917BE, 1u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060393E2`.
inline void p61_1_f_060393E2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x060393ECu, thor::game::P61_1_FUNC_06018BD4);
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_1_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        native_jsr(c, 0x06039416u, thor::game::P61_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06041D08`.
inline void p61_1_f_06041D08(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P61_1_OFF_OBJ_BYTE5C)));
    native_jsr(c, 0x06041D24u, thor::game::P61_1_FUNC_0601B1BA);
    st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[5] = 0x00010000u;
    c.r[4] = obj;
    native_jsr(c, 0x06041D2Eu, thor::game::P61_1_FUNC_0603C274);

    c.r[6] = thor::game::P61_1_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06041D38u, thor::game::P61_1_FUNC_0601BF98);
    st16(obj + thor::game::P61_1_OFF_OBJ_WORD80, 30u);
}

/// @brief Native override for `0x06041E4C`.
inline void p61_1_f_06041E4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub + 20u);
    native_jsr(c, 0x06041E5Eu, thor::game::P61_1_FUNC_0601B488);
    st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[5] = 0x00025C00u;
    c.r[4] = obj;
    native_jsr(c, 0x06041E68u, thor::game::P61_1_FUNC_0603C274);

    c.r[6] = thor::game::P61_1_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06041E72u, thor::game::P61_1_FUNC_0601BF98);

    st16(obj + thor::game::P61_1_OFF_OBJ_WORD80, 4u);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x06041E82u, thor::game::P61_1_FUNC_0601B18C);
    st8(obj + thor::game::P61_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x06045E30`.
inline void p61_1_f_06045E30(SH2Context& c) {
    native_jsr(c, 0x06045E38u, thor::game::P61_1_FUNC_0601ACF8);
    c.r[0] = static_cast<uint32_t>(thor::game::p61_1_map_06045e30_dir(static_cast<int32_t>(c.r[0])));
}

/// @brief Native override for `0x0604742C`.
inline void p61_1_f_0604742C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[6] = 0x00BAu;
    c.r[5] = ld32(sub);
    native_jsr(c, 0x06047440u, thor::game::P61_1_FUNC_06019492);
    if (c.r[0] == 0u) {
        c.r[6] = 0x00AEu;
        c.r[5] = ld32(sub);
        c.r[4] = obj;
        native_jsr(c, 0x0604744Eu, thor::game::P61_1_FUNC_06019492);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[6] = thor::game::P61_1_TBL_06085A70;
    c.r[5] = 24u;
    c.r[4] = obj;
    native_jsr(c, 0x0604745Cu, thor::game::P61_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06053D66`.
inline void p61_1_f_06053D66(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x06053D76u, thor::game::P61_1_FUNC_06009F44);
    const uint32_t roll = c.r[0] & 0x0Fu;
    const uint32_t thresh = static_cast<uint32_t>(ld8(obj + thor::game::P61_1_OFF_OBJ_BYTE61)) + 4u;
    const uint32_t ret = (roll > thresh) ? 0u : 1u;
    c.r[6] = thor::game::P61_1_TBL_06085E34;
    c.r[5] = (ret != 0u) ? 15u : 16u;
    c.r[4] = obj;
    native_jsr(c, 0x06053D9Cu, thor::game::P61_1_FUNC_0601BF98);
    c.r[0] = ret;
}

/// @brief Native override for `0x06057350`.
inline void p61_1_f_06057350(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    const int16_t cur = static_cast<int16_t>(ld16(sub + 16u));
    const int16_t off = static_cast<int16_t>(ld16(sub + 40u));
    const int16_t target = static_cast<int16_t>(static_cast<int32_t>(c.r[5]) + static_cast<int32_t>(off));
    if (cur == target) {
        return;
    }
    const int16_t next = thor::game::p61_1_approach_i16(cur, target, static_cast<int32_t>(c.r[6]));
    st16(sub + 16u, static_cast<uint16_t>(next));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(next));
}

/// @brief Native override for `0x0605D39C`.
inline void p61_1_f_0605D39C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub);
    native_jsr(c, 0x0605D3AEu, thor::game::P61_1_FUNC_0601AA98);
    if (static_cast<int16_t>(c.r[0]) > 50) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x0605D3BCu, thor::game::P61_1_FUNC_0605D3E0);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[6] = thor::game::P61_1_TBL_06085F40;
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x0605D3CEu, thor::game::P61_1_FUNC_0601BF98);
    st16(sub + 18u, 16u);
    c.r[0] = 1u;
}

/// @brief Dispatch P61 Packet-1 native overrides (`12` functions).
inline bool handle_p61_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06008E34u: p61_1_f_06008E34(c); return true;
        case 0x06016E92u: p61_1_f_06016E92(c); return true;
        case 0x0601B6DEu: p61_1_f_0601B6DE(c); return true;
        case 0x06028D22u: p61_1_f_06028D22(c); return true;
        case 0x060393E2u: p61_1_f_060393E2(c); return true;
        case 0x06041D08u: p61_1_f_06041D08(c); return true;
        case 0x06041E4Cu: p61_1_f_06041E4C(c); return true;
        case 0x06045E30u: p61_1_f_06045E30(c); return true;
        case 0x0604742Cu: p61_1_f_0604742C(c); return true;
        case 0x06053D66u: p61_1_f_06053D66(c); return true;
        case 0x06057350u: p61_1_f_06057350(c); return true;
        case 0x0605D39Cu: p61_1_f_0605D39C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
