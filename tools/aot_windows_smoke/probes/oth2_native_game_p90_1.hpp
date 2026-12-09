#pragma once
/**
 * @file oth2_native_game_p90_1.hpp
 * @brief Direct-call native overrides for P90 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602A44E`, `0x060388D2`, `0x06048EEC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p90_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602A44E`.
inline void native_0602A44E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    native_jsr(c, 0x0602A456u, P90_1_FUNC_0602A1E4); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0602A45Eu, P90_1_FUNC_06029D18); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0602A466u, P90_1_FUNC_06029C3C); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0602A46Eu, P90_1_FUNC_06029DE4); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0602A476u, P90_1_FUNC_06029800); if (c.r[0] != 0u) return;

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    c.r[6] = 1u;
    native_jsr(c, 0x0602A486u, P90_1_FUNC_06018F90);
    if (c.r[0] == 1u) {
        if ((ld32(P90_1_ADDR_060917CC) & 0x80000000u) != 0u) {
            c.r[4] = r14;
            native_tail_jmp(c, P90_1_FUNC_060294FC);
            return;
        }
        native_jsr(c, 0x0602A4A0u, P90_1_FUNC_060192C0);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))));
    }
    const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
    const int32_t w24_sub16 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))) - 16;
    if (r5 < w24_sub16 || (ld32(r14 + 8u) & 0x0D80u) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P90_1_FUNC_060294FC);
        return;
    }
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 == 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P90_1_FUNC_060294FC);
        return;
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x060388D2`.
inline void native_060388D2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 128u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(ld8(r13 + 4u)) & 1u) + 2u;
        c.r[4] = r14;
        native_jsr(c, 0x06038918u, P90_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    st8(r14 + 7u, ld8(r14 + 7u) & 239u);
    const uint32_t d4_val = ld32(r13);
    if (d4_val != 0u) {
        c.r[4] = d4_val;
        native_jsr(c, 0x0603893Cu, P90_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = ld32(r13);
            native_jsr(c, 0x06038948u, P90_1_FUNC_0601B23A);
            st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        }
    }
    if ((ld8(r13 + 4u) & 64u) != 0u) {
        st8(r14 + 92u, ld8(r14 + 92u) ^ 2u);
        st8(r13 + 4u, ld8(r13 + 4u) & 191u);
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x0603896Eu, P90_1_FUNC_0601B1BA);
    st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P90_1_ADDR_0608585C;
    native_tail_jmp(c, P90_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06048EEC`.
inline void native_06048EEC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14; c.r[5] = 2u;
    native_jsr(c, 0x06048EFCu, P90_1_FUNC_0600E380);
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    st16(r14 + 126u, 3u);
    st16(r14 + 76u, 36u);
    st32(r14 + 48u, 0x00180000u);
    st8(r14 + 7u, ld8(r14 + 7u) | 17u);
    c.r[4] = r14;
    native_jsr(c, 0x06048F1Eu, P90_1_FUNC_06018AE0);
    const int16_t w16 = static_cast<int16_t>(ld16(r13 + 16u));
    if (w16 < 0) {
        const int32_t r6 = p90_1_midpoint(
            static_cast<int16_t>(ld16(P90_1_ADDR_06096A56)),
            static_cast<int16_t>(ld16(P90_1_ADDR_06096A58)));
        const int32_t r5 = p90_1_midpoint(
            static_cast<int16_t>(ld16(P90_1_ADDR_06096A52)),
            static_cast<int16_t>(ld16(P90_1_ADDR_06096A54)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5);
        c.r[6] = static_cast<uint32_t>(r6);
        c.r[7] = 60u;
        native_tail_jmp(c, P90_1_FUNC_06019DA2);
        return;
    }
    if (w16 == 2) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06048F6Eu, P90_1_FUNC_0601A4C6);
        const uint32_t tp = c.r[0];
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tp + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tp + 20u))));
        native_tail_jmp(c, P90_1_FUNC_06019D30);
        return;
    }
    st32(r14 + 64u, 0u);
    st32(r14 + 68u, 0u);
}

} // namespace thor::probe
