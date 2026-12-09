#pragma once
/**
 * @file oth2_native_game_p89_4.hpp
 * @brief Direct-call native overrides for P89 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06026F94`, `0x060618C6`, `0x06052084`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p89_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06026F94`.
inline void native_06026F94(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 4) {
        if ((ld8(r14 + 5u) & 1u) != 0u) st16(r14 + 76u, 5u);
        if (static_cast<int16_t>(ld16(r13 + 24u)) == 1) st16(r13 + 24u, 2u);
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) != 5) return;
    native_jsr(c, 0x06026FD0u, P89_4_FUNC_06019A6C);
    st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    if (static_cast<int16_t>(ld16(r13 + 24u)) == 1) {
        st16(r14 + 126u, 12u);
        st16(r14 + 76u, 7u);
        return;
    }
    if ((ld16(P89_4_ADDR_06096A30) & 0x0400u) != 0u ||
        static_cast<int16_t>(ld16(P89_4_ADDR_06088D14 + 118u)) == 0 ||
        static_cast<int16_t>(ld16(r13 + 24u)) == 2) {
        st16(r14 + 76u, 6u);
        st16(r14 + 126u, 13u);
    }
    if ((ld16(P89_4_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14; c.r[5] = 103u; c.r[6] = 30u;
        native_tail_jmp(c, P89_4_FUNC_06013924);
    }
}

/// @brief Native override for `0x060618C6`.
inline void native_060618C6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st32(r14 + 0x00B4u, P89_4_FUNC_06062AB6);
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x060618E6u, P89_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x060618EEu, P89_4_FUNC_06062B08);
        st8(r14 + 93u, 60u);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st8(r14 + 92u, 0u);
        const uint16_t v = static_cast<uint16_t>(ld8(r14 + 149u));
        st16(r13 + 16u, v);
        if (v != 0u) {
            st16(r13 + 34u, 1u);
            st8(r14 + 149u, 0u);
        }
        st16(r14 + 128u, 5u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06061926u, P89_4_FUNC_0606196A);
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 != 0) return;
    if (static_cast<int8_t>(ld8(r14 + 93u)) == 48) {
        st8(r14 + 93u, 32u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P89_4_ADDR_06086130;
        native_tail_jmp(c, P89_4_FUNC_0601BF98);
        return;
    }
    st8(r14 + 93u, p89_4_dec4(ld8(r14 + 93u)));
    st16(r14 + 128u, 5u);
}

/// @brief Native override for `0x06052084`.
inline void native_06052084(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 30u;
        native_tail_jmp(c, P89_4_FUNC_0600B1E6);
        return;
    }
    const uint32_t r13 = ld32(r14 + 0x00D4u);
    c.r[4] = r14;
    native_jsr(c, 0x060520AEu, P89_4_FUNC_060523E6);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(ld16(r13 + 118u)) != 0) {
        c.r[4] = r14; c.r[5] = 33u; c.r[6] = P89_4_ADDR_06085E34;
        native_tail_jmp(c, P89_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = r13; c.r[6] = 13u;
    native_jsr(c, 0x060520F8u, P89_4_FUNC_0601B1E8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = r13;
    native_jsr(c, 0x06052104u, P89_4_FUNC_0601B488);
    c.r[4] = c.r[0]; c.r[5] = 30u;
    native_jsr(c, 0x0605210Cu, P89_4_FUNC_0601B274);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[6] = 0x00019000u;
    native_jsr(c, 0x0605211Au, P89_4_FUNC_0601B6E2);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = P89_4_FUNC_06051F3E;
    native_tail_jmp(c, P89_4_FUNC_0600E384);
}

} // namespace thor::probe
