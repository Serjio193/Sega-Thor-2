#pragma once
/**
 * @file oth2_native_game_p109_3.hpp
 * @brief Direct-call native overrides for P109 Packet-3 (`0x0604ED92`, `0x0605873A`, `0x060347A4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604ED92`, `0x0605873A`, and `0x060347A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p109_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604ED92`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, calls `0x0600B1E6(r4, int8(ld8(ext + 0)) + 56)`, sets bit 2 on `ld8(r4 + 28)`,
///          clears `ext + 24` and `ext + 28`, and returns. Otherwise calls `0x0604D94C(r4)`;
///          if `r0 == 0`, decrements timer at `r4 + 0x0080`. If timer `<= 0`, tail-jumps to
///          `0x0601BF98(r4, 6, 0x06085DD4)`. Otherwise calls `0x0604E734(r4)`, `0x0601BCE4(r4)`
///          (storing target pointer at `ext + 4`), `0x0601B44C(...)`, stores result at `ext + 16`,
///          and tail-jumps to `0x0604E908(r4, int16(r0), 56)`.
inline void native_0604ED92(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_3_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_3_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = p109_3_ext0_plus_56(ld8(r13));
        native_jsr(c, 0x0604EDB2u, P109_3_FUNC_0600B1E6);
        st8(r14 + 28u, p109_3_flags28_set_bit2(ld8(r14 + 28u)));
        st32(r13 + 24u, 0u);
        st32(r13 + 28u, 0u);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604EDCAu, P109_3_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int16_t next_timer = p109_3_dec_timer_i16(timer);
    st16(r14 + P109_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = P109_3_ARG_6;
        c.r[6] = P109_3_DATA_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_3_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604EE1Cu, P109_3_FUNC_0604E734);

    c.r[4] = r14;
    native_jsr(c, 0x0604EE22u, P109_3_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    st32(r13 + 4u, target);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(target + 20u))));
    native_jsr(c, 0x0604EE3Eu, P109_3_FUNC_0601B44C);

    const int16_t angle = static_cast<int16_t>(c.r[0]);
    st16(r13 + 16u, static_cast<uint16_t>(angle));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = P109_3_ARG_56;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P109_3_FUNC_0604E908);
}

/// @brief Native override for `0x0605873A`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, calls `0x0600B1E6(r4, 8)`, toggles bit 1 of `int8(ld8(r4 + 101))` into
///          `r4 + 92`, calls `0x0601B1BA(val)` and stores `r0` at `ext + 22`.
///          Otherwise calls `0x060581A4(r4)`; if `r0 == 0`: if timer `!= 0` and bit 0 of
///          `ld8(r4 + 5)` is set, clears `ext + 20` and tail-jumps to `0x06058684(r4)`.
///          If timer `== 0`, decrements `int8(ld8(r4 + 99))`; if `0`, sets `+82=28, +80=1, +128=1, +138=0`;
///          otherwise integrates velocities (`+56 += +64`, `+60 += +68`) and if `int16(ld16(r4 + 82)) == 28`
///          and bit 2 of `ld8(r4 + 5)` is set, tail-jumps to `0x0600B1E6(r4, 8)`.
inline void native_0605873A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P109_3_ENTITY_EXT_OFFSET;
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_3_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = P109_3_ARG_8;
        native_jsr(c, 0x06058756u, P109_3_FUNC_0600B1E6);

        const uint32_t dir = p109_3_xor_bit1_i8(ld8(r14 + 101u));
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        native_jsr(c, 0x06058768u, P109_3_FUNC_0601B1BA);
        st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06058770u, P109_3_FUNC_060581A4);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (ld16(r14 + P109_3_ENTITY_TIMER_OFFSET) != 0u) {
        if (p109_3_has_flag_bit0(ld8(r14 + 5u))) {
            st8(r13 + 20u, 0u);
            c.r[4] = r14;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P109_3_FUNC_06058684);
            return;
        }
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const int8_t next_cnt = p109_3_dec_counter_i8(static_cast<int8_t>(ld8(r14 + 99u)));
    st8(r14 + 99u, static_cast<uint8_t>(next_cnt));
    if (next_cnt == 0) {
        st16(r14 + 82u, static_cast<uint16_t>(P109_3_STATE_28));
        st16(r14 + 80u, 1u);
        st16(r14 + 128u, 1u);
        st16(r14 + 138u, 0u);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    if (static_cast<int16_t>(ld16(r14 + 82u)) == P109_3_STATE_28 &&
        p109_3_has_flag_bit2(ld8(r14 + 5u))) {
        c.r[4] = r14;
        c.r[5] = P109_3_ARG_8;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_3_FUNC_0600B1E6);
        return;
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x060347A4`.
/// @details Entry expects `r4` (entity pointer). Checks signed `ld16(r4 + 0x0080)`:
///          if `< 0`, optionally calls `0x0600B1E6(r4, 0)` when `ld16(r4 + 76) != 0`,
///          sets `0x05` on `ld8(r4 + 7)`, clears `ext + 4`, calls `0x0600E1E4(r4)`,
///          stores `uint16(r0) << 16` at `r4 + 24` and `uint16(r0)` at `r4 + 42`, and
///          tail-jumps to `0x0600DEDC(r4)`. Otherwise calls `0x060341EC(r4)`; if `r0 == 0`,
///          decrements timer at `r4 + 0x0080` and, when `<= 0`, tail-jumps to `0x06034554(r4)`.
inline void native_060347A4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(r14 + P109_3_ENTITY_TIMER_OFFSET));

    if (timer < 0) {
        const uint32_t ext_ptr = r14 + P109_3_ENTITY_EXT_OFFSET;
        if (ld16(r14 + 76u) != 0u) {
            c.r[4] = r14;
            c.r[5] = 0u;
            native_jsr(c, 0x060347CAu, P109_3_FUNC_0600B1E6);
        }
        st8(r14 + 7u, p109_3_flags7_set_0x05(ld8(r14 + 7u)));
        st32(ext_ptr + 4u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x060347DCu, P109_3_FUNC_0600E1E4);
        const uint32_t shifted = p109_3_shll16_i16(c.r[0]);
        st32(r14 + 24u, shifted);
        st16(r14 + 42u, ld16(r14 + 24u));
        c.r[4] = r14;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P109_3_FUNC_0600DEDC);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x060347FAu, P109_3_FUNC_060341EC);
    if (c.r[0] == 0u) {
        const int16_t next_timer = p109_3_dec_timer_i16(timer);
        st16(r14 + P109_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            c.r[4] = r14;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P109_3_FUNC_06034554);
            return;
        }
    }

    c.r[14] = saved_r14;
}

} // namespace thor::probe
