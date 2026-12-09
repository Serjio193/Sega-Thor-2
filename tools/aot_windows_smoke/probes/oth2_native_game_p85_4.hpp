#pragma once
/**
 * @file oth2_native_game_p85_4.hpp
 * @brief Direct-call native overrides for P85 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068D3A`, `0x06043870`, `0x06058FEC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p85_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06068D3A`.
inline void native_06068D3A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 5u;
        native_jsr(c, 0x06068D52u, P85_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 75u; c.r[6] = 30u;
        native_tail_jmp(c, P85_4_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06068D66u, P85_4_FUNC_06068B8A);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_4_ADDR_060863B8;
            native_tail_jmp(c, P85_4_FUNC_0601BF98);
        }
        return;
    }
    if (ld16(r14 + 82u) == 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
        c.r[4] = (static_cast<int32_t>(ld32(r13 + 48u)) > 0) ? 0x00038000u : 0x0008A000u;
        native_jsr(c, 0x06068D8Au, P85_4_FUNC_06004076);
        st32(r13 + 48u, ld32(r13 + 48u) + c.r[0]);
    } else {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P85_4_ADDR_060863B8;
        native_tail_jmp(c, P85_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06043870`.
inline void native_06043870(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    st32(r14, 0u);
    const uint8_t b4 = ld8(r14 + 4u);
    if ((b4 & 32u) == 0u) {
        st8(r14 + 4u, b4 & 0xEFu);
        native_jsr(c, 0x06043892u, P85_4_FUNC_06009F44);
        st8(r14 + 4u, ld8(r14 + 4u) | static_cast<uint8_t>((c.r[0] & 16u) | 32u));
        st8(r14 + 5u, 3u);
    } else {
        const int8_t b5 = static_cast<int8_t>(ld8(r14 + 5u) - 1);
        st8(r14 + 5u, static_cast<uint8_t>(b5));
        if (b5 <= 0) st8(r14 + 4u, ld8(r14 + 4u) & 0xDFu);
    }
    const int32_t r5 = ((ld8(r14 + 4u) & 16u) != 0u) ? -45 : 45;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(r5);
    native_jsr(c, 0x060438CEu, P85_4_FUNC_0601B544);
    st16(r14 + 16u, static_cast<uint16_t>(c.r[0]));
    const uint32_t b97 = ld8(r13 + 97u);
    st16(r14 + 18u, static_cast<uint16_t>((b97 >> 1u) + 6u));
    st32(r14 + 8u, (b97 << 8) + 0x7D00u);
    c.r[4] = r13; c.r[5] = 27u; c.r[6] = P85_4_ADDR_06085A70;
    native_tail_jmp(c, P85_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06058FEC`.
inline void native_06058FEC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        native_tail_jmp(c, P85_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06059014u, P85_4_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_4_ADDR_06085F40;
        native_jsr(c, 0x06059028u, P85_4_FUNC_0601BF98);
        st16(r3_ptr + 18u, p85_4_offset_16_minus(ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 8) {
        c.r[4] = r14;
        native_jsr(c, 0x06059046u, P85_4_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (ld16(r14 + 82u) == 4u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        native_jsr(c, 0x06059062u, P85_4_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 1u;
    native_tail_jmp(c, P85_4_FUNC_0600E380);
}

} // namespace thor::probe
