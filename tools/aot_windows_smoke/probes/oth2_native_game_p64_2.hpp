#pragma once
/**
 * @file oth2_native_game_p64_2.hpp
 * @brief Direct-call native overrides for P64 Packet-2 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06073E06`, `0x0602E110`, `0x06038348`, `0x0601445C`, `0x060555DC`,
 * `0x06071A44`, `0x06016C00`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p64_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06073E06` (4-bank pointer table population).
inline void p64_2_f_06073E06(SH2Context& c) {
    const uint32_t base = ld32(c.r[4]);
    const uint32_t mode = (c.r[5] == 24u) ? 2u : 1u;

    st32(base + 0x0174u, base + 0x0184u + 0x0200u);
    st32(base + 0x0178u, base + 0x0584u + 0x0200u);
    st32(base + 0x017Cu, base + 0x0984u + 0x0200u);
    st32(base + 0x0180u, base + 0x0D84u + 0x0200u);

    uint32_t i = 0u;
    do {
        const uint32_t off = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(i))) << 2;

        const uint32_t dst0 = ld32(base + 0x0174u) + off;
        c.r[0] = i;
        c.r[1] = mode;
        native_jsr(c, 0x06073E60u, thor::game::P64_2_FUNC_0606E008);
        st32(dst0, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst1 = ld32(base + 0x0178u) + off;
        c.r[0] = i + 0x0100u;
        c.r[1] = mode;
        native_jsr(c, 0x06073E7Au, thor::game::P64_2_FUNC_0606E008);
        st32(dst1, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst2 = ld32(base + 0x017Cu) + off;
        c.r[0] = i + 0x0200u;
        c.r[1] = mode;
        native_jsr(c, 0x06073E94u, thor::game::P64_2_FUNC_0606E008);
        st32(dst2, (c.r[0] << 2) + base + 0x1184u);

        const uint32_t dst3 = ld32(base + 0x0180u) + off;
        c.r[0] = i + 0x0300u;
        c.r[1] = mode;
        native_jsr(c, 0x06073EAEu, thor::game::P64_2_FUNC_0606E008);
        st32(dst3, (c.r[0] << 2) + base + 0x1184u);

        i += 1u;
        SH2_POLL(c);
    } while (i < 0x0100u);
}

/// @brief Native override for `0x0602E110` (sync state across matching type-83 actors).
inline void p64_2_f_0602E110(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t state = c.r[5];
    const uint32_t sub = obj + thor::game::P64_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 10u)) == static_cast<int16_t>(state)) {
        return;
    }
    st16(sub + 10u, static_cast<uint16_t>(state));
    st16(obj + thor::game::P64_2_OFF_OBJ_WORD7E, 18u);
    st16(obj + thor::game::P64_2_OFF_OBJ_WORD4C, 6u);

    const int8_t obj_b4 = static_cast<int8_t>(ld8(obj + thor::game::P64_2_OFF_OBJ_BYTE4));
    uint32_t ptr = thor::game::P64_2_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (static_cast<int16_t>(ld16(ptr)) == 83 &&
            static_cast<int8_t>(ld8(ptr + thor::game::P64_2_OFF_OBJ_BYTE4)) == obj_b4) {
            st16(ptr + thor::game::P64_2_OFF_SUBSTRUCT_D4 + 10u, static_cast<uint16_t>(state));
        }
        ptr += thor::game::P64_2_STRIDE_ACTOR;
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06038348` (select closer active actor in pair).
inline void p64_2_f_06038348(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t actor0 = thor::game::P64_2_ARR_06088D14;
    const uint32_t actor1 = actor0 + thor::game::P64_2_STRIDE_ACTOR;

    c.r[4] = actor0;
    native_jsr(c, 0x06038368u, thor::game::P64_2_FUNC_060193A6);
    uint32_t a0 = c.r[0];

    c.r[4] = actor1;
    native_jsr(c, 0x06038370u, thor::game::P64_2_FUNC_060193A6);
    uint32_t a1 = c.r[0];

    if ((a1 & a0) != 0u) {
        c.r[4] = obj;
        c.r[5] = actor0;
        c.r[6] = arg1;
        native_jsr(c, 0x06038380u, thor::game::P64_2_FUNC_060382D2);
        a0 = c.r[0];

        c.r[4] = obj;
        c.r[5] = actor1;
        c.r[6] = arg1;
        native_jsr(c, 0x0603838Au, thor::game::P64_2_FUNC_060382D2);
        a1 = c.r[0];

        if ((a1 & a0) != 0u) {
            c.r[4] = obj;
            c.r[5] = actor0;
            native_jsr(c, 0x0603839Au, thor::game::P64_2_FUNC_0601AA14);
            int32_t d0 = static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor0;
            native_jsr(c, 0x060383A4u, thor::game::P64_2_FUNC_0601AA40);
            d0 += static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor1;
            native_jsr(c, 0x060383B2u, thor::game::P64_2_FUNC_0601AA14);
            int32_t d1 = static_cast<int16_t>(c.r[0]);

            c.r[4] = obj;
            c.r[5] = actor1;
            native_jsr(c, 0x060383BCu, thor::game::P64_2_FUNC_0601AA40);
            d1 += static_cast<int16_t>(c.r[0]);

            c.r[0] = (d0 > d1) ? actor1 : actor0;
            return;
        }
        if ((a1 | a0) == 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[0] = (a0 == 0u) ? actor1 : actor0;
        return;
    }

    if (a0 != 0u) {
        c.r[4] = obj;
        c.r[5] = actor0;
        c.r[6] = arg1;
        native_jsr(c, 0x060383EAu, thor::game::P64_2_FUNC_060382D2);
        c.r[0] = (c.r[0] != 0u) ? actor0 : 0u;
        return;
    }
    if (a1 != 0u) {
        c.r[4] = obj;
        c.r[5] = actor1;
        c.r[6] = arg1;
        native_jsr(c, 0x06038402u, thor::game::P64_2_FUNC_060382D2);
        c.r[0] = (c.r[0] != 0u) ? actor1 : 0u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601445C` (scaled vector spawn/setup).
inline void p64_2_f_0601445C(SH2Context& c) {
    const uint32_t vec_src = c.r[5];
    c.r[15] -= 24u;
    const uint32_t frame = c.r[15];
    st32(frame + 0u, c.r[4]);
    st32(frame + 8u, c.r[6]);
    st16(frame + 4u, static_cast<uint16_t>(c.r[7]));

    uint32_t slot = thor::game::P64_2_ADDR_06089050;
    uint32_t scale = 0x0100u;
    if (ld16(slot) != 0u) {
        native_jsr(c, 0x06014486u, thor::game::P64_2_FUNC_060138C0);
        slot = c.r[0];
        if (slot == 0u) {
            c.r[15] += 24u;
            return;
        }
    }

    const int8_t mode = static_cast<int8_t>(ld8(thor::game::P64_2_ADDR_06088705));
    if (mode == 2) {
        scale = 0x0180u;
    } else if (mode == 3) {
        scale = 0x0200u;
    }
    if (static_cast<int16_t>(ld16(ld32(frame + 0u) + thor::game::P64_2_OFF_OBJ_WORD4C)) == 80) {
        scale = 0x0100u;
    }

    const uint32_t vec_dst = frame + 12u;
    for (uint32_t k = 0u; k < 3u; ++k) {
        c.r[4] = ld32(vec_src + (k << 2));
        c.r[5] = scale;
        native_jsr(c, 0x060144BEu + (k * 8u), thor::game::P64_2_FUNC_06004076);
        st32(vec_dst + (k << 2), c.r[0]);
    }

    const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(ld16(frame + 4u)));
    c.r[15] -= 4u;
    st32(c.r[15], arg5);
    c.r[7] = ld32(frame + 8u);
    c.r[6] = vec_dst;
    c.r[5] = ld32(frame + 0u);
    c.r[4] = slot;
    native_jsr(c, 0x060144E0u, thor::game::P64_2_FUNC_06013B60);
    c.r[15] += 4u;

    const int8_t var = static_cast<int8_t>(ld8(thor::game::P64_2_ADDR_06088B05));
    if (var == 3) {
        st32(slot + thor::game::P64_2_OFF_OBJ_LONGD8, 1u);
    } else if (var == 5) {
        st32(slot + thor::game::P64_2_OFF_OBJ_LONGD8, 2u);
    }
    st32(slot + thor::game::P64_2_OFF_OBJ_LONGE4, 0u);

    const int8_t mode2 = static_cast<int8_t>(ld8(thor::game::P64_2_ADDR_06088705));
    if (mode2 == 0 || mode2 == 1) {
        st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0100u);
    } else if (mode2 == 2) {
        st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0180u);
    } else if (mode2 == 3) {
        st16(slot + thor::game::P64_2_OFF_OBJ_WORD6C, 0x0200u);
    }

    c.r[15] += 24u;
}

/// @brief Native override for `0x060555DC` (spawn child & retarget type-48 actors).
inline void p64_2_f_060555DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tbl = thor::game::P64_2_TBL_06085E34;

    c.r[4] = 1u;
    native_jsr(c, 0x060555F8u, thor::game::P64_2_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t child = c.r[0];
        c.r[0] = thor::game::P64_2_STRIDE_ACTOR;
        c.r[1] = child;
        c.r[2] = obj;
        native_jsr(c, 0x06055608u, thor::game::P64_2_FUNC_0606DF28);

        c.r[4] = child;
        c.r[5] = 22u;
        c.r[6] = tbl;
        native_jsr(c, 0x0605560Eu, thor::game::P64_2_FUNC_0601BF98);
    }

    st8(obj + thor::game::P64_2_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(ld8(obj + thor::game::P64_2_OFF_OBJ_BYTE7) & 0xFBu));
    c.r[4] = obj;
    c.r[5] = 13u;
    c.r[6] = tbl;
    native_jsr(c, 0x0605561Cu, thor::game::P64_2_FUNC_0601BF98);

    c.r[4] = obj;
    native_jsr(c, 0x06055622u, thor::game::P64_2_FUNC_0605011C);

    uint32_t actor = thor::game::P64_2_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (static_cast<int16_t>(ld16(actor)) == 48 && (ld16(actor + 2u) & 32u) != 0u) {
            c.r[4] = obj;
            c.r[5] = actor;
            native_jsr(c, 0x0605563Cu, thor::game::P64_2_FUNC_0601B488);

            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            native_jsr(c, 0x0605563Eu, thor::game::P64_2_FUNC_0601B18C);
            st8(actor + thor::game::P64_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));

            c.r[4] = actor;
            c.r[5] = 22u;
            c.r[6] = tbl;
            native_jsr(c, 0x0605564Eu, thor::game::P64_2_FUNC_0601BF98);
        }
        actor += thor::game::P64_2_STRIDE_ACTOR;
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06071A44` (polar orbit target & velocity update).
inline void p64_2_f_06071A44(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t arg1 = static_cast<int32_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P64_2_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ptr = ld32(sub + 12u);
    const uint32_t sub_ptr_d4 = sub_ptr + thor::game::P64_2_OFF_SUBSTRUCT_D4;

    const int32_t mul1 = static_cast<int32_t>(0x0002A000u * static_cast<uint32_t>(arg1));
    const int32_t scale1 = mul1 >> 12;

    c.r[4] = ld32(sub_ptr_d4);
    native_jsr(c, 0x06071A8Eu, thor::game::P64_2_FUNC_06077988);
    const int32_t val_x = thor::game::p64_2_fixed_scale_4_add(
        static_cast<int32_t>(c.r[0]), scale1, static_cast<int32_t>(ld32(sub_ptr + 16u)));

    c.r[1] = static_cast<uint32_t>(0x00ADu * static_cast<uint32_t>(scale1));
    c.r[0] = 0x00C8u;
    native_jsr(c, 0x06071AAEu, thor::game::P64_2_FUNC_0606DD04);
    const int32_t tmp_y = static_cast<int32_t>(c.r[0]);

    c.r[4] = ld32(sub_ptr_d4);
    native_jsr(c, 0x06071AB6u, thor::game::P64_2_FUNC_06077948);
    const int32_t val_y = thor::game::p64_2_fixed_scale_4_add(
        static_cast<int32_t>(c.r[0]), tmp_y, static_cast<int32_t>(ld32(sub_ptr + 20u)));

    // Big-endian mov.w @(12,r15) / @(16,r15) reads the upper 16 bits of 32-bit values.
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(val_y >> 16));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(val_x >> 16));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06071ADCu, thor::game::P64_2_FUNC_0606BEAC);

    const int32_t scale2 = thor::game::p64_2_fixed_scale_12(0x7000u, static_cast<int32_t>(c.r[0]));

    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x06071B08u, thor::game::P64_2_FUNC_06077988);
    st32(obj + thor::game::P64_2_OFF_OBJ_POS_X32,
         static_cast<uint32_t>(thor::game::p64_2_fixed_scale_4_add(static_cast<int32_t>(c.r[0]), scale2, 0)));

    c.r[1] = static_cast<uint32_t>(0x00ADu * static_cast<uint32_t>(scale2));
    c.r[0] = 0x00C8u;
    native_jsr(c, 0x06071B24u, thor::game::P64_2_FUNC_0606DD04);
    const int32_t tmp_y2 = static_cast<int32_t>(c.r[0]);

    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x06071B2Cu, thor::game::P64_2_FUNC_06077948);
    st32(obj + thor::game::P64_2_OFF_OBJ_POS_Y32,
         static_cast<uint32_t>(thor::game::p64_2_fixed_scale_4_add(static_cast<int32_t>(c.r[0]), tmp_y2, 0)));

    c.r[4] = obj;
    c.r[5] = sub_ptr;
    c.r[6] = static_cast<uint32_t>(mul1);
    c.r[7] = ld32(sub_ptr_d4);
    native_jsr(c, 0x06071B44u, thor::game::P64_2_FUNC_06071C20);
    st32(sub + 4u, c.r[0]);
    st32(sub, ld32(sub_ptr_d4));
}

/// @brief Native override for `0x06016C00` (command input ring-buffer combo recognizer).
inline void p64_2_f_06016C00(SH2Context& c) {
    uint32_t cur_r4 = c.r[4];
    const uint32_t ring = ld32(thor::game::P64_2_ADDR_06094F44);
    uint32_t head = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P64_2_ADDR_06094F40)));
    int32_t count = static_cast<int16_t>(ld16(thor::game::P64_2_ADDR_06094F42));

    const uint16_t mask_a = ((static_cast<int8_t>(cur_r4) & 1) == 0) ? 1u : 4u;
    const uint16_t mask_b = ((static_cast<int8_t>(cur_r4) & 1) == 0) ? 2u : 8u;
    const uint32_t tbl_ptr = thor::game::P64_2_TBL_06082414 +
                             static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cur_r4)) << 3);

    uint32_t stage1 = 0u;
    uint32_t head2 = 0u;
    bool matched_stage1 = false;

    while (static_cast<int16_t>(count) != 0) {
        const uint32_t entry_addr = ring + (static_cast<uint32_t>(static_cast<int16_t>(head)) << 2);
        const uint16_t btn = static_cast<uint16_t>(ld16(entry_addr + 2u) & 0x0Fu);
        if (btn == mask_a || btn == mask_b) {
            c.r[0] = 0u;
            return;
        }
        const uint32_t next_head = thor::game::p64_2_wrap127(head);
        const uint32_t elem = tbl_ptr + static_cast<uint32_t>(static_cast<int8_t>(stage1));
        const uint32_t entry_hi = ld32(entry_addr) >> 16;
        const uint32_t pat_mask = static_cast<uint32_t>(static_cast<int8_t>(ld8(elem + 4u)));
        const int32_t pat_val = static_cast<int8_t>(ld8(elem));
        if (static_cast<int32_t>(pat_mask & entry_hi) == pat_val) {
            stage1 += 1u;
            if (static_cast<int8_t>(stage1) == 3) {
                st16(ld32(thor::game::P64_2_ADDR_06094F38) + 6u, 0u);
                head2 = next_head;
                count -= 1;
                matched_stage1 = true;
                break;
            }
        }
        head = next_head;
        count -= 1;
        SH2_POLL(c);
    }

    if (!matched_stage1) {
        c.r[0] = 0u;
        return;
    }

    int8_t state = 0;
    int32_t r10 = 0;
    while (static_cast<int16_t>(count) > 0) {
        const uint32_t entry_addr = ring + (static_cast<uint32_t>(static_cast<int16_t>(head2)) << 2);
        const uint32_t hi = ld32(entry_addr) >> 16;
        const int8_t dir_val = static_cast<int8_t>(ld8(thor::game::P64_2_TBL_06082404 + (hi & 0x0Fu)));
        if (thor::game::p64_2_step_dir_state(dir_val, state, cur_r4, r10)) {
            st16(ld32(thor::game::P64_2_ADDR_06094F38) + 6u, 0u);
            c.r[0] = 1u;
            return;
        }
        head2 = thor::game::p64_2_wrap127(head2);
        count -= 1;
        SH2_POLL(c);
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P64 Packet-2 native overrides (`7` functions).
inline bool handle_p64_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601445Cu: p64_2_f_0601445C(c); return true;
        case 0x06016C00u: p64_2_f_06016C00(c); return true;
        case 0x0602E110u: p64_2_f_0602E110(c); return true;
        case 0x06038348u: p64_2_f_06038348(c); return true;
        case 0x060555DCu: p64_2_f_060555DC(c); return true;
        case 0x06071A44u: p64_2_f_06071A44(c); return true;
        case 0x06073E06u: p64_2_f_06073E06(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
