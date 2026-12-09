#pragma once
/**
 * @file oth2_native_game_p61_2.hpp
 * @brief Direct-call native overrides for P61 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060086DC`, `0x0600AD50`, `0x0602A608`, `0x0602D88E`, `0x060384B8`,
 * `0x0603C008`, `0x0603EC14`, `0x0603F5C8`, `0x06045048`, `0x06052734`,
 * `0x06052E5C`, `0x06056C88`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p61_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x060086DC` (VDP1/screen init and VRAM fill).
inline void p61_2_f_060086DC(SH2Context& c) {
    c.r[4] = thor::game::P61_2_PTR_06096508;
    native_jsr(c, 0x060086E6u, thor::game::P61_2_FUNC_060739A8);
    c.r[15] -= 4u;
    st32(c.r[15], 0x00EFu);
    c.r[7] = 0x015Fu;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = 0u;
    native_jsr(c, 0x060086F6u, thor::game::P61_2_FUNC_06073B32);
    c.r[15] += 4u;
    const uint32_t vdp_ptr = ld32(thor::game::P61_2_PTR_06096508);
    st16(vdp_ptr, 0x8000u);
    uint32_t dst = thor::game::P61_2_VRAM_25C04000;
    st16(dst, 0u);
    dst += 2u;
    for (int32_t rem = 15; rem > 0; rem -= 3) {
        if (rem != 15) {
            SH2_POLL(c);
        }
        st16(dst, 0x23FEu);
        st16(dst + 2u, 0x23FEu);
        st16(dst + 4u, 0x23FEu);
        dst += 6u;
    }
}

/// @brief Native override for `0x0600AD50`.
inline void p61_2_f_0600AD50(SH2Context& c) {
    const int8_t flag = static_cast<int8_t>(c.r[4]);
    const int8_t idx = static_cast<int8_t>(ld8(thor::game::P61_2_ADDR_06093206));
    const uint32_t y = static_cast<uint32_t>(thor::game::p61_2_row_y_from_idx(idx));
    c.r[15] -= 4u;
    st32(c.r[15], 5u);
    c.r[7] = 2u;
    c.r[6] = y;
    c.r[5] = 0x00A0u;
    c.r[4] = (flag == 0) ? thor::game::P61_2_TBL_06082D30 : thor::game::P61_2_TBL_06082D70;
    const uint32_t ret_pc = (flag == 0) ? 0x0600AD7Au : 0x0600AD8Eu;
    native_jsr(c, ret_pc, thor::game::P61_2_FUNC_06004E34);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0602A608`.
inline void p61_2_f_0602A608(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t ref = thor::game::P61_2_PTR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + thor::game::P61_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0602A626u, thor::game::P61_2_FUNC_0606BEAC);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 240) {
        c.r[4] = obj;
        native_jsr(c, 0x0602A634u, thor::game::P61_2_FUNC_0602A686);
        c.r[0] = 1u;
        return;
    }
    if (dist > 64) {
        c.r[4] = obj;
        native_jsr(c, 0x0602A642u, thor::game::P61_2_FUNC_0602A650);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602D88E`.
inline void p61_2_f_0602D88E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t timer = static_cast<uint16_t>(c.r[5]);
    c.r[4] = obj;
    native_jsr(c, 0x0602D89Cu, thor::game::P61_2_FUNC_06009F44);
    st16(obj + thor::game::P61_2_OFF_OBJ_WORD4C, thor::game::p61_2_word4c_from_rng(c.r[0]));
    st16(obj + thor::game::P61_2_OFF_OBJ_WORD7E, 0u);
    st16(obj + thor::game::P61_2_OFF_OBJ_WORD80, timer);
}

/// @brief Native override for `0x060384B8`.
inline void p61_2_f_060384B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x060384CAu, thor::game::P61_2_FUNC_06009F44);
    c.r[4] = c.r[0] & 3u;
    native_jsr(c, 0x060384D2u, thor::game::P61_2_FUNC_0601B1BA);
    c.r[5] = 12u;
    c.r[4] = c.r[0];
    native_jsr(c, 0x060384DAu, thor::game::P61_2_FUNC_0601B274);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE61);
    st32(sub + 4u, thor::game::p61_2_speed_from_param(param));
}

/// @brief Native override for `0x0603C008`.
inline void p61_2_f_0603C008(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    native_jsr(c, 0x0603C028u, thor::game::P61_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0603C036u, thor::game::P61_2_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        st32(sub, c.r[0]);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603EC14`.
inline void p61_2_f_0603EC14(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0603EC20u, thor::game::P61_2_FUNC_06018BD4);
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_2_TBL_06085910;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x0603EC4Au, thor::game::P61_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603F5C8`.
inline void p61_2_f_0603F5C8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    native_jsr(c, 0x0603F5E8u, thor::game::P61_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0603F5F6u, thor::game::P61_2_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        st32(sub + 8u, c.r[0]);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06045048`.
inline void p61_2_f_06045048(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub + 8u);
    bool fell_back = true;
    if (target != 0u && static_cast<int16_t>(ld16(target)) > 0) {
        c.r[5] = target;
        c.r[4] = obj;
        native_jsr(c, 0x0604506Au, thor::game::P61_2_FUNC_0601BE20);
        if (c.r[0] == 0u) {
            c.r[5] = target;
            c.r[4] = obj;
            native_jsr(c, 0x06045076u, thor::game::P61_2_FUNC_0601B488);
            fell_back = false;
        }
    }
    if (fell_back) {
        c.r[5] = 20u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u)));
        native_jsr(c, 0x06045084u, thor::game::P61_2_FUNC_0601B274);
    }
    st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06052734`.
inline void p61_2_f_06052734(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int8_t next = static_cast<int8_t>(ld8(sub + 10u) - 1u);
    st8(sub + 10u, static_cast<uint8_t>(next));
    if (next > 0) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06052750u, thor::game::P61_2_FUNC_0605277E);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 2u)));
    c.r[4] = static_cast<uint32_t>(ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE61)) * 3u;
    native_jsr(c, 0x06052764u, thor::game::P61_2_FUNC_0600406C);
    st8(sub + 10u, thor::game::p61_2_clamp_cooldown(static_cast<int32_t>(c.r[0])));
}

/// @brief Native override for `0x06052E5C`.
inline void p61_2_f_06052E5C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06052E6Eu, thor::game::P61_2_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    st32(sub + 4u, target);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P61_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06052E8Au, thor::game::P61_2_FUNC_0601B44C);
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u)));
    native_jsr(c, 0x06052E94u, thor::game::P61_2_FUNC_0601B394);
    st8(sub, static_cast<uint8_t>(c.r[0]));
    st32(sub + 24u, 0u);
    st32(sub + 28u, 0u);
}

/// @brief Native override for `0x06056C88`.
inline void p61_2_f_06056C88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P61_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_2_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P61_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE66)) != 0) {
        st8(obj + thor::game::P61_2_OFF_OBJ_BYTE66, 0u);
        c.r[6] = thor::game::P61_2_TBL_06085EE0;
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x06056CC4u, thor::game::P61_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P61 Packet-2 native overrides (`12` functions).
inline bool handle_p61_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060086DCu: p61_2_f_060086DC(c); return true;
        case 0x0600AD50u: p61_2_f_0600AD50(c); return true;
        case 0x0602A608u: p61_2_f_0602A608(c); return true;
        case 0x0602D88Eu: p61_2_f_0602D88E(c); return true;
        case 0x060384B8u: p61_2_f_060384B8(c); return true;
        case 0x0603C008u: p61_2_f_0603C008(c); return true;
        case 0x0603EC14u: p61_2_f_0603EC14(c); return true;
        case 0x0603F5C8u: p61_2_f_0603F5C8(c); return true;
        case 0x06045048u: p61_2_f_06045048(c); return true;
        case 0x06052734u: p61_2_f_06052734(c); return true;
        case 0x06052E5Cu: p61_2_f_06052E5C(c); return true;
        case 0x06056C88u: p61_2_f_06056C88(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
