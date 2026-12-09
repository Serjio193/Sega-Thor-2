#pragma once
/**
 * @file oth2_native_game_p99_2.hpp
 * @brief Direct-call native overrides for P99 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603BB8C`, `0x0606CBFC`, `0x06047504`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p99_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603BB8C`.
inline void native_0603BB8C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) st8(r14 + 99u, 1u);
        st32(r13 + 16u, ld32(r14 + 64u));
        st32(r13 + 20u, ld32(r14 + 68u));
        st8(r13 + 28u, 45u);
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(ld16(r13 + 4u) + 1u));
        st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = 0x00012000u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 14u)));
        native_jsr(c, 0x0603BBE6u, P99_2_FUNC_06004076);
        st32(r13, c.r[0]);
        const int32_t anim = static_cast<int8_t>(ld8(r13 + 12u));
        if (static_cast<int16_t>(ld16(r14 + 76u)) != anim) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(anim);
            native_jsr(c, 0x0603BBFCu, P99_2_FUNC_0600B1E6);
        }
        st32(r14 + 48u, 0u);
        return;
    }
    st32(r14 + 48u, 0u);
    const int8_t b99 = static_cast<int8_t>(ld8(r14 + 99u));
    if (b99 > 0) {
        const int8_t next99 = static_cast<int8_t>(b99 - 1);
        st8(r14 + 99u, static_cast<uint8_t>(next99));
        if (next99 == 0) {
            st16(r14 + 0x008Au, 0u);
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            if (static_cast<int16_t>(ld16(r14 + 114u)) == 0) {
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = P99_2_ADDR_06085938;
                native_tail_jmp(c, P99_2_FUNC_0601BF98);
                return;
            }
        }
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(ld16(r13 + 6u) + 45u));
        st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = r14; c.r[5] = 45u;
        native_jsr(c, 0x0603BC84u, P99_2_FUNC_0603B84E);
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r13 + 16u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r13 + 20u));
        return;
    }
    const int8_t b28 = static_cast<int8_t>(ld8(r13 + 28u));
    if (b28 != 0) {
        const int16_t w6 = p99_2_wrap_pos_180(static_cast<int16_t>(ld16(r13 + 6u) + b28));
        st16(r13 + 6u, static_cast<uint16_t>(w6));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b28);
        native_jsr(c, 0x0603BCBCu, P99_2_FUNC_0603B84E);
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            st8(r13 + 28u, static_cast<uint8_t>(b28 - 1));
            st16(r14 + 128u, static_cast<uint16_t>(8 - static_cast<int32_t>(ld8(r14 + 97u))));
        }
        return;
    }
    c.r[4] = r14; c.r[5] = 9u; c.r[6] = P99_2_ADDR_06085938;
    native_jsr(c, 0x0603BCECu, P99_2_FUNC_0601BF98);
    st16(r14 + 128u, static_cast<uint16_t>(40 - (static_cast<int32_t>(ld8(r14 + 97u)) << 1)));
}

/// @brief Native override for `0x0606CBFC`.
inline void native_0606CBFC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r12 = c.r[4];
    const uint32_t r13 = r12 + 0x00D4u;
    c.r[4] = r12; native_jsr(c, 0x0606CC0Cu, P99_2_FUNC_0606CB18);
    c.r[4] = r12; c.r[5] = 0u; native_jsr(c, 0x0606CC14u, P99_2_FUNC_0600E380);
    c.r[4] = 0u; native_jsr(c, 0x0606CC1Au, P99_2_FUNC_06018158);
    if (static_cast<int16_t>(ld16(r12 + 0x0080u)) > 0x00DC) {
        int32_t ang = static_cast<int32_t>(ld32(r13)) + 0x00B40000 + 0x00240000;
        if (ang > 0x01680000) ang -= 0x01680000;
        st32(r13, static_cast<uint32_t>(ang - 0x00B40000));
        c.r[4] = r12; c.r[5] = 112u; c.r[6] = 32u;
        native_jsr(c, 0x0606CC4Eu, P99_2_FUNC_06013924);
        c.r[4] = 0x00F0u; native_jsr(c, 0x0606CC56u, P99_2_FUNC_06019344);
        const uint32_t r14 = c.r[0];
        if (r14 != 0u) {
            st8(r13 + 43u, 2u);
            c.r[4] = r12; c.r[5] = r14;
            native_jsr(c, 0x0606CC6Au, P99_2_FUNC_06019386);
            st8(r14 + 30u, 2u);
            st32(r14 + 0x00B0u, 0u);
            st8(r14 + 7u, (ld8(r14 + 7u) & 247u) | 17u);
            st16(r14 + 126u, 3u);
            st16(r14 + 76u, 17u);
            native_jsr(c, 0x0606CC92u, P99_2_FUNC_06009F44);
            const uint16_t sc = static_cast<uint16_t>(0x012Cu + (c.r[0] & 15u));
            st16(r14 + 88u, sc);
            st16(r14 + 90u, sc);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st32(r14 + 48u, 0u);
            st16(r14 + 60u, 6u);
            st16(r14 + 24u, static_cast<uint16_t>(ld16(r14 + 24u) + 30u));
            st16(r14 + 38u, 4u);
            st16(r14 + 40u, 3u);
            native_jsr(c, 0x0606CCC6u, P99_2_FUNC_06009F44);
            st32(r14 + 48u, static_cast<uint32_t>(static_cast<int32_t>((c.r[0] & 1u) + 13u) * 0x0000F000));
            c.r[4] = ld32(r13); native_jsr(c, 0x0606CCD8u, P99_2_FUNC_06077988);
            st32(r14 + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 41) >> 4));
            c.r[4] = ld32(r13); native_jsr(c, 0x0606CCF2u, P99_2_FUNC_06077948);
            st32(r14 + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 35) >> 4));
            st16(r14 + 128u, 48u);
            st16(r14 + 124u, ld16(r13 + 20u));
            c.r[4] = r14; native_jsr(c, 0x0606CD1Cu, P99_2_FUNC_0600DEDC);
            st8(r13 + 43u, 0u);
        }
    }
    const int16_t w80 = static_cast<int16_t>(ld16(r12 + 0x0080u) - 1u);
    st16(r12 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        st16(r12 + 126u, 8u);
        st16(r12 + 76u, 4u);
        c.r[4] = 0u;
        native_tail_jmp(c, P99_2_FUNC_06018176);
    }
}

/// @brief Native override for `0x06047504`.
inline void native_06047504(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ext = r14 + 0x00D4u;
    st16(r14 + 0x008Au, 0u);
    if (static_cast<int8_t>(ld8(r4_ext + 19u)) == 2) st8(r4_ext + 19u, 1u);
    if (static_cast<int8_t>(ld8(r4_ext + 18u)) == 0) {
        c.r[4] = r14; c.r[5] = 2u; native_jsr(c, 0x0604753Eu, P99_2_FUNC_0600E380);
        if (c.r[0] == 1u) {
            st16(r14 + 126u, 14u);
            st16(r14 + 76u, 5u);
            st16(r14 + 128u, 2u);
            return;
        }
        c.r[4] = r14; native_jsr(c, 0x06047556u, P99_2_FUNC_06047CD8);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 2u; native_jsr(c, 0x06047566u, P99_2_FUNC_0601A4C6);
    const uint32_t r12 = c.r[0];
    if (r12 == 0u) {
        st16(r14 + 126u, 3u);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 16u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 20u)));
    native_jsr(c, 0x06047588u, P99_2_FUNC_0606BEAC);
    const int16_t r9 = static_cast<int16_t>(c.r[0]);
    c.r[4] = r14; native_jsr(c, 0x06047590u, P99_2_FUNC_06018BD4);
    switch (c.r[0]) {
        case 1u: case 5u:
            st16(r14 + 126u, 14u); st16(r14 + 76u, 5u); st16(r14 + 128u, 2u); return;
        case 3u:
            st16(r14 + 126u, 13u); st16(r14 + 76u, 8u);
            c.r[4] = r14; native_tail_jmp(c, P99_2_FUNC_06018AE0); return;
        case 4u:
            st16(r14 + 126u, 8u); return;
        default: break;
    }
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x0604760Au, P99_2_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        st16(r14 + 126u, 14u); st16(r14 + 76u, 5u); st16(r14 + 128u, 9u); return;
    }
    if (c.r[0] == 4u) {
        st16(r14 + 126u, 16u); st16(r14 + 76u, 5u); return;
    }
    if (r9 > 0x015E) {
        st16(r14 + 76u, 3u); st16(r14 + 126u, 3u); return;
    }
    if (r9 > 0x00C8) {
        st16(r14 + 126u, 14u); st16(r14 + 76u, 5u); st16(r14 + 128u, 10u); return;
    }
    if (r9 > 50) {
        c.r[4] = r14; c.r[5] = r12; c.r[6] = 48u; c.r[7] = 0x02D0u;
        native_jsr(c, 0x06047670u, P99_2_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            st16(r14 + 76u, 4u); st16(r14 + 126u, 11u); st32(r14 + 48u, 0x00050000u);
        }
    }
    c.r[4] = r14; c.r[5] = 0x000A0000u;
    native_tail_jmp(c, P99_2_FUNC_06047C20);
}

} // namespace thor::probe
