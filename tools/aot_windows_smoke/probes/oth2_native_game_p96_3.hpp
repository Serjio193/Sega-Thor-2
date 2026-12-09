#pragma once
/**
 * @file oth2_native_game_p96_3.hpp
 * @brief Direct-call native overrides for P96 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043252`, `0x06065B08`, `0x0602A77C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p96_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06043252`.
inline void native_06043252(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(r13 + 4u) & 1u) + 10u;
        native_jsr(c, 0x06043276u, P96_3_FUNC_0600B1E6);
        st8(P96_3_ADDR_06088B0F, static_cast<uint8_t>(ld32(r13 + 8u) >> 13));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604328Cu, P96_3_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x06043296u, P96_3_FUNC_06041B44);
    if (c.r[0] != 0u) { return; }
    if (static_cast<int32_t>(ld32(r13 + 8u)) > 0) {
        const int32_t rem = static_cast<int32_t>(ld32(r13 + 8u)) - 0x2380;
        st32(r13 + 8u, (rem >= 0) ? static_cast<uint32_t>(rem) : 0u);
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 4) {
            st16(r14 + 80u, 2u);
        }
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (w82 == 12 && (ld8(r14 + 5u) & 4u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st32(r14 + 48u, 0x00093000u);
        c.r[4] = 0x00010000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
        native_jsr(c, 0x06043306u, P96_3_FUNC_06004076);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        native_jsr(c, 0x0604330Eu, P96_3_FUNC_0601980E);
        c.r[4] = r14;
        native_tail_jmp(c, P96_3_FUNC_06018AE0);
        return;
    }
    if (w82 == 16) {
        c.r[4] = r14;
        native_jsr(c, 0x06043328u, P96_3_FUNC_06018AFE);
        switch (c.r[0]) {
            case 0u: case 1u:
                st16(r14 + 80u, 2u);
                return;
            case 2u: case 4u: case 6u:
                st16(r14 + 80u, 1u);
                return;
            default:
                return;
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P96_3_ADDR_06085A70;
        native_tail_jmp(c, P96_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06065B08`.
inline void native_06065B08(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 156u; c.r[6] = 32u;
        native_tail_jmp(c, P96_3_FUNC_06013924);
        return;
    }
    const uint32_t r11 = P96_3_ADDR_06086240;
    if (ld8(r14 + 30u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 4u))));
        native_jsr(c, 0x06065B4Au, P96_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            st16(r14, 0u);
            return;
        }
        st8(r14 + 92u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06065B5Au, P96_3_FUNC_060655F0);
        st16(r12 + 10u, 6u);
        st8(r14 + 28u, ld8(r14 + 28u) | 16u);
        st8(r14 + 93u, 60u);
        st8(r14 + 31u, static_cast<uint8_t>(-12));
        st8(r14 + 32u, 12u);
        st8(r14 + 33u, static_cast<uint8_t>(-10));
        st8(r14 + 34u, 8u);
        st8(r14 + 35u, 0u);
        st16(r14 + 36u, 36u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r11;
        native_jsr(c, 0x06065B98u, P96_3_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06065BD2u, P96_3_FUNC_06018090);
    if (static_cast<int32_t>(ld32(r14 + 48u)) > 0) {
        st32(r14 + 48u, 0u);
    }
    if (ld8(r14 + 98u) != 0u) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        const int8_t dec = static_cast<int8_t>(ld8(r14 + 98u) - 1u);
        st8(r14 + 98u, static_cast<uint8_t>(dec));
        if (dec != 0) {
            return;
        }
    }
    if (ld8(r14 + 102u) != 0u) {
        st8(r14 + 102u, 0u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = r11;
        native_jsr(c, 0x06065C0Eu, P96_3_FUNC_0601BF98);
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
    c.r[4] = r14;
    native_tail_jmp(c, ld32(r11 + idx));
}

/// @brief Native override for `0x0602A77C`.
inline void native_0602A77C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602A78Au, P96_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
            st16(r14 + 0x008Au, 0u);
            if (ld16(r14 + 114u) != 0u) {
                st16(r14 + 76u, 8u);
                return;
            }
            if (ld8(r14 + 97u) < 6u) {
                st16(r14 + 126u, 9u);
                st16(r14 + 76u, 7u);
                st16(r14 + 128u, 100u);
                st8(r14 + 7u, ld8(r14 + 7u) | 65u);
                native_jsr(c, 0x0602A892u, P96_3_FUNC_06009F44);
                c.r[4] = r14;
                c.r[5] = p96_3_anim_20_to_23(c.r[0]);
                c.r[6] = 32u;
                native_jsr(c, 0x0602A8C2u, P96_3_FUNC_06013924);
                return;
            }
            st16(r14 + 126u, 19u);
            st16(r14 + 76u, 22u);
            st8(r14 + 7u, ld8(r14 + 7u) | 64u);
            return;
        case 3u:
            st16(r14 + 126u, 22u);
            return;
        case 5u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            native_tail_jmp(c, P96_3_FUNC_060294FC);
            return;
        case 6u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 126u, 7u);
            st16(r14 + 76u, 10u);
            c.r[4] = r14;
            native_tail_jmp(c, P96_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
