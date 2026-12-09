#pragma once
/**
 * @file oth2_native_game_p89_5.hpp
 * @brief Direct-call native overrides for P89 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C512`, `0x0602AA4A`, `0x060662E4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p89_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602C512`.
inline void native_0602C512(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602C51Eu, P89_5_FUNC_06018BD4);
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_0602BE78);
            return;
        case 3u:
            st32(r14 + 64u, 0u); st32(r14 + 68u, 0u);
            st16(r14 + 126u, 8u); st16(r14 + 76u, 7u);
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_06018AE0);
            return;
        case 4u:
            st16(r14 + 126u, 9u);
            return;
        default:
            if ((ld8(r14 + 5u) & 1u) == 0u) return;
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 6u);
            st16(r14 + 78u, 6u);
            st16(r14 + 82u, 0u);
            st16(r14 + 80u, 1u);
            st32(r14 + 48u, 0x000B0000u);
            native_jsr(c, 0x0602C58Eu, P89_5_FUNC_06009F44);
            st8(r14 + 92u, p89_5_rand_mod4(c.r[0]));
            c.r[4] = r14; c.r[5] = 0x00018000u;
            native_jsr(c, 0x0602C59Eu, P89_5_FUNC_0601980E);
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_06018AE0);
            return;
    }
}

/// @brief Native override for `0x0602AA4A`.
inline void native_0602AA4A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602AA56u, P89_5_FUNC_06018BD4);
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_060294FC);
            return;
        case 3u:
            st32(r14 + 64u, 0u); st32(r14 + 68u, 0u);
            st16(r14 + 126u, 7u); st16(r14 + 76u, 10u);
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_06018AE0);
            return;
        case 4u:
            st16(r14 + 126u, 22u);
            return;
        default:
            if ((ld8(r14 + 5u) & 1u) == 0u) return;
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 9u);
            st16(r14 + 78u, 9u);
            st16(r14 + 82u, 0u);
            st16(r14 + 80u, 1u);
            st32(r14 + 48u, 0x000B0000u);
            native_jsr(c, 0x0602AACAu, P89_5_FUNC_06009F44);
            st8(r14 + 92u, p89_5_rand_mod4(c.r[0]));
            c.r[4] = r14; c.r[5] = 0x00018000u;
            native_jsr(c, 0x0602AADAu, P89_5_FUNC_0601980E);
            c.r[4] = r14;
            native_tail_jmp(c, P89_5_FUNC_06018AE0);
            return;
    }
}

/// @brief Native override for `0x060662E4`.
inline void native_060662E4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 78u; c.r[6] = 32u;
        native_tail_jmp(c, P89_5_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        if ((ld8(r14 + 6u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x06066320u, P89_5_FUNC_0601A7C0);
        }
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 127u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r13 + 10u, 0u);
        st32(r13 + 12u, 0u); st32(r13 + 16u, 0u); st32(r13 + 20u, 0u);
        st32(r13 + 24u, ld32(r14 + 16u));
        st32(r13 + 28u, ld32(r14 + 20u));
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_5_ADDR_060862A4;
        native_jsr(c, 0x0606634Eu, P89_5_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06066360u, P89_5_FUNC_06018090);
    c.r[4] = r14;
    native_jsr(c, 0x06066364u, P89_5_FUNC_0606638A);
    if (c.r[0] != 0u) return;
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P89_5_ADDR_060862A4 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
