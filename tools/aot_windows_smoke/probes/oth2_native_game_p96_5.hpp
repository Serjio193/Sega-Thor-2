#pragma once
/**
 * @file oth2_native_game_p96_5.hpp
 * @brief Direct-call native overrides for P96 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060436AE`, `0x0604E074`, `0x0603F760`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p96_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060436AE`.
inline void native_060436AE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(pD4 + 4u) & 1u) + 24u;
        native_jsr(c, 0x060436D6u, P96_5_FUNC_0600B1E6);
        st16(r14 + 128u, static_cast<uint16_t>(65 - static_cast<int32_t>(ld8(r14 + 97u)) * 6));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060436F4u, P96_5_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x060436FEu, P96_5_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 4u;
    native_jsr(c, 0x0604370Au, P96_5_FUNC_0600E380);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P96_5_ADDR_06085A70;
        native_tail_jmp(c, P96_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (w82 == 12 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        native_tail_jmp(c, P96_5_FUNC_06013924);
        return;
    }
    if (w82 == 4) {
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            st16(r14 + 80u, 2u);
        } else {
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, p96_5_timer_106_sub_10x(ld8(r14 + 97u)));
        }
        return;
    }
    if (w82 == 60) {
        st8(r14 + 5u, ld8(r14 + 5u) | 16u);
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            st16(r14 + 80u, 2u);
        } else {
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, 0u);
        }
    }
}

/// @brief Native override for `0x0604E074`.
inline void native_0604E074(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + 0x00D4u;
    native_jsr(c, 0x0604E086u, P96_5_FUNC_0601715E);
    if (c.r[0] == 0u) { return; }
    const uint32_t r14 = c.r[0];
    uint32_t p = r14;
    for (int i = 0; i < 23; ++i) {
        st32(p, 0u); st32(p + 4u, 0u); st32(p + 8u, 0u);
        p += 12u;
        SH2_POLL(c);
    }
    st16(r14, ld16(r13));
    st16(r14 + 2u, 0x0100u);
    st16(r14 + 122u, ld16(r13 + 122u));
    st32(r14 + 168u, ld32(r13 + 168u));
    st32(r14 + 164u, ld32(r13 + 164u));
    st32(r14 + 156u, ld32(r13 + 156u));
    st32(r14 + 160u, ld32(r13 + 160u));
    st16(r14 + 112u, 1u);
    st8(r14 + 6u, 32u);
    st8(r14 + 7u, 25u);
    st8(r14 + 95u, 2u);
    st16(r14 + 78u, 0xFFFFu);
    st16(r14 + 86u, 0xFFFFu);
    st8(r14 + 93u, 32u);
    st16(r14 + 108u, ld16(r13 + 108u));
    st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 8u)) - 16));
    st16(r14 + 88u, ld16(r13 + 88u));
    st16(r14 + 90u, ld16(r13 + 90u));
    st16(r14 + 38u, 1u);
    st16(r14 + 40u, 1u);
    st8(r14 + 92u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r12))));
    native_jsr(c, 0x0604E11Eu, P96_5_FUNC_0601B348);
    c.r[4] = r14;
    c.r[5] = c.r[0];
    c.r[6] = 0x00400000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
    native_jsr(c, 0x0604E12Cu, P96_5_FUNC_0601B6EC);
    st32(r14 + 16u, ld32(r12 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r12 + 20u) + ld32(r14 + 68u));
    st32(r14 + 24u, ld32(r12 + 24u));
    st16(r14 + 42u, ld16(r14 + 24u));
    c.r[4] = r14;
    native_jsr(c, 0x0604E152u, P96_5_FUNC_0600DEDC);
    st8(r14 + 0x00D4u, ld8(r12));
    c.r[4] = r14; c.r[5] = 23u; c.r[6] = P96_5_ADDR_06085DD4;
    native_tail_jmp(c, P96_5_FUNC_0601BF98);
}

/// @brief Native override for `0x0603F760`.
inline void native_0603F760(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0603F780u, P96_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        st32(r13 + 16u, 0x0000F000u);
        native_jsr(c, 0x0603F78Eu, P96_5_FUNC_06009F44);
        st16(r13 + 34u, ((c.r[0] & 1u) != 0u) ? 40u : static_cast<uint16_t>(static_cast<int16_t>(-40)));
        st16(r13 + 26u, 0u);
        st8(r13 + 3u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603F7A8u, P96_5_FUNC_0603EB7C);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x0603F7B0u, P96_5_FUNC_0603EE0A);
    c.r[4] = r14;
    native_jsr(c, 0x0603F7B4u, P96_5_FUNC_0603F6C0);
    if (c.r[0] != 0u) {
        const int16_t w26 = static_cast<int16_t>(ld16(r13 + 26u) + 1u);
        st16(r13 + 26u, static_cast<uint16_t>(w26));
        if (w26 >= 0x00F0) {
            st16(r13 + 26u, 0u);
            if (ld8(r14 + 97u) >= 2u) {
                c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
                native_jsr(c, 0x0603F7DCu, P96_5_FUNC_0603F5B4);
                if (c.r[0] != 0u) {
                    st8(r13 + 3u, 0u);
                    return;
                }
            }
            st16(r14 + 128u, static_cast<uint16_t>(12 - static_cast<int32_t>(ld8(r14 + 97u))));
            c.r[4] = r14;
            native_jsr(c, 0x0603F7F8u, P96_5_FUNC_0603F6EE);
        }
    } else {
        st16(r13 + 26u, 0u);
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t <= 0) {
            st16(r14 + 128u, static_cast<uint16_t>(12 - static_cast<int32_t>(ld8(r14 + 97u))));
            c.r[4] = r14;
            native_jsr(c, 0x0603F820u, P96_5_FUNC_0603EFA8);
            if (c.r[0] != 0u) { return; }
        }
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603F828u, P96_5_FUNC_0603F496);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    if (ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P96_5_FUNC_0603EB1C;
        native_tail_jmp(c, P96_5_FUNC_0600E384);
    }
}

} // namespace thor::probe
