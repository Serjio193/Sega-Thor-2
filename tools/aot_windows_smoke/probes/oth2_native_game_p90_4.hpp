#pragma once
/**
 * @file oth2_native_game_p90_4.hpp
 * @brief Direct-call native overrides for P90 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060697D8`, `0x06032966`, `0x06009CA8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p90_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060697D8`.
inline void native_060697D8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x060697F4u, P90_4_FUNC_0600B1E6);
        st8(r14 + 95u, 2u);
        st8(r14 + 94u, 121u);
        c.r[4] = r14;
        native_tail_jmp(c, P90_4_FUNC_060180C8);
        return;
    }
    c.r[4] = r14; c.r[5] = 6u;
    native_jsr(c, 0x06069814u, P90_4_FUNC_060698AA);
    const int32_t mode = static_cast<int32_t>(c.r[0]);
    if (mode == -1) return;
    if (mode == 2 || (mode == 4 && static_cast<int16_t>(ld16(r14 + 104u)) >= 0x0120)) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        native_jsr(c, 0x06069864u, P90_4_FUNC_06018208);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060863F0;
        native_tail_jmp(c, P90_4_FUNC_0601BF98);
        return;
    }
    if (mode == 0 || mode == 4) {
        const uint16_t w4 = ld16(r13 + 4u);
        if (w4 != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
            native_jsr(c, 0x06069888u, P90_4_FUNC_06018250);
            if (c.r[0] == 0u) {
                c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060863F0;
                native_tail_jmp(c, P90_4_FUNC_0601BF98);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_FUNC_0606991E;
        native_tail_jmp(c, P90_4_FUNC_0600E384);
    }
}

/// @brief Native override for `0x06032966`.
inline void native_06032966(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 11u;
        native_jsr(c, 0x0603297Cu, P90_4_FUNC_0600B1E6);
        c.r[4] = r14;
        native_tail_jmp(c, P90_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603298Eu, P90_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 0) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 0) {
                st16(r14 + 82u, 0u);
                st16(r14 + 80u, 1u);
            }
            return;
        case 5u: {
            const uint16_t next_w80 = p90_4_timer_60_minus_3x(ld8(r14 + 97u));
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060856EC;
            native_jsr(c, 0x06032A0Au, P90_4_FUNC_0601BF98);
            st16(r14 + 0x0080u, next_w80);
            return;
        }
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P90_4_ADDR_060856EC;
            native_tail_jmp(c, P90_4_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06009CA8`.
inline void native_06009CA8(SH2Context& c) {
    using namespace thor::game;
    if (ld16(P90_4_ADDR_06096A2E) != 0x0188u) return;
    const uint32_t r14 = P90_4_ADDR_06088D14;
    st8(P90_4_ADDR_06088708, 1u);
    st32(P90_4_ADDR_06088684, 0x010444B5u);
    st8(P90_4_ADDR_060886F2, 63u);
    st8(P90_4_ADDR_060886F2 + 1u, 0u);
    st8(P90_4_ADDR_060886F2 + 2u, 99u);
    st8(P90_4_ADDR_060886F2 + 3u, 99u);
    st8(P90_4_ADDR_06088702, 1u);
    for (uint32_t i = 1u; i <= 5u; ++i) st8(P90_4_ADDR_06088702 + i, 3u);
    uint32_t p6 = P90_4_ADDR_060886F6;
    uint32_t p7 = P90_4_ADDR_060886FC;
    const uint32_t end6 = P90_4_ADDR_060886F6 + 6u;
    while (p6 < end6) {
        st8(p6 + 0u, 10u); st8(p7 + 0u, 7u);
        st8(p6 + 1u, 10u); st8(p7 + 1u, 7u);
        st8(p6 + 2u, 10u); st8(p7 + 2u, 7u);
        p6 += 3u;
        p7 += 3u;
        if (p6 < end6) SH2_POLL(c);
    }
    st8(r14 + 97u, 100u);
    native_jsr(c, 0x06009D2Au, P90_4_FUNC_0600F7A8);
    st16(r14 + 114u, ld16(r14 + 116u));
    native_jsr(c, 0x06009D36u, P90_4_FUNC_0600F7D6);
    st16(r14 + 118u, ld16(r14 + 120u));
    c.r[4] = 0u;
    native_jsr(c, 0x06009D44u, P90_4_FUNC_060180E0);
    c.r[4] = r14;
    native_tail_jmp(c, P90_4_FUNC_0600F73E);
}

} // namespace thor::probe
