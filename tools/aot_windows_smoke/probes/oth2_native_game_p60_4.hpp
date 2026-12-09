#pragma once
/**
 * @file oth2_native_game_p60_4.hpp
 * @brief Direct-call native overrides for P60 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E0F8`, `0x0600EE92`, `0x06010944`, `0x06010980`, `0x0602A650`,
 * `0x0602C444`, `0x0603845A`, `0x0603928A`, `0x06042A96`, `0x060537A6`,
 * `0x0605D74E`, `0x0606773C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p60_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602A650`.
inline void p60_4_f_0602A650(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602A660u, thor::game::P60_4_FUNC_0601A250);
    st32(sub, c.r[0]);
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD7E, 4u);
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD4C, 1u);
    st16(sub + 4u, 0u);
    st16(sub + 6u, ld16(obj + thor::game::P60_4_OFF_OBJ_POS_X));
    st16(sub + 8u, ld16(obj + thor::game::P60_4_OFF_OBJ_POS_Y));
    st16(sub + 10u, 30u);
}

/// @brief Native override for `0x0602C444`.
inline void p60_4_f_0602C444(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602C454u, thor::game::P60_4_FUNC_0601A250);
    st32(sub + 4u, c.r[0]);
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD7E, 3u);
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD4C, 0u);
    st16(sub + 8u, 0u);
    st16(sub + 12u, ld16(obj + thor::game::P60_4_OFF_OBJ_POS_X));
    st16(sub + 14u, ld16(obj + thor::game::P60_4_OFF_OBJ_POS_Y));
    st16(sub + 16u, 30u);
}

/// @brief Native override for `0x060537A6`.
inline void p60_4_f_060537A6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = 60u;
    native_jsr(c, 0x060537B2u, thor::game::P60_4_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = spawned;
    c.r[1] = spawned;
    c.r[2] = obj;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x060537CAu, thor::game::P60_4_FUNC_0606DF28);
    c.r[6] = thor::game::P60_4_TBL_06085DD4;
    c.r[5] = 21u;
    native_jsr(c, 0x060537D2u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606773C`.
inline void p60_4_f_0606773C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P60_4_OFF_OBJ_WORD76))));
    c.r[5] = ld32(sub + 16u);
    c.r[4] = obj;
    native_jsr(c, 0x06067756u, thor::game::P60_4_FUNC_060676FE);
    const int16_t cur = static_cast<int16_t>(ld16(obj + thor::game::P60_4_OFF_OBJ_WORD76));
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD76,
        static_cast<uint16_t>(thor::game::p60_4_dec_wrap_41(cur)));
}

/// @brief Native override for `0x0600E0F8`.
inline void p60_4_f_0600E0F8(SH2Context& c) {
    const uint32_t saved_r5 = c.r[5];
    native_jsr(c, 0x0600E106u, thor::game::P60_4_FUNC_06078358);
    int32_t handle = static_cast<int32_t>(c.r[0]);
    if (handle < 0) {
        c.r[4] = 1u;
        native_jsr(c, 0x0600E110u, thor::game::P60_4_FUNC_0600E428);
    }
    c.r[7] = 0xFFFFFFFFu;
    c.r[6] = saved_r5;
    c.r[5] = 0u;
    c.r[4] = static_cast<uint32_t>(handle);
    native_jsr(c, 0x0600E11Cu, thor::game::P60_4_FUNC_060786FA);
    handle = static_cast<int32_t>(c.r[0]);
    if (handle < 0) {
        c.r[4] = 2u;
        native_jsr(c, 0x0600E126u, thor::game::P60_4_FUNC_0600E428);
    }
    c.r[0] = static_cast<uint32_t>(handle);
}

/// @brief Native override for `0x06010980`.
inline void p60_4_f_06010980(SH2Context& c) {
    c.r[4] = 8u;
    native_jsr(c, 0x0601098Au, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 4u;
    c.r[4] = 16u;
    native_jsr(c, 0x06010990u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 4u;
    c.r[4] = 0x0400u;
    native_jsr(c, 0x06010996u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 5u;
    c.r[4] = 0x0800u;
    native_jsr(c, 0x0601099Cu, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 1u;
    c.r[4] = 5u;
    native_jsr(c, 0x060109A4u, thor::game::P60_4_FUNC_06075AA4);
    st8(thor::game::P60_4_ADDR_06087EA4, ld8(thor::game::P60_4_ADDR_06087EA4) | 0x20u);
    st8(thor::game::P60_4_ADDR_06087EA4, ld8(thor::game::P60_4_ADDR_06087EA4) | 0x40u);
}

/// @brief Native override for `0x0603845A`.
inline void p60_4_f_0603845A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub);
    native_jsr(c, 0x0603846Cu, thor::game::P60_4_FUNC_0601B488);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = ld8(obj + thor::game::P60_4_OFF_OBJ_BYTE61);
    st32(sub + 4u, thor::game::p60_4_sub4_from_param(param));
}

/// @brief Native override for `0x06042A96`.
inline void p60_4_f_06042A96(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x06042AAEu, thor::game::P60_4_FUNC_06042ACE);
    st16(sub + 20u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = ld8(obj + thor::game::P60_4_OFF_OBJ_BYTE61);
    st16(obj + thor::game::P60_4_OFF_OBJ_WORD6C, thor::game::p60_4_word6c_from_param(param));
}

/// @brief Native override for `0x0605D74E`.
inline void p60_4_f_0605D74E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[6] = 0x00C0u;
    c.r[5] = ld32(sub);
    native_jsr(c, 0x0605D762u, thor::game::P60_4_FUNC_06019492);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    st8(sub + 30u, static_cast<uint8_t>(static_cast<int8_t>(ld8(sub + 30u)) - 10));
    c.r[6] = thor::game::P60_4_TBL_06085F40;
    c.r[5] = 18u;
    c.r[4] = obj;
    native_jsr(c, 0x0605D778u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0600EE92`.
inline void p60_4_f_0600EE92(SH2Context& c) {
    if (static_cast<int8_t>(ld8(thor::game::P60_4_ADDR_06096520)) >= 0) {
        return;
    }
    st8(thor::game::P60_4_ADDR_06096520, 0u);
    const int16_t arg = static_cast<int16_t>(ld16(thor::game::P60_4_ADDR_0609651E));
    if (arg == 0) {
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg));
    c.r[4] = thor::game::P60_4_ADDR_06096A70;
    native_jsr(c, 0x0600EEB8u, thor::game::P60_4_FUNC_060040BA);
    st32(thor::game::P60_4_ADDR_06096510, thor::game::P60_4_ADDR_06096A70);
    st16(thor::game::P60_4_ADDR_0609651E, 0u);
}

/// @brief Native override for `0x06010944`.
inline void p60_4_f_06010944(SH2Context& c) {
    c.r[5] = 4u;
    c.r[4] = 8u;
    native_jsr(c, 0x06010950u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 2u;
    c.r[4] = 16u;
    native_jsr(c, 0x06010956u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 2u;
    c.r[4] = 0x0400u;
    native_jsr(c, 0x0601095Cu, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 3u;
    c.r[4] = 0x0800u;
    native_jsr(c, 0x06010962u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 1u;
    c.r[4] = 3u;
    native_jsr(c, 0x0601096Au, thor::game::P60_4_FUNC_06075AA4);
    st8(thor::game::P60_4_ADDR_06087EA4, ld8(thor::game::P60_4_ADDR_06087EA4) | 0x20u);
    st8(thor::game::P60_4_ADDR_06087EA4, ld8(thor::game::P60_4_ADDR_06087EA4) | 0x40u);
}

/// @brief Native override for `0x0603928A`.
inline void p60_4_f_0603928A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t saved_r5 = static_cast<int16_t>(c.r[5]);
    native_jsr(c, 0x0603929Au, thor::game::P60_4_FUNC_0601C084);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(saved_r5));
    c.r[4] = obj;
    native_jsr(c, 0x060392A6u, thor::game::P60_4_FUNC_0600B1E6);
    c.r[6] = thor::game::P60_4_TBL_060857BC;
    c.r[5] = 38u;
    c.r[4] = obj;
    native_jsr(c, 0x060392B0u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P60 Packet-4 native overrides (`12` functions).
inline bool handle_p60_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600E0F8u: p60_4_f_0600E0F8(c); return true;
        case 0x0600EE92u: p60_4_f_0600EE92(c); return true;
        case 0x06010944u: p60_4_f_06010944(c); return true;
        case 0x06010980u: p60_4_f_06010980(c); return true;
        case 0x0602A650u: p60_4_f_0602A650(c); return true;
        case 0x0602C444u: p60_4_f_0602C444(c); return true;
        case 0x0603845Au: p60_4_f_0603845A(c); return true;
        case 0x0603928Au: p60_4_f_0603928A(c); return true;
        case 0x06042A96u: p60_4_f_06042A96(c); return true;
        case 0x060537A6u: p60_4_f_060537A6(c); return true;
        case 0x0605D74Eu: p60_4_f_0605D74E(c); return true;
        case 0x0606773Cu: p60_4_f_0606773C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
