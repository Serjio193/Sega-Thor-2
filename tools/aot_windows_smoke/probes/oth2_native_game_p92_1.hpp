#pragma once
/**
 * @file oth2_native_game_p92_1.hpp
 * @brief Direct-call native overrides for P92 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060320B4`, `0x0602E2EC`, `0x0605F458`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p92_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060320B4`.
inline void native_060320B4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 11u;
        native_jsr(c, 0x060320CEu, P92_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        native_tail_jmp(c, P92_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060320EEu, P92_1_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 0) {
                st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            }
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x0603213Cu, P92_1_FUNC_0601AF1E);
            if (p92_1_in_range_32_288(static_cast<int32_t>(c.r[0]))) {
                c.r[4] = r14; c.r[5] = 2u; c.r[6] = P92_1_ADDR_060856EC;
                native_jsr(c, 0x0603217Cu, P92_1_FUNC_0601BF98);
            }
            return;
        case 2u:
        case 4u:
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 0) st16(r14 + 80u, 1u);
            return;
        case 5u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P92_1_ADDR_060856EC;
            native_jsr(c, 0x0603216Cu, P92_1_FUNC_0601BF98);
            st16(r14 + 0x0080u, 18u);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P92_1_ADDR_060856EC;
            native_jsr(c, 0x0603217Cu, P92_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0602E2EC`.
inline void native_0602E2EC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    native_jsr(c, 0x0602E2F8u, P92_1_FUNC_0602DA16); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x0602E300u, P92_1_FUNC_0602D426); if (c.r[0] != 0u) return;
    const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
    if (w76 == 11) {
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 20 && (ld8(r14 + 5u) & 4u) != 0u) {
            const uint32_t p4 = ld32(r13 + 12u);
            if (static_cast<int16_t>(ld16(p4)) == 11 &&
                static_cast<int16_t>(ld16(p4 + 126u)) == 0 &&
                ld16(r13 + 16u) == ld16(p4 + 16u) &&
                ld16(r13 + 18u) == ld16(p4 + 20u) &&
                ld16(r13 + 20u) == ld16(p4 + 24u)) {
                st32(p4 + 64u, 0u);
                st32(p4 + 68u, 0u);
                st32(p4 + 48u, 0x00050000u);
            }
        }
        if ((ld8(r14 + 5u) & 1u) != 0u) st16(r14 + 76u, 26u);
        return;
    }
    if (w76 == 26 && (ld8(r14 + 5u) & 1u) != 0u) {
        if (static_cast<int16_t>(ld16(r13 + 22u)) != 1) {
            native_jsr(c, 0x0602E37Eu, P92_1_FUNC_06009F44);
            if ((c.r[0] & 1u) == 0u) {
                c.r[4] = r14; c.r[5] = 17u;
                native_tail_jmp(c, P92_1_FUNC_0602D192);
                return;
            }
        }
        st16(r14 + 126u, 19u);
        st16(r14 + 76u, 11u);
    }
}

/// @brief Native override for `0x0605F458`.
inline void native_0605F458(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[5] = 2u;
    native_jsr(c, 0x0605F464u, P92_1_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 26 && (ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 76u, 25u);
    }
    c.r[4] = r14;
    native_jsr(c, 0x0605F480u, P92_1_FUNC_06018AFE);
    if (c.r[0] == 0u) {
        if (r13 != 0u && static_cast<int32_t>(ld32(r14 + 48u)) < 0) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
            native_jsr(c, 0x0605F4AAu, P92_1_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 35) {
                st16(r14 + 76u, 40u);
                c.r[4] = r14; c.r[5] = 107u; c.r[6] = 32u;
                native_jsr(c, 0x0605F4C0u, P92_1_FUNC_06013924);
                st16(r14 + 126u, 32u);
                st8(r14 + 7u, ld8(r14 + 7u) | 1u);
                st32(r14 + 48u, 0x00090000u);
                st32(r14 + 64u, 0u);
                st32(r14 + 68u, 0u);
                return;
            }
        }
        if ((ld32(r14 + 8u) & 0x0180u) != 0u) {
            c.r[4] = r14;
            native_jsr(c, 0x0605F51Au, P92_1_FUNC_0605F3C8);
            st16(r14 + 76u, 26u);
        }
    } else if (c.r[0] == 5u) {
        st16(r14 + 126u, 30u);
        st16(r14 + 76u, 24u);
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_tail_jmp(c, P92_1_FUNC_0600E380);
}

} // namespace thor::probe
