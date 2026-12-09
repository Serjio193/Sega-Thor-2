#pragma once
/**
 * @file oth2_native_game_p85_5.hpp
 * @brief Direct-call native overrides for P85 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0606A4C8`, `0x002EBE00`, `0x06059090`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p85_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606A4C8`.
inline void native_0606A4C8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r2_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606A4E0u, P85_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x0606A4E8u, P85_5_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 30u; c.r[6] = 32u;
        native_tail_jmp(c, P85_5_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0606A528u, P85_5_FUNC_0601A7C0);
    } else if (ld16(r14 + 82u) == 12u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r2_ptr + 4u))));
        native_jsr(c, 0x0606A544u, P85_5_FUNC_060181E4);
        st16(r14 + 0x008Au, 0u);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 16) {
        st8(r14 + 7u, ld8(r14 + 7u) | 1u);
        c.r[4] = r14;
        native_tail_jmp(c, P85_5_FUNC_060699A4);
    }
}

/// @brief Native override for `0x002EBE00` (`TH2.LOW`).
inline void native_002EBE00(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x002EBE1Cu, P85_5_FUNC_0600B1E6);
        st8(r14 + 95u, 0u);
        st8(r14 + 94u, 0xDFu);
        c.r[4] = r14;
        native_tail_jmp(c, P85_5_FUNC_060180C8);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x002EBE38u, P85_5_FUNC_002EBF4C);
    const uint32_t st = c.r[0];
    if (st == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        native_jsr(c, 0x002EBE50u, P85_5_FUNC_06018250);
        if (c.r[0] == 0u) return;
    } else if (st != 1u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x002EBE5Cu, P85_5_FUNC_060181E4);
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P85_5_ADDR_002FDB54;
    native_jsr(c, 0x002EBE66u, P85_5_FUNC_0601BF98);
    st16(r14 + 138u, 32u);
    st16(r14 + 128u, 20u);
    c.r[4] = r14; c.r[5] = 58u; c.r[6] = 32u;
    native_tail_jmp(c, P85_5_FUNC_06013924);
}

/// @brief Native override for `0x06059090`.
inline void native_06059090(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 15u;
        native_tail_jmp(c, P85_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060590B8u, P85_5_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_5_ADDR_06085F40;
        native_jsr(c, 0x060590CCu, P85_5_FUNC_0601BF98);
        st16(r3_ptr + 18u, p85_5_offset_30_minus(ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        native_jsr(c, 0x060590EAu, P85_5_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (ld16(r14 + 82u) == 12u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_jsr(c, 0x06059106u, P85_5_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P85_5_FUNC_0600E380);
}

} // namespace thor::probe
