#pragma once
/**
 * @file oth2_native_game_p99_4.hpp
 * @brief Direct-call native overrides for P99 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060645A0`, `0x06038CD8`, `0x06034D48`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p99_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060645A0`.
inline void native_060645A0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st16(r14 + 84u, 0u);
        st16(r14 + 86u, 0xFFFFu);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r14 + 6u, ld8(r14 + 6u) | 128u);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        st32(r14 + 8u, 0u);
        st32(r14 + 0x00B4u, P99_4_FUNC_060647BE);
        st16(r13 + 10u, 0u);
        c.r[4] = r14; native_jsr(c, 0x060645E4u, P99_4_FUNC_0601BCE4);
        st32(r13, c.r[0]);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0606462Au, P99_4_FUNC_06061352);
    if (c.r[0] != 0u) return;
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0 || (ld32(r14 + 8u) & 0x1F80u) != 0u) {
        c.r[4] = r14; c.r[5] = 34u; c.r[6] = P99_4_ADDR_06086130;
        native_tail_jmp(c, P99_4_FUNC_0601BF98);
        return;
    }
    const uint32_t r11 = ld32(r13);
    const int16_t w10 = static_cast<int16_t>(ld16(r13 + 10u) - 1u);
    st16(r13 + 10u, static_cast<uint16_t>(w10));
    if (w10 <= 0) {
        c.r[4] = r14; c.r[5] = r11;
        native_jsr(c, 0x0606466Eu, P99_4_FUNC_0601B488);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        native_jsr(c, 0x06064674u, P99_4_FUNC_06009F44);
        st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 7u) + 6u));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 8u)));
    c.r[6] = 4u;
    native_jsr(c, 0x06064688u, P99_4_FUNC_0601B4C8);
    st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x0001C000u;
    native_jsr(c, 0x06064696u, P99_4_FUNC_0601B6E2);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r11 + 24u)) + 48); c.r[6] = 0x00010000u;
    native_jsr(c, 0x060646B6u, P99_4_FUNC_0606472E);
    st16(r14 + 84u, ld16(r13 + 12u));
    c.r[4] = r14; c.r[5] = 6u; c.r[6] = P99_4_FUNC_0606455E;
    native_jsr(c, 0x060646C8u, P99_4_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) st16(r14 + 0x0080u, 0u);
    const int16_t w12 = p99_4_wrap_40(static_cast<int16_t>(ld16(r13 + 12u) + ld16(r13 + 14u)));
    st16(r13 + 12u, static_cast<uint16_t>(w12));
    st16(r14 + 84u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 16u)) + w12));
    const int16_t w18 = static_cast<int16_t>(ld16(r13 + 18u) - 1u);
    st16(r13 + 18u, static_cast<uint16_t>(w18));
    if (w18 <= 0) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 30u;
        native_jsr(c, 0x0606471Au, P99_4_FUNC_06013924);
        st16(r13 + 18u, 10u);
    }
}

/// @brief Native override for `0x06038CD8`.
inline void native_06038CD8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t bit0 = ld8(r13 + 4u) & 1u;
        if (static_cast<int16_t>(ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 8u)) {
            c.r[4] = r14; c.r[5] = bit0 + 8u;
            native_jsr(c, 0x06038D2Eu, P99_4_FUNC_0600B1E6);
        }
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        const uint32_t r11 = ld32(r13);
        c.r[4] = r14; c.r[5] = r11;
        native_jsr(c, 0x06038D3Eu, P99_4_FUNC_0601B488);
        st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r11 + 16u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r11 + 20u)));
        native_jsr(c, 0x06038D54u, P99_4_FUNC_0606BEAC);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        c.r[6] = (c.r[0] + 26u) << 16;
        native_jsr(c, 0x06038D64u, P99_4_FUNC_0601B6E2);
        st32(r14 + 64u, ld32(r14 + 64u) + ld32(r14 + 16u));
        st32(r14 + 68u, ld32(r14 + 68u) + ld32(r14 + 20u));
        st16(r13 + 16u, ld16(r14 + 64u));
        st16(r13 + 18u, ld16(r14 + 68u));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        native_jsr(c, 0x06038D8Cu, P99_4_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((ld8(r13 + 4u) & 1u) != 0u ? 0x0000C000u : 0u) + 0x00028000u;
        st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 6u)));
        native_tail_jmp(c, P99_4_FUNC_0601B6EC);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 16u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 18u)));
    native_jsr(c, 0x06038DD6u, P99_4_FUNC_0606BEE8);
    if (static_cast<int32_t>(c.r[0]) > 6 && (ld32(r14 + 8u) & 0x0D80u) == 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    } else {
        st8(r14 + 7u, ld8(r14 + 7u) & 238u);
        c.r[4] = r14; native_jsr(c, 0x06038DF0u, P99_4_FUNC_06018BD4);
        if (c.r[0] == 4u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P99_4_ADDR_0608585C;
            native_tail_jmp(c, P99_4_FUNC_0601BF98);
            return;
        }
        if (c.r[0] <= 6u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P99_4_ADDR_0608585C;
            native_jsr(c, 0x06038E1Au, P99_4_FUNC_0601BF98);
        }
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_tail_jmp(c, P99_4_FUNC_0600E380);
}

/// @brief Native override for `0x06034D48`.
inline void native_06034D48(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 7u;
        native_jsr(c, 0x06034D62u, P99_4_FUNC_0600B1E6);
        st32(r14 + 8u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) & 250u);
        int16_t r12 = static_cast<int16_t>(ld16(r13 + 12u));
        r12 = static_cast<int16_t>(r12 - ((r12 > 0) ? 0x00B4 : -0x00B4));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(ld32(r13 + 4u)) >> 3);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
        native_jsr(c, 0x06034D92u, P99_4_FUNC_0601B6EC);
        c.r[4] = static_cast<uint32_t>(r12); native_jsr(c, 0x06034D98u, P99_4_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06034DA6u, P99_4_FUNC_060341EC);
    if (c.r[0] != 0u) return;
    if ((static_cast<int16_t>(ld16(P99_4_ADDR_06088B0A)) & 7) == 0) {
        const int32_t sub_val = 4 - static_cast<int32_t>(ld8(r14 + 97u) >> 1);
        st16(r14 + 114u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 114u)) - sub_val));
    }
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) == 0 && (ld32(r14 + 12u) == 0u || ld32(r14 + 0x00C8u) != 0u)) {
        const uint8_t b22 = ld8(r13 + 22u) ^ 1u;
        st8(r13 + 22u, b22);
        if ((b22 & 1u) != 0u) {
            int16_t r12 = static_cast<int16_t>(ld16(r13 + 12u));
            r12 = static_cast<int16_t>(r12 - ((r12 > 0) ? 0x00B4 : -0x00B4));
            c.r[4] = static_cast<uint32_t>(r12); c.r[5] = 30u;
            native_jsr(c, 0x06034E2Cu, P99_4_FUNC_0601B274);
            r12 = static_cast<int16_t>(c.r[0]);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(ld32(r13 + 4u)) >> 3);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
            native_jsr(c, 0x06034E42u, P99_4_FUNC_0601B6EC);
            c.r[4] = static_cast<uint32_t>(r12); native_jsr(c, 0x06034E48u, P99_4_FUNC_0601B18C);
            st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            native_jsr(c, 0x06034E52u, P99_4_FUNC_06009F44);
            st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 114u));
        } else {
            c.r[4] = (static_cast<uint32_t>(ld8(r14 + 97u)) << 12) + 0x0007D000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
            native_jsr(c, 0x06034E76u, P99_4_FUNC_06004076);
            st32(r14 + 48u, c.r[0]);
        }
    }
    const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
    if (w80 > 0) st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1));
    if (static_cast<int16_t>(ld16(r14 + 114u)) > 0) {
        if (ld32(r14 + 12u) == 0u && (ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P99_4_ADDR_06085788;
            native_jsr(c, 0x06034EAAu, P99_4_FUNC_0601BF98);
            st16(r14 + 128u, static_cast<uint16_t>(30 - static_cast<int32_t>(ld8(r14 + 97u))));
            return;
        }
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 120u)) == 0) {
        st16(r14 + 120u, (ld8(r14 + 97u) >= 5u) ? 51u : 48u);
    }
    st16(r14 + 114u, ld16(r14 + 116u));
    c.r[4] = r14; c.r[5] = 10u; c.r[6] = P99_4_ADDR_06085788;
    native_tail_jmp(c, P99_4_FUNC_0601BF98);
}

} // namespace thor::probe
