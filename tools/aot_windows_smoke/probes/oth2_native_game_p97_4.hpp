#pragma once
/**
 * @file oth2_native_game_p97_4.hpp
 * @brief Direct-call native overrides for P97 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060534CE`, `0x0603705E`, `0x06051480`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p97_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060534CE`.
inline void native_060534CE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const int32_t b18 = static_cast<int8_t>(ld8(r13 + 18u));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b18 * 5 + 38);
        native_tail_jmp(c, P97_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06053528u, P97_4_FUNC_06053AB8);
    c.r[4] = r14; native_jsr(c, 0x0605352Cu, P97_4_FUNC_06052C88);
    if (c.r[0] != 0u) return;
    if (static_cast<int8_t>(ld8(r13 + 19u)) != 0) {
        c.r[4] = r14; native_jsr(c, 0x0605353Cu, P97_4_FUNC_06052FE6);
        st8(r13 + 19u, static_cast<uint8_t>(c.r[0]));
    }
    if ((static_cast<int16_t>(ld16(P97_4_ADDR_06088B0A)) & 31) == 16) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        native_jsr(c, 0x06053556u, P97_4_FUNC_06013924);
    }
    const uint8_t b97 = ld8(r14 + 97u);
    const int32_t r6 = (static_cast<int32_t>(b97) >> 1) + 4;
    const uint32_t r5 = (b97 > 7u) ? 0x0A20u : ((static_cast<uint32_t>(b97) << 4) + 0x0118u);
    c.r[4] = r14; c.r[5] = r5; c.r[6] = static_cast<uint32_t>(r6);
    native_jsr(c, 0x0605357Au, P97_4_FUNC_06053350);
    c.r[4] = r14; c.r[5] = 0x0080u;
    native_jsr(c, 0x06053580u, P97_4_FUNC_0605320A);
    if (c.r[0] != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 0x0080u)) >> 1));
    }
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0) {
        st16(r14 + 128u, static_cast<uint16_t>(p97_4_timer_46(ld8(r14 + 97u))));
        c.r[4] = r14; native_jsr(c, 0x060535AEu, P97_4_FUNC_0605338E);
    }
    const uint32_t b97_u16 = ld8(r14 + 97u);
    c.r[4] = r14; c.r[5] = b97_u16 + 3u; c.r[6] = b97_u16 + 6u;
    native_jsr(c, 0x060535C0u, P97_4_FUNC_060533FA);
    c.r[4] = r14; native_jsr(c, 0x060535C4u, P97_4_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 38u; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
    native_jsr(c, 0x060535CEu, P97_4_FUNC_060532FC);
    c.r[4] = r14; native_jsr(c, 0x060535D2u, P97_4_FUNC_06053434);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 18u))) + 3);
    native_tail_jmp(c, P97_4_FUNC_06052BD2);
}

/// @brief Native override for `0x0603705E`.
inline void native_0603705E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 25u;
        native_jsr(c, 0x0603707Au, P97_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603708Cu, P97_4_FUNC_0601B1BA);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06037094u, P97_4_FUNC_06036B00);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0603709Cu, P97_4_FUNC_06037008);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 130u; c.r[6] = 85u;
    native_jsr(c, 0x060370BCu, P97_4_FUNC_06036294);
    if (c.r[0] == 1u) {
        st32(r13, (static_cast<uint32_t>(ld8(r14 + 97u)) << 9) + 0x3B00u);
        c.r[4] = r14; native_jsr(c, 0x06037170u, P97_4_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 24u; c.r[6] = P97_4_ADDR_060857BC;
        native_tail_jmp(c, P97_4_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        st32(r13, (static_cast<uint32_t>(ld8(r14 + 97u)) << 9) + 0x4200u);
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x06037140u, P97_4_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 24u; c.r[6] = P97_4_ADDR_060857BC;
        native_tail_jmp(c, P97_4_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 28u; c.r[6] = P97_4_ADDR_060857BC;
        native_tail_jmp(c, P97_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06051480`.
inline void native_06051480(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 27u;
        native_jsr(c, 0x0605149Au, P97_4_FUNC_0600B1E6);
        st8(r14 + 7u, (ld8(r14 + 7u) | 1u) & 239u);
        st16(r14 + 118u, 0u);
        st8(r14 + 92u, 0u);
        c.r[4] = r14; native_jsr(c, 0x060514B6u, P97_4_FUNC_0600E1E4);
        st16(r14 + 24u, static_cast<uint16_t>(c.r[0] + 2u));
        c.r[4] = r14; native_jsr(c, 0x060514C0u, P97_4_FUNC_0600DEDC);
        st32(r13 + 16u, r14);
        st16(r14 + 128u, static_cast<uint16_t>((static_cast<uint32_t>(ld8(r14 + 97u)) << 3) + 0x00F0u));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060514DCu, P97_4_FUNC_060513A8);
    if (c.r[0] != 0u) return;
    const int16_t w128 = static_cast<int16_t>(ld16(r14 + 128u) - 1u);
    st16(r14 + 128u, static_cast<uint16_t>(w128));
    if (w128 <= 0) {
        st16(r14 + 118u, 1u);
        c.r[4] = r14; native_jsr(c, 0x060514FAu, P97_4_FUNC_06050DA2);
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = P97_4_ADDR_06085E34;
        native_tail_jmp(c, P97_4_FUNC_0601BF98);
        return;
    }
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        uint32_t r5 = 26u;
        if (static_cast<int16_t>(ld16(r14 + 76u)) == 26) {
            native_jsr(c, 0x0605151Eu, P97_4_FUNC_06009F44);
            if ((c.r[0] & 15u) >= (static_cast<uint32_t>(ld8(r14 + 97u)) + 4u)) r5 = 27u;
        }
        c.r[4] = r14; c.r[5] = r5;
        native_jsr(c, 0x06051560u, P97_4_FUNC_0600B1E6);
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 26) {
        c.r[4] = r14; native_jsr(c, 0x0605156Eu, P97_4_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        native_jsr(c, 0x06051576u, P97_4_FUNC_0601B488);
        c.r[4] = c.r[0]; c.r[5] = 30u;
        native_jsr(c, 0x0605157Eu, P97_4_FUNC_0601B274);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x00019000u;
        native_jsr(c, 0x0605158Cu, P97_4_FUNC_0601B6E2);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = P97_4_FUNC_06051F3E;
    native_tail_jmp(c, P97_4_FUNC_0600E384);
}

} // namespace thor::probe
