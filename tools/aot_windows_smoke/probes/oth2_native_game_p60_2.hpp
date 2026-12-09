#pragma once
/**
 * @file oth2_native_game_p60_2.hpp
 * @brief Direct-call native overrides for P60 Packet-2 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E17C`, `0x0601C250`, `0x0602F648`, `0x06038880`, `0x060436C0`,
 * `0x06044AF4`, `0x0605D998`, `0x0606FA7E`, `0x0606FDF2`, `0x06073B46`, `0x06073B8C`.
 * Excluded: `0x06038462` (mid-function entry with unbalanced stack pops; stays on AOT fallback).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p60_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605D998`.
inline void p60_2_f_0605D998(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0605D9A2u, thor::game::P60_2_FUNC_0605D928);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_06085F40;
    c.r[4] = obj;
    c.r[5] = 20u;
    native_jsr(c, 0x0605D9B0u, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06073B46`.
inline void p60_2_f_06073B46(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = ld32(obj) + thor::game::P60_2_OFF_SUB_34;
    while (ld32(sub + thor::game::P60_2_OFF_SUB_9C) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06073B5Eu, thor::game::P60_2_FUNC_0606FA24);
        SH2_POLL(c);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06073B8C`.
inline void p60_2_f_06073B8C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = ld32(obj) + thor::game::P60_2_OFF_SUB_34;
    c.r[4] = obj;
    native_jsr(c, 0x06073B9Eu, thor::game::P60_2_FUNC_06073B46);
    if (ld32(sub + 4u) == 4u) {
        c.r[4] = obj;
        native_jsr(c, 0x06073BAAu, thor::game::P60_2_FUNC_06073124);
    }
    st32(sub + 4u, 5u);
}

/// @brief Native override for `0x0606FA7E`.
inline void p60_2_f_0606FA7E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0606FA8Au, thor::game::P60_2_FUNC_0601A94A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_06086494;
    c.r[4] = obj;
    c.r[5] = 3u;
    native_jsr(c, 0x0606FA98u, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606FDF2`.
inline void p60_2_f_0606FDF2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0606FDFEu, thor::game::P60_2_FUNC_0601A94A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_060864A4;
    c.r[4] = obj;
    c.r[5] = 4u;
    native_jsr(c, 0x0606FE0Cu, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0601C250`.
inline void p60_2_f_0601C250(SH2Context& c) {
    const uint32_t val = c.r[4];
    const uint32_t low = val & 0xFFFFu;
    if ((low & 0x4000u) != 0u) {
        c.r[4] = val & 0x01FFu;
        native_jsr(c, 0x0601C266u, thor::game::P60_2_FUNC_0601C13A);
        return;
    }
    if ((low & 0x2000u) != 0u) {
        c.r[4] = val;
        native_jsr(c, 0x0601C274u, thor::game::P60_2_FUNC_0601C1B2);
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06038880`.
inline void p60_2_f_06038880(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(obj + thor::game::P60_2_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    native_jsr(c, 0x06038890u, thor::game::P60_2_FUNC_0601AF1E);
    c.r[0] = thor::game::p60_2_outside_neg1_to_0(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x060436C0`.
inline void p60_2_f_060436C0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_2_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(sub + 12u))));
    native_jsr(c, 0x060436D8u, thor::game::P60_2_FUNC_0601B18C);
    c.r[4] = obj;
    c.r[5] = c.r[0];
    native_jsr(c, 0x060436E2u, thor::game::P60_2_FUNC_0601ACF8);
    c.r[0] = thor::game::p60_2_ge_3(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x06044AF4`.
inline void p60_2_f_06044AF4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_2_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(sub + 16u))));
    native_jsr(c, 0x06044B0Cu, thor::game::P60_2_FUNC_0601B18C);
    c.r[4] = obj;
    c.r[5] = c.r[0];
    native_jsr(c, 0x06044B16u, thor::game::P60_2_FUNC_0601ACF8);
    c.r[0] = thor::game::p60_2_ge_3(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x0600E17C`.
inline void p60_2_f_0600E17C(SH2Context& c) {
    native_jsr(c, 0x0600E188u, thor::game::P60_2_FUNC_06078358);
    const uint32_t handle = c.r[0];
    if (static_cast<int32_t>(handle) < 0) {
        c.r[4] = 6u;
        native_jsr(c, 0x0600E192u, thor::game::P60_2_FUNC_0600E428);
    }
    c.r[4] = handle;
    native_jsr(c, 0x0600E198u, thor::game::P60_2_FUNC_06078408);
    const uint32_t res = c.r[0];
    if (res == 0u) {
        c.r[4] = 7u;
        native_jsr(c, 0x0600E1A2u, thor::game::P60_2_FUNC_0600E428);
    }
    c.r[0] = res;
}

/// @brief Native override for `0x0602F648`.
inline void p60_2_f_0602F648(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t target = c.r[5];
    c.r[7] = 30u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(target + thor::game::P60_2_OFF_OBJ_POS_Y))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(target + thor::game::P60_2_OFF_OBJ_POS_X))));
    c.r[4] = obj;
    native_jsr(c, 0x0602F664u, thor::game::P60_2_FUNC_06019DA2);
    st16(obj + thor::game::P60_2_OFF_OBJ_WORD7E, 14u);
    st16(obj + thor::game::P60_2_OFF_OBJ_WORD4C, 13u);
}

/// @brief Dispatch P60 Packet-2 native overrides (`11` wired functions, `1` excluded).
inline bool handle_p60_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600E17Cu: p60_2_f_0600E17C(c); return true;
        case 0x0601C250u: p60_2_f_0601C250(c); return true;
        case 0x0602F648u: p60_2_f_0602F648(c); return true;
        // 0x06038462 excluded to SaturnKit AOT fallback (mid-function entry, unbalanced stack pops).
        case 0x06038880u: p60_2_f_06038880(c); return true;
        case 0x060436C0u: p60_2_f_060436C0(c); return true;
        case 0x06044AF4u: p60_2_f_06044AF4(c); return true;
        case 0x0605D998u: p60_2_f_0605D998(c); return true;
        case 0x0606FA7Eu: p60_2_f_0606FA7E(c); return true;
        case 0x0606FDF2u: p60_2_f_0606FDF2(c); return true;
        case 0x06073B46u: p60_2_f_06073B46(c); return true;
        case 0x06073B8Cu: p60_2_f_06073B8C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
