#pragma once
/**
 * @file oth2_native_game_p60_5.hpp
 * @brief Direct-call native overrides for P60 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601E8B8`, `0x0601F44C`, `0x06020558`, `0x06027BA0`, `0x060396FC`,
 * `0x0604173E`, `0x06044940`, `0x06045EDC`, `0x060466DC`, `0x060477CE`,
 * `0x0604C640`, `0x0605CC02`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p60_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06044940`.
inline void p60_5_f_06044940(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(sub + 2u));
    if (timer <= 0) {
        c.r[0] = 0u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(sub + 2u, static_cast<uint16_t>(next));
    if (next > 0) {
        c.r[0] = 0u;
        return;
    }
    st8(obj + thor::game::P60_5_OFF_OBJ_BYTE65, ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C) ^ 2u);
    c.r[6] = thor::game::P60_5_TBL_06085A3C;
    c.r[5] = 6u;
    c.r[4] = obj;
    native_jsr(c, 0x0604496Cu, thor::game::P60_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604C640`.
inline void p60_5_f_0604C640(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t saved_r5 = c.r[5];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604C658u, thor::game::P60_5_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] != 0u) {
        c.r[15] -= 4u;
        st32(c.r[15], 90u);
        c.r[7] = saved_r5;
        c.r[6] = ld32(sub);
        c.r[4] = obj;
        native_jsr(c, 0x0604C66Cu, thor::game::P60_5_FUNC_0601A28C);
        c.r[15] += 4u;
        st32(sub, c.r[0]);
    }
}

/// @brief Native override for `0x0601E8B8`.
inline void p60_5_f_0601E8B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t saved_r5 = c.r[5];
    const int32_t saved_r6 = static_cast<int16_t>(c.r[6]);
    st16(obj + thor::game::P60_5_OFF_OBJ_WORD7A, 0x4880u);
    c.r[5] = thor::game::P60_5_CONST_002C2ED0;
    c.r[4] = obj;
    native_jsr(c, 0x0601E8D2u, thor::game::P60_5_FUNC_060147D4);
    st8(obj + thor::game::P60_5_OFF_OBJ_BYTE6, ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE6) & 0xDEu);
    st16(obj + thor::game::P60_5_OFF_OBJ_WORD7C, 0x0200u);
    c.r[5] = static_cast<uint32_t>(saved_r6);
    c.r[6] = saved_r5;
    st32(obj + thor::game::P60_5_OFF_OBJ_DWORDA8, saved_r5);
    c.r[4] = obj;
    native_jsr(c, 0x0601E8ECu, thor::game::P60_5_FUNC_0600B1E6);
}

/// @brief Native override for `0x0601F44C`.
inline void p60_5_f_0601F44C(SH2Context& c) {
    const int32_t x1 = static_cast<int16_t>(c.r[4]);
    const int32_t y1 = static_cast<int16_t>(c.r[5]);
    const int32_t x2 = static_cast<int16_t>(c.r[6]);
    const int32_t y2 = static_cast<int16_t>(c.r[7]);
    c.r[5] = static_cast<uint32_t>(x2 - x1);
    c.r[4] = static_cast<uint32_t>(y2 - y1);
    native_jsr(c, 0x0601F474u, thor::game::P60_5_FUNC_0606BFBC);
    c.r[0] = static_cast<uint32_t>(thor::game::p60_5_wrap_gt_180(static_cast<int16_t>(c.r[0])));
}

/// @brief Native override for `0x06020558`.
inline void p60_5_f_06020558(SH2Context& c) {
    uint32_t ptr = c.r[4];
    const int16_t delta = static_cast<int16_t>(c.r[5]);
    while (static_cast<int16_t>(ld16(ptr)) >= 0) {
        const int16_t angle = static_cast<int16_t>(ld16(ptr + 4u));
        st16(ptr + 4u, static_cast<uint16_t>(thor::game::p60_5_add_wrap_angle(angle, delta)));
        ptr += 6u;
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06045EDC`.
inline void p60_5_f_06045EDC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE1D) != 0u) {
        const uint32_t target = ld32(obj + thor::game::P60_5_OFF_OBJ_DWORDC4);
        const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
        c.r[4] = target;
        c.r[5] = obj;
        native_jsr(c, 0x06045F00u, thor::game::P60_5_FUNC_0601B488);
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
        native_jsr(c, 0x06045F0Au, thor::game::P60_5_FUNC_0601B568);
        st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060477CE`.
inline void p60_5_f_060477CE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    if ((ld8(sub + 4u) & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t ptr = ld32(obj + thor::game::P60_5_OFF_OBJ_DWORDC0);
    const int16_t state = static_cast<int16_t>(ld16(ptr));
    if (state == 1 || state == 13 || state == 12) {
        c.r[5] = ptr;
        c.r[4] = obj;
        native_jsr(c, 0x060477FAu, thor::game::P60_5_FUNC_0604780A);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605CC02`.
inline void p60_5_f_0605CC02(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0605CC18u, thor::game::P60_5_FUNC_0601B488);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0605CC22u, thor::game::P60_5_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[4] = 0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P60_5_OFF_OBJ_WORD18)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P60_5_OFF_OBJ_WORD18)));
    native_jsr(c, 0x0605CC32u, thor::game::P60_5_FUNC_0601B44C);
    st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06027BA0`.
inline void p60_5_f_06027BA0(SH2Context& c) {
    const uint32_t obj = thor::game::P60_5_PTR_06088D14;
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06027BB4u, thor::game::P60_5_FUNC_0600DEDC);
    st16(obj + thor::game::P60_5_OFF_OBJ_WORD58, 0x0100u);
    st16(obj + thor::game::P60_5_OFF_OBJ_WORD5A, 0x0100u);
    st8(obj + thor::game::P60_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE7) & 0xB6u);
    st8(obj + thor::game::P60_5_OFF_OBJ_BYTE6, ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE6) & 0xBFu);
    st16(sub + 16u, 30u);
    st8(thor::game::P60_5_ADDR_060917B7, 0u);
}

/// @brief Native override for `0x060396FC`.
inline void p60_5_f_060396FC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[7] = 1u;
    c.r[6] = 0xFFFFFFFEu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x0603971Eu, thor::game::P60_5_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    native_jsr(c, 0x0603972Au, thor::game::P60_5_FUNC_0601B1BA);
    st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P60_5_FUNC_060396B8);
}

/// @brief Native override for `0x0604173E`.
inline void p60_5_f_0604173E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x06041752u, thor::game::P60_5_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0604175Au, thor::game::P60_5_FUNC_0601ACF8);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    st16(sub + 10u, static_cast<uint16_t>(res));
    if ((ld32(obj + thor::game::P60_5_OFF_OBJ_DWORD8) & 0x30u) != 0u || res >= 2) {
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
}

/// @brief Native override for `0x060466DC`.
inline void p60_5_f_060466DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x060466F0u, thor::game::P60_5_FUNC_0601B18C);
    st8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    c.r[6] = ld32(sub + 8u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = obj;
    native_jsr(c, 0x06046706u, thor::game::P60_5_FUNC_0601B6EC);
    const int16_t timer = static_cast<int16_t>(ld16(sub + 30u));
    if (timer != 0) {
        st16(sub + 30u, static_cast<uint16_t>(timer - 1));
    }
}

/// @brief Dispatch P60 Packet-5 native overrides (`12` functions).
inline bool handle_p60_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601E8B8u: p60_5_f_0601E8B8(c); return true;
        case 0x0601F44Cu: p60_5_f_0601F44C(c); return true;
        case 0x06020558u: p60_5_f_06020558(c); return true;
        case 0x06027BA0u: p60_5_f_06027BA0(c); return true;
        case 0x060396FCu: p60_5_f_060396FC(c); return true;
        case 0x0604173Eu: p60_5_f_0604173E(c); return true;
        case 0x06044940u: p60_5_f_06044940(c); return true;
        case 0x06045EDCu: p60_5_f_06045EDC(c); return true;
        case 0x060466DCu: p60_5_f_060466DC(c); return true;
        case 0x060477CEu: p60_5_f_060477CE(c); return true;
        case 0x0604C640u: p60_5_f_0604C640(c); return true;
        case 0x0605CC02u: p60_5_f_0605CC02(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
