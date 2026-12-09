#pragma once
/**
 * @file oth2_native_game_p97_5.hpp
 * @brief Direct-call native overrides for P97 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060361CE`, `0x06043580`, `0x0603B6FA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p97_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060361CE`.
inline void native_060361CE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 11u;
        native_jsr(c, 0x060361EAu, P97_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x060361FCu, P97_5_FUNC_0601B1BA);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06036220u, P97_5_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06036228u, P97_5_FUNC_06036178);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 170u; c.r[6] = 115u;
    native_jsr(c, 0x06036248u, P97_5_FUNC_06036294);
    if (c.r[0] == 1u) {
        st32(r13, (static_cast<uint32_t>(ld8(r14 + 97u)) << 9) + 0x0000A100u);
        c.r[4] = r14; native_jsr(c, 0x06036396u, P97_5_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P97_5_ADDR_060857BC;
        native_tail_jmp(c, P97_5_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        st32(r13, (static_cast<uint32_t>(ld8(r14 + 97u)) << 9) + 0x0000B500u);
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x06036368u, P97_5_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P97_5_ADDR_060857BC;
        native_tail_jmp(c, P97_5_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P97_5_ADDR_060857BC;
        native_tail_jmp(c, P97_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06043580`.
inline void native_06043580(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r2 = r14 + 0x00D4u;
        c.r[4] = r14; c.r[5] = (ld8(r2 + 4u) & 1u) + 22u;
        native_jsr(c, 0x060435A4u, P97_5_FUNC_0600B1E6);
        st16(r14 + 128u, static_cast<uint16_t>(p97_5_timer_60(ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060435C2u, P97_5_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x060435CCu, P97_5_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 3u;
    native_jsr(c, 0x060435D8u, P97_5_FUNC_0600E380);
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P97_5_ADDR_06085A70;
        native_tail_jmp(c, P97_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    const int8_t b5 = static_cast<int8_t>(ld8(r14 + 5u));
    if (w82 == 12 && (b5 & 4) != 0) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        native_tail_jmp(c, P97_5_FUNC_06013924);
        return;
    }
    if (w82 == 32 && (b5 & 4) != 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_tail_jmp(c, P97_5_FUNC_06013924);
        return;
    }
    if (w82 == 4) {
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, static_cast<uint16_t>(80 - (static_cast<int32_t>(ld8(r14 + 97u)) << 3)));
        } else {
            st16(r14 + 80u, 2u);
        }
    } else if (w82 == 24) {
        st8(r14 + 5u, ld8(r14 + 5u) | 16u);
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, 0u);
        } else {
            st16(r14 + 80u, 2u);
        }
    }
}

/// @brief Native override for `0x0603B6FA`.
inline void native_0603B6FA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; native_jsr(c, 0x0603B712u, P97_5_FUNC_0603B5B4);
        native_jsr(c, 0x0603B718u, P97_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u; native_jsr(c, 0x0603B720u, P97_5_FUNC_0601B348);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; native_jsr(c, 0x0603B726u, P97_5_FUNC_0603B434);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u)));
        native_jsr(c, 0x0603B72Eu, P97_5_FUNC_0601B394);
        st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = 0x6000u; c.r[5] = 0x0100u;
        native_jsr(c, 0x0603B738u, P97_5_FUNC_06004076);
        st32(r13, c.r[0]);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
        native_tail_jmp(c, P97_5_FUNC_0600B1E6);
        return;
    }
    st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 148u; c.r[6] = 110u;
    native_jsr(c, 0x0603B75Cu, P97_5_FUNC_0603B5C8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 8u; c.r[6] = P97_5_ADDR_06085938;
        native_tail_jmp(c, P97_5_FUNC_0601BF98);
        return;
    }
    const uint32_t w4 = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 4u)));
    c.r[4] = w4; native_jsr(c, 0x0603B7B8u, P97_5_FUNC_0601B18C);
    const uint32_t saved_r0 = c.r[0];
    c.r[4] = r14; c.r[5] = saved_r0;
    native_jsr(c, 0x0603B7C2u, P97_5_FUNC_0601ACF8);
    const int32_t r4s = static_cast<int32_t>(c.r[0]);
    uint32_t r12 = 3u;
    if (r4s >= 1 && r4s <= 5) {
        c.r[4] = r14; c.r[5] = saved_r0; c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 0u;
        native_jsr(c, 0x0603B7DCu, P97_5_FUNC_0601B5C6);
        c.r[4] = c.r[0]; native_jsr(c, 0x0603B7E4u, P97_5_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r12 = 90u;
    } else {
        const int16_t w12 = static_cast<int16_t>(ld16(r14 + 12u));
        if (w12 <= 56) {
            st32(r14 + 52u, ld32(r14 + 52u) + 0x4800u);
        } else if (w12 >= 88) {
            st32(r14 + 52u, ld32(r14 + 52u) - 0x4800u);
        }
    }
    c.r[4] = r14; c.r[5] = r12;
    native_jsr(c, 0x0603B812u, P97_5_FUNC_0603B84E);
    c.r[4] = P97_5_ADDR_06088D14; native_jsr(c, 0x0603B81Au, P97_5_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = P97_5_ADDR_06088E28; native_jsr(c, 0x0603B826u, P97_5_FUNC_060193A6);
        if (c.r[0] == 0u) return;
    }
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
    native_tail_jmp(c, P97_5_FUNC_0600E380);
}

} // namespace thor::probe
