#pragma once
/**
 * @file oth2_native_game_p58_5.hpp
 * @brief Direct-call native overrides for P58 Packet-5 game functions (10 wired, 2 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x002E985C`, `0x06012538`, `0x060222A2`, `0x0602504A`, `0x06025AA4`,
 * `0x0602A336`, `0x060497A8`, `0x06052888`, `0x0605D238`, `0x0606D510`.
 * Excluded (AOT fallback): `0x0603E446` (unbalanced stack pops / mid-function entry),
 * `0x06018C30` (truncated disassembly in packet).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p58_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605D238`.
inline void p58_5_f_0605D238(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0u);
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, 0u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_5_FUNC_0605D4C8);
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0605D270u, thor::game::P58_5_FUNC_0605D9A6);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0xFFFF4000u);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605D27Eu, thor::game::P58_5_FUNC_06077988);
    const int32_t vx = thor::game::p58_5_scale_12_div_16(static_cast<int32_t>(c.r[0]));
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, static_cast<uint32_t>(vx));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    if ((static_cast<uint16_t>(ld16(thor::game::P58_5_PTR_06088B0A)) & 0x2Fu) == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_5_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x06025AA4`.
inline void p58_5_f_06025AA4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = thor::game::P58_5_PTR_06089164;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06025AC8u, thor::game::P58_5_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
        c.r[4] = obj;
        native_jsr(c, 0x06025ADCu, thor::game::P58_5_FUNC_06019D30);
        st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
        st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    }
    if ((ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06025AFAu, thor::game::P58_5_FUNC_06025BB8);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 19u);
        st8(obj + thor::game::P58_5_OFF_OBJ_BYTE06, ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE06) | 0x40u);
        st16(sub + 20u, 0u);
        st16(sub + 22u, 0u);
        c.r[6] = 32u;
        c.r[5] = 42u;
        c.r[4] = obj;
        native_jsr(c, 0x06025B16u, thor::game::P58_5_FUNC_06013924);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD0C)) < 64) {
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2,
            ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2) + 0x00010000u);
    }
}

/// @brief Native override for `0x0602A336`.
inline void p58_5_f_0602A336(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0602A35Eu, thor::game::P58_5_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0602A368u, thor::game::P58_5_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    const int8_t facing = static_cast<int8_t>(ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE5C));
    if (static_cast<int32_t>(dist) < 48 && dir == facing) {
        c.r[4] = obj;
        native_jsr(c, 0x0602A380u, thor::game::P58_5_FUNC_0602A2D4);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    if (static_cast<int32_t>(dist) < 96 && dir == facing) {
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 13u);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 15u);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 30u);
        st16(sub + 16u, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06052888`.
inline void p58_5_f_06052888(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint16_t arg1 = static_cast<uint16_t>(c.r[5]);
    const uint16_t arg2 = static_cast<uint16_t>(c.r[6]);
    const uint16_t arg3 = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = ld16(c.r[15] + 2u);
    c.r[4] = 1u;
    native_jsr(c, 0x060528A2u, thor::game::P58_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] = 0x0114u;
    c.r[1] = obj;
    c.r[2] = arg0;
    native_jsr(c, 0x060528B2u, thor::game::P58_5_FUNC_0606DF28);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD02, 0x0100u);
    st8(obj + thor::game::P58_5_OFF_OBJ_BYTE5D, 32u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, arg4);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, arg4);
    st16(obj + thor::game::P58_5_OFF_OBJ_HALF_W, 1u);
    st16(obj + thor::game::P58_5_OFF_OBJ_HALF_H, 1u);
    st8(obj + thor::game::P58_5_OFF_OBJ_BYTE5C, 0u);
    st16(obj + thor::game::P58_5_OFF_OBJ_POS_X, arg1);
    st16(obj + thor::game::P58_5_OFF_OBJ_POS_Y, arg2);
    st16(obj + thor::game::P58_5_OFF_OBJ_POS_Z, arg3);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD2A, arg3);
    c.r[4] = obj;
    native_jsr(c, 0x060528F4u, thor::game::P58_5_FUNC_0600DEDC);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, 0u);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0u);
    c.r[6] = thor::game::P58_5_TBL_06085E34;
    c.r[5] = 42u;
    c.r[4] = obj;
    native_jsr(c, 0x0605290Au, thor::game::P58_5_FUNC_0601BF98);
    c.r[0] = obj;
}

/// @brief Native override for `0x060222A2`.
inline void p58_5_f_060222A2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 0x1F80u) != 0u) {
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 9u);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 1u);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, 0x0100u);
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, 0x0100u);
        st8(obj + thor::game::P58_5_OFF_OBJ_BYTE07, ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE07) | 8u);
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
        return;
    }
    const int16_t z = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Z));
    const int16_t w24 = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD24));
    c.r[7] = 12u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(w24) + static_cast<int32_t>(z));
    c.r[5] = static_cast<uint32_t>(z);
    c.r[4] = obj;
    native_jsr(c, 0x060222EAu, thor::game::P58_5_FUNC_06022384);
    const int16_t sx = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD58) + 8u);
    const int16_t sy = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD5A) + 8u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, static_cast<uint16_t>(sx > 0x0100 ? 0x0100 : sx));
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(sy > 0x0100 ? 0x0100 : sy));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x0602504A`.
inline void p58_5_f_0602504A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 1u) != 0u) {
        if ((ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGSBC) & 0x20000000u) != 0u) {
            c.r[6] = 32u;
            c.r[5] = 27u;
            c.r[4] = obj;
            native_jsr(c, 0x0602506Au, thor::game::P58_5_FUNC_06013924);
        }
        c.r[4] = obj;
        native_jsr(c, 0x0602506Eu, thor::game::P58_5_FUNC_06024D22);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        native_jsr(c, 0x06025076u, thor::game::P58_5_FUNC_06024604);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        native_jsr(c, 0x0602507Eu, thor::game::P58_5_FUNC_060248FC);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        native_jsr(c, 0x06025086u, thor::game::P58_5_FUNC_0602483A);
        if (c.r[0] != 0u) {
            return;
        }
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 1u);
            st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 0u);
            st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 30u);
            return;
        }
        c.r[5] = 0x00008000u;
        c.r[4] = obj;
        native_jsr(c, 0x060250A0u, thor::game::P58_5_FUNC_0601980E);
        st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0x00060000u);
    }
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x060497A8`.
inline void p58_5_f_060497A8(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[4] = 60u;
    native_jsr(c, 0x060497BAu, thor::game::P58_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[4] = arg0;
    c.r[5] = obj;
    native_jsr(c, 0x060497C8u, thor::game::P58_5_FUNC_06019386);
    st16(obj + thor::game::P58_5_OFF_OBJ_HALF_W, 4u);
    st16(obj + thor::game::P58_5_OFF_OBJ_HALF_H, 3u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 6u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 31u);
    st8(obj + thor::game::P58_5_OFF_OBJ_BYTE07, ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE07) | 9u);
    st8(obj + thor::game::P58_5_OFF_OBJ_BYTE1E, 2u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD02, 0x0100u);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2, 0x002A0000u);
    c.r[4] = arg1;
    native_jsr(c, 0x060497FCu, thor::game::P58_5_FUNC_06077988);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_5_scale_32_div_16(static_cast<int32_t>(c.r[0]))));
    c.r[4] = arg1;
    native_jsr(c, 0x06049818u, thor::game::P58_5_FUNC_06077948);
    st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_5_scale_27_div_16(static_cast<int32_t>(c.r[0]))));
}

/// @brief Native override for `0x0606D510`.
inline void p58_5_f_0606D510(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(ld16(sub + 38u));
    c.r[5] = (mode == 1) ? 12u : 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D530u, thor::game::P58_5_FUNC_0606DA44);
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    c.r[6] = 30u;
    c.r[5] = 30u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D55Cu, thor::game::P58_5_FUNC_06013924);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 1u);
    st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 8u);
    st8(sub + 43u, 2u);
    const uint32_t parent = ld32(sub + 12u);
    const uint32_t parent_sub = parent + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(parent_sub + 43u)) == 1) {
        st8(parent + thor::game::P58_5_OFF_OBJ_BYTE07,
            ld8(parent + thor::game::P58_5_OFF_OBJ_BYTE07) | 16u);
        st16(parent + thor::game::P58_5_OFF_OBJ_WORD4C, 11u);
        st16(parent + thor::game::P58_5_OFF_OBJ_WORD7E, 2u);
        st16(parent + thor::game::P58_5_OFF_OBJ_WORD80, 8u);
    } else {
        st16(parent_sub + 40u, 0x012Cu);
    }
}

/// @brief Native override for `0x002E985C` (TH2_LOW).
inline void p58_5_f_002E985C(SH2Context& c) {
    char buf[12]{};
    const uint32_t len = thor::game::p58_5_format_mmss(c.r[4], buf);
    const uint32_t dst = c.r[5];
    for (uint32_t i = 0u; i < len; ++i) {
        st8(dst + i, static_cast<uint8_t>(buf[i]));
    }
}

/// @brief Native override for `0x06012538`.
inline void p58_5_f_06012538(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P58_5_PTR_06094F48) + 11u, 2u);
    if ((ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06012558u, thor::game::P58_5_FUNC_06010BC2);
        c.r[4] = obj;
        native_jsr(c, 0x0601255Eu, thor::game::P58_5_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 4u;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x0601256Eu, thor::game::P58_5_FUNC_0600B204);
        const bool alt = (ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGSBC) & 0x20000000u) != 0u
            && ld32(obj + thor::game::P58_5_OFF_OBJ_WORD0C) == 0u;
        c.r[6] = 32u;
        c.r[5] = alt ? 25u : 44u;
        c.r[4] = obj;
        native_jsr(c, 0x0601258Cu, thor::game::P58_5_FUNC_06013924);
        st8(thor::game::P58_5_PTR_06088B0E, 0u);
        return;
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE05)) & 1) != 0
        && static_cast<int16_t>(ld16(obj + thor::game::P58_5_OFF_OBJ_WORD4C)) == 67) {
        st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 72u);
        c.r[6] = 32u;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x060125B0u, thor::game::P58_5_FUNC_06013924);
    }
    c.r[4] = obj;
    native_jsr(c, 0x060125B4u, thor::game::P58_5_FUNC_06012E92);
    c.r[5] = 9u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P58_5_FUNC_06012E48);
}

/// @brief Dispatch P58 Packet-5 native overrides (`10` wired, `2` excluded).
inline bool handle_p58_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x002E985C excluded to AOT fallback (vbin=11 TH2_LOW bad_return).
        case 0x06012538u: p58_5_f_06012538(c); return true;
        // 0x06018C30 excluded to SaturnKit AOT fallback (truncated disassembly in packet).
        case 0x060222A2u: p58_5_f_060222A2(c); return true;
        case 0x0602504Au: p58_5_f_0602504A(c); return true;
        case 0x06025AA4u: p58_5_f_06025AA4(c); return true;
        case 0x0602A336u: p58_5_f_0602A336(c); return true;
        // 0x0603E446 excluded to SaturnKit AOT fallback (unbalanced stack pops / mid-function entry).
        case 0x060497A8u: p58_5_f_060497A8(c); return true;
        case 0x06052888u: p58_5_f_06052888(c); return true;
        case 0x0605D238u: p58_5_f_0605D238(c); return true;
        case 0x0606D510u: p58_5_f_0606D510(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
