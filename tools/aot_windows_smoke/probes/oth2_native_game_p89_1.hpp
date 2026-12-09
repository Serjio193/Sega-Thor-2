#pragma once
/**
 * @file oth2_native_game_p89_1.hpp
 * @brief Direct-call native overrides for P89 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060659E6`, `0x0603511C`, `0x06035B2A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p89_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060659E6`.
inline void native_060659E6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4_ptr + 10u))));
        native_jsr(c, 0x06065A06u, P89_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 32u;
        native_jsr(c, 0x06065A0Eu, P89_1_FUNC_0601BF08);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st8(r14 + 7u, ld8(r14 + 7u) & 246u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x06065A28u, P89_1_FUNC_060180B8);
        c.r[4] = r14;
        native_tail_jmp(c, P89_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06065A3Au, P89_1_FUNC_06018AFE);
    switch (c.r[0]) {
        case 3u:
            c.r[4] = r14; c.r[5] = 2u; c.r[6] = P89_1_ADDR_06086240;
            native_tail_jmp(c, P89_1_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
        case 6u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_06086240;
            native_tail_jmp(c, P89_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603511C`.
inline void native_0603511C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
        const uint32_t target = ld32(P89_1_ADDR_060857BC + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        native_tail_jmp(c, target);
        return;
    }
    st32(r13 + 24u, ld32(r14 + 0x00D4u));
    st8(r13 + 10u, 7u);
    st16(r14 + 108u, p89_1_scale_32_plus_256(ld8(r14 + 97u)));
    native_jsr(c, 0x06035154u, P89_1_FUNC_06009F44);
    st16(r13 + 20u, static_cast<uint16_t>((c.r[0] & 7u) + 0x008Fu));
    st16(r13 + 22u, 0u);
    switch (static_cast<int8_t>(ld8(r14 + 30u))) {
        case 1:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_060857BC;
            native_jsr(c, 0x06035196u, P89_1_FUNC_0601BF98);
            break;
        case 2:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_060857BC;
            native_jsr(c, 0x06035184u, P89_1_FUNC_0601BF98);
            st16(r14 + 128u, 1u);
            break;
        case 3:
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P89_1_ADDR_060857BC;
            native_jsr(c, 0x06035196u, P89_1_FUNC_0601BF98);
            break;
        default:
            break;
    }
    st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06035B2A`.
inline void native_06035B2A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x06035B48u, P89_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        const uint8_t b92 = static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u);
        st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        native_jsr(c, 0x06035B66u, P89_1_FUNC_0601B1BA);
        st16(d4_ptr + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(ld32(r14 + 48u)) < static_cast<int32_t>(0x0007D000u)) {
            st32(r14 + 48u, 0x0007D000u);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06035B9Cu, P89_1_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 4u:
            st8(r14 + 99u, 0u);
            c.r[4] = r14; c.r[5] = 6u; c.r[6] = P89_1_ADDR_060857BC;
            native_tail_jmp(c, P89_1_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P89_1_ADDR_060857BC;
            native_tail_jmp(c, P89_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
