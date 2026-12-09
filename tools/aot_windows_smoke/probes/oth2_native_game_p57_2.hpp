#pragma once
/**
 * @file oth2_native_game_p57_2.hpp
 * @brief Direct-call native overrides for P57 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012C00`, `0x060203C0`, `0x06032A32`, `0x060500B6`, `0x0605BFA0`,
 * `0x0605C9FC`, `0x06071F46`, `0x060721D0`, `0x06072886`, `0x06073648`,
 * `0x06073768`, `0x06074390`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p57_0th2_2.hpp"

namespace thor::probe {

/// @brief Push a 32-bit value onto the guest SH-2 stack (`@-r15`).
inline void p57_2_push32(SH2Context& c, uint32_t val) {
    c.r[15] -= 4u;
    st32(c.r[15], val);
}

/// @brief Pop a 32-bit value from the guest SH-2 stack (`@r15+`).
inline uint32_t p57_2_pop32(SH2Context& c) {
    const uint32_t val = ld32(c.r[15]);
    c.r[15] += 4u;
    return val;
}

/// @brief Shared prologue helper for `0x06071F46` and `0x060721D0`.
inline void p57_2_common_71f46_721d0(
    SH2Context& c, uint32_t r7_val, uint32_t r6_val,
    uint32_t jsr_ret, uint32_t cont_le0, uint32_t cont_gt0, bool push_r10_after_r11) {
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    if (push_r10_after_r11) {
        c.r[11] = 32u;
        p57_2_push32(c, c.r[10]);
    } else {
        p57_2_push32(c, c.r[10]);
        c.r[11] = 32u;
    }
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.r[8]);
    p57_2_push32(c, c.pr);
    c.r[15] -= 4u;
    c.r[7] = r7_val;
    c.r[6] = r6_val;
    const uint16_t hi = ld16(c.r[4]);
    const uint16_t lo = ld16(c.r[4] + 2u);
    c.r[13] = thor::game::p57_2_pack_u24(hi, lo);
    c.r[1] = c.r[13] - 4u;
    c.r[0] = 6u;
    native_jsr(c, jsr_ret, thor::game::P57_2_FUNC_0606DD04);
    c.r[14] = c.r[0];
    if (static_cast<int32_t>(c.r[14]) <= 0) {
        native_tail_jmp(c, cont_le0);
        return;
    }
    c.r[0] = ld8(c.r[4]);
    native_tail_jmp(c, cont_gt0);
}

/// @brief Native override for `0x060203C0`.
inline void p57_2_f_060203C0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    c.r[13] = obj;
    c.r[3] = thor::game::P57_2_OFF_SUBSTRUCT_D4 + obj;
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.r[10]);
    c.r[14] = thor::game::P57_2_ADDR_06089278;
    c.r[11] = 2u;
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.r[8]);
    p57_2_push32(c, c.pr);
    c.r[8] = 64u;
    c.r[10] = thor::game::P57_2_OFF_SUBSTRUCT_B4;
    c.r[15] -= 20u;
    st32(c.r[15] + 16u, c.r[3]);
    c.r[3] = 43u;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P57_2_OFF_OBJ_WORD18))));
    c.r[9] = c.r[0];
    st32(c.r[15] + 12u, c.r[3]);
    c.r[10] += c.r[9];
    c.r[12] = 0u;
    native_tail_jmp(c, thor::game::P57_2_CONT_06020A6C);
}

/// @brief Native override for `0x0605BFA0`.
inline void p57_2_f_0605BFA0(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    c.r[14] = 0u;
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    c.r[13] = 0u;
    p57_2_push32(c, c.r[11]);
    c.r[12] = c.r[4];
    p57_2_push32(c, c.r[10]);
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.pr);
    p57_2_push32(c, c.macl);
    c.r[9] = thor::game::P57_2_OFF_SUBSTRUCT_D4 + c.r[12];
    c.r[5] = 0u;
    native_jsr(c, 0x0605BFC0u, thor::game::P57_2_FUNC_0601A4C6);
    c.r[4] = thor::game::P57_2_ADDR_06088D14;
    c.r[7] = 43u;
    c.r[5] = 0x0564u + c.r[4];
    c.r[10] = 4u;
    c.r[11] = c.r[0];
    c.r[6] = 1u;
    native_tail_jmp(c, thor::game::P57_2_CONT_0605C034);
}

/// @brief Native override for `0x06072886`.
inline void p57_2_f_06072886(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.r[10]);
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.r[8]);
    c.r[15] -= 8u;
    c.r[14] = ld32(c.r[15] + 36u);
    c.r[9] = ld32(c.r[15] + 40u);
    c.r[13] = c.r[4];
    c.r[12] = c.r[4] + c.r[5];
    c.r[4] = c.r[12] + c.r[5];
    c.r[11] = c.r[4] + c.r[5];
    c.r[10] = (c.r[5] - c.r[6]) << 2;
    c.r[7] >>= 2;
    c.r[6] >>= 2;
    c.r[5] = 0u;
    st32(c.r[15], c.r[10]);
    native_tail_jmp(c, thor::game::P57_2_CONT_06072A6C);
}

/// @brief Native override for `0x06073768`.
inline void p57_2_f_06073768(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    c.r[2] = c.r[6];
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    c.r[12] = c.r[4];
    p57_2_push32(c, c.r[10]);
    c.r[12] += c.r[5];
    p57_2_push32(c, c.r[9]);
    c.r[13] = c.r[12];
    p57_2_push32(c, c.r[8]);
    c.r[13] += c.r[5];
    c.r[15] -= 16u;
    c.r[11] = c.r[13];
    c.r[10] = ld32(c.r[15] + 48u);
    c.r[14] = ld32(c.r[15] + 44u);
    c.r[11] += c.r[5];
    c.r[2] >>= 1;
    c.r[5] -= c.r[2];
    c.r[7] >>= 2;
    c.r[6] >>= 2;
    c.r[3] = 0u;
    c.r[9] = c.r[5] << 2;
    native_tail_jmp(c, thor::game::P57_2_CONT_06073896);
}

/// @brief Native override for `0x060500B6`.
inline void p57_2_f_060500B6(SH2Context& c) {
    p57_2_push32(c, c.pr);
    const uint32_t obj = c.r[4];
    c.r[14] = obj;
    native_jsr(c, 0x060500BEu, thor::game::P57_2_FUNC_0601B488);
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[4] = c.r[13];
    native_jsr(c, 0x060500C6u, thor::game::P57_2_FUNC_0601B18C);
    st8(obj + thor::game::P57_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = thor::game::P57_2_ADDR_00026000;
    const uint8_t param = ld8(obj + thor::game::P57_2_OFF_OBJ_BYTE61);
    c.r[5] = thor::game::p57_2_param_offset_500b6(param);
    native_jsr(c, 0x060500E2u, thor::game::P57_2_FUNC_06004076);
    c.r[6] = c.r[0];
    c.pr = p57_2_pop32(c);
    c.r[5] = c.r[13];
    c.r[4] = obj;
    c.r[13] = p57_2_pop32(c);
    c.r[14] = p57_2_pop32(c);
    native_tail_jmp(c, thor::game::P57_2_FUNC_0601B6E2);
}

/// @brief Native override for `0x06073648`.
inline void p57_2_f_06073648(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    c.r[2] = c.r[6];
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    c.r[12] = c.r[4];
    p57_2_push32(c, c.r[10]);
    c.r[12] += c.r[5];
    p57_2_push32(c, c.r[9]);
    c.r[13] = c.r[12];
    p57_2_push32(c, c.r[8]);
    c.r[13] += c.r[5];
    c.r[15] -= 16u;
    c.r[11] = c.r[13];
    c.r[10] = ld32(c.r[15] + 48u);
    c.r[14] = ld32(c.r[15] + 44u);
    c.r[11] += c.r[5];
    c.r[2] >>= 1;
    c.r[5] -= c.r[2];
    c.r[7] >>= 2;
    c.r[6] >>= 2;
    c.r[3] = ld32(c.r[15] + 56u);
    if (c.r[3] == 0u) {
        c.r[3] = 0xFFFFFFFFu;
        c.r[2] = 0u;
    } else {
        c.r[3] = 0u;
    }
    c.r[9] = c.r[5] << 2;
    native_tail_jmp(c, thor::game::P57_2_CONT_0607374E);
}

/// @brief Native override for `0x06032A32`.
inline void p57_2_f_06032A32(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P57_2_OFF_OBJ_WORD80;
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.pr);
    c.r[11] = thor::game::P57_2_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[15] -= 4u;
    const int16_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P57_2_OFF_OBJ_WORD80));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
    c.r[12] = 0u;
    if (timer >= 0) {
        native_tail_jmp(c, thor::game::P57_2_CONT_06032B8E);
        return;
    }
    c.r[5] = 6u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06032A5Au, thor::game::P57_2_FUNC_0600B1E6);
    c.r[13] = ld32(c.r[11] + 12u);
    c.r[4] = c.r[13];
    native_jsr(c, 0x06032A62u, thor::game::P57_2_FUNC_060193A6);
    if (c.r[0] == 0u) {
        native_tail_jmp(c, thor::game::P57_2_CONT_06032B78);
        return;
    }
    c.r[6] = 43u;
    c.r[4] = thor::game::P57_2_ADDR_06089278;
    c.r[7] = 4u;
    c.r[5] = 0xFFFFFFFFu;
    native_tail_jmp(c, thor::game::P57_2_CONT_06032B34);
}

/// @brief Native override for `0x06074390`.
inline void p57_2_f_06074390(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.r[10]);
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.r[8]);
    p57_2_push32(c, c.pr);
    c.r[15] -= 20u;
    c.r[8] = 0x0000BFFFu;
    c.r[9] = 0x00008000u;
    c.r[12] = 0x00003F00u;
    c.r[14] = 63u;
    c.r[7] = thor::game::P57_2_ADDR_DA200000;
    c.r[6] = thor::game::P57_2_ADDR_06086F90;
    st32(c.r[15] + 8u, 0u);
    const uint8_t b = ld8(c.r[5] + 8u);
    c.r[3] = b;
    st16(c.r[15], b);
    c.r[11] = thor::game::p57_2_flag_bit14(b);
    c.r[2] = 0x4000u;
    c.r[10] = 12u;
    c.r[13] = thor::game::P57_2_ADDR_06086F68;
    c.r[0] = c.r[4] & 0xFFFFu;
    native_tail_jmp(c, thor::game::P57_2_CONT_06074CE0);
}

/// @brief Native override for `0x06012C00`.
inline void p57_2_f_06012C00(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    c.r[6] = 0u;
    c.r[3] = thor::game::P57_2_ADDR_06094F44;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[4])));
    c.r[2] = thor::game::P57_2_ADDR_06094F40;
    const bool even = (c.r[0] & 1u) == 0u;
    p57_2_push32(c, c.r[13]);
    c.r[13] = 0u;
    p57_2_push32(c, c.r[12]);
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.r[10]);
    p57_2_push32(c, c.r[9]);
    p57_2_push32(c, c.r[8]);
    c.r[15] -= 8u;
    c.r[1] = thor::game::P57_2_ADDR_06094F42;
    c.r[12] = ld32(thor::game::P57_2_ADDR_06094F44);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(thor::game::P57_2_ADDR_06094F40))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(thor::game::P57_2_ADDR_06094F42))));
    c.r[14] = 0u;
    if (even) {
        c.r[0] = 4u;
        c.r[8] = 8u;
        st16(c.r[15] + 4u, 4u);
    } else {
        c.r[0] = 1u;
        st16(c.r[15] + 4u, 1u);
        c.r[8] = 2u;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[4]))) << 3;
    c.r[2] = thor::game::P57_2_TBL_06082414 + c.r[4];
    c.r[9] = thor::game::P57_2_ADDR_06094F38;
    st32(c.r[15], c.r[2]);
    native_tail_jmp(c, thor::game::P57_2_CONT_06012C98);
}

/// @brief Native override for `0x0605C9FC`.
inline void p57_2_f_0605C9FC(SH2Context& c) {
    p57_2_push32(c, c.r[14]);
    p57_2_push32(c, c.r[13]);
    p57_2_push32(c, c.r[12]);
    c.r[12] = c.r[4];
    c.r[14] = thor::game::P57_2_OFF_SUBSTRUCT_D4 + c.r[12];
    p57_2_push32(c, c.r[11]);
    p57_2_push32(c, c.pr);
    c.r[5] = 0u;
    native_jsr(c, 0x0605CA12u, thor::game::P57_2_FUNC_0600E380);
    c.r[13] = 32u;
    c.r[0] = thor::game::P57_2_OFF_OBJ_WORD80;
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(c.r[12] + thor::game::P57_2_OFF_OBJ_WORD80)) - 1);
    st16(c.r[12] + thor::game::P57_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(timer));
    if (timer >= 0) {
        native_tail_jmp(c, thor::game::P57_2_CONT_0605CB2A);
        return;
    }
    const int16_t sub_w = static_cast<int16_t>(ld16(c.r[14] + 20u));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(sub_w) + 26);
    c.r[1] = c.r[12] + thor::game::P57_2_OFF_OBJ_WORD4C;
    st16(c.r[1], static_cast<uint16_t>(c.r[0]));
    c.r[4] = thor::game::P57_2_ADDR_06089278;
    c.r[7] = 43u;
    c.r[3] = 16u;
    c.r[0] = thor::game::P57_2_OFF_OBJ_WORD7E;
    c.r[14] = 4u;
    st16(c.r[12] + thor::game::P57_2_OFF_OBJ_WORD7E, 16u);
    c.r[6] = 17u;
    c.r[5] = 8u;
    native_tail_jmp(c, thor::game::P57_2_CONT_0605CAF0);
}

/// @brief Native override for `0x06071F46`.
inline void p57_2_f_06071F46(SH2Context& c) {
    p57_2_common_71f46_721d0(
        c, 0x80000000u, thor::game::P57_2_ADDR_060B21C4,
        0x06071F7Eu, thor::game::P57_2_CONT_060721BC,
        thor::game::P57_2_CONT_060721A8, true);
}

/// @brief Native override for `0x060721D0`.
inline void p57_2_f_060721D0(SH2Context& c) {
    p57_2_common_71f46_721d0(
        c, 0x00008000u, thor::game::P57_2_ADDR_060B1D44,
        0x06072208u, thor::game::P57_2_CONT_06072534,
        thor::game::P57_2_CONT_06072520, false);
}

/// @brief Dispatch P57 Packet-2 native overrides (`12` functions).
inline bool handle_p57_2_game_func(SH2Context&, uint32_t) {
    // 0x060500B6 is a mid-function entry; remaining 11 use CONT_ continuations.
    return false;
}

} // namespace thor::probe
