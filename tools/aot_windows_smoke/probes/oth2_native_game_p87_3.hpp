#pragma once
/**
 * @file oth2_native_game_p87_3.hpp
 * @brief Direct-call native overrides for P87 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602AE26`, `0x0606A2F8`, `0x060412B0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p87_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602AE26`.
inline void native_0602AE26(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602AE38u, P87_3_FUNC_0602A1E4);
    if (c.r[0] != 0u) return;
    if (ld16(r14 + 82u) == 8u) {
        uint32_t r13 = P87_3_ADDR_06088D14;
        for (int r12 = 2; r12 > 0; --r12, r13 += 0x0114u) {
            c.r[4] = r13;
            native_jsr(c, 0x0602AE52u, P87_3_FUNC_060193A6);
            if (c.r[0] != 0u && p87_3_matches_target(ld8(r14 + 29u), ld32(r14 + 0x00C4u), r13)) {
                st16(r14 + 126u, 21u);
                st16(r14 + 76u, 26u);
                return;
            }
            SH2_POLL(c);
        }
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0x0258u;
        native_tail_jmp(c, P87_3_FUNC_0602988E);
    }
}

/// @brief Native override for `0x0606A2F8`.
inline void native_0606A2F8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A0u; c.r[6] = 32u;
        native_tail_jmp(c, P87_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
        native_jsr(c, 0x0606A330u, P87_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_jsr(c, 0x0606A33Cu, P87_3_FUNC_0601A7C0);
            c.r[4] = r14;
            native_tail_jmp(c, P87_3_FUNC_060699A4);
            return;
        }
        st8(r14 + 94u, 0x80u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_3_ADDR_0608641C;
        native_jsr(c, 0x0606A356u, P87_3_FUNC_0601BF98);
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0606A36Au, P87_3_FUNC_0601A94A);
    c.r[4] = r14;
    native_jsr(c, 0x0606A370u, P87_3_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t target = ld32(P87_3_ADDR_0608641C + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x060412B0`.
inline void native_060412B0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x060412CCu, P87_3_FUNC_0600B1E6);
        st32(r14 + 0x00B4u, P87_3_FUNC_060413E0);
        return;
    }
    const uint32_t r5 = ld32(r4_ptr + 4u);
    if (r5 != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        if (ld16(r5 + 118u) == 0u) {
            const uint32_t r4_sub = r5 + 0x00D4u;
            c.r[4] = r14;
            native_jsr(c, 0x060412F2u, P87_3_FUNC_06041346);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r4_sub + 12u))));
            native_jsr(c, 0x060412FCu, P87_3_FUNC_0601B18C);
            st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
        } else {
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P87_3_ADDR_06085A3C;
            native_tail_jmp(c, P87_3_FUNC_0601BF98);
        }
        return;
    }
    st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
    c.r[4] = r14;
    native_jsr(c, 0x0604131Eu, P87_3_FUNC_0604051C);
    if (c.r[0] != 0u) {
        st16(r14 + 2u, 4u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P87_3_FUNC_0601CE06);
    } else {
        c.r[4] = r14;
        native_tail_jmp(c, P87_3_FUNC_060405D8);
    }
}

} // namespace thor::probe
