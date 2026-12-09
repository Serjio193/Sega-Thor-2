#pragma once
/**
 * @file oth2_native_game_p84_5.hpp
 * @brief Direct-call native overrides for P84 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067D8A`, `0x060102A8`, `0x06051EB8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p84_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06067D8A`.
inline void native_06067D8A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x06067DA8u, P84_5_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06067DACu, P84_5_FUNC_06067C98);
        c.r[4] = r14; c.r[5] = 93u; c.r[6] = 30u;
        native_jsr(c, 0x06067DB6u, P84_5_FUNC_06013924);
        native_jsr(c, 0x06067DBCu, P84_5_FUNC_06009F44);
        st16(r14 + 0x0080u, p84_5_random_cooldown(c.r[0]));
        return;
    }
    if (ld16(r14 + 0x0080u) == 0u) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P84_5_ADDR_0608631C;
            native_jsr(c, 0x06067E00u, P84_5_FUNC_0601BF98);
            st16(r3_ptr, 1u);
            return;
        }
    } else {
        st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 1u;
    native_tail_jmp(c, P84_5_FUNC_0600E380);
}

/// @brief Native override for `0x060102A8`.
inline void native_060102A8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x060102B0u, P84_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    st8(ld32(P84_5_ADDR_06094F48) + 11u, 2u);
    if ((ld16(P84_5_ADDR_06094F3C) & 16u) != 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x060102CEu, P84_5_FUNC_06012B24);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P84_5_FUNC_06010A4E);
        return;
    }
    native_jsr(c, 0x060102E2u, P84_5_FUNC_06012A56);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P84_5_FUNC_06010ACA);
        return;
    }
    if (ld16(r14 + 82u) == 12u) {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = 49u;
        native_jsr(c, 0x06010302u, P84_5_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
        native_tail_jmp(c, P84_5_FUNC_06013924);
    } else {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = 48u;
        native_jsr(c, 0x0601031Au, P84_5_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 32u;
        native_tail_jmp(c, P84_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x06051EB8`.
inline void native_06051EB8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 35u;
        native_jsr(c, 0x06051ECEu, P84_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 32u; c.r[6] = 32u;
        native_tail_jmp(c, P84_5_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        if (ld16(r14 + 118u) != 0u) {
            st16(r14, 0u);
        } else {
            st8(r14 + 7u, ld8(r14 + 7u) & 0xFBu);
            c.r[4] = r14; c.r[5] = 16u; c.r[6] = P84_5_ADDR_06085E34;
            native_tail_jmp(c, P84_5_FUNC_0601BF98);
        }
        return;
    }
    if (ld16(r14 + 82u) == 0u && (ld8(r14 + 5u) & 4u) != 0u) {
        st16(r14 + 88u, 0x0100u);
        st16(r14 + 90u, 0x0100u);
    }
    if (ld16(r14 + 118u) == 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P84_5_FUNC_06051ABC;
        native_tail_jmp(c, P84_5_FUNC_0600E384);
    }
}

} // namespace thor::probe
