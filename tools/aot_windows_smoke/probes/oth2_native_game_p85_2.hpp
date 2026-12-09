#pragma once
/**
 * @file oth2_native_game_p85_2.hpp
 * @brief Direct-call native overrides for P85 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06065DD4`, `0x0602B404`, `0x06050374`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p85_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06065DD4`.
inline void native_06065DD4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06065DECu, P85_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xFBu);
        c.r[4] = r14;
        native_tail_jmp(c, P85_2_FUNC_060180C8);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    native_jsr(c, 0x06065E08u, P85_2_FUNC_06065D74);
    if (c.r[0] != 0u) return;
    if ((ld16(P85_2_ADDR_06088B0A) & 7u) != static_cast<uint32_t>(static_cast<int8_t>(ld8(r3_ptr + 10u)))) {
        return;
    }
    c.r[4] = r14; c.r[5] = 0x01BFu; c.r[6] = 1u;
    native_jsr(c, 0x06065E26u, P85_2_FUNC_0601BA12);
    uint32_t r4_ent = c.r[0];
    while (r4_ent != 0u) {
        if ((ld32(r4_ent + 8u) & 0x0003E000u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_2_ADDR_06086290;
            native_tail_jmp(c, P85_2_FUNC_0601BF98);
            return;
        }
        SH2_POLL(c);
        c.r[4] = r14; c.r[5] = 0x01BFu; c.r[6] = 1u;
        native_jsr(c, 0x06065E3Eu, P85_2_FUNC_0601BA3C);
        r4_ent = c.r[0];
    }
}

/// @brief Native override for `0x0602B404`.
inline void native_0602B404(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = ld32(r13);
    c.r[4] = r14;
    native_jsr(c, 0x0602B418u, P85_2_FUNC_0602A1E4);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0602B422u, P85_2_FUNC_06029D18);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0602B42Cu, P85_2_FUNC_06029C3C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0602B436u, P85_2_FUNC_06029DE4);
    if (c.r[0] != 0u) return;
    const uint16_t w16 = ld16(r13 + 16u);
    if (w16 == 0u) {
        st16(r13 + 16u, 8u);
        c.r[4] = r14; c.r[5] = r12;
        native_jsr(c, 0x0602B44Cu, P85_2_FUNC_0601B23A);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
    } else {
        st16(r13 + 16u, static_cast<uint16_t>(w16 - 1u));
    }
    c.r[4] = r14; c.r[5] = r12;
    c.r[6] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 4) + 0x00D0u;
    c.r[7] = 80u;
    native_jsr(c, 0x0602B472u, P85_2_FUNC_060198D2);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_tail_jmp(c, P85_2_FUNC_060294FC);
}

/// @brief Native override for `0x06050374`.
inline void native_06050374(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 7u;
        native_tail_jmp(c, P85_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06050392u, P85_2_FUNC_0604FB34);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) == 0u) return;
    if (ld32(r14 + 12u) == 0u) {
        native_jsr(c, 0x060503A8u, P85_2_FUNC_06009F44);
        const uint32_t r0 = c.r[0] & 15u;
        const uint8_t b97 = ld8(r14 + 97u);
        const uint32_t thresh = (static_cast<uint32_t>(b97) >> 1u) + 8u;
        c.r[4] = r14;
        c.r[5] = (r0 >= thresh) ? 0u : 1u;
        c.r[6] = P85_2_ADDR_06085E34;
        native_jsr(c, 0x060503D0u, P85_2_FUNC_0601BF98);
        st16(r14 + 128u, p85_2_timer_from_level(ld8(r14 + 97u)));
    } else {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_2_ADDR_06085E34;
        native_jsr(c, 0x060503F2u, P85_2_FUNC_0601BF98);
        c.r[4] = r14;
        native_tail_jmp(c, P85_2_FUNC_0605011C);
    }
}

} // namespace thor::probe
