#pragma once
/**
 * @file oth2_native_game_p93_5.hpp
 * @brief Direct-call native overrides for P93 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604EEA6`, `0x060100EE`, `0x06020E9C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p93_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604EEA6`.
inline void native_0604EEA6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))) + 56);
        native_jsr(c, 0x0604EEC4u, P93_5_FUNC_0600B1E6);
        st8(r14 + 28u, ld8(r14 + 28u) | 4u);
        st32(r13 + 32u, ld32(r14 + 16u));
        st32(r13 + 36u, ld32(r14 + 20u));
        st8(P93_5_ADDR_06088B0F, ld8(r13 + 12u));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604EEE4u, P93_5_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604EEECu, P93_5_FUNC_0604E734);
    c.r[4] = r14;
    native_jsr(c, 0x0604EEF0u, P93_5_FUNC_0604EA34);
    const int8_t cnt = static_cast<int8_t>(ld8(r13 + 12u) - 1u);
    st8(r13 + 12u, static_cast<uint8_t>(cnt));
    if (cnt <= 0) {
        st32(r14 + 16u, ld32(r13 + 32u));
        st32(r14 + 20u, ld32(r13 + 36u));
        if ((ld32(r13 + 24u) | ld32(r13 + 28u)) != 0u) {
            st16(r14 + 126u, 14u);
            return;
        }
        c.r[4] = r14; c.r[5] = 12u; c.r[6] = P93_5_ADDR_06085DD4;
        native_jsr(c, 0x0604EF20u, P93_5_FUNC_0601BF98);
        st16(r14 + 128u, p93_5_timer_32_sub_3x(ld8(r14 + 97u)));
        return;
    }
    const uint16_t g = ld16(P93_5_ADDR_06088B0A);
    if ((g & 1u) != 0u) {
        st16(r14 + 16u, ld16(r14 + 16u) ^ 2u);
    } else {
        st16(r14 + 20u, ld16(r14 + 20u) ^ 2u);
    }
    if ((g & 3u) == 0u) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        native_tail_jmp(c, P93_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x060100EE`.
inline void native_060100EE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if ((ld32(r14 + 8u) & 1u) == 0u &&
        (static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))) -
         static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 42u)))) >= 64 &&
        static_cast<int16_t>(ld16(r14 + 12u)) >= 64) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 29u;
        native_jsr(c, 0x0601011Cu, P93_5_FUNC_0600B204);
        c.r[4] = r14;
        native_tail_jmp(c, P93_5_FUNC_06012E92);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0601014Cu, P93_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    if (r14 == P93_5_ADDR_06088D14 &&
        (ld16(P93_5_ADDR_06094F3E) & 48u) != 0u &&
        ld8(P93_5_ADDR_060917B8) != 0u &&
        ld8(P93_5_ADDR_06088B03) == 0u) {
        native_jsr(c, 0x06010176u, P93_5_FUNC_002E49D4);
        st16(P93_5_ADDR_06094F3C, 0u);
        st16(P93_5_ADDR_06094F3E, 0u);
        st16(P93_5_ADDR_06094F42, 0u);
        st16(P93_5_ADDR_06096A34, 0u);
    }
    c.r[4] = r14;
    native_jsr(c, 0x0601018Eu, P93_5_FUNC_0600DCBC);
    if (((c.r[0] & ld32(r14 + 72u)) & 0x000FFFFFu) != 0u) {
        const uint16_t saved = ld16(r14 + 36u);
        st16(r14 + 36u, 32u);
        c.r[4] = r14;
        native_jsr(c, 0x060101AAu, P93_5_FUNC_0600DCBC);
        if (((c.r[0] & ld32(r14 + 72u)) & 0x000FFFFFu) == 0u) {
            c.r[4] = r14; c.r[5] = 7u; c.r[6] = 7u;
            native_jsr(c, 0x060101C2u, P93_5_FUNC_0600B204);
            st16(r14 + 36u, saved);
            return;
        }
        st16(r14 + 36u, saved);
    }
    c.r[4] = r14;
    native_jsr(c, 0x060101D2u, P93_5_FUNC_06013246);
}

/// @brief Native override for `0x06020E9C`.
inline void native_06020E9C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = P93_5_ADDR_06088D14;
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 7 && (ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 76u, 8u);
        c.r[4] = r12; c.r[5] = r14;
        native_jsr(c, 0x06020EC8u, P93_5_FUNC_0601B23A);
        switch (static_cast<int8_t>(c.r[0])) {
            case 0: st32(r13, 0xFFA60000u); break;
            case 1: st32(r13, 0u); break;
            case 2: st32(r13, 0x005A0000u); break;
            case 3: st32(r13, 0x00B40000u); break;
            default: break;
        }
        st8(r14 + 92u, 0u);
        st16(r14 + 128u, 0x0168u);
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 9 && (ld8(r14 + 5u) & 1u) != 0u) {
        native_jsr(c, 0x06020F12u, P93_5_FUNC_06018460);
        st8(r14 + 92u, 2u);
        c.r[4] = r14;
        native_jsr(c, 0x06020F1Eu, P93_5_FUNC_0601F514);
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 8) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        native_jsr(c, 0x06020F3Au, P93_5_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > 32) {
            const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
            st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t != 0) {
                c.r[4] = r14;
                native_jsr(c, 0x06020F52u, P93_5_FUNC_0602036C);
                c.r[4] = r14;
                native_tail_jmp(c, P93_5_FUNC_0601F72A);
                return;
            }
        }
        st16(r14 + 76u, 9u);
    }
}

} // namespace thor::probe
