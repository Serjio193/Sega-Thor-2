#pragma once
/**
 * @file oth2_native_game_p94_5.hpp
 * @brief Direct-call native overrides for P94 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601DCC4`, `0x06039310`, `0x06049D44`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p94_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601DCC4`.
inline void native_0601DCC4(SH2Context& c) {
    using namespace thor::game;
    switch (c.r[4]) {
        case 0u:
            native_tail_jmp(c, P94_5_FUNC_0600B70C);
            return;
        case 1u: {
            native_jsr(c, 0x0601DD14u, P94_5_FUNC_0600C380);
            if (static_cast<int8_t>(c.r[0]) != 0) {
                return;
            }
            struct Entry { uint32_t r4; uint32_t r5; uint32_t r6; uint32_t r7; };
            static constexpr Entry kEntries[4] = {
                {9u, 0x00A0u + 106u, 0x00A0u, 0x01B0u},
                {10u, 0x020Au, 0x0090u, 0x0198u},
                {11u, 0x030Au, 0x0090u, 0x01A8u},
                {12u, 0x040Au, 0x0080u, 0x01B8u},
            };
            for (const auto& e : kEntries) {
                c.r[4] = e.r4; c.r[5] = e.r5; c.r[6] = e.r6; c.r[7] = e.r7;
                native_jsr(c, 0x0601DD28u, P94_5_FUNC_0600C592);
                if (static_cast<int8_t>(c.r[0]) != 0) {
                    return;
                }
            }
            c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
            native_jsr(c, 0x0601DD6Au, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x0000CCCCu;
            native_jsr(c, 0x0601DD76u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00008888u; c.r[7] = 0u;
            native_jsr(c, 0x0601DD80u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF7778u; c.r[7] = 0u;
            native_jsr(c, 0x0601DD8Au, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0x00008888u; c.r[7] = 0x0000CCCCu;
            native_jsr(c, 0x0601DD94u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 8u; c.r[6] = 0xFFFF7778u; c.r[7] = 0x0000CCCCu;
            native_jsr(c, 0x0601DDBCu, P94_5_FUNC_0600C684);
            return;
        }
        case 2u:
            c.r[4] = 0u; c.r[5] = 64u; c.r[6] = 37u; c.r[7] = 8u;
            native_jsr(c, 0x0601DDA8u, P94_5_FUNC_0600C8AE);
            c.r[4] = 0u; c.r[5] = 124u; c.r[6] = 54u; c.r[7] = 2u;
            native_jsr(c, 0x0601DDB2u, P94_5_FUNC_0600C8AE);
            c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 53u; c.r[7] = 2u;
            native_jsr(c, 0x0601DDBCu, P94_5_FUNC_0600C8AE);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06039310`.
inline void native_06039310(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = ((ld8(r13 + 4u) & 1u) != 0u) ? 35u : 34u;
        native_jsr(c, 0x06039340u, P94_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        native_jsr(c, 0x0603934Au, P94_5_FUNC_06013924);
        const int16_t w22 = static_cast<int16_t>(ld16(r13 + 22u));
        if (w22 > 0) {
            const int16_t dec = static_cast<int16_t>(w22 - 1);
            st16(r13 + 22u, static_cast<uint16_t>(dec));
            int16_t t = static_cast<int16_t>(10 - dec);
            if (t < 0) {
                t = 0;
            }
            st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        } else {
            st16(r14 + 0x0080u, static_cast<uint16_t>(p94_5_compute_timer_80(ld8(r14 + 97u), ld8(r13 + 4u))));
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06039398u, P94_5_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st8(r13 + 4u, ld8(r13 + 4u) | 4u);
        c.r[4] = r14;
        native_jsr(c, 0x060393ACu, P94_5_FUNC_060386AE);
    } else if ((ld8(r14 + 5u) & 2u) != 0u && static_cast<int16_t>(ld16(r14 + 0x0080u)) > 0) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st16(r14 + 128u, static_cast<uint16_t>(ld16(r14 + 128u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 5u;
    native_tail_jmp(c, P94_5_FUNC_0600E380);
}

/// @brief Native override for `0x06049D44`.
inline void native_06049D44(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint8_t b30 = ld8(r14 + 30u);
    if (b30 == 1u) {
        st8(r14 + 92u, 0u);
        st8(r14 + 30u, 2u);
        uint32_t r13 = r14;
        for (int i = 0; i < 7; ++i) {
            r13 += 0x0114u;
            c.r[4] = r14; c.r[5] = r13;
            native_jsr(c, 0x06049D70u, P94_5_FUNC_06019386);
        }
        st8(r14 + 30u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) & 239u);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st16(r14 + 126u, 0u);
        st16(r14 + 76u, 77u);
        st16(r14 + 114u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 116u)) >> 1));
        return;
    }
    if (b30 == 0u) {
        if (ld8(r14 + 98u) != 0u) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            const int8_t dec = static_cast<int8_t>(ld8(r14 + 98u) - 1u);
            st8(r14 + 98u, static_cast<uint8_t>(dec));
            if (dec != 0) {
                return;
            }
        }
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        native_tail_jmp(c, ld32(P94_5_ADDR_06085D88 + idx));
    }
}

} // namespace thor::probe
