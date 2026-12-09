#pragma once
/**
 * @file oth2_native_game_p91_1.hpp
 * @brief Direct-call native overrides for P91 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603966C`, `0x06067B52`, `0x06061982`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p91_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603966C`.
inline void native_0603966C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint8_t f4 = ld8(r12 + 4u);
        const uint32_t target_w = (static_cast<uint32_t>(f4) & 1u) + 18u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u)))) != target_w) {
            c.r[4] = r14; c.r[5] = target_w;
            native_jsr(c, 0x060396B0u, P91_1_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = 137u; c.r[6] = 30u;
        native_jsr(c, 0x060396BCu, P91_1_FUNC_06013924);
        st16(r14 + 0x0080u, static_cast<uint16_t>(p91_1_timer_30_sub(ld8(r14 + 97u), ld8(r12 + 4u))));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060396E2u, P91_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = P91_1_ADDR_0608585C;
        native_tail_jmp(c, P91_1_FUNC_0601BF98);
        return;
    }
    st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
}

/// @brief Native override for `0x06067B52`.
inline void native_06067B52(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 4u;
        native_jsr(c, 0x06067B70u, P91_1_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06067B74u, P91_1_FUNC_06067A0E);
        native_jsr(c, 0x06067B78u, P91_1_FUNC_06009F44);
        st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 62u) + 120u));
        native_jsr(c, 0x06067B84u, P91_1_FUNC_06009F44);
        st16(r13 + 4u, static_cast<uint16_t>((c.r[0] & 7u) + 52u));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06067BAEu, P91_1_FUNC_060677E0);
    if (c.r[0] != 0u) return;
    const int16_t w4 = static_cast<int16_t>(ld16(r13 + 4u) - 1);
    st16(r13 + 4u, static_cast<uint16_t>(w4));
    if (w4 <= 0) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        native_jsr(c, 0x06067BC8u, P91_1_FUNC_06013924);
        native_jsr(c, 0x06067BCCu, P91_1_FUNC_06009F44);
        st16(r13 + 4u, static_cast<uint16_t>((c.r[0] & 7u) + 13u));
    }
    if ((ld8(r13 + 6u) & 1u) == 0u) {
        const uint16_t w80 = ld16(r14 + 0x0080u);
        if (w80 == 0u) {
            if ((ld8(r14 + 5u) & 1u) != 0u) {
                st16(r13, 1u);
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = P91_1_ADDR_06086300;
                native_tail_jmp(c, P91_1_FUNC_0601BF98);
                return;
            }
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        }
    }
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P91_1_FUNC_0600E380);
}

/// @brief Native override for `0x06061982`.
inline void native_06061982(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x0606199Eu, P91_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 2u;
        native_tail_jmp(c, P91_1_FUNC_06062B08);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060619D6u, P91_1_FUNC_0606196A);
    c.r[4] = r14; native_jsr(c, 0x060619DAu, P91_1_FUNC_0606145C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_1_FUNC_06061304;
    native_jsr(c, 0x060619E8u, P91_1_FUNC_0600E384);
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    const uint16_t w16 = ld16(r13 + 16u);
    if (w16 != 0u) {
        if (static_cast<int8_t>(ld8(P91_1_ADDR_060917B6)) != 0) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            return;
        }
        if (ld32(P91_1_ADDR_06088AF8) == r14) st16(P91_1_ADDR_06088AFC, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w16)));
        native_jsr(c, 0x06061A12u, P91_1_FUNC_06005CB6);
        st16(r13 + 16u, 0u);
        st16(r13 + 34u, 0xFFFFu);
    }
    uint32_t next_p = 13u;
    if (ld16(r13 + 14u) == 0u) {
        native_jsr(c, 0x06061A38u, P91_1_FUNC_06014BDC);
        next_p = 2u;
        st16(P91_1_ADDR_06096A5C, 0u);
    }
    c.r[4] = r14; c.r[5] = next_p; c.r[6] = P91_1_ADDR_06086130;
    native_tail_jmp(c, P91_1_FUNC_0601BF98);
}

} // namespace thor::probe
