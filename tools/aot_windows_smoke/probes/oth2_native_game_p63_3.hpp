#pragma once
/**
 * @file oth2_native_game_p63_3.hpp
 * @brief Direct-call native overrides for P63 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601202C`, `0x0601E28C`, `0x06023514`, `0x06026204`, `0x0602DAF4`,
 * `0x0602FA9C`, `0x0604237E`, `0x06042438`, `0x0604F428`, `0x06057434`,
 * `0x0606A790`, `0x0606E0EA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p63_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601202C` (2D tile collision mask OR-accumulator).
inline void p63_3_f_0601202C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t x = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    const int16_t hw = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_HALF_W));
    const int16_t min_tx = static_cast<int16_t>(static_cast<int16_t>(x - hw) >> 3);
    const int16_t max_tx = static_cast<int16_t>(static_cast<int16_t>(x + hw) >> 3);
    const int16_t count_x = static_cast<int16_t>((max_tx - min_tx) + 1);
    const int16_t y = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    const int16_t hh = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_HALF_H));
    const int16_t min_ty = static_cast<int16_t>(static_cast<int16_t>(y - hh) >> 3);
    const int16_t max_ty = static_cast<int16_t>(static_cast<int16_t>(y + hh) >> 3);
    const int16_t count_y = static_cast<int16_t>((max_ty - min_ty) + 1);
    uint32_t row_addr = thor::game::p63_3_tile_grid_addr(min_tx, min_ty);
    uint32_t acc = 0u;
    for (int32_t ry = 0; ry < count_y; ++ry) {
        if (ry != 0) {
            SH2_POLL(c);
        }
        uint32_t p = row_addr;
        for (int32_t rx = 0; rx < count_x; ++rx) {
            if (rx != 0) {
                SH2_POLL(c);
            }
            acc |= ld32(p);
            p += 4u;
        }
        row_addr += 0x0200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0601E28C` (step angle toward target with optional PRNG jitter).
inline void p63_3_f_0601E28C(SH2Context& c) {
    const uint32_t obj_a = c.r[4];
    const uint32_t obj_b = c.r[5];
    const int32_t cur_fx = static_cast<int32_t>(c.r[6]);
    const int32_t base_step = static_cast<int32_t>(c.r[7]);
    const uint32_t rng_mask = ld32(c.r[15]);
    const int16_t dx = static_cast<int16_t>(static_cast<int16_t>(ld16(obj_a + thor::game::P63_3_OFF_OBJ_POS_X))
        - static_cast<int16_t>(ld16(obj_b + thor::game::P63_3_OFF_OBJ_POS_X)));
    const int16_t dy = static_cast<int16_t>(static_cast<int16_t>(ld16(obj_a + thor::game::P63_3_OFF_OBJ_POS_Y))
        - static_cast<int16_t>(ld16(obj_b + thor::game::P63_3_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(dx));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(dy));
    native_jsr(c, 0x0601E2BCu, thor::game::P63_3_FUNC_0606BFBC);
    const int16_t target_deg = static_cast<int16_t>(c.r[0]);
    const int32_t biased = cur_fx + thor::game::P63_3_ANGLE_180_FX;
    const int32_t target_fx = static_cast<int32_t>(target_deg) << 16;
    int32_t diff_cw = target_fx - biased;
    if (diff_cw < 0) {
        diff_cw += thor::game::P63_3_ANGLE_360_FX;
    }
    int32_t diff_ccw = biased - target_fx;
    if (diff_ccw < 0) {
        diff_ccw += thor::game::P63_3_ANGLE_360_FX;
    }
    int32_t step = base_step;
    if (rng_mask != 0u) {
        const uint32_t ret_pc = (diff_cw > diff_ccw) ? 0x0601E2E6u : 0x0601E302u;
        native_jsr(c, ret_pc, thor::game::P63_3_FUNC_06009F44);
        step = static_cast<int32_t>(c.r[0] & rng_mask) + base_step;
    }
    c.r[0] = static_cast<uint32_t>(thor::game::p63_3_step_angle_fx(cur_fx, target_deg, step));
}

/// @brief Native override for `0x06023514` (sub-tick proximity check & tail state update).
inline void p63_3_f_06023514(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x06023522u, thor::game::P63_3_FUNC_060235C8);
    const int16_t dx = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X))
        - static_cast<int16_t>(ld16(sub + 4u)));
    const int16_t dy = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y))
        - static_cast<int16_t>(ld16(sub + 6u)));
    if (dx >= -6 && dx <= 6 && dy >= -6 && dy <= 6) {
        // Inline continuation `0x0602359A`.
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 0u);
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 0u);
        st8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C, ld8(thor::game::P63_3_ADDR_06088D14 + 92u));
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD80, 0u);
        return;
    }
    // Inline continuation `0x06023564`.
    c.r[4] = obj;
    native_jsr(c, 0x06023574u, thor::game::P63_3_FUNC_0601A250);
    st32(sub, c.r[0]);
    st16(sub + 8u, 0u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 1u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 2u);
    st16(sub + 26u, ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    st16(sub + 28u, ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    st16(sub + 30u, 30u);
}

/// @brief Native override for `0x06026204` (projectile/object init with directional velocity).
inline void p63_3_f_06026204(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t param5 = static_cast<uint16_t>(c.r[5]);
    const int32_t param6 = static_cast<int32_t>(c.r[6]);
    const uint32_t saved_macl = c.macl;
    c.r[5] = 0x002F0112u;
    c.r[6] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602621Eu, thor::game::P63_3_FUNC_06019A34);
    st8(obj + thor::game::P63_3_OFF_OBJ_BYTE07, ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE07) & 0xF7u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 0u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 8u);
    st8(obj + thor::game::P63_3_OFF_OBJ_BYTE1E, 2u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD02, 128u);
    st16(obj + thor::game::P63_3_OFF_OBJ_HALF_W, 8u);
    st16(obj + thor::game::P63_3_OFF_OBJ_HALF_H, 6u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD58, 60u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD5A, 60u);
    const uint32_t tbl = thor::game::P63_3_TBL_060851B4 + (static_cast<uint32_t>(param5 & 7u) << 3);
    const int32_t vx = static_cast<int32_t>(ld32(tbl));
    const int32_t vy = static_cast<int32_t>(ld32(tbl + 4u));
    c.r[4] = tbl + 4u;
    c.r[1] = static_cast<uint32_t>(param6 * vx);
    c.r[0] = 0x0100u;
    native_jsr(c, 0x0602626Cu, thor::game::P63_3_FUNC_0606DD04);
    st32(obj + thor::game::P63_3_OFF_OBJ_VEL_X, c.r[0]);
    c.r[1] = static_cast<uint32_t>(param6 * vy);
    c.r[0] = 0x0100u;
    native_jsr(c, 0x06026280u, thor::game::P63_3_FUNC_0606DD04);
    st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Y, c.r[0]);
    st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, 0x00080000u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD80, static_cast<uint16_t>(param5 & 1u));
    c.macl = saved_macl;
}

/// @brief Shared helper for `0x0602DAF4` (`sub_off=18`) and `0x0602FA9C` (`sub_off=10`).
inline void p63_3_clear_flag_bits(SH2Context& c, uint32_t sub_off, uint32_t ret1, uint32_t ret2) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    native_jsr(c, ret1, thor::game::P63_3_FUNC_060182CA);
    const uint32_t s1 = c.r[0];
    if ((ld32(thor::game::P63_3_ADDR_060917CC) & 0x00800000u) == 0u) {
        return;
    }
    if (s1 == 2u || s1 == 4u) {
        return;
    }
    const int16_t s2 = static_cast<int16_t>(ld16(sub + sub_off));
    if (s2 == 2 || s2 == 4) {
        return;
    }
    if (s1 == 0u && s2 == 0) {
        native_jsr(c, ret2, thor::game::P63_3_FUNC_060192C0);
        const int32_t v = static_cast<int16_t>(c.r[0]);
        if (v <= static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18))) {
            return;
        }
        const int32_t lim = static_cast<int16_t>(ld16(other + thor::game::P63_3_OFF_OBJ_WORD18))
            - static_cast<int16_t>(ld16(other + 12u));
        if (v <= lim) {
            return;
        }
    }
    uint32_t mask = 1u;
    uint32_t bit = 2u;
    for (int32_t i = 19; i > 0; --i) {
        if (i != 19) {
            SH2_POLL(c);
        }
        if ((bit & ld32(thor::game::P63_3_ADDR_060917CC)) == 0u) {
            st32(thor::game::P63_3_ADDR_060917CC, ld32(thor::game::P63_3_ADDR_060917CC) & mask);
            st32(thor::game::P63_3_ADDR_060917D0, ld32(thor::game::P63_3_ADDR_060917D0) & mask);
            return;
        }
        mask |= bit;
        bit <<= 1;
    }
}

/// @brief Native override for `0x0602DAF4`.
inline void p63_3_f_0602DAF4(SH2Context& c) {
    p63_3_clear_flag_bits(c, 18u, 0x0602DB16u, 0x0602DB4Cu);
}

/// @brief Native override for `0x0602FA9C`.
inline void p63_3_f_0602FA9C(SH2Context& c) {
    p63_3_clear_flag_bits(c, 10u, 0x0602FABE, 0x0602FAF4u);
}

/// @brief Native override for `0x0604237E` (camera-bounds visibility/overlap test).
inline void p63_3_f_0604237E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0604238Au, thor::game::P63_3_FUNC_0601985E);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cam_x = static_cast<int16_t>(ld16(thor::game::P63_3_ADDR_06096A60));
    const int16_t obj_x = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    const int16_t x_min = static_cast<int16_t>(obj_x + static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE1F)));
    const int16_t x_max = static_cast<int16_t>(obj_x + static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE20)));
    const int32_t cx_lo = cam_x - 80;
    const int32_t cx_hi = cam_x + 400;
    if (x_max <= cx_lo || x_min >= cx_hi) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cam_y = static_cast<int16_t>(ld16(thor::game::P63_3_ADDR_06096A64));
    int16_t cy_lo = cam_y;
    int32_t cy_hi = cam_y + 0x0100;
    if (x_max > (cx_lo + 80) && x_min < (cx_hi - 80)) {
        cy_lo = static_cast<int16_t>(cam_y - 80);
        cy_hi = cam_y + 0x0150;
    }
    const int16_t obj_y = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    const int16_t y_hi = static_cast<int16_t>(obj_y + static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE22)));
    const int16_t y_lo = static_cast<int16_t>(obj_y
        - (static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18)) >> 1)
        - static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD24)));
    c.r[0] = (y_hi > cy_lo && y_lo < cy_hi) ? 1u : 0u;
}

/// @brief Native override for `0x06042438` (clamp/flip direction against camera edge).
inline void p63_3_f_06042438(SH2Context& c) {
    const uint32_t obj = c.r[4];
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    int32_t r6 = static_cast<int32_t>(c.r[6]);
    int32_t flips = 0;
    while (true) {
        if (flips != 0) {
            SH2_POLL(c);
        }
        switch (static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C))) {
            case 0:
                r6 = 0x01A0;
                r5 = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y))
                    - (static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18)) >> 1)
                    - static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD24));
                break;
            case 1:
                r6 = 0x01E0;
                r5 = static_cast<int16_t>(ld16(thor::game::P63_3_ADDR_06096A54))
                    - (static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE20))
                    + static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X)));
                break;
            case 2:
                r6 = 0x01A0;
                r5 = static_cast<int16_t>(ld16(thor::game::P63_3_ADDR_06096A58))
                    - (static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE22))
                    + static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y)));
                break;
            case 3:
                r6 = 0x01E0;
                r5 = static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE1F))
                    + static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
                break;
            default:
                break;
        }
        if (r5 >= r6) {
            break;
        }
        ++flips;
        st8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C,
            ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C) ^ 2u);
        if (flips > 1) {
            break;
        }
    }
    c.r[0] = (flips > 1) ? 1u : 0u;
}

/// @brief Native override for `0x0604F428` (spawn child objects from `0x06085D98`).
inline void p63_3_f_0604F428(SH2Context& c) {
    const uint32_t parent = c.r[4];
    const int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    uint32_t desc = thor::game::P63_3_TBL_06085D98;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        c.r[4] = 60u;
        native_jsr(c, 0x0604F456u, thor::game::P63_3_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child == 0u) {
            break;
        }
        c.r[4] = parent;
        c.r[5] = child;
        native_jsr(c, 0x0604F464u, thor::game::P63_3_FUNC_06019386);
        st8(child + thor::game::P63_3_OFF_OBJ_BYTE1E, 4u);
        st16(child + thor::game::P63_3_OFF_OBJ_WORD7E, 9u);
        st16(child + thor::game::P63_3_OFF_OBJ_WORD4C, 9u);
        st8(child + thor::game::P63_3_OFF_OBJ_BYTE07, ld8(child + thor::game::P63_3_OFF_OBJ_BYTE07) | 16u);
        st8(child + thor::game::P63_3_OFF_OBJ_BYTE5F, 0u);
        st16(child + thor::game::P63_3_OFF_OBJ_HALF_W, 8u);
        st16(child + thor::game::P63_3_OFF_OBJ_HALF_H, 6u);
        st16(child + thor::game::P63_3_OFF_OBJ_WORD8A, 0u);
        st16(child + thor::game::P63_3_OFF_OBJ_WORD38, ld16(desc));
        st16(child + thor::game::P63_3_OFF_OBJ_WORD3C, ld16(desc + 2u));
        st32(child + thor::game::P63_3_OFF_OBJ_VEL_Z2, 0x001E0000u);
        st32(child + thor::game::P63_3_OFF_SUBSTRUCT_D4, ld32(desc + 4u));
        st32(child + thor::game::P63_3_OFF_SUBSTRUCT_D4 + 4u, ld32(desc + 8u));
        desc += 12u;
    }
}

/// @brief Native override for `0x06057434`.
inline void p63_3_f_06057434(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    const uint8_t param = ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE61);
    if (param > 7u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD58)));
    c.r[4] = 0x0082u;
    native_jsr(c, 0x06057458u, thor::game::P63_3_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[6] = 80u;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x06057466u, thor::game::P63_3_FUNC_0601BBE8);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cur = static_cast<int16_t>(ld16(sub + 38u));
    if (cur >= 150) {
        st32(sub, hit);
        st16(sub + 38u, static_cast<uint16_t>(thor::game::p63_3_timer_ge_150_next(cur, param)));
        c.r[6] = thor::game::P63_3_TBL_06085EE0;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x060574AAu, thor::game::P63_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    st16(sub + 38u, static_cast<uint16_t>(thor::game::p63_3_timer_lt_150_next(cur, param)));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606A790`.
inline void p63_3_f_0606A790(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    const int8_t step = static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE62));
    if (step != 0) {
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(step - 1);
        st8(obj + thor::game::P63_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x0606A7D6u, thor::game::P63_3_FUNC_060180B8);
        const int32_t lim = static_cast<int32_t>(ld32(sub + 12u)) - 0x0000C000;
        if (static_cast<int32_t>(ld32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z)) > lim) {
            st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, static_cast<uint32_t>(lim));
        }
        const uint8_t b66 = ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66);
        st8(obj + thor::game::P63_3_OFF_OBJ_BYTE66, 0u);
        if ((b66 & 16u) != 0u) {
            c.r[6] = thor::game::P63_3_TBL_060862AC;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x0606A7FEu, thor::game::P63_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606A80Cu, thor::game::P63_3_FUNC_0606A832);
    if (c.r[0] == 2u) {
        c.r[4] = obj;
        native_jsr(c, 0x0606A814u, thor::game::P63_3_FUNC_0606A2CA);
        c.r[6] = thor::game::P63_3_TBL_060862AC;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x0606A81Eu, thor::game::P63_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606E0EA`.
inline void p63_3_f_0606E0EA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t step = static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE62));
    if (step != 0) {
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(step - 1);
        st8(obj + thor::game::P63_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606E12Eu, thor::game::P63_3_FUNC_060180B8);
    const uint8_t b66 = ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE66);
    const uint8_t b64 = ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE64);
    const int16_t dmg = static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD68));
    st8(obj + thor::game::P63_3_OFF_OBJ_BYTE66, 0u);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD68, 0u);
    st8(obj + thor::game::P63_3_OFF_OBJ_BYTE64, 0u);
    if ((b66 & 8u) != 0u || dmg == 0 || (b64 & 2u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t hp = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_3_OFF_OBJ_WORD72)) - dmg);
    st16(obj + thor::game::P63_3_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    uint32_t state = 1u;
    if (hp <= 0) {
        st16(obj + thor::game::P63_3_OFF_OBJ_WORD72, 0u);
        state = 2u;
    }
    c.r[6] = thor::game::P63_3_TBL_06086410;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, 0x0606E17Cu, thor::game::P63_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P63 Packet-3 native overrides (`12` functions).
inline bool handle_p63_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601202Cu: p63_3_f_0601202C(c); return true;
        case 0x0601E28Cu: p63_3_f_0601E28C(c); return true;
        case 0x06023514u: p63_3_f_06023514(c); return true;
        case 0x06026204u: p63_3_f_06026204(c); return true;
        case 0x0602DAF4u: p63_3_f_0602DAF4(c); return true;
        case 0x0602FA9Cu: p63_3_f_0602FA9C(c); return true;
        case 0x0604237Eu: p63_3_f_0604237E(c); return true;
        case 0x06042438u: p63_3_f_06042438(c); return true;
        case 0x0604F428u: p63_3_f_0604F428(c); return true;
        case 0x06057434u: p63_3_f_06057434(c); return true;
        case 0x0606A790u: p63_3_f_0606A790(c); return true;
        case 0x0606E0EAu: p63_3_f_0606E0EA(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
