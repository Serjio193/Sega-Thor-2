#pragma once
/**
 * @file oth2_native_game_p105_2.hpp
 * @brief Direct-call native override for P105 Packet-2 (`0x0601772C` and tail `0x06017B52`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601772C` (with tail helper `0x06017B52`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p105_0th2_2.hpp"

namespace thor::probe {

/// @brief Native helper for `0x06017B52` (tail-branched from `0x0601772C`).
/// @details Entry expects `r4` (entity pointer) and `r5` (16-bit minimum Z).
///          Calls `0x0600DF24(r4)`, validates `ld32(r4 + 72)` against `0x00080000`
///          and `ld32(r4 + 0x00BC)` (returns `1` on mismatch), queries `0x0600E1E4(r4)`
///          for Z, checks `0xC0000000` when `min_z <= 0`, clamps Z up to `min_z` when
///          `min_z > 0`, writes `r4 + 24` / `r4 + 42`, and updates `r4 + 12` and
///          `r4 + 44` via `0x0600E0D0` and `0x0600E158`. Returns `0` on success.
inline void native_06017B52(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const int16_t min_z = static_cast<int16_t>(c.r[5]);

    c.r[4] = r14;
    native_jsr(c, 0x06017B62u, P105_2_FUNC_0600DF24);

    const uint32_t flags72 = ld32(r14 + 72u);
    const uint32_t flags_bc = ld32(r14 + 0x00BCu);
    if ((flags72 & P105_2_FLAG_00080000) != 0u || flags_bc != flags72) {
        c.r[0] = 1u;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06017B84u, P105_2_FUNC_0600E1E4);
    int16_t z_val = static_cast<int16_t>(c.r[0]);

    if (min_z <= 0) {
        if ((ld32(r14 + 0x00BCu) & P105_2_FLAG_C0000000) != 0u) {
            c.r[0] = 1u;
            c.r[14] = saved_r14;
            return;
        }
    } else {
        z_val = p105_2_clamp_min_z_i16(z_val, min_z);
    }

    const uint32_t z_fp = p105_2_shll16_i16(z_val);
    st32(r14 + 24u, z_fp);
    st16(r14 + 42u, ld16(r14 + 24u));

    c.r[4] = r14;
    native_jsr(c, 0x06017BB8u, P105_2_FUNC_0600E0D0);
    st32(r14 + 12u, c.r[0]);

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    native_jsr(c, 0x06017BC8u, P105_2_FUNC_0600E158);
    st32(r14 + 44u, c.r[0]);

    c.r[0] = 0u;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0601772C`.
/// @details Entry expects `r4` (entity pointer) and `r5` (16-bit minimum Z).
///          Scans the 8 spawn-rect slots at `0x060963E8` (skipping `0xFFFF` entries),
///          measuring corner distances to `0x06088D14 + 16/20` via `0x0606BEE8`.
///          Returns `1` if no valid slot has distance `< 0x7FFF`; otherwise picks a
///          random X/Y within the nearest slot using `0x06009F44`, stores them at
///          `r4 + 16/20`, and tail-branches to `0x06017B52`.
inline void native_0601772C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t entity = c.r[4];
    const int16_t min_z = static_cast<int16_t>(c.r[5]);
    const int32_t ref_x = static_cast<int32_t>(static_cast<int16_t>(ld16(P105_2_ADDR_06088D14 + 16u)));
    const int32_t ref_y = static_cast<int32_t>(static_cast<int16_t>(ld16(P105_2_ADDR_06088D14 + 20u)));

    uint32_t best_slot = 0u;
    int16_t best_dist = P105_2_DIST_INF;

    for (int32_t i = 0; i < P105_2_SLOT_COUNT; ++i) {
        SH2_POLL(c);
        const uint32_t slot = P105_2_ADDR_060963E8 + static_cast<uint32_t>(i) * P105_2_SLOT_STRIDE;
        if (static_cast<uint32_t>(ld16(slot)) == P105_2_SENTINEL_FFFF) {
            continue;
        }

        const int32_t x0 = static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 0u)));
        const int32_t y0 = static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 2u)));
        const int32_t x1 = static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 4u)));
        const int32_t y1 = static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 6u)));

        c.r[4] = static_cast<uint32_t>(x0);
        c.r[5] = static_cast<uint32_t>(y0);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        native_jsr(c, 0x06017788u, P105_2_FUNC_0606BEE8);
        int16_t slot_min = static_cast<int16_t>(c.r[0]);

        c.r[4] = static_cast<uint32_t>(x0);
        c.r[5] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        native_jsr(c, 0x0601779Cu, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(x1);
        c.r[5] = static_cast<uint32_t>(y0);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        native_jsr(c, 0x060177B8u, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(x1);
        c.r[5] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        native_jsr(c, 0x060177D4u, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        if (slot_min < best_dist) {
            best_dist = slot_min;
            best_slot = slot;
        }
    }

    if (best_dist == P105_2_DIST_INF) {
        c.r[0] = 1u;
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    native_jsr(c, 0x06017A0Au, P105_2_FUNC_06009F44);
    const uint16_t rand_x = p105_2_rand_coord_i16(
        static_cast<int16_t>(ld16(best_slot + 0u)),
        static_cast<int16_t>(ld16(best_slot + 4u)),
        static_cast<int16_t>(ld16(entity + 38u)),
        c.r[0]);
    st16(entity + 16u, rand_x);

    native_jsr(c, 0x06017A42u, P105_2_FUNC_06009F44);
    const uint16_t rand_y = p105_2_rand_coord_i16(
        static_cast<int16_t>(ld16(best_slot + 2u)),
        static_cast<int16_t>(ld16(best_slot + 6u)),
        static_cast<int16_t>(ld16(entity + 40u)),
        c.r[0]);
    st16(entity + 20u, rand_y);

    c.r[4] = entity;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(min_z));
    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_06017B52(c);
}

} // namespace thor::probe
