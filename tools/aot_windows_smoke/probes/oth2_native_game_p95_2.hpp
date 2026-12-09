#pragma once
/**
 * @file oth2_native_game_p95_2.hpp
 * @brief Direct-call native overrides for P95 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060423FC`, `0x0602F9A4`, `0x060539AC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p95_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x060423FC`.
inline void native_060423FC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(r13 + 4u) & 1u) + 34u;
        native_jsr(c, 0x06042420u, P95_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2;
        st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        native_jsr(c, 0x06042438u, P95_2_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 0x008Au, 0u);
        st16(r14 + 128u, static_cast<uint16_t>(8 - static_cast<int32_t>(ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06042454u, P95_2_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x0604245Cu, P95_2_FUNC_06041B44);
    if (c.r[0] != 0u) { return; }
    if ((ld8(r14 + 5u) & 1u) == 0u) { return; }
    if ((ld8(r13 + 4u) & 1u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        if (ld16(r14 + 0x0080u) != 0u && ld16(r14 + 114u) != 0u) {
            st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u));
            return;
        }
        c.r[4] = 0x2800u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
        native_jsr(c, 0x06042490u, P95_2_FUNC_06004076);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        native_jsr(c, 0x06042498u, P95_2_FUNC_0601980E);
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P95_2_ADDR_06085A70;
        native_tail_jmp(c, P95_2_FUNC_0601BF98);
        return;
    }
    st8(r13 + 4u, ld8(r13 + 4u) | 1u);
    c.r[4] = r14;
    c.r[5] = (ld16(r14 + 114u) != 0u) ? 5u : 6u;
    c.r[6] = P95_2_ADDR_06085A70;
    native_tail_jmp(c, P95_2_FUNC_0601BF98);
}

/// @brief Native override for `0x0602F9A4`.
inline void native_0602F9A4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P95_2_ADDR_06085644 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            st8(r14 + 7u, ld8(r14 + 7u) & 187u);
            st16(r14 + 126u, 0u); st16(r14 + 76u, 0u); st16(r14 + 128u, 30u);
            st32(r5, 0x00010000u);
            break;
        case 2:
            st16(r14 + 126u, 2u); st16(r14 + 76u, 0u);
            break;
        case 3:
            st16(r14 + 126u, 3u); st16(r14 + 76u, 3u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 4:
            st16(r14 + 126u, 6u); st16(r14 + 76u, 6u);
            break;
        case 5:
            st16(r14 + 126u, 7u); st16(r14 + 76u, 0u); st16(r14 + 128u, 60u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 0x0095u)));
            st8(r14 + 0x0095u, 0u);
            break;
        case 6:
            st16(r14 + 126u, 5u); st16(r14 + 76u, 5u);
            break;
        case 7:
            st16(r14 + 126u, 10u); st16(r14 + 76u, 0u);
            st16(r5 + 8u, static_cast<uint16_t>(ld8(r14 + 149u)));
            st8(r14 + 0x0095u, 0u);
            st8(r14 + 7u, ld8(r14 + 7u) | 1u);
            st8(r14 + 28u, ld8(r14 + 28u) | 16u);
            break;
        case 8:
            st16(r14 + 126u, 11u); st16(r14 + 76u, 8u);
            break;
        default:
            break;
    }
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x060539AC`.
inline void native_060539AC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x060539C4u, P95_2_FUNC_06052CD2);
        st32(r14 + 48u, 0u);
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        st16(r13 + 16u, 0x0450u);
        const int32_t b97 = static_cast<int32_t>(ld8(r14 + 97u));
        st16(r13 + 38u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 38u)) + b97 * 3 + 10));
        if (static_cast<int16_t>(ld16(r13 + 6u)) >= 0) {
            c.r[4] = r14; c.r[5] = 40u;
            native_jsr(c, 0x060539F8u, P95_2_FUNC_06052C26);
        }
        c.r[4] = r14; c.r[5] = 139u; c.r[6] = 60u;
        native_tail_jmp(c, P95_2_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06053A0Eu, P95_2_FUNC_06053AB8);
    c.r[4] = r14;
    native_jsr(c, 0x06053A12u, P95_2_FUNC_06052C88);
    if (c.r[0] != 0u) { return; }
    int16_t w16 = static_cast<int16_t>(static_cast<int16_t>(ld16(r13 + 16u)) - ((static_cast<int32_t>(ld8(r14 + 97u)) >> 1) + 2));
    st16(r13 + 16u, static_cast<uint16_t>(w16));
    if (w16 < 0x0240) {
        w16 = 0x0240;
        st16(r13 + 16u, 0x0240u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P95_2_ADDR_06085EE0;
        native_jsr(c, 0x06053A3Cu, P95_2_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 0x0180u;
    native_jsr(c, 0x06053A42u, P95_2_FUNC_0605320A);
    if (c.r[0] == 0u) {
        const int16_t step = static_cast<int16_t>(((static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))) >> 8) << 1) + 1);
        const int16_t ang = static_cast<int16_t>(static_cast<int16_t>(ld16(r13 + 12u)) + step);
        st16(r13 + 12u, static_cast<uint16_t>(p95_2_wrap_angle_180(ang)));
    }
    if (static_cast<int16_t>(ld16(r13 + 14u)) < 0) {
        st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(-35)));
    }
    c.r[4] = r14;
    native_jsr(c, 0x06053A84u, P95_2_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 38u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))));
    native_tail_jmp(c, P95_2_FUNC_060532FC);
}

} // namespace thor::probe
