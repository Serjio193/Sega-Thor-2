#pragma once
/**
 * @file oth2_native_game_p93_3.hpp
 * @brief Direct-call native overrides for P93 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FD24`, `0x06012134`, `0x0603CB6C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p93_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FD24`.
inline void native_0603FD24(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 8u;
        native_jsr(c, 0x0603FD42u, P93_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 32u);
        st16(r14 + 0x008Au, 0u);
        st8(r13 + 1u, static_cast<uint8_t>(ld8(r13 + 1u) + 1u));
        st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 64u)) >> 3));
        st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 68u)) >> 3));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603FD96u, P93_3_FUNC_0603ECCE);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(r14 + 5u) & 1u) == 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        return;
    }
    if (static_cast<int8_t>(ld8(r13 + 1u)) >= 5) {
        st8(r13 + 1u, 5u);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P93_3_ADDR_060859F0;
        native_tail_jmp(c, P93_3_FUNC_0601BF98);
        return;
    }
    if (ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x0603FDB8u, P93_3_FUNC_0603F3EC);
        if (c.r[0] != 0u) {
            st8(r14 + 7u, ld8(r14 + 7u) & 223u);
            return;
        }
    }
    c.r[4] = r14; c.r[5] = 8u; c.r[6] = P93_3_ADDR_060859F0;
    native_jsr(c, 0x0603FDC6u, P93_3_FUNC_0601BF98);
    st16(r14 + 82u, 20u);
}

/// @brief Native override for `0x06012134`.
inline void native_06012134(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 12 && static_cast<int16_t>(ld16(r14 + 82u)) <= 0) {
        if ((ld8(r14 + 5u) & 4u) == 0u) {
            return;
        }
        if (ld8(P93_3_ADDR_06088AEE) != 0u) {
            st32(r14 + 48u, 0x00100000u);
        } else {
            const int32_t w90 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u)));
            const int32_t half = (w90 < 0) ? ((w90 + 1) >> 1) : (w90 >> 1);
            c.r[4] = 0x000B0000u;
            c.r[5] = static_cast<uint32_t>(half + 0x0080);
            native_jsr(c, 0x0601219Au, P93_3_FUNC_06004076);
            st32(r14 + 48u, c.r[0]);
        }
        c.r[4] = r14; c.r[5] = 36u; c.r[6] = 32u;
        native_jsr(c, 0x060121A4u, P93_3_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 76u, 26u);
    }
    if ((ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x060121C2u, P93_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        st8(r14 + 7u, ld8(r14 + 7u) | 64u);
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = 5u;
        native_jsr(c, 0x060121D8u, P93_3_FUNC_0600B204);
        c.r[4] = r14;
        c.r[5] = p93_3_select_25_or_44(ld32(r14 + 0x00BCu), ld32(r14 + 12u));
        c.r[6] = 32u;
        native_jsr(c, 0x060121F6u, P93_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060121FEu, P93_3_FUNC_06012ED6);
    if ((ld16(P93_3_ADDR_06094F3E) & 16u) != 0u) {
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = 13u;
        native_tail_jmp(c, P93_3_FUNC_0600B204);
    }
}

/// @brief Native override for `0x0603CB6C`.
inline void native_0603CB6C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0603CB8Au, P93_3_FUNC_0600B1E6);
        st32(r13, ld32(r13) & 0xFFFBFBFEu);
        st8(r14 + 7u, ld8(r14 + 7u) | 9u);
        c.r[4] = r14; c.r[5] = 0x00013000u;
        native_jsr(c, 0x0603CB9Eu, P93_3_FUNC_0603C274);
        c.r[4] = r14; c.r[5] = ld32(r13 + 12u);
        native_tail_jmp(c, P93_3_FUNC_0601980E);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 0 && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        native_jsr(c, 0x0603CBC6u, P93_3_FUNC_06013924);
    }
    const uint32_t r12 = P93_3_ADDR_06088D14;
    c.r[4] = r14; c.r[5] = r12; c.r[6] = 45u;
    native_jsr(c, 0x0603CBD2u, P93_3_FUNC_06019492);
    bool hit = false;
    if (c.r[0] != 0u) {
        c.r[4] = r12;
        native_jsr(c, 0x0603CBDCu, P93_3_FUNC_060193A6);
        hit = (c.r[0] != 0u);
    }
    if (!hit) {
        c.r[4] = r14; c.r[5] = r12 + 0x0114u; c.r[6] = 45u;
        native_jsr(c, 0x0603CBECu, P93_3_FUNC_06019492);
        if (c.r[0] != 0u) {
            c.r[4] = r12 + 0x0114u;
            native_jsr(c, 0x0603CBF8u, P93_3_FUNC_060193A6);
            hit = (c.r[0] != 0u);
        }
    }
    if (hit) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0603CC04u, P93_3_FUNC_0600E380);
    }
    if ((ld8(r14 + 5u) & 2u) != 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st32(r13, ld32(r13) | 0x0403u);
    }
}

} // namespace thor::probe
