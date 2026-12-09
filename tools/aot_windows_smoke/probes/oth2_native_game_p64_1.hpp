#pragma once
/**
 * @file oth2_native_game_p64_1.hpp
 * @brief Direct-call native overrides for P64 Packet-1 game functions (8 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3DD0`, `0x002EA1B4`, `0x002EB454`, `0x002EB788`,
 * `0x0601AF2C`, `0x06028760`, `0x0602D9C0`, `0x0606FD30`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p64_0th2_1.hpp"

namespace thor::probe {

/// @brief Shared step for `0x002E3DD0` unrolled save-slot draw loop.
inline void p64_1_draw_slot_entry(
    SH2Context& c, int32_t idx, uint32_t ret1, uint32_t ret2, uint32_t ret3) {
    c.r[0] = 1u;
    c.r[1] = static_cast<uint32_t>(idx);
    native_jsr(c, ret1, thor::game::P64_1_FUNC_0606E008);
    const int32_t mask = static_cast<int8_t>(ld8(thor::game::P64_1_ADDR_060886F2));
    const int32_t r7 = ((static_cast<int32_t>(c.r[0]) & mask) == 0) ? 1 : 7;
    const uint32_t slot_y = static_cast<uint32_t>(idx * 10);
    c.r[7] = static_cast<uint32_t>(r7);
    c.r[6] = slot_y + 90u;
    c.r[5] = 0x0090u;
    c.r[4] = thor::game::P64_1_ADDR_002EC2DC + static_cast<uint32_t>(static_cast<int8_t>(idx * 5));
    native_jsr(c, ret2, thor::game::P64_1_FUNC_002E36AA);
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 10u;
    c.r[6] = 36u;
    c.r[5] = slot_y + 89u;
    c.r[4] = 0x008Eu;
    native_jsr(c, ret3, thor::game::P64_1_FUNC_060053E4);
    c.r[15] += 4u;
}

/// @brief Native override for `0x002E3DD0` (save-slot menu draw).
inline void p64_1_f_002E3DD0(SH2Context& c) {
    c.r[7] = 7u;
    c.r[6] = 80u;
    c.r[5] = 112u;
    c.r[4] = thor::game::P64_1_ADDR_002EC2CE;
    native_jsr(c, 0x002E3DECu, thor::game::P64_1_FUNC_002E36AA);
    for (int32_t base = 0; base < 6; base += 3) {
        if (base != 0) {
            SH2_POLL(c);
        }
        p64_1_draw_slot_entry(c, base + 0, 0x002E3E04u, 0x002E3E30u, 0x002E3E40u);
        p64_1_draw_slot_entry(c, base + 1, 0x002E3E4Cu, 0x002E3E78u, 0x002E3E88u);
        p64_1_draw_slot_entry(c, base + 2, 0x002E3E94u, 0x002E3EC0u, 0x002E3ED0u);
    }
    const int32_t sel = static_cast<int8_t>(ld8(thor::game::P64_1_ADDR_002FD462));
    c.r[15] -= 4u;
    st32(c.r[15], 3u);
    c.r[7] = 10u;
    c.r[6] = 36u;
    c.r[5] = static_cast<uint32_t>(sel * 10 + 89);
    c.r[4] = 0x008Eu;
    native_jsr(c, 0x002E3EF4u, thor::game::P64_1_FUNC_060053E4);
    c.r[15] += 4u;
}

/// @brief Probe 3 BUP save slots (`'0'`..`'2'`) on device `dev` (`0x002EA1B4`).
inline uint32_t p64_1_bup_probe_slots(SH2Context& c, uint32_t dev, uint32_t ret_pc) {
    uint32_t found = 0u;
    for (uint32_t ch = 48u; ch < 51u; ++ch) {
        if (ch != 48u) {
            SH2_POLL(c);
        }
        st8(thor::game::P64_1_ADDR_002FD504 + 10u, static_cast<uint8_t>(ch));
        c.r[6] = thor::game::P64_1_ADDR_06088680;
        c.r[5] = thor::game::P64_1_ADDR_002FD504;
        c.r[4] = dev;
        const uint32_t bup_tbl = ld32(thor::game::P64_1_PTR_BIOS_06000354);
        native_jsr(c, ret_pc, ld32(bup_tbl + 20u));
        if (c.r[0] == 0u) {
            found = 1u;
        }
    }
    return found;
}

/// @brief Native override for `0x002EA1B4` (SMPC/BUP init and save capacity check).
inline void p64_1_f_002EA1B4(SH2Context& c) {
    c.r[15] -= 76u;
    const uint32_t sp = c.r[15];
    while ((ld8(thor::game::P64_1_SMPC_SF) & 1u) == 1u) {
        SH2_POLL(c);
    }
    st8(thor::game::P64_1_SMPC_SF, 1u);
    st8(thor::game::P64_1_SMPC_COMREG, 26u);
    while ((ld8(thor::game::P64_1_SMPC_SF) & 1u) != 0u) {
        SH2_POLL(c);
    }
    c.r[6] = sp + 64u;
    c.r[5] = thor::game::P64_1_ADDR_060DBD18;
    c.r[4] = thor::game::P64_1_ADDR_060D3D18;
    native_jsr(c, 0x002EA1F4u, ld32(thor::game::P64_1_PTR_BIOS_06000358));
    while ((ld8(thor::game::P64_1_SMPC_SF) & 1u) == 1u) {
        SH2_POLL(c);
    }
    st8(thor::game::P64_1_SMPC_SF, 1u);
    st8(thor::game::P64_1_SMPC_COMREG, 25u);
    while ((ld8(thor::game::P64_1_SMPC_SF) & 1u) != 0u) {
        SH2_POLL(c);
    }
    st8(thor::game::P64_1_ADDR_002FDF58, (ld16(sp + 68u) == 2u) ? 1u : 0u);
    c.r[6] = sp + 40u;
    c.r[5] = 0x000002B8u;
    c.r[4] = 0u;
    native_jsr(c, 0x002EA232u, ld32(ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
    if (c.r[0] == 2u) {
        c.r[0] = 1u;
        c.r[15] += 76u;
        return;
    }
    if (ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        c.r[6] = sp + 40u;
        c.r[5] = 0x000002B8u;
        c.r[4] = 1u;
        native_jsr(c, 0x002EA24Eu, ld32(ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
        if (c.r[0] == 2u) {
            c.r[0] = 2u;
            c.r[15] += 76u;
            return;
        }
    }
    native_jsr(c, 0x002EA25Au, thor::game::P64_1_FUNC_002EA39C);
    if (c.r[0] != 0u) {
        native_jsr(c, 0x002EA264u, thor::game::P64_1_FUNC_002E9C54);
        native_jsr(c, 0x002EA268u, thor::game::P64_1_FUNC_002EA440);
    }
    native_jsr(c, 0x002EA26Eu, thor::game::P64_1_FUNC_06004678);
    st8(thor::game::P64_1_ADDR_060889C1, (c.r[0] != 0u) ? 1u : 0u);
    uint32_t found = p64_1_bup_probe_slots(c, 0u, 0x002EA29Au);
    if (found == 1u) {
        c.r[0] = 0u;
        c.r[15] += 76u;
        return;
    }
    if (ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        found = p64_1_bup_probe_slots(c, 1u, 0x002EA2CEu);
    }
    if (found == 1u) {
        c.r[0] = 0u;
        c.r[15] += 76u;
        return;
    }
    c.r[6] = sp + 40u;
    c.r[5] = 0x000002B8u;
    c.r[4] = 0u;
    native_jsr(c, 0x002EA2F2u, ld32(ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
    const uint32_t need = thor::game::p64_1_bup_blocks_needed(0x000002D8u);
    if (ld32(sp + 56u) >= need) {
        found = 1u;
    }
    if (ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        c.r[6] = sp + 40u;
        c.r[5] = 0x000002B8u;
        c.r[4] = 1u;
        native_jsr(c, 0x002EA324u, ld32(ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
        if (ld32(sp + 56u) >= need) {
            found = 1u;
        }
    }
    c.r[0] = (found == 1u) ? 0u : 3u;
    c.r[15] += 76u;
}

/// @brief Shared hit action for `0x002EB454`.
inline void p64_1_hit_002EB454(
    SH2Context& c, uint32_t obj, uint32_t sub, uint32_t r1, uint32_t r2, uint32_t r3) {
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
    c.r[4] = obj;
    native_jsr(c, r1, thor::game::P64_1_FUNC_002EB3E4);
    st8(thor::game::P64_1_ADDR_060886F5,
        static_cast<uint8_t>(static_cast<int8_t>(ld8(thor::game::P64_1_ADDR_060886F5)) - 1));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    native_jsr(c, r2, thor::game::P64_1_FUNC_060181E4);
    st8(thor::game::P64_1_ADDR_06088B0F, 5u);
    c.r[6] = 32u;
    c.r[5] = 114u;
    c.r[4] = obj;
    native_jsr(c, r3, thor::game::P64_1_FUNC_06013924);
    st16(obj, 0u);
}

/// @brief Native override for `0x002EB454` (target collision/hit check).
inline void p64_1_f_002EB454(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_1_OFF_SUBSTRUCT_D4;
    const uint32_t tgt = thor::game::P64_1_ARR_06088D14;
    if (ld8(thor::game::P64_1_ADDR_060886F5) == 0u) {
        return;
    }
    const int16_t ox = static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_X));
    const int16_t oy = static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Y));
    const int16_t ox_hi = static_cast<int16_t>(ox + 48);
    const int16_t oy_lo = static_cast<int16_t>(oy - 12);
    const int16_t oy_hi = static_cast<int16_t>(oy + 20);
    const int16_t tgt_st = static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_WORD7E));
    if (tgt_st != 1 && tgt_st != 5) {
        return;
    }
    const int16_t tx = static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X));
    const int16_t ty = static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y));
    if (oy > ty) {
        if (static_cast<int8_t>(ld8(tgt + thor::game::P64_1_OFF_OBJ_BYTE5C)) != 2 ||
            oy_lo >= ty || ox >= tx || ox_hi <= tx ||
            static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z)) !=
                static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Z))) {
            return;
        }
        p64_1_hit_002EB454(c, obj, sub, 0x002EB4D0u, 0x002EB4DEu, 0x002EB4EEu);
    } else {
        if (ld8(tgt + thor::game::P64_1_OFF_OBJ_BYTE5C) != 0u ||
            oy_hi <= ty || ox >= tx || ox_hi <= tx ||
            static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z)) !=
                static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Z))) {
            return;
        }
        p64_1_hit_002EB454(c, obj, sub, 0x002EB52Au, 0x002EB538u, 0x002EB548u);
    }
}

/// @brief Native override for `0x002EB788` (cycle 6-bit slot mask).
inline void p64_1_f_002EB788(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t mask114 = ld16(obj + thor::game::P64_1_OFF_OBJ_WORD72);
    for (int32_t i = 0; i < 6; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        int16_t sw = static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_WORD7E) + 1u);
        st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, static_cast<uint16_t>(sw));
        if (sw > 6) {
            sw = 1;
            st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, 1u);
        }
        const uint16_t bit = thor::game::p64_1_slot_mask_1_6(sw);
        if ((mask114 & bit) != 0u) {
            st8(obj + thor::game::P64_1_OFF_OBJ_BYTE5F,
                ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE7F));
            st16(obj + thor::game::P64_1_OFF_OBJ_WORD4C, static_cast<uint16_t>(sw - 1));
            st16(obj + thor::game::P64_1_OFF_OBJ_WORD80,
                ld16(obj + thor::game::P64_1_OFF_OBJ_WORD76));
            return;
        }
    }
}

/// @brief Native override for `0x0601AF2C` (init actor from spawn descriptor).
inline void p64_1_f_0601AF2C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg = c.r[5];
    st8(obj + thor::game::P64_1_OFF_OBJ_BYTE1E, ld8(arg + 2u));
    st8(obj + thor::game::P64_1_OFF_OBJ_BYTE4, ld8(arg + 3u));
    const uint32_t lvl = static_cast<uint32_t>(ld16(thor::game::P64_1_ADDR_060889BE));
    c.r[5] = (lvl << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(arg + 16u)));
    native_jsr(c, 0x0601AF5Cu, thor::game::P64_1_FUNC_0600406C);
    int16_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD74, static_cast<uint16_t>(hp));
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD6E, ld16(arg + 18u));
    const int32_t p61 = thor::game::p64_1_clamp_0_7(
        static_cast<int16_t>(ld16(thor::game::P64_1_ADDR_060889BE)) +
        static_cast<int32_t>(ld8(arg + 15u)));
    st8(obj + thor::game::P64_1_OFF_OBJ_BYTE61, static_cast<uint8_t>(p61));
    st8(obj + thor::game::P64_1_OFF_OBJ_BYTE95, ld8(arg + 14u));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(arg + 20u)));
    c.r[4] = obj;
    native_jsr(c, 0x0601AFA4u, thor::game::P64_1_FUNC_0601AB70);
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD78, ld16(arg + 22u));
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(arg + 13u)));
    c.r[4] = obj;
    native_jsr(c, 0x0601AFB4u, thor::game::P64_1_FUNC_0601B010);
    const int16_t scale = static_cast<int16_t>(ld16(arg + 24u));
    if (scale != 0x0100) {
        const uint16_t sc16 = static_cast<uint16_t>(scale);
        st16(obj + thor::game::P64_1_OFF_OBJ_WORD58, sc16);
        st16(obj + thor::game::P64_1_OFF_OBJ_WORD5A, sc16);
        auto scale_field = [&](uint32_t off, uint32_t ret_pc) {
            c.r[5] = static_cast<uint32_t>(scale);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + off)));
            native_jsr(c, ret_pc, thor::game::P64_1_FUNC_0600406C);
            st16(obj + off, static_cast<uint16_t>(c.r[0]));
        };
        scale_field(thor::game::P64_1_OFF_OBJ_WORD26, 0x0601AFD0u);
        scale_field(thor::game::P64_1_OFF_OBJ_WORD28, 0x0601AFDEu);
        scale_field(thor::game::P64_1_OFF_OBJ_WORD70, 0x0601AFECu);
    }
    st32(obj + thor::game::P64_1_OFF_SUBSTRUCT_D4, ld32(arg + 28u));
    st32(obj + thor::game::P64_1_OFF_SUBSTRUCT_D4 + 4u,
        static_cast<uint32_t>(ld16(arg + 26u)) << 16);
    c.r[0] = 0u;
}

/// @brief Shared target-lock tail for `0x06028760`.
inline void p64_1_apply_target_06028760(
    SH2Context& c, uint32_t obj, uint32_t sub, uint32_t tgt,
    uint16_t timer, uint32_t r1, uint32_t r2) {
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X)));
    c.r[4] = obj;
    native_jsr(c, r1, thor::game::P64_1_FUNC_06019D30);
    st32(obj + thor::game::P64_1_OFF_OBJ_VEL_X32, ld32(obj + thor::game::P64_1_OFF_OBJ_VEL_X32) << 1);
    st32(obj + thor::game::P64_1_OFF_OBJ_VEL_Y32, ld32(obj + thor::game::P64_1_OFF_OBJ_VEL_Y32) << 1);
    st16(sub + 24u, ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X));
    st16(sub + 26u, ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y));
    c.r[5] = tgt;
    c.r[4] = obj;
    native_jsr(c, r2, thor::game::P64_1_FUNC_0601B23A);
    st8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, 14u);
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P64_1_OFF_OBJ_WORD80, timer);
    st16(sub + 20u, 0u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06028760` (acquire target A or B).
inline void p64_1_f_06028760(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_1_OFF_SUBSTRUCT_D4;
    c.r[6] = 32u;
    c.r[5] = 0x00C0u;
    c.r[4] = thor::game::P64_1_ADDR_06089164;
    native_jsr(c, 0x0602877Cu, thor::game::P64_1_FUNC_06019DDC);
    if (c.r[0] != 0u) {
        p64_1_apply_target_06028760(c, obj, sub, c.r[0], 60u, 0x06028790u, 0x060287B0u);
        return;
    }
    c.r[6] = 96u;
    c.r[5] = 65u;
    c.r[4] = thor::game::P64_1_ADDR_06089164;
    native_jsr(c, 0x060287D8u, thor::game::P64_1_FUNC_060289E6);
    if (c.r[0] != 0u) {
        p64_1_apply_target_06028760(c, obj, sub, c.r[0], 90u, 0x060287ECu, 0x0602880Cu);
        return;
    }
    c.r[0] = 0u;
}

/// @brief Tail-called continuation `0x0602DA18` for `0x0602D9C0`.
inline void p64_1_sub_0602DA18(SH2Context& c, uint32_t obj, uint32_t other) {
    const int16_t dx = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_X)) -
        static_cast<int16_t>(ld16(other + thor::game::P64_1_OFF_OBJ_POS_X)));
    const int16_t dy = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Y)) -
        static_cast<int16_t>(ld16(other + thor::game::P64_1_OFF_OBJ_POS_Y)));
    const int16_t steps_y = thor::game::p64_1_tile_steps_p1(dy);
    const int16_t steps_x = thor::game::p64_1_tile_steps_p1(dx);
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x0602DA76u, thor::game::P64_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    int16_t steps = static_cast<int16_t>(dy < 0 ? -dy : dy);
    if (dir == 0 || dir == 2) {
        c.r[5] = static_cast<uint32_t>(dir);
        steps = steps_y;
    } else if (dir == 1 || dir == 3) {
        c.r[5] = static_cast<uint32_t>(dir);
        steps = steps_x;
    }
    c.r[6] = static_cast<uint32_t>(steps);
    c.r[4] = obj;
    native_jsr(c, 0x0602DAA6u, thor::game::P64_1_FUNC_06018F90);
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x0602DAB0u, 0x0602DAF4u);
    c.r[4] = ld32(thor::game::P64_1_ADDR_060917CC);
    native_jsr(c, 0x0602DAB8u, thor::game::P64_1_FUNC_060192C0);
    const int16_t h = static_cast<int16_t>(c.r[0]);
    const int16_t oz = static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z));
    c.r[0] = (h > (oz + 80)) ? 0u : 1u;
}

/// @brief Native override for `0x0602D9C0` (target visibility & path check).
inline void p64_1_f_0602D9C0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    c.r[4] = other;
    native_jsr(c, 0x0602D9D0u, thor::game::P64_1_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[7] = 80u;
    c.r[6] = (static_cast<uint32_t>(ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE61)) << 3) + 72u;
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x0602D9EEu, thor::game::P64_1_FUNC_0601998C);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x0602D9FCu, thor::game::P64_1_FUNC_0602DB98);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    p64_1_sub_0602DA18(c, obj, other);
}

/// @brief Native override for `0x0606FD30` (spawn directional projectile).
inline void p64_1_f_0606FD30(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t scale = static_cast<int16_t>(ld16(obj + thor::game::P64_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    native_jsr(c, 0x0606FD4Cu, thor::game::P64_1_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[15] -= 24u;
    const uint32_t sp = c.r[15];
    auto calc = [&](uint32_t val, uint32_t ret_pc) -> uint32_t {
        c.r[5] = static_cast<uint32_t>(scale);
        c.r[4] = val;
        native_jsr(c, ret_pc, thor::game::P64_1_FUNC_06004076);
        return c.r[0];
    };
    const uint32_t idx_w = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C)) << 2);
    const uint32_t idx_b = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C)) << 1);
    st32(sp + 12u, calc(static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P64_1_TBL_06082B4C + idx_w))) << 8, 0x0606FD68u));
    st32(sp + 16u, calc(static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P64_1_TBL_06082B4E + idx_w))) << 8, 0x0606FD7Au));
    st32(sp + 20u, 0u);
    st32(sp + 0u, calc(static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P64_1_TBL_06082B5C + idx_b))) << 16, 0x0606FD92u));
    st32(sp + 4u, calc(static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P64_1_TBL_06082B5D + idx_b))) << 16, 0x0606FDA4u));
    st32(sp + 8u, calc(0x00100000u, 0x0606FDACu));
    c.r[5] = (static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P64_1_ADDR_060889BE))) << 4) + 0x0100u;
    c.r[4] = 10u;
    native_jsr(c, 0x0606FDC0u, thor::game::P64_1_FUNC_0600406C);
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[7] = sp;
    c.r[6] = sp + 12u;
    c.r[5] = obj;
    c.r[4] = child;
    native_jsr(c, 0x0606FDD0u, thor::game::P64_1_FUNC_06013B60);
    c.r[15] += 28u;
    st16(child + thor::game::P64_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
    st16(child + thor::game::P64_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
    const uint8_t b7 = ld8(child + thor::game::P64_1_OFF_OBJ_BYTE7) | 8u;
    st8(child + thor::game::P64_1_OFF_OBJ_BYTE7, b7);
    c.r[0] = b7;
}

/// @brief Dispatch P64 Packet-1 native overrides (`8` functions).
inline bool handle_p64_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E3DD0u: p64_1_f_002E3DD0(c); return true;
        case 0x002EA1B4u: p64_1_f_002EA1B4(c); return true;
        case 0x002EB454u: p64_1_f_002EB454(c); return true;
        case 0x002EB788u: p64_1_f_002EB788(c); return true;
        case 0x0601AF2Cu: p64_1_f_0601AF2C(c); return true;
        case 0x06028760u: p64_1_f_06028760(c); return true;
        case 0x0602D9C0u: p64_1_f_0602D9C0(c); return true;
        case 0x0606FD30u: p64_1_f_0606FD30(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
