#pragma once
/**
 * @file oth2_native_game_p81_4.hpp
 * @brief Direct-call native overrides for P81 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039154`, `0x0606BCA6`, `0x06067E2C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p81_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06039154`.
inline void native_06039154(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14;
        c.r[5] = p81_4_init_arg_39154(ld8(sub + 4u));
        native_jsr(c, 0x06039188u, P81_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 95u; c.r[6] = 30u;
        native_jsr(c, 0x06039192u, P81_4_FUNC_06013924);
        c.r[4] = r14;
        native_tail_jmp(c, P81_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060391A6u, P81_4_FUNC_06037C6E);
    if (c.r[0] == 0u && (ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P81_4_FUNC_06038290);
    }
}

/// @brief Native override for `0x0606BCA6`.
inline void native_0606BCA6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x0606BCBEu, P81_4_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x0606BCC2u, P81_4_FUNC_0606BD30);
        c.r[4] = r14; c.r[5] = 140u; c.r[6] = 30u;
        native_tail_jmp(c, P81_4_FUNC_06013924);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14;
    native_jsr(c, 0x0606BCDCu, P81_4_FUNC_0606BDF2);
    if (c.r[0] == 0u && (ld8(r14 + 5u) & 1u) != 0u) {
        if (ld32(r13) == 0u) {
            st16(r13 + 4u, 0u);
        }
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u)));
        native_jsr(c, 0x0606BCF8u, P81_4_FUNC_06018250);
        c.r[5] = (c.r[0] != 0u) ? 1u : 0u;
        c.r[4] = r14;
        c.r[6] = P81_4_ADDR_060864A4;
        native_tail_jmp(c, P81_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06067E2C`.
inline void native_06067E2C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[5] = ((ld8(r14 + 102u) & 2u) != 0u) ? 63u : 54u;
        c.r[4] = r14; c.r[6] = 32u;
        native_tail_jmp(c, P81_4_FUNC_06013924);
        return;
    }
    if (ld8(r14 + 30u) != 0u) {
        st8(r14 + 92u, 0u);
        st8(r14 + 94u, 121u);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-12);
        native_jsr(c, 0x06067E72u, P81_4_FUNC_0601A920);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_4_ADDR_06086328;
        native_jsr(c, 0x06067E7Cu, P81_4_FUNC_0601BF98);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06067E8Au, P81_4_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t tgt = ld32(P81_4_ADDR_06086328 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, tgt);
}

} // namespace thor::probe
