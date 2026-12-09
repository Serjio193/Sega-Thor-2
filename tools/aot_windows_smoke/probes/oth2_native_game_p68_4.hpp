#pragma once
/**
 * @file oth2_native_game_p68_4.hpp
 * @brief Direct-call native overrides for P68 Packet-4 game functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060404A2`, `0x060450FA`, `0x0607B7A8`, `0x06078EAC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p68_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060404A2` (mid-entry velocity/param clamp).
inline void p68_4_f_060404A2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint8_t byte61 = ld8(obj + thor::game::P68_4_OFF_OBJ_BYTE61);
    const uint32_t t_in = sh2_get_sr(c) & 1u;
    const int32_t res = thor::game::p68_4_calc_060404A2(c.r[2], c.r[3], t_in, byte61);
    c.r[0] = static_cast<uint32_t>(res);
}

/// @brief Native override for `0x060450FA` (velocity damping & position integration).
inline void p68_4_f_060450FA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t r5_w = static_cast<uint16_t>(c.r[5]);
    const int32_t r2_s = static_cast<int32_t>(c.r[2]);
    st16(obj + c.r[0], r5_w);
    st8(obj + thor::game::P68_4_OFF_OBJ_BYTE7,
        ld8(obj + thor::game::P68_4_OFF_OBJ_BYTE7) & 0xEFu);
    st16(obj + thor::game::P68_4_OFF_OBJ_WORD8A, r5_w);

    const int32_t vy = thor::game::p68_4_cmp_gt_addc_shar(
        r2_s, static_cast<int32_t>(ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32)));
    st32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    const int32_t vx = thor::game::p68_4_cmp_gt_addc_shar(
        r2_s, static_cast<int32_t>(ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32)));
    st32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));

    const uint32_t vy_cur = ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32);
    st32(obj + thor::game::P68_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P68_4_OFF_OBJ_POS_Y32) + vy_cur);

    const uint32_t vx_cur = ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32);
    st32(obj + thor::game::P68_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P68_4_OFF_OBJ_POS_X32) + vx_cur);
}

/// @brief Native override for `0x0607B7A8` (16.16 fixed-point signed sine/trig lookup).
inline void p68_4_f_0607B7A8(SH2Context& c) {
    int32_t ang = static_cast<int32_t>(c.r[4]);
    const bool negate = (static_cast<uint32_t>(ang) & 0x80000000u) != 0u;
    if (negate) {
        ang = -ang;
    }
    c.r[0] = thor::game::P68_4_DEG_360;
    c.r[1] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x0607B7C8u, thor::game::P68_4_FUNC_0606DE60);
    const int32_t mod_ang = static_cast<int32_t>(c.r[0]);

    c.r[4] = thor::game::p68_4_trig_fold_input(mod_ang);
    uint32_t ret_pc = 0x0607B7FEu;
    bool invert_quad = false;
    if (mod_ang >= static_cast<int32_t>(thor::game::P68_4_DEG_270)) {
        ret_pc = 0x0607B7D8u;
        invert_quad = true;
    } else if (mod_ang >= static_cast<int32_t>(thor::game::P68_4_DEG_180)) {
        ret_pc = 0x0607B7E8u;
        invert_quad = true;
    }
    native_jsr(c, ret_pc, thor::game::P68_4_FUNC_060779D2);
    const int32_t raw_val = invert_quad
        ? -static_cast<int32_t>(c.r[0])
        : static_cast<int32_t>(c.r[0]);
    c.r[0] = static_cast<uint32_t>(thor::game::p68_4_trig_finalize(raw_val, negate));
}

/// @brief Native override for `0x06078EAC` (struct `0x06088504` initialization & slot zeroing).
inline void p68_4_f_06078EAC(SH2Context& c) {
    const uint32_t arg = c.r[4];
    st32(ld32(thor::game::P68_4_ADDR_06088504), arg);
    c.r[4] = arg;
    native_jsr(c, 0x06078EC0u, thor::game::P68_4_FUNC_06078E94);

    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0094, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B4, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00A8, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B0, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00AC, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B8, 0u);
    st32(ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00C4, 0u);

    uint32_t slot = ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0C60;
    const int32_t count = static_cast<int32_t>(arg);
    if (count > 0) {
        int32_t i = 0;
        do {
            if (i != 0) {
                SH2_POLL(c);
            }
            ++i;
            st32(slot, 0u);
            slot += thor::game::P68_4_SLOT_STRIDE;
        } while (i < count);
    }

    const uint32_t p1 = ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0438;
    st32(p1 + 0u, 0u);
    st32(p1 + 12u, 0u);
    st32(p1 + 8u, 0u);
    st32(p1 + 4u, 0u);
    st32(p1 + 16u, 0u);

    const uint32_t p2 = ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_044C;
    st32(p2 + 0u, 0u);
    st32(p2 + 12u, 0u);
    st32(p2 + 8u, 0u);
    st32(p2 + 4u, 0u);
    st32(p2 + 16u, 0u);
}

/// @brief Dispatch P68 Packet-4 native overrides (`4` functions).
inline bool handle_p68_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060404A2u: p68_4_f_060404A2(c); return true;
        case 0x060450FAu: p68_4_f_060450FA(c); return true;
        case 0x0607B7A8u: p68_4_f_0607B7A8(c); return true;
        case 0x06078EACu: p68_4_f_06078EAC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
