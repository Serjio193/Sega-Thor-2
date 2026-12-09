#pragma once
/**
 * @file oth2_native_game_p82_2.hpp
 * @brief Direct-call native overrides for P82 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604228C`, `0x06046FC0`, `0x06012490`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p82_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604228C`.
inline void native_0604228C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (ld8(r2_ptr + 4u) & 1u) + 30u;
        native_jsr(c, 0x060422B4u, P82_2_FUNC_0600B1E6);
        st8(P82_2_ADDR_06088B0F, 3u);
        if (ld16(r14 + 114u) == 0u) {
            c.r[4] = r14; c.r[5] = 136u; c.r[6] = 32u;
            native_tail_jmp(c, P82_2_FUNC_06013924);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060422D8u, P82_2_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 2u) == 0u) return;
    c.r[4] = r14;
    c.r[5] = (ld16(r14 + 114u) != 0u) ? 5u : 6u;
    c.r[6] = P82_2_ADDR_06085A70;
    native_tail_jmp(c, P82_2_FUNC_0601BF98);
}

/// @brief Native override for `0x06046FC0`.
inline void native_06046FC0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r4_in = c.r[4];
    const uint32_t r5_ptr = r4_in + 0x00D4u;
    const int16_t r3_val = static_cast<int16_t>(ld16(r4_in + 0x0080u) - 1u);
    st16(r4_in + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val < 0) {
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P82_2_ADDR_06088D14 + 114u))));
        c.r[5] = r5_ptr;
        c.r[0] = 6u;
        native_jsr(c, 0x06046FE0u, P82_2_FUNC_0606DD04);
        const uint32_t cur_r4 = c.r[4];
        const uint32_t cur_r5 = c.r[5];
        st16(cur_r4 + 116u, static_cast<uint16_t>(c.r[0]));
        st16(cur_r4 + 114u, ld16(cur_r4 + 116u));
        st16(cur_r4 + 76u, 3u);
        st16(cur_r4 + 126u, 3u);
        st8(cur_r5 + 16u, 0u);
        st16(cur_r4 + 110u, 0u);
        st16(cur_r4 + 138u, 0u);
        st8(cur_r4 + 7u, ld8(cur_r4 + 7u) & 0xEFu);
        st16(cur_r5 + 14u, 0u);
        st8(cur_r4 + 7u, ld8(cur_r4 + 7u) & 0xFBu);
        c.r[4] = 103u;
        native_jsr(c, 0x0604701Cu, P82_2_FUNC_06005CB6);
        c.r[4] = P82_2_ADDR_06088D14; c.r[5] = 113u; c.r[6] = 100u;
        native_tail_jmp(c, P82_2_FUNC_06013924);
        return;
    }
    st16(r4_in + 88u, static_cast<uint16_t>(ld16(r4_in + 88u) + 2u));
    st16(r4_in + 90u, static_cast<uint16_t>(ld16(r4_in + 90u) + 2u));
}

/// @brief Native override for `0x06012490`.
inline void native_06012490(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if ((ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x060124A4u, P82_2_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = 4u;
        native_jsr(c, 0x060124B4u, P82_2_FUNC_0600B204);
        c.r[5] = p82_2_select_anim(ld32(r14 + 0x00BCu), ld32(r14 + 12u));
        c.r[6] = 32u;
        c.r[4] = r14;
        native_jsr(c, 0x060124D4u, P82_2_FUNC_06013924);
        st8(P82_2_ADDR_06088B0E, 0u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 76u, 28u);
        c.r[4] = r14;
        native_tail_jmp(c, P82_2_FUNC_06012E92);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060124F4u, P82_2_FUNC_06012E92);
    st8(ld32(P82_2_ADDR_06094F48) + 11u, 2u);
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P82_2_FUNC_0600E380);
}

} // namespace thor::probe
