#pragma once
/**
 * @file oth2_native_game_p81_3.hpp
 * @brief Direct-call native overrides for P81 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06010350`, `0x0606A266`, `0x0606738C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p81_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06010350`.
inline void native_06010350(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x06010358u, P81_3_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    st8(ld32(P81_3_ADDR_06094F48) + 11u, 2u);
    if ((ld16(P81_3_ADDR_06094F3C) & 16u) != 0u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(r14 + 92u)));
    native_jsr(c, 0x06010376u, P81_3_FUNC_06012C00);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P81_3_FUNC_06010AF8);
        return;
    }
    if (p81_3_is_state8(static_cast<int16_t>(ld16(r14 + 82u)))) {
        c.r[4] = r14; c.r[5] = 46u; c.r[6] = 62u;
        native_jsr(c, 0x06010396u, P81_3_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
    } else {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 63u;
        native_jsr(c, 0x060103AEu, P81_3_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 32u;
    }
    native_tail_jmp(c, P81_3_FUNC_06013924);
}

/// @brief Native override for `0x0606A266`.
inline void native_0606A266(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606A284u, P81_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P81_3_FUNC_060180B8);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0606A2A0u, P81_3_FUNC_0601A7C0);
    } else if (static_cast<int16_t>(ld16(r14 + 82u)) == 28 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x0606A2DCu, P81_3_FUNC_060181E4);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 32) {
        c.r[4] = r14;
        native_tail_jmp(c, P81_3_FUNC_060699A4);
    }
}

/// @brief Native override for `0x0606738C`.
inline void native_0606738C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x060673A6u, P81_3_FUNC_0600B1E6);
        st8(r14 + 95u, 1u);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P81_3_FUNC_060180B8);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st32(sub, 0u);
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P81_3_ADDR_060862E0;
        native_jsr(c, 0x060673D2u, P81_3_FUNC_0601BF98);
        st16(r14 + 114u, ld16(r14 + 116u));
        st16(r14 + 110u, 0u);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 4 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-8);
        native_tail_jmp(c, P81_3_FUNC_0601A920);
    }
}

} // namespace thor::probe
