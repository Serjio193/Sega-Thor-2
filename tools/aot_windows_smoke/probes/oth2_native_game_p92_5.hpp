#pragma once
/**
 * @file oth2_native_game_p92_5.hpp
 * @brief Direct-call native overrides for P92 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06010DCA`, `0x0604DB1A`, `0x0602DEAE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p92_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06010DCA`.
inline void native_06010DCA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    native_jsr(c, 0x06010DD0u, P92_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    st8(ld32(P92_5_ADDR_06094F48) + 11u, 2u);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06010DE8u, P92_5_FUNC_06010BC2);
        c.r[4] = r14;
        native_tail_jmp(c, P92_5_FUNC_06012D90);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 48) {
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    } else {
        c.r[4] = 0x5555u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
        native_jsr(c, 0x06010E30u, P92_5_FUNC_06004076);
        c.r[5] = c.r[0]; c.r[4] = ld32(r14 + 64u);
        native_jsr(c, 0x06010E3Au, P92_5_FUNC_06012F3A);
        st32(r14 + 64u, c.r[0]);
        st32(r14 + 56u, ld32(r14 + 56u) + c.r[0]);

        c.r[4] = 0x49D0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
        native_jsr(c, 0x06010E54u, P92_5_FUNC_06004076);
        c.r[5] = c.r[0]; c.r[4] = ld32(r14 + 68u);
        native_jsr(c, 0x06010E5Eu, P92_5_FUNC_06012F3A);
        st32(r14 + 68u, c.r[0]);
        st32(r14 + 60u, ld32(r14 + 60u) + c.r[0]);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 48 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
        native_jsr(c, 0x06010E86u, P92_5_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 10u;
    native_tail_jmp(c, P92_5_FUNC_06012E48);
}

/// @brief Native override for `0x0604DB1A`.
inline void native_0604DB1A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604DB34u, P92_5_FUNC_0600B1E6);
        if (ld32(r14 + 12u) == 0u) {
            c.r[4] = r14; c.r[5] = 100u;
            native_jsr(c, 0x0604DB42u, P92_5_FUNC_0601BF08);
        }
        st32(r14 + 48u, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        st8(r13 + 28u, 0u);
        st32(r13 + 24u, 0u);
        st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
        return;
    }
    const int8_t st = static_cast<int8_t>(ld8(r13 + 1u));
    if (st == 0) {
        if (p92_5_w12_le_80(static_cast<int16_t>(ld16(r14 + 12u)))) {
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            st32(r14 + 0x00B4u, P92_5_FUNC_0604F980);
            c.r[4] = r14; c.r[5] = 87u;
            native_jsr(c, 0x0604DB80u, P92_5_FUNC_0604F9EE);
            st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
        } else {
            st32(r14 + 52u, ld32(r14 + 52u) - 0x0003C000u);
        }
        return;
    }
    if (st == 1) {
        c.r[4] = r14; native_jsr(c, 0x0604DB96u, P92_5_FUNC_0604D7C0);
        if (c.r[0] != 0u) return;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 20);
        c.r[6] = P92_5_FUNC_0604D4A8;
        native_jsr(c, 0x0604DBA6u, P92_5_FUNC_0600E384);
        c.r[4] = r14; native_jsr(c, 0x0604DBACu, P92_5_FUNC_0604FA16);
        if (c.r[0] == 0u) return;
        c.r[4] = r14; native_jsr(c, 0x0604DBB4u, P92_5_FUNC_0604D282);
        c.r[4] = r14; native_jsr(c, 0x0604DBB8u, P92_5_FUNC_0604D2AC);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_5_ADDR_06085DD4;
        native_jsr(c, 0x0604DBC2u, P92_5_FUNC_0601BF98);
        native_tail_jmp(c, P92_5_FUNC_06014BDC);
    }
}

/// @brief Native override for `0x0602DEAE`.
inline void native_0602DEAE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602DEB8u, P92_5_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
            return;
        case 1u:
            st16(r14 + 80u, 1u);
            return;
        case 2u:
            st16(r14 + 0x008Au, 0u);
            if (static_cast<int16_t>(ld16(r14 + 114u)) != 0) {
                st16(r14 + 82u, 4u);
                st16(r14 + 80u, 1u);
                return;
            }
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 8u);
            st16(r14 + 128u, 100u);
            st8(r14 + 7u, ld8(r14 + 7u) | 65u);
            c.r[4] = r14; c.r[5] = 109u; c.r[6] = 32u;
            native_tail_jmp(c, P92_5_FUNC_06013924);
            return;
        case 3u:
            st16(r14 + 126u, 7u);
            st16(r14 + 76u, 23u);
            return;
        case 5u:
            st16(r14 + 126u, 11u);
            st16(r14 + 76u, 7u);
            return;
        case 6u:
            st8(r14 + 7u, ld8(r14 + 7u) & 239u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 28u);
            c.r[4] = r14;
            native_tail_jmp(c, P92_5_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

} // namespace thor::probe
