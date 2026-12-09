#pragma once
/**
 * @file oth2_native_game_p90_5.hpp
 * @brief Direct-call native overrides for P90 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B2F0`, `0x0603DAEA`, `0x06031FEA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p90_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606B2F0`.
inline void native_0606B2F0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606B304u, P90_5_FUNC_0600B1E6);
        st8(r14 + 95u, 5u);
        c.r[4] = r14; c.r[5] = 0x00010000u;
        native_jsr(c, 0x0606B312u, P90_5_FUNC_0601980E);
        st32(d4_ptr + 8u, ld32(d4_ptr));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606B322u, P90_5_FUNC_0606B124);
    if (c.r[0] != 0u) return;
    if (static_cast<int32_t>(ld32(r14 + 0x00BCu)) < 0 && ld32(r14 + 44u) == 0u) {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P90_5_ADDR_06086470;
        native_tail_jmp(c, P90_5_FUNC_0601BF98);
        return;
    }
    const int32_t dec = static_cast<int32_t>(ld32(d4_ptr + 8u)) - 1;
    st32(d4_ptr + 8u, static_cast<uint32_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P90_5_ADDR_06086470;
        native_tail_jmp(c, P90_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (w82 > 12) return;
    if (w82 == 12 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0606B37Cu, 0x0606B278u);
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x0603DAEA`.
inline void native_0603DAEA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t flags = ld32(r13);
    if ((flags & 8u) != 0u) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P90_5_ADDR_060859A0;
        native_jsr(c, 0x0603DB0Au, P90_5_FUNC_0601BF98);
        st16(r14 + 128u, p90_5_timer_5_minus_half(ld8(r14 + 97u)));
        st32(r13, ld32(r13) & 0xFFFFFFF7u);
        return;
    }
    if ((flags & 1u) != 0u) {
        st32(r13, flags & 0xFFFFFFFEu);
        c.r[4] = 0x0100u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 8u))));
        native_jsr(c, 0x0603DB62u, P90_5_FUNC_0600406C);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 45u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 6u))));
        native_jsr(c, 0x0603DB74u, P90_5_FUNC_0601BBE8);
        st32(r13 + 20u, c.r[0]);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 2u : 5u;
        native_tail_jmp(c, P90_5_FUNC_0603C204);
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P90_5_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06031FEA`.
inline void native_06031FEA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 10u;
        native_jsr(c, 0x06032004u, P90_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        native_tail_jmp(c, P90_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06032040u, P90_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: {
            if ((ld8(r14 + 5u) & 2u) != 0u) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x06032070u, P90_5_FUNC_0601AF1E);
            const int32_t dist = static_cast<int32_t>(c.r[0]);
            if (dist >= 32 && dist <= 0x0120) {
                c.r[4] = r14; c.r[5] = 2u; c.r[6] = P90_5_ADDR_060856EC;
                native_jsr(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            }
            return;
        }
        case 1u:
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P90_5_ADDR_060856EC;
            native_jsr(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_5_ADDR_060856EC;
            native_jsr(c, 0x06032096u, P90_5_FUNC_0601BF98);
            st16(r14 + 0x0080u, 18u);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P90_5_ADDR_060856EC;
            native_jsr(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
