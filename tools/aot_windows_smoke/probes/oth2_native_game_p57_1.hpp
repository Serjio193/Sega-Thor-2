#pragma once
/**
 * @file oth2_native_game_p57_1.hpp
 * @brief Direct-call native overrides for P57 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060114FE`, `0x06019DDC`, `0x060249E6`, `0x06050FEC`, `0x0605B732`,
 * `0x060678EE`, `0x0606A464`, `0x0606A6DA`, `0x0606A93C`, `0x0606CFCE`,
 * `0x0607189E`, `0x06076114`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p57_0th2_1.hpp"

namespace thor::probe {

namespace detail {

/// @brief Push a 32-bit value onto the guest stack (`mov.l reg,@-r15`).
inline void p57_1_push32(SH2Context& c, uint32_t val) {
    c.r[15] -= 4u;
    st32(c.r[15], val);
}

/// @brief Push callee-saved registers `r14..r8` onto the guest stack.
inline void p57_1_push_r14_to_r8(SH2Context& c) {
    for (int reg = 14; reg >= 8; --reg) {
        p57_1_push32(c, c.r[reg]);
    }
}

/// @brief Shared timer-init/tick dispatcher for `0x060678EE`, `0x0606A464`, `0x0606A6DA`, `0x0606A93C`.
inline void p57_1_timer_branch(SH2Context& c,
                               uint32_t r5_init,
                               uint32_t ret_pc,
                               uint32_t init_tail,
                               uint32_t tick_tail) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P57_1_OFF_OBJ_WORD80));
    if (thor::game::p57_1_needs_timer_init(timer)) {
        c.r[5] = r5_init;
        c.r[4] = obj;
        native_jsr(c, ret_pc, thor::game::P57_1_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, init_tail);
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, tick_tail);
}

} // namespace detail

/// @brief Native override for `0x06019DDC`.
inline void p57_1_f_06019DDC(SH2Context& c) {
    detail::p57_1_push_r14_to_r8(c);
    detail::p57_1_push32(c, c.pr);
    c.r[15] -= 4u;
    st16(c.r[15], static_cast<uint16_t>(c.r[6]));
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P57_1_PTR_06089278;
    c.r[9] = 0u;
    c.r[12] = 0x7FFFu;
    c.r[8] = c.r[5];
    c.r[10] = thor::game::P57_1_FUNC_0606BEAC;
    c.r[11] = 43u;
    native_tail_jmp(c, thor::game::P57_1_FUNC_06019FCE);
}

/// @brief Native override for `0x060249E6`.
inline void p57_1_f_060249E6(SH2Context& c) {
    detail::p57_1_push_r14_to_r8(c);
    detail::p57_1_push32(c, c.pr);
    c.r[15] -= 4u;
    st16(c.r[15], static_cast<uint16_t>(c.r[5]));
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P57_1_PTR_06089278;
    c.r[9] = 0u;
    c.r[12] = 0x7FFFu;
    c.r[8] = c.r[6];
    c.r[10] = thor::game::P57_1_FUNC_0606BEAC;
    c.r[11] = 43u;
    native_tail_jmp(c, thor::game::P57_1_FUNC_06024B18);
}

/// @brief Native override for `0x0607189E`.
inline void p57_1_f_0607189E(SH2Context& c) {
    detail::p57_1_push32(c, c.r[14]);
    detail::p57_1_push32(c, c.r[13]);
    detail::p57_1_push32(c, c.r[12]);
    detail::p57_1_push32(c, c.r[11]);
    detail::p57_1_push32(c, c.r[10]);
    detail::p57_1_push32(c, c.r[8]);
    detail::p57_1_push32(c, c.pr);
    detail::p57_1_push32(c, c.macl);
    c.r[12] = 0xFFFFFFFFu;
    c.r[11] = c.r[5];
    c.r[14] = c.r[6];
    c.r[5] = ld32(c.r[4]);
    c.r[13] = c.r[5] + 52u;
    c.r[10] = ld32(c.r[5] + 0x013Cu);
    c.r[0] = ld32(c.r[13] + 4u);
    native_tail_jmp(c, thor::game::P57_1_FUNC_0607198C);
}

/// @brief Native override for `0x060114FE`.
inline void p57_1_f_060114FE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x06011508u, thor::game::P57_1_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    if (c.r[0] != 0u) {
        return;
    }
    const int8_t b5 = static_cast<int8_t>(ld8(obj + thor::game::P57_1_OFF_OBJ_BYTE5));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(b5));
    if (!thor::game::p57_1_is_flag0_set(static_cast<uint8_t>(b5))) {
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_1_FUNC_06012D90);
}

/// @brief Native override for `0x06050FEC`.
inline void p57_1_f_06050FEC(SH2Context& c) {
    detail::p57_1_push_r14_to_r8(c);
    detail::p57_1_push32(c, c.pr);
    c.r[15] -= 12u;
    st32(c.r[15], c.r[4]);
    c.r[13] = 48u;
    c.r[14] = thor::game::P57_1_PTR_06088D14;
    c.r[8] = thor::game::P57_1_FUNC_0601B718;
    c.r[12] = c.r[15] + 4u;
    c.r[10] = c.r[12];
    c.r[9] = c.r[12] + 4u;
    native_tail_jmp(c, thor::game::P57_1_FUNC_0605107A);
}

/// @brief Native override for `0x060678EE`.
inline void p57_1_f_060678EE(SH2Context& c) {
    detail::p57_1_timer_branch(c, 1u, 0x06067904u,
                               thor::game::P57_1_FUNC_060678B2,
                               thor::game::P57_1_FUNC_060676F4);
}

/// @brief Native override for `0x0606A464`.
inline void p57_1_f_0606A464(SH2Context& c) {
    detail::p57_1_timer_branch(c, 0u, 0x0606A47Au,
                               thor::game::P57_1_FUNC_060180C8,
                               thor::game::P57_1_FUNC_0606A38C);
}

/// @brief Native override for `0x0606A6DA`.
inline void p57_1_f_0606A6DA(SH2Context& c) {
    detail::p57_1_timer_branch(c, 0u, 0x0606A6F0u,
                               thor::game::P57_1_FUNC_060180C8,
                               thor::game::P57_1_FUNC_0606A628);
}

/// @brief Native override for `0x0606A93C`.
inline void p57_1_f_0606A93C(SH2Context& c) {
    detail::p57_1_timer_branch(c, 0u, 0x0606A952u,
                               thor::game::P57_1_FUNC_060180C8,
                               thor::game::P57_1_FUNC_0606A89C);
}

/// @brief Native override for `0x0605B732`.
inline void p57_1_f_0605B732(SH2Context& c) {
    detail::p57_1_push_r14_to_r8(c);
    c.r[15] -= 8u;
    const uint32_t sub = c.r[4] + thor::game::P57_1_OFF_SUBSTRUCT_D4;
    c.r[3] = sub;
    st32(c.r[15] + 4u, sub);
    c.r[8] = 43u;
    c.r[9] = 0x01CCu;
    c.r[6] = thor::game::P57_1_PTR_06089278;
    c.r[10] = 0x00C0u;
    c.r[11] = 0x2006u;
    c.r[13] = thor::game::P57_1_PTR_06096A60;
    c.r[14] = thor::game::P57_1_PTR_06096A64;
    c.r[7] = thor::game::P57_1_PTR_0609651C;
    c.r[5] = thor::game::P57_1_PTR_0609650C;
    c.r[12] = 6u;
    native_tail_jmp(c, thor::game::P57_1_FUNC_0605BA00);
}

/// @brief Native override for `0x0606CFCE`.
inline void p57_1_f_0606CFCE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0606CFDAu, thor::game::P57_1_FUNC_0600E380);
    if (thor::game::p57_1_is_flag0_set(ld8(obj + thor::game::P57_1_OFF_OBJ_BYTE5))) {
        st16(obj + thor::game::P57_1_OFF_OBJ_WORD8A, 0u);
        st16(obj + thor::game::P57_1_OFF_OBJ_WORD7E, 0u);
        st16(obj + thor::game::P57_1_OFF_OBJ_WORD4C, 0u);
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_1_FUNC_0606CABC);
}

/// @brief Native override for `0x06076114`.
inline void p57_1_f_06076114(SH2Context& c) {
    detail::p57_1_push_r14_to_r8(c);
    detail::p57_1_push32(c, c.pr);
    c.r[15] -= 32u;
    c.r[8] = thor::game::P57_1_PTR_06087EF6;
    c.r[9] = thor::game::P57_1_PTR_06087ED0;
    c.r[10] = thor::game::P57_1_PTR_06087EF8;
    c.r[11] = 0x0500u;
    c.r[12] = 0x0300u;
    c.r[13] = 0x0400u;
    c.r[14] = 1u;
    c.r[3] = c.r[15] + 28u;
    st32(c.r[15] + 4u, c.r[3]);
    c.r[4] = thor::game::P57_1_PTR_06087ED4;
    c.r[0] = static_cast<uint32_t>(ld8(c.r[10]));
    native_tail_jmp(c, thor::game::P57_1_FUNC_060766AC);
}

/// @brief Dispatch P57 Packet-1 native overrides (`12` functions).
inline bool handle_p57_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060114FEu: p57_1_f_060114FE(c); return true;
        case 0x0606CFCEu: p57_1_f_0606CFCE(c); return true;
        // 0x060678EE, 0x0606A464, 0x0606A6DA, 0x0606A93C excluded (internal tick/init tails).
        default: return false;
    }
}

} // namespace thor::probe
