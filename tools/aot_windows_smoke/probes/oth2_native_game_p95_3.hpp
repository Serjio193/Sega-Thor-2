#pragma once
/**
 * @file oth2_native_game_p95_3.hpp
 * @brief Direct-call native overrides for P95 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052250`, `0x06040DA0`, `0x06064238`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p95_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06052250`.
inline void native_06052250(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 24u;
        native_jsr(c, 0x06052270u, P95_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        st8(r14 + 92u, 0u);
        st32(r13 + 16u, 0x0000F000u);
        native_jsr(c, 0x06052282u, P95_3_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x0605228Au, P95_3_FUNC_0601B348);
        st16(r13 + 20u, static_cast<uint16_t>(c.r[0]));
        native_jsr(c, 0x0605228Eu, P95_3_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x06052296u, P95_3_FUNC_0601B348);
        st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        native_jsr(c, 0x0605229Eu, P95_3_FUNC_06009F44);
        st16(r13 + 24u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 28u) + 0x00DCu));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060522B0u, P95_3_FUNC_060523E6);
    if (c.r[0] != 0u) { return; }
    const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = r14; c.r[5] = 35u; c.r[6] = P95_3_ADDR_06085E34;
        native_tail_jmp(c, P95_3_FUNC_0601BF98);
        return;
    }
    const int16_t t24 = static_cast<int16_t>(ld16(r13 + 24u) - 1u);
    st16(r13 + 24u, static_cast<uint16_t>(t24));
    if (t24 <= 0) {
        native_jsr(c, 0x060522E4u, P95_3_FUNC_06009F44);
        st16(r13 + 24u, static_cast<uint16_t>((c.r[0] & 7u) + 6u));
        int16_t a22 = static_cast<int16_t>(static_cast<int16_t>(ld16(r13 + 22u)) + 18);
        if (a22 > 0x00B4) {
            a22 = static_cast<int16_t>(a22 - 0x0168);
        }
        st16(r13 + 22u, static_cast<uint16_t>(a22));
    }
    c.r[4] = r14;
    native_jsr(c, 0x06052304u, P95_3_FUNC_0605217A);
    c.r[4] = r14; c.r[5] = 4u; c.r[6] = P95_3_FUNC_060521DE;
    native_jsr(c, 0x0605230Eu, P95_3_FUNC_0600E384);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 30u;
        native_tail_jmp(c, P95_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x06040DA0`.
inline void native_06040DA0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x06040DC6u, P95_3_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        native_jsr(c, 0x06040DDCu, P95_3_FUNC_0601B1BA);
        st16(pD4 + 18u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P95_3_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06040E00u, P95_3_FUNC_0604051C);
    if (c.r[0] != 0u) { return; }
    if (ld16(r14 + 0x0080u) == 0u) {
        const int8_t c99 = static_cast<int8_t>(ld8(r14 + 99u) - 1u);
        st8(r14 + 99u, static_cast<uint8_t>(c99));
        if (c99 <= 0) {
            st8(r14 + 99u, 0u);
            st16(r14 + 128u, 1u);
            st16(r14 + 138u, 0u);
            return;
        }
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        if (static_cast<int16_t>(ld16(r14 + 82u)) >= 4) {
            st16(r14 + 82u, 4u);
            st16(r14 + 80u, 2u);
        }
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06040E60u, P95_3_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P95_3_ADDR_06085A3C;
        native_jsr(c, 0x06040E6Au, P95_3_FUNC_0601BF98);
        st16(r14 + 128u, static_cast<uint16_t>(7 - (static_cast<int32_t>(ld8(r14 + 97u)) >> 1)));
    }
}

/// @brief Native override for `0x06064238`.
inline void native_06064238(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 17u;
        native_jsr(c, 0x0606424Eu, P95_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 24 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = 1u;
        native_jsr(c, 0x060642A8u, P95_3_FUNC_06019344);
        if (c.r[0] == 0u) { return; }
        const uint32_t child = c.r[0];
        const uint32_t p114 = child + 0x00D4u;
        c.r[0] = 0x0114u; c.r[1] = child; c.r[2] = r14;
        native_jsr(c, 0x060642BEu, P95_3_FUNC_0606DF28);
        st32(child + 0x00B4u, 0u);
        st16(child + 38u, 1u);
        st16(child + 40u, 1u);
        c.r[4] = child; c.r[5] = 16u;
        native_jsr(c, 0x060642D6u, P95_3_FUNC_0601A920);
        c.r[4] = child;
        native_jsr(c, 0x060642DCu, P95_3_FUNC_0600DEDC);
        st16(child + 0x008Au, 0u);
        st16(child + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(p114 + 4u)) - 16));
        st16(child + 2u, 0x0100u);
        st32(child + 0x00D0u, P95_3_ADDR_060861CB);
        st8(child + 6u, ld8(child + 6u) & 239u);
        st8(child + 95u, 6u);
        native_jsr(c, 0x0606430Cu, P95_3_FUNC_06009F44);
        c.r[4] = child;
        c.r[5] = p95_3_select_30_or_31(c.r[0], ld8(r14 + 97u));
        c.r[6] = P95_3_ADDR_06086130;
        native_jsr(c, 0x0606432Eu, P95_3_FUNC_0601BF98);
        c.r[4] = child; c.r[5] = 67u; c.r[6] = 30u;
        native_tail_jmp(c, P95_3_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14, 0u);
    }
}

} // namespace thor::probe
