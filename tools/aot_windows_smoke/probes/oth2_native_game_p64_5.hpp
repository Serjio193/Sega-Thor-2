#pragma once
/**
 * @file oth2_native_game_p64_5.hpp
 * @brief Direct-call native overrides for P64 Packet-5 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012AEC`, `0x060137D6`, `0x06027F24`, `0x06029BB8`, `0x0602FE78`,
 * `0x0605D9E4`, `0x06074BC4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p64_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06012AEC` (elemental/affinity damage evaluation).
inline void p64_5_f_06012AEC(SH2Context& c) {
    const uint32_t out_ptr = ld32(c.r[15]);
    const uint32_t obj = c.r[5];
    const uint32_t power = c.r[6];
    const uint8_t atk_mask = static_cast<uint8_t>(c.r[7]);
    const uint8_t def_mask = ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE5E);
    const int16_t defense = static_cast<int16_t>(ld16(obj + thor::game::P64_5_OFF_OBJ_WORD6E));
    const auto res = thor::game::p64_5_eval_element_mask(atk_mask, def_mask, power, defense);
    if (res.set_flags != 0u) {
        st8(obj + thor::game::P64_5_OFF_OBJ_BYTE64,
            ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE64) | res.set_flags);
    }
    if (res.write_out) {
        st16(out_ptr, res.out_code);
    }
    c.r[0] = res.ret_val;
}

/// @brief Native override for `0x060137D6` (score/rank accumulator).
inline void p64_5_f_060137D6(SH2Context& c) {
    c.r[4] = 0u;
    native_jsr(c, 0x060137E4u, thor::game::P64_5_FUNC_0601813A);
    int32_t total = (c.r[0] != 0u) ? 0x0640 : 0;
    const uint8_t flags = ld8(thor::game::P64_5_ADDR_060886F2);
    uint32_t mask = 1u;
    for (uint32_t i = 0u; i < 6u; ++i) {
        if (i == 4u || i == 5u) {
            SH2_POLL(c);
        }
        if ((flags & static_cast<uint8_t>(mask)) != 0u) {
            total += 0x00F0;
        }
        mask <<= 1;
        const int32_t val = static_cast<int8_t>(ld8(thor::game::P64_5_ADDR_060886FC + i));
        total += val * 80;
    }
    const uint32_t base = thor::game::P64_5_ARR_06088D14;
    st16(base + 120u, static_cast<uint16_t>(total));
    const int16_t best = static_cast<int16_t>(ld16(base + 118u));
    if (best > static_cast<int16_t>(total)) {
        st16(base + 118u, static_cast<uint16_t>(total));
    }
}

/// @brief Native override for `0x06027F24` (paired object/trail initialization).
inline void p64_5_f_06027F24(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t obj2 = thor::game::P64_5_OBJ_06089164;
    const uint32_t sub1 = obj + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    const uint32_t sub2 = obj2 + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 1u);
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    st8(obj + thor::game::P64_5_OFF_OBJ_BYTE5C, 2u);
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, 30u);
    c.r[5] = obj2;
    c.r[4] = obj;
    native_jsr(c, 0x06027F5Eu, thor::game::P64_5_FUNC_06019386);
    c.r[6] = 0u;
    c.r[5] = thor::game::P64_5_CONST_002EF60A;
    c.r[4] = obj2;
    native_jsr(c, 0x06027F68u, thor::game::P64_5_FUNC_06019A34);
    st8(obj2 + thor::game::P64_5_OFF_OBJ_BYTE5C, 0u);
    st16(obj2 + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    st8(obj2 + thor::game::P64_5_OFF_OBJ_BYTE1E, 2u);
    const uint16_t px = ld16(obj + thor::game::P64_5_OFF_OBJ_POS_X);
    const uint16_t py = ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Y);
    const uint16_t pz = ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Z);
    for (uint32_t i = 0u; i < 10u; ++i) {
        st16(sub2 + i * 6u + 0u, px);
        st16(sub2 + i * 6u + 2u, py);
        st16(sub2 + i * 6u + 4u, pz);
    }
    st16(sub1 + 14u, px);
    st16(sub1 + 16u, py);
    st16(sub1 + 18u, pz);
    st16(sub1 + 20u, 1u);
    st16(sub1 + 22u, 1u);
    st32(obj + thor::game::P64_5_OFF_OBJ_POS_Y32, 0x00010000u);
    st32(obj + 0xB0u, thor::game::P64_5_FUNC_0602436C);
    st32(obj2 + 0xB4u, thor::game::P64_5_FUNC_0602436C);
}

/// @brief Native override for `0x06029BB8` (8-way projectile/child spawn loop).
inline void p64_5_f_06029BB8(SH2Context& c) {
    const uint32_t parent = c.r[4];
    uint32_t off = 0u;
    for (int32_t idx = 1; idx < 9; ++idx) {
        if (idx != 1) {
            SH2_POLL(c);
        }
        c.r[4] = 60u;
        native_jsr(c, 0x06029BD8u, thor::game::P64_5_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child == 0u) {
            break;
        }
        c.r[4] = 64u;
        native_jsr(c, 0x06029BE4u, thor::game::P64_5_FUNC_060186F0);
        c.r[5] = child;
        c.r[4] = parent;
        native_jsr(c, 0x06029BECu, thor::game::P64_5_FUNC_06019386);
        c.r[6] = 0u;
        c.r[5] = thor::game::P64_5_CONST_002EF60A;
        c.r[4] = child;
        native_jsr(c, 0x06029BF6u, thor::game::P64_5_FUNC_06019A34);
        st16(child + 2u, 0x0080u);
        st16(child + thor::game::P64_5_OFF_OBJ_WORD26, 4u);
        st16(child + thor::game::P64_5_OFF_OBJ_WORD28, 3u);
        st8(child + thor::game::P64_5_OFF_OBJ_BYTE5C, 0u);
        st8(child + thor::game::P64_5_OFF_OBJ_BYTE1E, 3u);
        st16(child + thor::game::P64_5_OFF_OBJ_WORD7E, 20u);
        st16(child + thor::game::P64_5_OFF_OBJ_WORD80, 15u);
        st32(child + thor::game::P64_5_OFF_OBJ_VEL_X32,
            ld32(thor::game::P64_5_TBL_060852B0 + off));
        st32(child + thor::game::P64_5_OFF_OBJ_VEL_Y32,
            ld32(thor::game::P64_5_TBL_060852D0 + off));
        c.r[5] = static_cast<uint32_t>(idx);
        c.r[4] = child;
        native_jsr(c, 0x06029C32u, thor::game::P64_5_FUNC_0600B1E6);
        const uint16_t anim_off = thor::game::p64_5_calc_anim_offset(
            ld8(parent + thor::game::P64_5_OFF_OBJ_BYTE61));
        st16(child + thor::game::P64_5_OFF_OBJ_WORD5A, anim_off);
        st16(child + thor::game::P64_5_OFF_OBJ_WORD58, anim_off);
        const uint32_t sub = child + thor::game::P64_5_OFF_SUBSTRUCT_D4;
        st32(sub, 0u);
        st32(sub + 4u, ld32(thor::game::P64_5_TBL_060852F0 + off));
        st16(sub + 8u, 0u);
        st16(sub + 10u, 0x0258u);
        off += 4u;
    }
}

/// @brief Native override for `0x0602FE78` (actor AI state transition).
inline void p64_5_f_0602FE78(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    const uint8_t b7 = ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE7);
    if ((b7 & 0x10u) != 0u) {
        st8(obj + thor::game::P64_5_OFF_OBJ_BYTE7, b7 & 0xEFu);
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602FE9Cu, thor::game::P64_5_FUNC_0602FB40);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602FEA4u, thor::game::P64_5_FUNC_0602FD24);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602FEACu, thor::game::P64_5_FUNC_0602F804);
    if (c.r[0] != 0u) {
        return;
    }
    native_jsr(c, 0x0602FEB6u, thor::game::P64_5_FUNC_06009F44);
    const uint32_t rnd = c.r[0];
    if (rnd < 0x70000000u) {
        st8(obj + thor::game::P64_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(rnd & 3u));
        c.r[5] = 0x00018000u;
        c.r[4] = obj;
        native_jsr(c, 0x0602FECEu, thor::game::P64_5_FUNC_0601980E);
        st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 1u);
        native_jsr(c, 0x0602FEDAu, thor::game::P64_5_FUNC_06009F44);
        st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x7Fu) + 120u));
        return;
    }
    if (rnd < 0xC0000000u) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x0602FEF6u, thor::game::P64_5_FUNC_06018F5C);
        const uint32_t col_obj = ld32(obj + thor::game::P64_5_OFF_OBJ_COL_48);
        const uint32_t col_gbl = ld32(thor::game::P64_5_ADDR_060917CC);
        if ((col_gbl & 0x000FFFFFu) == (col_obj & 0x000FFFFFu)) {
            c.r[4] = 120u;
            native_jsr(c, 0x0602FF12u, thor::game::P64_5_FUNC_06019344);
            st32(sub + 12u, c.r[0]);
            if (c.r[0] != 0u) {
                st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 18u);
                st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 15u);
                return;
            }
        }
    }
    native_jsr(c, 0x0602FF2Au, thor::game::P64_5_FUNC_06009F44);
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 0u);
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x7Fu) + 60u));
}

/// @brief Native override for `0x0605D9E4` (bounded hit-effect spawn).
inline void p64_5_f_0605D9E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t gobj = thor::game::P64_5_OBJ_06088F3C;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_5_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00A0u;
    native_jsr(c, 0x0605DA00u, thor::game::P64_5_FUNC_0600406C);
    const int32_t v0 = static_cast<int16_t>(c.r[0]);
    const int16_t prev_cnt = static_cast<int16_t>(ld16(thor::game::P64_5_ADDR_060886F0));
    st16(thor::game::P64_5_ADDR_060886F0, static_cast<uint16_t>(prev_cnt - static_cast<int16_t>(v0)));

    c.r[15] -= 8u;
    const uint32_t box_ptr = c.r[15];
    c.r[7] = 70u;
    c.r[6] = 24u;
    c.r[5] = box_ptr;
    c.r[4] = obj;
    native_jsr(c, 0x0605DA1Cu, thor::game::P64_5_FUNC_0601B94C);

    const int32_t gx = static_cast<int16_t>(ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_X));
    const int32_t gy = static_cast<int16_t>(ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_Y));
    const int32_t gz = static_cast<int16_t>(ld16(gobj + thor::game::P64_5_OFF_OBJ_POS_Z));
    const int32_t oz = static_cast<int16_t>(ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Z));

    int32_t x0 = gx + static_cast<int8_t>(ld8(gobj + 31u));
    const int32_t bx0 = static_cast<int16_t>(ld16(box_ptr + 0u));
    if (x0 < bx0) { x0 = bx0; }
    int32_t x1 = gx + static_cast<int8_t>(ld8(gobj + 32u));
    const int32_t bx1 = static_cast<int16_t>(ld16(box_ptr + 4u));
    if (x1 >= bx1) { x1 = bx1; }

    int32_t y0 = gy + static_cast<int8_t>(ld8(gobj + 33u));
    const int32_t by0 = static_cast<int16_t>(ld16(box_ptr + 2u));
    if (y0 < by0) { y0 = by0; }
    int32_t y1 = gy + static_cast<int8_t>(ld8(gobj + 34u));
    const int32_t by1 = static_cast<int16_t>(ld16(box_ptr + 6u));
    if (y1 >= by1) { y1 = by1; }
    c.r[15] += 8u;

    int32_t z1 = gz + static_cast<int16_t>(ld16(gobj + 36u));
    const int32_t oz1 = oz + static_cast<int16_t>(ld16(obj + thor::game::P64_5_OFF_OBJ_WORD24));
    if (z1 >= oz1) { z1 = oz1; }
    int32_t z0 = gz + static_cast<int8_t>(ld8(gobj + 35u));
    if (z0 < oz) { z0 = oz; }

    const int32_t cx = x0 + ((x1 - x0) >> 1);
    const int32_t cy = y0 + (((y1 - y0) >> 1) - ((z0 + ((z1 - z0) >> 1)) >> 1));
    const int32_t idx = static_cast<int16_t>(ld16(gobj)) - 5;
    c.r[7] = static_cast<uint32_t>(v0);
    c.r[6] = static_cast<uint32_t>(cy);
    c.r[5] = static_cast<uint32_t>(cx);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(
        ld16(thor::game::P64_5_TBL_06085FB0 + static_cast<uint32_t>(idx << 1))));
    native_jsr(c, 0x0605DAC8u, thor::game::P64_5_FUNC_0600EC96);
    c.r[6] = 30u;
    c.r[5] = 120u;
    c.r[4] = gobj;
    native_jsr(c, 0x0605DAD2u, thor::game::P64_5_FUNC_06013924);
}

/// @brief Native override for `0x06074BC4` (ring-buffer DMA/copy helper).
inline void p64_5_f_06074BC4(SH2Context& c) {
    const uint32_t obj = ld32(c.r[4]);
    const uint32_t sub = obj + 52u;
    const uint32_t info = ld32(obj + 0x013Cu);
    if (ld32(sub + 108u) == 0u || ld32(sub + 0x84u) != 0u) {
        return;
    }
    const uint32_t mul = (ld8(info + 38u) == 8u) ? 1u : 2u;
    const uint32_t raw_len = ld32(sub + 124u);
    c.r[2] = raw_len;
    c.r[1] = raw_len * mul;
    c.r[0] = 15u;
    native_jsr(c, 0x06074C18u, thor::game::P64_5_FUNC_0606DDB8);
    uint32_t len = c.r[0] & 0xFFFFFFFCu;

    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    c.r[15] -= 4u;
    st32(c.r[15], sp + 12u);
    c.r[7] = sp + 8u;
    c.r[6] = sp + 12u;
    c.r[5] = sp + 4u;
    native_jsr(c, 0x06074C34u, thor::game::P64_5_FUNC_06073284);
    c.r[15] += 4u;

    if (ld32(sp + 12u) < len) {
        c.r[15] += 16u;
        return;
    }
    st32(sub + 0x84u, 1u);
    const uint32_t sz1 = ld32(sp + 4u);
    const bool mono = (ld8(info + 37u) == 1u);
    if (len <= sz1) {
        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(len) >> 1);
        if (!mono) {
            c.r[6] = half;
            c.r[5] = 0u;
            c.r[4] = ld32(sp + 8u);
            native_jsr(c, 0x06074C68u, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half;
        c.r[5] = 0u;
        c.r[4] = ld32(sp);
        native_jsr(c, 0x06074C70u, thor::game::P64_5_FUNC_0607337C);
    } else {
        const uint32_t half_sz1 = sz1 >> 1;
        if (!mono) {
            c.r[6] = half_sz1;
            c.r[5] = 0u;
            c.r[4] = ld32(sp + 8u);
            native_jsr(c, 0x06074C9Cu, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half_sz1;
        c.r[5] = 0u;
        c.r[4] = ld32(sp);
        native_jsr(c, 0x06074CA6u, thor::game::P64_5_FUNC_0607337C);
        len -= sz1;
        const uint32_t base = ld32(obj + 32u);
        st32(sp, base);
        st32(sp + 8u, base + (ld32(sub + 112u) & 0xFFFFFFFEu));
        const uint32_t half_rem = static_cast<uint32_t>(static_cast<int32_t>(len) >> 1);
        if (!mono) {
            c.r[6] = half_rem;
            c.r[5] = 0u;
            c.r[4] = ld32(sp + 8u);
            native_jsr(c, 0x06074CD8u, thor::game::P64_5_FUNC_0607337C);
        }
        c.r[6] = half_rem;
        c.r[5] = 0u;
        c.r[4] = ld32(sp);
        native_jsr(c, 0x06074CE0u, thor::game::P64_5_FUNC_0607337C);
    }
    c.r[15] += 16u;
}

/// @brief Dispatch P64 Packet-5 native overrides (`7` functions).
inline bool handle_p64_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06012AECu: p64_5_f_06012AEC(c); return true;
        case 0x060137D6u: p64_5_f_060137D6(c); return true;
        case 0x06027F24u: p64_5_f_06027F24(c); return true;
        case 0x06029BB8u: p64_5_f_06029BB8(c); return true;
        case 0x0602FE78u: p64_5_f_0602FE78(c); return true;
        case 0x0605D9E4u: p64_5_f_0605D9E4(c); return true;
        case 0x06074BC4u: p64_5_f_06074BC4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
