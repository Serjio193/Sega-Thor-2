#pragma once
/**
 * @file oth2_native_game_p96_1.hpp
 * @brief Direct-call native overrides for P96 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06041090`, `0x06024E42`, `0x06068F1C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p96_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06041090`.
inline void native_06041090(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x060410B0u, P96_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        st32(r13 + 20u, 0x0000A300u);
        native_jsr(c, 0x060410BEu, P96_1_FUNC_06009F44);
        st16(r13 + 24u, ((c.r[0] & 1u) != 0u) ? 20u : static_cast<uint16_t>(static_cast<int16_t>(-20)));
        st8(r14 + 93u, 48u);
        st8(r14 + 92u, 0u);
        st16(r13 + 2u, static_cast<uint16_t>(0x03C0 - (static_cast<int32_t>(ld8(r14 + 97u)) << 5)));
        return;
    }
    const uint32_t target = ld32(r13 + 8u);
    if (target == 0u || static_cast<int16_t>(ld16(target)) <= 0) {
        const int16_t w2 = static_cast<int16_t>(ld16(r13 + 2u) - 1u);
        st16(r13 + 2u, static_cast<uint16_t>(w2));
        if (w2 <= 0) {
            st16(r14 + 114u, ld16(r14 + 116u));
            st16(r13 + 2u, 0u);
            c.r[4] = r14; c.r[5] = 9u; c.r[6] = P96_1_ADDR_06085A3C;
            native_tail_jmp(c, P96_1_FUNC_0601BF98);
            return;
        }
    }
    c.r[4] = r14;
    native_jsr(c, 0x06041150u, P96_1_FUNC_06040F74);
    c.r[4] = r14;
    native_jsr(c, 0x06041154u, P96_1_FUNC_06040AF4);
    if (c.r[0] != 0u) {
        st16(r14 + 128u, static_cast<uint16_t>(14 - static_cast<int32_t>(ld8(r14 + 97u))));
        c.r[4] = r14;
        native_jsr(c, 0x0604116Au, P96_1_FUNC_06040B22);
    } else {
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t <= 0) {
            st16(r14 + 128u, static_cast<uint16_t>(14 - static_cast<int32_t>(ld8(r14 + 97u))));
            c.r[4] = r14;
            native_jsr(c, 0x0604118Eu, P96_1_FUNC_06041048);
        }
    }
    c.r[4] = r14;
    native_jsr(c, 0x06041192u, P96_1_FUNC_06040892);
    st8(r14 + 92u, 0u);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x06024E42`.
inline void native_06024E42(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    const uint32_t r13 = P96_1_ADDR_06089164;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    native_jsr(c, 0x06024E66u, P96_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        if ((ld32(r14 + 8u) & 1u) == 0u) {
            return;
        }
        st16(r14 + 76u, 14u);
        st16(r14 + 126u, 9u);
        st8(r14 + 92u, 0u);
        st16(r12 + 20u, 0u);
        st16(r12 + 22u, 0u);
        st32(r14 + 16u, ld32(r13 + 16u));
        st32(r14 + 20u, ld32(r13 + 20u));
        st32(r14 + 24u, ld32(r13 + 24u));
        st16(r13, 0u);
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 32u;
        native_tail_jmp(c, P96_1_FUNC_06013924);
        return;
    }
    if ((ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)) - static_cast<int16_t>(ld16(r13 + 20u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)) - static_cast<int16_t>(ld16(r13 + 16u)));
        native_jsr(c, 0x06024EE0u, P96_1_FUNC_0606BFBC);
        const uint32_t ang = (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16) + 0xFF4C0000u;
        c.r[4] = ang;
        native_jsr(c, 0x06024EEEu, P96_1_FUNC_06077988);
        st32(r14 + 64u, static_cast<uint32_t>(p96_1_scale_trig_32_16(static_cast<int32_t>(c.r[0]))));
        c.r[4] = ang;
        native_jsr(c, 0x06024F08u, P96_1_FUNC_06077948);
        st32(r14 + 68u, static_cast<uint32_t>(p96_1_scale_trig_32_16(static_cast<int32_t>(c.r[0]))));
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
        st32(r14 + 48u, (static_cast<uint32_t>(static_cast<int32_t>(w80)) << 17) + 0x000A0000u);
        if (w80 < 5) {
            st16(r14 + 0x0080u, static_cast<uint16_t>(w80 + 1));
        }
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x06068F1C`.
inline void native_06068F1C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06068F42u, P96_1_FUNC_0600B1E6);
        st8(r14 + 95u, 1u);
        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        st16(r14 + 16u, ld16(r13 + 8u));
        st16(r14 + 20u, ld16(r13 + 10u));
        if (ld16(r13 + 6u) == 0u) {
            c.r[4] = r14; c.r[5] = 50u;
            native_jsr(c, 0x06068F70u, P96_1_FUNC_0601BF08);
            if (static_cast<int16_t>(ld16(r14 + 12u)) >= 0x0200) {
                st16(r14 + 24u, ld16(r14 + 42u));
                c.r[4] = r14;
                native_jsr(c, 0x06068F82u, P96_1_FUNC_0600DEDC);
            }
        } else {
            st16(r14 + 24u, ld16(r13 + 6u));
            st16(r14 + 42u, ld16(r13 + 6u));
            c.r[4] = r14;
            native_jsr(c, 0x06068F96u, P96_1_FUNC_0600DEDC);
            st32(r14 + 48u, 0u);
        }
        st16(r14 + 88u, ld16(r13 + 12u));
        st16(r14 + 90u, ld16(r13 + 12u));
        st32(r14 + 8u, 0u);
        st8(r14 + 0x0090u, 0u);
        return;
    }
    uint32_t obj = 0u;
    if ((ld32(r14 + 8u) & 1u) == 0u) {
        c.r[4] = r14; c.r[5] = 117u;
        native_jsr(c, 0x06068FBEu, P96_1_FUNC_0600ED3C);
        obj = c.r[0];
        if (obj == 0u) {
            if (static_cast<int32_t>(ld32(r14 + 48u)) <= static_cast<int32_t>(0xFFF74000u)) {
                st32(r14 + 48u, 0xFFF80000u);
            }
            return;
        }
    }
    if (obj != 0u) {
        st16(r14 + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 24u)) + static_cast<int16_t>(ld16(obj + 36u))));
        c.r[4] = r14;
        native_jsr(c, 0x06068FDEu, P96_1_FUNC_0600DEDC);
    }
    c.r[4] = r14;
    c.r[5] = (static_cast<int32_t>(ld32(r14 + 0x00BCu)) < 0) ? 4u : 2u;
    c.r[6] = P96_1_ADDR_060863D4;
    native_tail_jmp(c, P96_1_FUNC_0601BF98);
}

} // namespace thor::probe
