#pragma once
/**
 * @file oth2_native_game_p110_1.hpp
 * @brief Direct-call native overrides for P110 Packet-1 (`0x0606B6C8`, `0x06028698`, `0x0601FC9C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B6C8`, `0x06028698`, and `0x0601FC9C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p110_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606B6C8`.
/// @details Entry expects `r4` (entity pointer). If `int16(ld16(r4 + 0x0080)) < 0`, tail-jumps
///          to `0x0600B1E6(r4, 3)`. Otherwise calls `0x0606B4F8(r4)` and returns if non-zero.
///          If `ld8(r4 + 5) & 1`, calls `0x0601BF98(r4, 0, 0x06086484)` and tail-jumps to
///          `0x06013924(r4, 76, 30)`. Else calls `0x06018250(sx16(ld16(ext + 4)))`: if non-zero
///          tail-jumps to `0x0606B59E(r4, 1)`, else decrements `int8(ext + 6)` and on `<= 0`
///          calls `0x06013924(r4, 86, 30)` and resets `ext + 6 = 12`.
inline void native_0606B6C8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + P110_1_ENTITY_TIMER_OFFSET)) < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_1_FUNC_0600B1E6);
        return;
    }

    const uint32_t r13 = r14 + P110_1_ENTITY_EXT_OFFSET;
    c.r[4] = r14;
    native_jsr(c, 0x0606B6EEu, P110_1_FUNC_0606B4F8);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if ((ld8(r14 + 5u) & P110_1_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P110_1_DATA_06086484;
        native_jsr(c, 0x0606B702u, P110_1_FUNC_0601BF98);

        c.r[4] = r14;
        c.r[5] = 76u;
        c.r[6] = 30u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_1_FUNC_06013924);
        return;
    }

    c.r[4] = static_cast<uint32_t>(p110_1_sx16(ld16(r13 + 4u)));
    native_jsr(c, 0x0606B734u, P110_1_FUNC_06018250);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_1_FUNC_0606B59E);
        return;
    }

    const int8_t next_cnt = p110_1_dec_i8(ld8(r13 + 6u));
    st8(r13 + 6u, static_cast<uint8_t>(next_cnt));
    if (next_cnt <= 0) {
        c.r[4] = r14;
        c.r[5] = 86u;
        c.r[6] = 30u;
        native_jsr(c, 0x0606B75Au, P110_1_FUNC_06013924);
        st8(r13 + 6u, 12u);
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06028698`.
/// @details Entry expects `r4` (entity pointer). Calls `0x06028282(r4)` and returns if non-zero.
///          Computes distance via `0x0606BEAC(sx16(p+16), sx16(p+20), sx16(e+16), sx16(e+20))`:
///          if `< 64`, transitions state (`+126=1, +76=0, +128=90`) and returns; if `> 304` or
///          stuck at same `(x, y)` for 30 frames, sets `+126=4, +76=11`, `*(0x060917BE)=1`,
///          and returns. Otherwise calls `0x06029144(r4)` and `0x0601A28C(...)` (with stack arg
///          `0x0000FFFF`), updates `ext+8` / `entity+92` via `0x060193CC`, writes velocity
///          `(56, 60)` from `0x06077988` (`*24>>4`) and `0x06077948` (`*20>>4`), and tail-jumps
///          to `0x06028670(r4)`.
inline void native_06028698(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_1_ENTITY_EXT_OFFSET;
    const uint32_t r12 = P110_1_DATA_06088D14;

    c.r[4] = r14;
    native_jsr(c, 0x060286AAu, P110_1_FUNC_06028282);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = static_cast<uint32_t>(p110_1_sx16(ld16(r12 + 16u)));
    c.r[5] = static_cast<uint32_t>(p110_1_sx16(ld16(r12 + 20u)));
    c.r[6] = static_cast<uint32_t>(p110_1_sx16(ld16(r14 + 16u)));
    c.r[7] = static_cast<uint32_t>(p110_1_sx16(ld16(r14 + 20u)));
    native_jsr(c, 0x060286C6u, P110_1_FUNC_0606BEAC);

    const int16_t dist = static_cast<int16_t>(c.r[0]);
    if (dist < P110_1_DIST_NEAR_64) {
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, 0u);
        st16(r14 + 128u, 90u);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (dist > P110_1_DIST_FAR_304) {
        st16(r14 + 126u, 4u);
        st16(r14 + 76u, 11u);
        st8(P110_1_DATA_060917BE, 1u);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int32_t cur_x = p110_1_sx16(ld16(r14 + 16u));
    const int32_t cur_y = p110_1_sx16(ld16(r14 + 20u));
    if (p110_1_sx16(ld16(r13 + 12u)) == cur_x && p110_1_sx16(ld16(r13 + 14u)) == cur_y) {
        const uint16_t stuck_cnt = ld16(r13 + 16u);
        if (stuck_cnt == 0u) {
            st16(r14 + 126u, 4u);
            st16(r14 + 76u, 11u);
            st8(P110_1_DATA_060917BE, 1u);
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
        st16(r13 + 16u, static_cast<uint16_t>(p110_1_dec_i16(stuck_cnt)));
    } else {
        st16(r13 + 12u, static_cast<uint16_t>(cur_x));
        st16(r13 + 14u, static_cast<uint16_t>(cur_y));
        st16(r13 + 16u, 30u);
    }

    c.r[4] = r14;
    native_jsr(c, 0x0602875Eu, P110_1_FUNC_06029144);

    c.r[15] -= 4u;
    st32(c.r[15], P110_1_STACK_ARG_0000FFFF);
    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = ld32(r13 + 4u);
    c.r[7] = P110_1_PARAM_00020000;
    native_jsr(c, 0x0602876Eu, P110_1_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(r13 + 4u, c.r[0]);

    const uint16_t anim_cnt = ld16(r13 + 8u);
    if (anim_cnt == 0u) {
        st16(r13 + 8u, 8u);
        c.r[4] = ld32(r13 + 4u);
        native_jsr(c, 0x06028782u, P110_1_FUNC_060193CC);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(r13 + 8u, static_cast<uint16_t>(p110_1_dec_i16(anim_cnt)));
    }

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x06028796u, P110_1_FUNC_06077988);
    st32(r14 + 56u, static_cast<uint32_t>(p110_1_scale_24_div_16(c.r[0])));

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x060287B0u, P110_1_FUNC_06077948);
    st32(r14 + 60u, static_cast<uint32_t>(p110_1_scale_20_div_16(c.r[0])));

    c.r[4] = r14;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P110_1_FUNC_06028670);
}

/// @brief Native override for `0x0601FC9C`.
/// @details Entry expects `r4` (entity pointer). If `ext+10 != player+16` or `ext+12 != player+20`,
///          sets `+126 = 2` and tail-jumps to `0x0601FAC6(r4)`. Otherwise calls `0x0601F5C8(r4)`.
///          Computes `(dx, dy)` to `(ext+4, ext+6)`: if `entity+0x0080 == 0` and `dx, dy` are in
///          `[-6, 6]`, tail-jumps to `0x0601F5B2(r4)`; if `entity+0x0080 != 0`, decrements it.
///          Calls `0x0606BFBC(dy, dx)`, steps `ld32(ext)` toward `target_deg << 16` by `0x0002A000`,
///          updates `ext+8` / `entity+92` via `0x060193CC`, writes `(56, 60)` from `0x06077988`
///          and `0x06077948` (both `*24>>4`), and tail-jumps to `0x0601F72A(r4)`.
inline void native_0601FC9C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + P110_1_ENTITY_EXT_OFFSET;
    const uint32_t player = P110_1_DATA_06088D14;

    if (p110_1_sx16(ld16(r12 + 10u)) != p110_1_sx16(ld16(player + 16u)) ||
        p110_1_sx16(ld16(r12 + 12u)) != p110_1_sx16(ld16(player + 20u))) {
        st16(r14 + 126u, 2u);
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P110_1_FUNC_0601FAC6);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0601FCD6u, P110_1_FUNC_0601F5C8);

    const int32_t dx = p110_1_sx16(ld16(r14 + 16u)) - p110_1_sx16(ld16(r12 + 4u));
    const int32_t dy = p110_1_sx16(ld16(r14 + 20u)) - p110_1_sx16(ld16(r12 + 6u));
    const int16_t timer80 = static_cast<int16_t>(ld16(r14 + P110_1_ENTITY_TIMER_OFFSET));

    if (timer80 == 0) {
        if (p110_1_within_arrival_box(static_cast<int16_t>(dx), static_cast<int16_t>(dy))) {
            c.r[4] = r14;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P110_1_FUNC_0601F5B2);
            return;
        }
    } else {
        st16(r14 + P110_1_ENTITY_TIMER_OFFSET,
             static_cast<uint16_t>(p110_1_dec_i16(static_cast<uint16_t>(timer80))));
    }

    const int32_t cur_angle = static_cast<int32_t>(ld32(r12));
    c.r[4] = static_cast<uint32_t>(dy);
    c.r[5] = static_cast<uint32_t>(dx);
    native_jsr(c, 0x0601FD2Au, P110_1_FUNC_0606BFBC);

    const int16_t post_timer80 = static_cast<int16_t>(ld16(r14 + P110_1_ENTITY_TIMER_OFFSET));
    const int32_t next_angle = p110_1_step_angle_toward(cur_angle, static_cast<int16_t>(c.r[0]), post_timer80);
    st32(r12, static_cast<uint32_t>(next_angle));

    const uint32_t r13 = static_cast<uint32_t>(next_angle);
    const uint16_t anim_cnt = ld16(r12 + 8u);
    if (anim_cnt == 0u) {
        st16(r12 + 8u, 8u);
        c.r[4] = r13;
        native_jsr(c, 0x0601FD7Cu, P110_1_FUNC_060193CC);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(r12 + 8u, static_cast<uint16_t>(p110_1_dec_i16(anim_cnt)));
    }

    c.r[4] = r13;
    native_jsr(c, 0x0601FDACu, P110_1_FUNC_06077988);
    st32(r14 + 56u, static_cast<uint32_t>(p110_1_scale_24_div_16(c.r[0])));

    c.r[4] = r13;
    native_jsr(c, 0x0601FDC6u, P110_1_FUNC_06077948);
    st32(r14 + 60u, static_cast<uint32_t>(p110_1_scale_24_div_16(c.r[0])));

    c.r[4] = r14;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P110_1_FUNC_0601F72A);
}

} // namespace thor::probe
