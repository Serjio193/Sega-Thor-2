#pragma once
/**
 * @file oth2_native_game_p100_5.hpp
 * @brief Direct-call native override for P100 Packet-5 function `0x0604E176`.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604E176` (and its tail-branch helper `0x0604E2D8`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p100_0th2_5.hpp"

namespace thor::probe {

/// @brief Tail-branch helper for `0x0604E2D8` (spawns and initializes child entity).
inline void native_0604E2D8_tail(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r11 = r13 + 0x00D4u;
    c.r[4] = r13;
    native_jsr(c, 0x0604E2ECu, P100_5_FUNC_0601715E);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) return;

    // 23-iteration clear loop (69 longs = 276 bytes) at `0x0604E2FC..0x0604E30A`.
    for (uint32_t off = 0u; off < 69u * 4u; off += 12u) {
        st32(r14 + off, 0u);
        st32(r14 + off + 4u, 0u);
        st32(r14 + off + 8u, 0u);
        SH2_POLL(c);
    }

    st16(r14, ld16(r13));
    st16(r14 + 2u, 0x0100u);
    st16(r14 + 122u, ld16(r13 + 122u));
    st32(r14 + 168u, ld32(r13 + 168u));
    st32(r14 + 164u, ld32(r13 + 164u));
    st32(r14 + 156u, ld32(r13 + 156u));
    st32(r14 + 160u, ld32(r13 + 160u));
    st16(r14 + 112u, 60u);
    st8(r14 + 6u, 36u);
    st8(r14 + 7u, 17u);
    st8(r14 + 95u, 2u);
    st16(r14 + 78u, 0xFFFFu);
    st16(r14 + 86u, 0xFFFFu);
    st8(r14 + 93u, 32u);
    st8(r14 + 97u, ld8(r13 + 97u));
    st16(r14 + 108u, ld16(r13 + 108u));
    st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r11 + 8u)) + 0x0000FFF0u));
    st16(r14 + 88u, ld16(r13 + 88u));
    st16(r14 + 90u, ld16(r13 + 90u));

    c.r[4] = 10u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
    native_jsr(c, 0x0604E386u, P100_5_FUNC_0600406C);
    st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
    native_jsr(c, 0x0604E396u, P100_5_FUNC_0600406C);
    st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));

    st8(r14 + 92u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r11))));
    native_jsr(c, 0x0604E3A6u, P100_5_FUNC_0601B348);

    c.r[5] = c.r[0];
    c.r[6] = 0x00400000u;
    c.r[4] = r14;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
    native_jsr(c, 0x0604E3B4u, P100_5_FUNC_0601B6EC);

    st32(r14 + 16u, ld32(r13 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r13 + 20u) + ld32(r14 + 68u));
    st32(r14 + 24u, ld32(r13 + 24u));
    st16(r14 + 42u, ld16(r14 + 24u));

    c.r[4] = r14;
    native_jsr(c, 0x0604E3DAu, P100_5_FUNC_0600DEDC);

    st8(r14 + 0x00D4u, ld8(r11));
    c.r[4] = r14;
    c.r[5] = 18u;
    c.r[6] = P100_5_ADDR_06085DD4;
    native_tail_jmp(c, P100_5_FUNC_0601BF98);
}

/// @brief Native override for `0x0604E176`.
inline void native_0604E176(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604E194u, P100_5_FUNC_0600B1E6);
        c.r[4] = r14;
        c.r[5] = 90u;
        native_jsr(c, 0x0604E19Cu, P100_5_FUNC_0604F9EE);
        st8(r13 + 1u, 0u);
        const uint32_t v = static_cast<uint32_t>(ld8(r14 + 97u));
        st16(r14 + 0x0080u, static_cast<uint16_t>(48 - static_cast<int32_t>(v << 2)));
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E1E4u, P100_5_FUNC_0604D7C0);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    native_jsr(c, 0x0604E1EEu, P100_5_FUNC_0604D1AC);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 20);
    c.r[6] = P100_5_FUNC_0604D4A8;
    native_jsr(c, 0x0604E1FEu, P100_5_FUNC_0600E384);

    const int8_t state = static_cast<int8_t>(ld8(r13 + 1u));
    switch (state) {
        case 0: {
            const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t > 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 8);
            native_jsr(c, 0x0604E22Cu, P100_5_FUNC_0600B1E6);
            st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r13 + 1u)) + 1));
            return;
        }
        case 1: {
            if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 16);
            native_jsr(c, 0x0604E242u, P100_5_FUNC_0600B1E6);
            st16(r14 + 0x0080u, static_cast<uint16_t>(p100_5_timer_36(ld8(r14 + 97u))));
            st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r13 + 1u)) + 1));
            return;
        }
        case 2: {
            const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t > 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 76);
            native_jsr(c, 0x0604E270u, P100_5_FUNC_0600B1E6);
            c.r[4] = r14;
            c.r[5] = 42u;
            c.r[6] = 64u;
            native_jsr(c, 0x0604E27Au, P100_5_FUNC_06013924);
            st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r13 + 1u)) + 1));
            return;
        }
        case 3: {
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 12 &&
                (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
                c.r[4] = r14;
                native_0604E2D8_tail(c);
                return;
            }
            if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14;
            c.r[5] = 1u;
            c.r[6] = P100_5_ADDR_06085DD4;
            native_tail_jmp(c, P100_5_FUNC_0601BF98);
            return;
        }
        default:
            return;
    }
}

} // namespace thor::probe
