#pragma once
/**
 * @file oth2_native_game_p82_5.hpp
 * @brief Direct-call native overrides for P82 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002EB974`, `0x0606866A`, `0x0604097A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p82_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x002EB974` (`TH2.LOW`).
inline void native_002EB974(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x002EB992u, P82_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x002EB9A0u, P82_5_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-12));
        native_tail_jmp(c, P82_5_FUNC_0601A920);
        return;
    }
    const uint16_t w = ld16(r3_ptr + 4u);
    if (w == 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w)));
    native_jsr(c, 0x002EB9C2u, P82_5_FUNC_06018250);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 12u;
    native_jsr(c, 0x002EB9CEu, P82_5_FUNC_0601A920);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_5_ADDR_002FDB3C;
    native_jsr(c, 0x002EB9D8u, P82_5_FUNC_0601BF98);
    c.r[4] = r14; c.r[5] = 46u; c.r[6] = 30u;
    native_tail_jmp(c, P82_5_FUNC_06013924);
}

/// @brief Native override for `0x0606866A`.
inline void native_0606866A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06068686u, P82_5_FUNC_0600B1E6);
        st8(r14 + 95u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x0606869Au, P82_5_FUNC_060180B8);
        st16(r14 + 0x0080u, ld16(r13 + 2u));
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x060686ACu, P82_5_FUNC_06018250);
    if (c.r[0] != 0u) {
        const uint16_t raw = ld16(r14 + 0x0080u);
        if (raw == 0u) {
            if ((ld8(r14 + 5u) & 1u) != 0u) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P82_5_ADDR_060863A8;
                native_tail_jmp(c, P82_5_FUNC_0601BF98);
            }
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(p82_5_dec_timer(raw)));
        }
    } else {
        st16(r14 + 0x0080u, 0u);
    }
}

/// @brief Native override for `0x0604097A`.
inline void native_0604097A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06040998u, P82_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        st32(r3_ptr + 20u, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P82_5_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060409B6u, P82_5_FUNC_0604051C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x060409BEu, P82_5_FUNC_06040940);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x060409C6u, P82_5_FUNC_060405D8);
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    const int16_t r3_val = p82_5_dec_timer(ld16(r14 + 0x0080u));
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    c.r[4] = r14;
    native_jsr(c, 0x060409E0u, P82_5_FUNC_0601CE64);
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P82_5_ADDR_06085A3C;
    native_tail_jmp(c, P82_5_FUNC_0601BF98);
}

} // namespace thor::probe
