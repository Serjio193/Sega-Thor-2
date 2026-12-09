#pragma once
/**
 * @file oth2_native_game_p63_1.hpp
 * @brief Direct-call native overrides for P63 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600847C`, `0x06012158`, `0x0602E336`, `0x0602F75C`, `0x0602F934`,
 * `0x06031840`, `0x06031990`, `0x06035444`, `0x0603F84E`, `0x060511AC`,
 * `0x06056888`, `0x0605D5E4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p63_0th2_1.hpp"

namespace thor::probe {

/// @brief Shared Z-band and facing-direction check for `0x0602F934` and `0x06031840`.
inline void p63_1_check_actor_z_dir(
    SH2Context& c, int32_t z_margin, uint32_t sub_off, uint32_t ret_pc) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Z));
    const int16_t other_z = static_cast<int16_t>(ld16(other + thor::game::P63_1_OFF_OBJ_POS_Z));
    const int32_t other_rel = other_z - static_cast<int16_t>(ld16(other + 12u));
    if ((obj_z + z_margin) < other_rel) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = other;
    native_jsr(c, ret_pc, thor::game::P63_1_FUNC_060182CA);
    const int16_t other_dir = static_cast<int16_t>(c.r[0]);
    const int16_t sub_dir = static_cast<int16_t>(
        ld16(obj + thor::game::P63_1_OFF_SUBSTRUCT_D4 + sub_off));
    c.r[0] = thor::game::p63_1_check_dir_relation(sub_dir, other_dir, obj_z, other_z);
}

/// @brief Native override for `0x0600847C` (system/IRQ/VBlank boot initialization).
inline void p63_1_f_0600847C(SH2Context& c) {
    native_jsr(c, 0x06008486u, thor::game::P63_1_FUNC_06008AF0);
    sh2_set_sr(c, (sh2_get_sr(c) & 0xFF0Fu) | 0xF0u);
    st8(thor::game::P63_1_ADDR_06096520, 0u);
    st32(thor::game::P63_1_ADDR_06096510, thor::game::P63_1_ADDR_06096A70);
    st16(thor::game::P63_1_ADDR_0609651E, 0u);
    c.r[5] = 3u;
    c.r[4] = 0xFFFFFFFFu;
    native_jsr(c, 0x060084AAu, ld32(thor::game::P63_1_PTR_BIOS_06000344));
    native_jsr(c, 0x060084B0u, thor::game::P63_1_FUNC_06077534);
    c.r[5] = thor::game::P63_1_ARG_06004B1C;
    c.r[4] = 64u;
    native_jsr(c, 0x060084B8u, thor::game::P63_1_FUNC_06073970);
    c.r[5] = thor::game::P63_1_ARG_06004BCA;
    c.r[4] = 65u;
    native_jsr(c, 0x060084C0u, thor::game::P63_1_FUNC_06073970);
    st32(thor::game::P63_1_ADDR_060931E8, 0u);
    native_jsr(c, 0x060084C6u, thor::game::P63_1_FUNC_06008760);
    native_jsr(c, 0x060084CAu, thor::game::P63_1_FUNC_060086DC);
    native_jsr(c, 0x060084CEu, thor::game::P63_1_FUNC_06008AF0);
    native_jsr(c, 0x060084D2u, thor::game::P63_1_FUNC_060089B8);
    c.r[4] = 0xAA55AA55u;
    native_jsr(c, 0x060084DAu, thor::game::P63_1_FUNC_06077F1C);
    c.r[4] = 0u;
    native_jsr(c, 0x060084E0u, thor::game::P63_1_FUNC_0607744C);
    c.r[5] = 0u;
    c.r[4] = 0xFFFFFFFCu;
    native_jsr(c, 0x060084EAu, ld32(thor::game::P63_1_PTR_BIOS_06000344));
    sh2_set_sr(c, sh2_get_sr(c) & 0xFF0Fu);
    while (true) {
        native_jsr(c, 0x060084FAu, thor::game::P63_1_FUNC_0600A0C8);
        if (static_cast<int32_t>(c.r[0]) >= 2) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06012158` (tile column height query).
inline void p63_1_f_06012158(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t tx = static_cast<int16_t>(c.r[5]) >> 3;
    const uint32_t ty_off = (static_cast<uint32_t>(static_cast<int16_t>(c.r[6])) & 0xFFF8u) << 6;
    const uint32_t col = ld32(
        thor::game::P63_1_ADDR_0609BAA0 + ty_off + static_cast<uint32_t>(tx << 2));
    st32(obj + thor::game::P63_1_OFF_OBJ_COL_B8, col);
    const int16_t z = static_cast<int16_t>(ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Z));
    if (z > 480) {
        c.r[4] = col;
        native_jsr(c, 0x0601218Eu, thor::game::P63_1_FUNC_060121F8);
        const int32_t adj = static_cast<int32_t>(static_cast<int16_t>(c.r[0])) << 16;
        c.r[0] = ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Z) - static_cast<uint32_t>(adj);
        return;
    }
    const uint32_t col_sext = thor::game::p63_1_sext20(col);
    uint32_t mask = ld32(thor::game::P63_1_TBL_06082388 + static_cast<uint32_t>((z >> 4) << 2));
    uint32_t acc = 0u;
    mask >>= 1;
    while (mask != 0u) {
        if ((mask & col_sext) != 0u) {
            break;
        }
        mask >>= 1;
        acc += 0x00100000u;
        SH2_POLL(c);
    }
    c.r[0] = acc + (ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Z) & 0x000FFFFFu);
}

/// @brief Native override for `0x0602E336`.
inline void p63_1_f_0602E336(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P63_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P63_1_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0602E35Eu, thor::game::P63_1_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0602E368u, thor::game::P63_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    const int8_t obj_dir = static_cast<int8_t>(ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C));
    if (dist < 48 && dir == obj_dir) {
        c.r[4] = obj;
        native_jsr(c, 0x0602E380u, thor::game::P63_1_FUNC_0602E2D4);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    if (dist < 96 && dir == obj_dir) {
        st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 13u);
        st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 15u);
        st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 30u);
        st16(sub + 16u, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602F75C`.
inline void p63_1_f_0602F75C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0602F780u, thor::game::P63_1_FUNC_060182CA);
    st16(sub + 10u, static_cast<uint16_t>(c.r[0]));
    uint32_t actor = thor::game::P63_1_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        c.r[4] = actor;
        native_jsr(c, 0x0602F78Cu, thor::game::P63_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            bool matched = (ld32(actor + 0xC8u) == obj);
            if (!matched) {
                c.r[6] = 0x90u;
                c.r[5] = actor;
                c.r[4] = obj;
                native_jsr(c, 0x0602F7A2u, thor::game::P63_1_FUNC_06019492);
                matched = (c.r[0] != 0u);
            }
            if (matched) {
                st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 17u);
                st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 17u);
                const uint8_t param = ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE61);
                st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, thor::game::p63_1_timer_34_sub_4x(param));
                c.r[0] = 1u;
                return;
            }
        }
        actor += 0x114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602F934`.
inline void p63_1_f_0602F934(SH2Context& c) {
    p63_1_check_actor_z_dir(c, 80, 10u, 0x0602F95Eu);
}

/// @brief Native override for `0x06031840`.
inline void p63_1_f_06031840(SH2Context& c) {
    p63_1_check_actor_z_dir(c, 64, 24u, 0x0603186Au);
}

/// @brief Native override for `0x06031990`.
inline void p63_1_f_06031990(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const uint8_t b7 = ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE7);
    if ((b7 & 0x10u) != 0u) {
        st8(obj + thor::game::P63_1_OFF_OBJ_BYTE7, b7 & 0xEFu);
    }
    c.r[4] = obj;
    native_jsr(c, 0x060319B0u, thor::game::P63_1_FUNC_06031426);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060319B8u, thor::game::P63_1_FUNC_060311A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060319C0u, thor::game::P63_1_FUNC_06031724);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060319C8u, thor::game::P63_1_FUNC_060312EC);
    if (c.r[0] != 0u) {
        return;
    }
    native_jsr(c, 0x060319D2u, thor::game::P63_1_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P63_1_FUNC_060310CC);
        return;
    }
    native_jsr(c, 0x060319E6u, thor::game::P63_1_FUNC_06009F44);
    st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 3u));
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    native_jsr(c, 0x060319F6u, thor::game::P63_1_FUNC_0601980E);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD7E, 1u);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, 2u);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 0x0168u);
    st16(sub, 0u);
}

/// @brief Native override for `0x06035444`.
inline void p63_1_f_06035444(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = 0x00BEu;
    native_jsr(c, 0x06035460u, thor::game::P63_1_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = arg1;
    c.r[4] = obj;
    native_jsr(c, 0x0603546Au, thor::game::P63_1_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = arg1;
        native_jsr(c, 0x06035476u, thor::game::P63_1_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    native_jsr(c, 0x06035480u, thor::game::P63_1_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 3u;
    if (rnd < 3u) {
        c.r[4] = obj;
        native_jsr(c, 0x0603549Au, thor::game::P63_1_FUNC_06034BD8);
    } else {
        c.r[6] = thor::game::P63_1_TBL_060856EC;
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x060354ACu, thor::game::P63_1_FUNC_0601BF98);
        st16(obj + thor::game::P63_1_OFF_OBJ_WORD80, 0x008Cu);
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603F84E`.
inline void p63_1_f_0603F84E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t step_arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    const int16_t cur_ang = static_cast<int16_t>(ld16(sub + 4u));
    const int16_t tgt_ang = static_cast<int16_t>(ld16(sub + 6u));
    if (cur_ang != tgt_ang) {
        c.r[6] = static_cast<uint32_t>(step_arg);
        c.r[5] = static_cast<uint32_t>(tgt_ang);
        c.r[4] = static_cast<uint32_t>(cur_ang);
        native_jsr(c, 0x0603F876u, thor::game::P63_1_FUNC_0601B4C8);
        const int16_t next_ang = static_cast<int16_t>(c.r[0]);
        st16(sub + 4u, static_cast<uint16_t>(next_ang));
        c.r[6] = ld32(sub);
        c.r[5] = static_cast<uint32_t>(next_ang);
        c.r[4] = obj;
        native_jsr(c, 0x0603F884u, thor::game::P63_1_FUNC_0601B6E2);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x0603F88Cu, thor::game::P63_1_FUNC_0601B394);
        const int8_t oct = static_cast<int8_t>(c.r[0]);
        if (oct != static_cast<int8_t>(ld8(sub + 12u))) {
            st8(sub + 12u, static_cast<uint8_t>(oct));
            const uint16_t oct16 = static_cast<uint16_t>(static_cast<int16_t>(oct));
            st16(obj + thor::game::P63_1_OFF_OBJ_WORD4C, oct16);
            st16(obj + thor::game::P63_1_OFF_OBJ_WORD4E, oct16);
            if (static_cast<int16_t>(ld16(obj + thor::game::P63_1_OFF_OBJ_WORD50)) > 60) {
                st16(obj + thor::game::P63_1_OFF_OBJ_WORD50, 1u);
            }
        }
    }
    st32(obj + thor::game::P63_1_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P63_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P63_1_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P63_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x060511AC`.
inline void p63_1_f_060511AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_1_OFF_SUBSTRUCT_D4;
    if (ld32(obj + 12u) == 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x060511C4u, thor::game::P63_1_FUNC_060512BE);
        c.r[6] = thor::game::P63_1_TBL_06085DD4;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x060511CEu, thor::game::P63_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060511D6u, thor::game::P63_1_FUNC_060516BA);
    c.r[4] = 89u;
    native_jsr(c, 0x060511DCu, thor::game::P63_1_FUNC_060171D4);
    const int32_t limit = static_cast<int32_t>(c.r[0]);
    const int8_t b28 = static_cast<int8_t>(ld8(sub + 28u));
    if (b28 > limit) {
        st8(sub + 28u, static_cast<uint8_t>(b28 - 1));
        st32(sub + 24u, ld32(sub + 24u) + 0x000FC000u);
    }
    const int32_t v24 = static_cast<int32_t>(ld32(sub + 24u));
    if (v24 > 0) {
        const uint32_t param = ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE61);
        const int32_t cap = static_cast<int32_t>((param << 10) + 0x4700u);
        const int32_t step = (v24 >= cap) ? cap : v24;
        st32(sub + 24u, static_cast<uint32_t>(v24 - step));
        st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z2,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z2)) - step));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06056888`.
inline void p63_1_f_06056888(SH2Context& c) {
    const uint32_t tmpl = c.r[4];
    const uint16_t px = static_cast<uint16_t>(c.r[5]);
    const uint16_t py = static_cast<uint16_t>(c.r[6]);
    const uint16_t pz = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = ld16(c.r[15] + 2u);
    c.r[4] = 1u;
    native_jsr(c, 0x060568A2u, thor::game::P63_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[2] = tmpl;
    c.r[1] = obj;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x060568B2u, thor::game::P63_1_FUNC_0606DF28);
    st16(obj + 2u, 0x0100u);
    st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5D, 32u);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD58, arg4);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD5A, arg4);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD26, 1u);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD28, 1u);
    st8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C, 0u);
    st16(obj + thor::game::P63_1_OFF_OBJ_POS_X, px);
    st16(obj + thor::game::P63_1_OFF_OBJ_POS_Y, py);
    st16(obj + thor::game::P63_1_OFF_OBJ_POS_Z, pz);
    st16(obj + thor::game::P63_1_OFF_OBJ_WORD2A, pz);
    c.r[4] = obj;
    native_jsr(c, 0x060568F4u, thor::game::P63_1_FUNC_0600DEDC);
    st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P63_1_OFF_OBJ_VEL_X32, 0u);
    st32(obj + thor::game::P63_1_OFF_OBJ_VEL_Y32, 0u);
    c.r[6] = thor::game::P63_1_TBL_06085E34;
    c.r[5] = 42u;
    c.r[4] = obj;
    native_jsr(c, 0x0605690Au, thor::game::P63_1_FUNC_0601BF98);
    c.r[0] = obj;
}

/// @brief Native override for `0x0605D5E4`.
inline void p63_1_f_0605D5E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    c.r[5] = obj;
    c.r[4] = other;
    native_jsr(c, 0x0605D5F6u, thor::game::P63_1_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    const int32_t obj_dir = static_cast<int8_t>(ld8(obj + thor::game::P63_1_OFF_OBJ_BYTE5C));
    if (dir != (obj_dir ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    const int16_t other_type = static_cast<int16_t>(ld16(other));
    if (other_type == 1) {
        if (dir != static_cast<int8_t>(ld8(other + thor::game::P63_1_OFF_OBJ_BYTE5C)) ||
            ld8(other + thor::game::P63_1_OFF_OBJ_BYTEDF) == 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[0] = 1u;
        return;
    }
    if (other_type == 12) {
        c.r[0] = (static_cast<int16_t>(ld16(other + thor::game::P63_1_OFF_OBJ_WORD7E)) >= 2) ? 1u : 0u;
        return;
    }
    if (other_type == 13) {
        c.r[0] = (dir == static_cast<int8_t>(ld8(other + thor::game::P63_1_OFF_OBJ_BYTE5C))) ? 1u : 0u;
        return;
    }
    c.r[0] = 1u;
}

/// @brief Dispatch P63 Packet-1 native overrides (`12` functions).
inline bool handle_p63_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600847Cu: p63_1_f_0600847C(c); return true;
        case 0x06012158u: p63_1_f_06012158(c); return true;
        case 0x0602E336u: p63_1_f_0602E336(c); return true;
        case 0x0602F75Cu: p63_1_f_0602F75C(c); return true;
        case 0x0602F934u: p63_1_f_0602F934(c); return true;
        case 0x06031840u: p63_1_f_06031840(c); return true;
        case 0x06031990u: p63_1_f_06031990(c); return true;
        case 0x06035444u: p63_1_f_06035444(c); return true;
        case 0x0603F84Eu: p63_1_f_0603F84E(c); return true;
        case 0x060511ACu: p63_1_f_060511AC(c); return true;
        case 0x06056888u: p63_1_f_06056888(c); return true;
        case 0x0605D5E4u: p63_1_f_0605D5E4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
