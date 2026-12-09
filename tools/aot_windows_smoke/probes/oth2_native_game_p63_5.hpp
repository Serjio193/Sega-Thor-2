#pragma once
/**
 * @file oth2_native_game_p63_5.hpp
 * @brief Direct-call native overrides for P63 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06055B58`, `0x06059028`, `0x0605CDA0`, `0x0602D144`, `0x0605570C`,
 * `0x0605DD70`, `0x0600B030`, `0x0603AA44`, `0x0603AE1C`, `0x0606A130`,
 * `0x002E7638`, `0x06057148`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p63_0th2_5.hpp"

namespace thor::probe {

namespace g = thor::game;

/// @brief Shared projectile-pair spawn helper for `0x06055B58` and `0x0605570C`.
inline void p63_5_spawn_proj_pair(
    SH2Context& c, uint32_t speed1, int16_t max_scale, uint32_t spawn_fn, uint32_t speed2,
    uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    if (static_cast<int16_t>(ld16(arg1)) <= 0) {
        return;
    }
    c.r[5] = arg1;
    c.r[4] = obj;
    native_jsr(c, ret1, g::P63_5_FUNC_0601B488);
    const uint32_t aim = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + g::P63_5_OFF_OBJ_WORD58)));
    c.r[6] = speed1;
    c.r[5] = aim;
    c.r[4] = obj;
    native_jsr(c, ret2, g::P63_5_FUNC_0601B6EC);

    const uint32_t px = ld32(obj + g::P63_5_OFF_OBJ_POS_X) + ld32(obj + g::P63_5_OFF_OBJ_OFF_X);
    const uint32_t py = ld32(obj + g::P63_5_OFF_OBJ_POS_Y) + ld32(obj + g::P63_5_OFF_OBJ_OFF_Y);
    const int32_t scale = g::p63_5_clamp_scale(arg2, max_scale);
    const int32_t z_sum = static_cast<int8_t>(ld8(obj + g::P63_5_OFF_OBJ_BYTE23))
        + static_cast<int16_t>(ld16(obj + g::P63_5_OFF_OBJ_WORD24));
    const int32_t pz = g::p63_5_half_trunc(z_sum) + static_cast<int16_t>(ld16(obj + g::P63_5_OFF_OBJ_POS_Z));

    // Pass 5th arg (`scale`) on guest stack as expected by `spawn_fn`.
    c.r[15] -= 4u;
    st32(c.r[15], static_cast<uint32_t>(scale));
    c.r[7] = static_cast<uint32_t>(pz);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(py >> 16));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(px >> 16));
    c.r[4] = obj;
    native_jsr(c, ret3, spawn_fn);
    c.r[15] += 4u;

    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(scale);
    c.r[6] = speed2;
    c.r[5] = aim;
    c.r[4] = spawned;
    native_jsr(c, ret4, g::P63_5_FUNC_0601B6EC);

    const int32_t vel_z = static_cast<int32_t>(ld32(obj + g::P63_5_OFF_OBJ_VEL_Z));
    st32(spawned + g::P63_5_OFF_OBJ_VEL_Z, g::p63_5_clamp_vel_z(vel_z));
    st32(obj + g::P63_5_OFF_OBJ_VEL_Z, 0u);
}

/// @brief Native override for `0x06055B58`.
inline void p63_5_f_06055B58(SH2Context& c) {
    p63_5_spawn_proj_pair(c, 0x00250000u, 0x01C0, thor::game::P63_5_FUNC_06056888, 0x0004C000u,
        0x06055B7Au, 0x06055B8Cu, 0x06055BD8u, 0x06055BECu);
}

/// @brief Native override for `0x0605570C`.
inline void p63_5_f_0605570C(SH2Context& c) {
    p63_5_spawn_proj_pair(c, 0x00140000u, 0x0140, thor::game::P63_5_FUNC_06052888, 0x00041000u,
        0x0605572Eu, 0x06055740u, 0x0605578Eu, 0x060557A2u);
}

/// @brief Native override for `0x06059028`.
inline void p63_5_f_06059028(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = 1u;
    native_jsr(c, 0x0605903Au, thor::game::P63_5_FUNC_06019344);
    const uint32_t dst = c.r[0];
    if (dst == 0u) {
        return;
    }
    const uint32_t obj_sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    const uint32_t dst_sub = dst + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    // Custom-ABI block copy `0x0606DF28`: r0=size(0x0114), r1=dst, r2=src.
    c.r[0] = 0x0114u;
    c.r[1] = dst;
    c.r[2] = obj;
    native_jsr(c, 0x06059052u, thor::game::P63_5_FUNC_0606DF28);

    st16(dst + thor::game::P63_5_OFF_OBJ_WORD7C,
        static_cast<uint16_t>(static_cast<int16_t>(ld16(obj_sub + 4u)) - 16));
    st16(dst + thor::game::P63_5_OFF_OBJ_POS_Y,
        static_cast<uint16_t>(static_cast<int16_t>(ld16(dst + thor::game::P63_5_OFF_OBJ_POS_Y)) - 34));
    st16(dst + thor::game::P63_5_OFF_OBJ_POS_Z,
        static_cast<uint16_t>(static_cast<int16_t>(ld16(dst + thor::game::P63_5_OFF_OBJ_POS_Z)) + 64));

    // Custom-ABI `0x0606DD04`: r0=3, r1=ld16(obj_sub + 8).
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj_sub + 8u)));
    c.r[0] = 3u;
    native_jsr(c, 0x06059074u, thor::game::P63_5_FUNC_0606DD04);
    st8(dst_sub + 19u, static_cast<uint8_t>(c.r[0] + 4u));
    if (static_cast<int8_t>(ld8(dst_sub + 19u)) > 20) {
        st8(dst_sub + 19u, 20u);
    }
    const int32_t b19 = static_cast<int8_t>(ld8(dst_sub + 19u));
    st16(obj + thor::game::P63_5_OFF_OBJ_WORD80, static_cast<uint16_t>((b19 + 1) * 6));
    st16(dst_sub + 16u, 0u);
    st16(dst_sub + 40u, static_cast<uint16_t>(b19 << 3));

    c.r[4] = 0u;
    native_jsr(c, 0x060590B2u, thor::game::P63_5_FUNC_0601B1BA);
    st16(dst_sub + 12u, static_cast<uint16_t>(c.r[0]));
    st16(dst_sub + 14u, 90u);
    c.r[4] = obj;
    native_jsr(c, 0x060590BEu, thor::game::P63_5_FUNC_0601BCE4);
    st32(dst_sub, c.r[0]);

    c.r[6] = thor::game::P63_5_TBL_06085EE0;
    c.r[5] = 0u;
    c.r[4] = dst;
    native_jsr(c, 0x060590CAu, thor::game::P63_5_FUNC_0601BF98);
    c.r[4] = dst;
    native_jsr(c, 0x060590D0u, thor::game::P63_5_FUNC_0600DEDC);
    st32(obj_sub, dst);
}

/// @brief Native override for `0x0605CDA0`.
inline void p63_5_f_0605CDA0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kChecks[7][2] = {
        {thor::game::P63_5_FUNC_0605C3DA, 0x0605CDAEu},
        {thor::game::P63_5_FUNC_0605A896, 0x0605CDBCu},
        {thor::game::P63_5_FUNC_0605A8D8, 0x0605CDCAu},
        {thor::game::P63_5_FUNC_0605A770, 0x0605CDD8u},
        {thor::game::P63_5_FUNC_0605D54A, 0x0605CDE4u},
        {thor::game::P63_5_FUNC_0605D998, 0x0605CDF0u},
        {thor::game::P63_5_FUNC_0605CECC, 0x0605CDFCu},
    };
    for (const auto& chk : kChecks) {
        c.r[4] = obj;
        native_jsr(c, chk[1], chk[0]);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    const int16_t w12 = static_cast<int16_t>(ld16(sub + 18u));
    if (w12 != 0) {
        st16(sub + 18u, static_cast<uint16_t>(w12 - 1));
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0605CE18u, thor::game::P63_5_FUNC_0601BCE4);
        st32(sub, c.r[0]);
        c.r[5] = c.r[0];
        c.r[4] = obj;
        native_jsr(c, 0x0605CE22u, thor::game::P63_5_FUNC_0601AA98);
        if (static_cast<int16_t>(c.r[0]) <= 0x0082) {
            c.r[6] = thor::game::P63_5_TBL_06085F40;
            c.r[5] = 5u;
            c.r[4] = obj;
            native_jsr(c, 0x0605CE34u, thor::game::P63_5_FUNC_0601BF98);
            const uint32_t b61 = ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE61);
            st16(sub + 18u, static_cast<uint16_t>(30u - b61));
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605CE48u, thor::game::P63_5_FUNC_0605CBB4);
    c.r[4] = obj;
    native_jsr(c, 0x0605CE4Cu, thor::game::P63_5_FUNC_0605CB22);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602D144`.
inline void p63_5_f_0602D144(SH2Context& c) {
    const uint32_t parent = c.r[4];
    if ((ld16(g::P63_5_PTR_06088B0A) & 15u) != 0u) {
        return;
    }
    native_jsr(c, 0x0602D15Au, g::P63_5_FUNC_060138C0);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    c.r[4] = parent;
    native_jsr(c, 0x0602D168u, g::P63_5_FUNC_06019386);
    c.r[6] = 0u;
    c.r[5] = g::P63_5_DATA_002EDD88;
    c.r[4] = obj;
    native_jsr(c, 0x0602D172u, g::P63_5_FUNC_06019A34);

    st8(obj + g::P63_5_OFF_OBJ_BYTE1E, 2u);
    st16(obj + g::P63_5_OFF_OBJ_HALF_W, 1u);
    st16(obj + g::P63_5_OFF_OBJ_HALF_H, 1u);
    st8(obj + g::P63_5_OFF_OBJ_BYTE7, ld8(obj + g::P63_5_OFF_OBJ_BYTE7) | 0x11u);
    st8(obj + g::P63_5_OFF_OBJ_BYTE1C, ld8(obj + g::P63_5_OFF_OBJ_BYTE1C) | 4u);

    c.r[6] = 5u;
    c.r[5] = 17u;
    c.r[4] = obj;
    native_jsr(c, 0x0602D19Cu, g::P63_5_FUNC_0600B204);
    native_jsr(c, 0x0602D1A2u, g::P63_5_FUNC_06009F44);
    const uint32_t rnd = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 12);

    const int8_t dir = static_cast<int8_t>(ld8(obj + g::P63_5_OFF_OBJ_BYTE5C));
    if (dir == 0 || dir == 2) {
        st32(obj + g::P63_5_OFF_OBJ_VEL_Y, (dir == 0) ? 0x00100000u : 0xFFF00000u);
        st32(obj + g::P63_5_OFF_OBJ_VEL_X, rnd);
    } else if (dir == 1 || dir == 3) {
        st32(obj + g::P63_5_OFF_OBJ_VEL_X, (dir == 1) ? 0xFFE80000u : 0x00180000u);
        st32(obj + g::P63_5_OFF_OBJ_VEL_Y, rnd);
    }
    st8(obj + g::P63_5_OFF_OBJ_BYTE5C, 0u);
}

/// @brief Native override for `0x0605DD70`.
inline void p63_5_f_0605DD70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t src = c.r[5];
    const int8_t angle_idx = static_cast<int8_t>(c.r[6]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(angle_idx));
    native_jsr(c, 0x0605DD88u, thor::game::P63_5_FUNC_0601B1BA);
    const int32_t ang = static_cast<int16_t>(c.r[0]);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P63_5_OFF_OBJ_WORD5A)));
    c.r[4] = 70u;
    native_jsr(c, 0x0605DD9Au, thor::game::P63_5_FUNC_0600406C);

    // Allocate 8-byte vec2 output buffer on guest stack for `0x0601B792`.
    c.r[15] -= 8u;
    const uint32_t vec_ptr = c.r[15];
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(ang);
    c.r[5] = 0u;
    c.r[4] = vec_ptr;
    native_jsr(c, 0x0605DDA6u, thor::game::P63_5_FUNC_0601B792);

    const uint32_t nx = ld32(vec_ptr) + ld32(src + thor::game::P63_5_OFF_OBJ_POS_X);
    const uint32_t ny = ld32(vec_ptr + 4u) + ld32(src + thor::game::P63_5_OFF_OBJ_POS_Y);
    c.r[15] += 8u;

    const bool ok = thor::game::p63_5_in_screen_bounds(
        static_cast<int16_t>(nx >> 16), static_cast<int16_t>(ld16(obj + thor::game::P63_5_OFF_OBJ_HALF_W)),
        static_cast<int16_t>(ny >> 16), static_cast<int16_t>(ld16(obj + thor::game::P63_5_OFF_OBJ_HALF_H)),
        static_cast<int16_t>(ld16(thor::game::P63_5_PTR_06096A52)),
        static_cast<int16_t>(ld16(thor::game::P63_5_PTR_06096A54)),
        static_cast<int16_t>(ld16(thor::game::P63_5_PTR_06096A56)),
        static_cast<int16_t>(ld16(thor::game::P63_5_PTR_06096A58)));
    if (!ok) {
        c.r[0] = 1u;
        return;
    }
    st32(obj + thor::game::P63_5_OFF_OBJ_POS_X, nx);
    st32(obj + thor::game::P63_5_OFF_OBJ_POS_Y, ny);
    c.r[4] = obj;
    native_jsr(c, 0x0605DE1Au, thor::game::P63_5_FUNC_0600DEDC);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600B030` (4bpp glyph blitter to VDP2 VRAM).
inline void p63_5_f_0600B030(SH2Context& c) {
    const uint32_t ch = static_cast<uint8_t>(c.r[4]);
    const int32_t min_x = static_cast<int8_t>(c.r[7]);
    const int32_t max_x = static_cast<int8_t>(ld8(c.r[15] + 3u)); // 5th arg on caller stack
    const int32_t stride = 0x0200 - ((max_x - min_x) + 1);
    const int32_t glyph_base = static_cast<int32_t>((ch - 32u) << 6) + thor::game::p63_5_half_trunc(min_x);
    uint32_t dst = thor::game::P63_5_ADDR_25E00000
        + static_cast<uint32_t>((static_cast<int16_t>(c.r[6]) << 9) + static_cast<int16_t>(c.r[5]));

    for (int32_t row_off = 0; row_off < 88; row_off += 8) {
        if (row_off != 0) {
            SH2_POLL(c);
        }
        uint32_t src = thor::game::P63_5_ADDR_05C1E410 + static_cast<uint32_t>(glyph_base + (row_off >> 1));
        for (int32_t x = min_x; x <= max_x; ++x) {
            if (x != min_x) {
                SH2_POLL(c);
            }
            const uint8_t packed = ld8(src);
            const uint8_t nib = ((x & 1) != 0)
                ? static_cast<uint8_t>(++src, packed & 0x0Fu)
                : static_cast<uint8_t>(packed >> 4);
            if (nib != 0u) {
                st8(dst, nib);
            }
            ++dst;
        }
        dst += static_cast<uint32_t>(stride);
    }
}

/// @brief Shared state-check helper for `0x0603AA44` and `0x0603AE1C`.
inline void p63_5_state_check(
    SH2Context& c, uint32_t tick_arg, uint32_t anim_arg,
    uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    c.r[5] = tick_arg;
    c.r[4] = obj;
    native_jsr(c, ret1, thor::game::P63_5_FUNC_0603528A);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, ret2, thor::game::P63_5_FUNC_06018754);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 6u || st == 8u || st == 11u) {
        c.r[0] = 0u;
        return;
    }
    if (st == 1u || st == 5u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z, 0u);
    if ((ld16(obj + thor::game::P63_5_OFF_OBJ_WORD8A) & 4u) == 0u) {
        if (static_cast<int8_t>(ld8(sub + 15u)) != 0) {
            st16(obj + thor::game::P63_5_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
        } else {
            st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z, 0u);
            c.r[0] = 2u;
        }
        return;
    }
    c.r[5] = anim_arg;
    c.r[4] = obj;
    native_jsr(c, ret3, thor::game::P63_5_FUNC_0600B1E6);
    c.r[6] = thor::game::P63_5_TBL_060857BC;
    c.r[5] = 39u;
    c.r[4] = obj;
    native_jsr(c, ret4, thor::game::P63_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603AA44`.
inline void p63_5_f_0603AA44(SH2Context& c) {
    p63_5_state_check(c, 22u, 23u, 0x0603AA5Au, 0x0603AA6Eu, 0x0603AAECu, 0x0603AAF6u);
}

/// @brief Native override for `0x0603AE1C`.
inline void p63_5_f_0603AE1C(SH2Context& c) {
    p63_5_state_check(c, 38u, 37u, 0x0603AE32u, 0x0603AE46u, 0x0603AEC4u, 0x0603AECEu);
}

/// @brief Native override for `0x0606A130`.
inline void p63_5_f_0606A130(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t max_dist_arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + g::P63_5_OFF_SUBSTRUCT_D4;
    const uint32_t tgt = ld32(obj + g::P63_5_OFF_OBJ_PTR_C8);
    auto store_rel = [&]() {
        st16(sub + 36u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 16u)) - static_cast<int16_t>(ld16(tgt + 16u))));
        st16(sub + 38u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) - static_cast<int16_t>(ld16(tgt + 20u))));
    };
    if (tgt == 0u) {
        st32(sub + 32u, 0u);
    } else if (ld32(sub + 32u) == tgt) {
        st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(tgt + 16u)) + static_cast<int16_t>(ld16(sub + 36u))));
        st16(sub + 28u, static_cast<uint16_t>(static_cast<int16_t>(ld16(tgt + 20u)) + static_cast<int16_t>(ld16(sub + 38u))));
    } else {
        st32(sub + 32u, tgt);
        store_rel();
    }

    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
    native_jsr(c, 0x0606A1A0u, g::P63_5_FUNC_0606BEAC);
    const int32_t dist = static_cast<int32_t>(c.r[0]);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + g::P63_5_OFF_OBJ_WORD5A)));
    c.r[4] = static_cast<uint32_t>(max_dist_arg);
    native_jsr(c, 0x0606A1AEu, g::P63_5_FUNC_0600406C);
    if (dist < static_cast<int16_t>(c.r[0])) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606A1B8u, g::P63_5_FUNC_0606A1EE);
    if (tgt != 0u) {
        store_rel();
    }
    st32(sub + 24u, ld32(obj + 16u));
    st32(sub + 28u, ld32(obj + 20u));
}

/// @brief Native override for `0x002E7638` (50Hz time `MM:SS:CC` HUD formatter).
inline void p63_5_f_002E7638(SH2Context& c) {
    const uint32_t ticks = c.r[4];
    const uint32_t dst = c.r[5];
    const uint32_t arg6 = c.r[6];
    const uint32_t arg7 = c.r[7];
    auto call_draw = [&](uint32_t fn, uint32_t ret_pc, uint32_t val, uint32_t x) {
        c.r[15] -= 8u;
        st32(c.r[15], arg7);
        st32(c.r[15] + 4u, 1u);
        c.r[7] = arg6;
        c.r[6] = x;
        c.r[5] = 2u;
        c.r[4] = val;
        native_jsr(c, ret_pc, fn);
        c.r[15] += 8u;
    };
    if (ticks >= 0x0112A880u) {
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7664u, 99u, dst);
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7674u, 59u, dst + 24u);
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7684u, 59u, dst + 48u);
        return;
    }
    uint32_t m = 0u, s = 0u, sub = 0u;
    thor::game::p63_5_split_time_50hz(ticks, m, s, sub);
    call_draw(thor::game::P63_5_FUNC_002E74D8, 0x002E76A6u, m, dst);
    call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E76C6u, s, dst + 24u);
    call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E76E6u, sub, dst + 48u);
}

/// @brief Native override for `0x06057148`.
inline void p63_5_f_06057148(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tgt = c.r[5];
    const uint32_t sub = obj + g::P63_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t vec = c.r[15];

    auto step_sub = [&](uint32_t src_obj, uint32_t angle_src, uint32_t ret_mul, uint32_t ret_vec) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(angle_src + g::P63_5_OFF_OBJ_WORD58)));
        c.r[4] = 9u;
        native_jsr(c, ret_mul, g::P63_5_FUNC_0600406C);
        c.r[7] = c.r[0];
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
        c.r[4] = vec;
        native_jsr(c, ret_vec, g::P63_5_FUNC_0601B792);
        st32(obj + 16u, ld32(src_obj + 16u) - ld32(vec));
        st32(obj + 20u, ld32(src_obj + 20u) - ld32(vec + 4u));
        st32(obj + 24u, ld32(src_obj + 24u) - ld32(vec + 8u));
    };

    step_sub(tgt, tgt, 0x0605716Au, 0x0605717Cu);
    step_sub(obj, obj, 0x060571ACu, 0x060571BEu);
    c.r[15] += 12u;

    c.r[4] = obj;
    native_jsr(c, 0x060571E2u, g::P63_5_FUNC_0600E1E4);
    const int16_t floor_z = static_cast<int16_t>(c.r[0]);
    if (floor_z > static_cast<int16_t>(ld16(obj + 24u))) {
        st16(obj + 24u, static_cast<uint16_t>(floor_z));
    }
    st16(obj + g::P63_5_OFF_OBJ_WORD2A, ld16(obj + 24u));
    c.r[4] = obj;
    native_jsr(c, 0x060571FCu, g::P63_5_FUNC_0600DEDC);
}

/// @brief Dispatch P63 Packet-5 native overrides (`12` functions).
inline bool handle_p63_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E7638u: p63_5_f_002E7638(c); return true;
        case 0x0600B030u: p63_5_f_0600B030(c); return true;
        case 0x0602D144u: p63_5_f_0602D144(c); return true;
        case 0x0603AA44u: p63_5_f_0603AA44(c); return true;
        case 0x0603AE1Cu: p63_5_f_0603AE1C(c); return true;
        case 0x0605570Cu: p63_5_f_0605570C(c); return true;
        case 0x06055B58u: p63_5_f_06055B58(c); return true;
        case 0x06057148u: p63_5_f_06057148(c); return true;
        case 0x06059028u: p63_5_f_06059028(c); return true;
        case 0x0605CDA0u: p63_5_f_0605CDA0(c); return true;
        case 0x0605DD70u: p63_5_f_0605DD70(c); return true;
        case 0x0606A130u: p63_5_f_0606A130(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
