#pragma once
/**
 * @file oth2_native_game_p81_5.hpp
 * @brief Direct-call native overrides for P81 Packet-5 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FE0A`, `0x0603D194`, `0x06050166`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p81_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FE0A`.
inline void native_0603FE0A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        native_jsr(c, 0x0603FE28u, P81_5_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 32u);
        st16(r14 + 128u, 120u);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603FE3Eu, P81_5_FUNC_0603ECCE);
    if (c.r[0] == 0u && (ld8(r14 + 5u) & 1u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) & 0xDFu);
        st16(sub + 24u, static_cast<uint16_t>(p81_5_sub_timer_600(ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_5_ADDR_060859F0;
        native_tail_jmp(c, P81_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0603D194`.
inline void native_0603D194(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0603D1B2u, P81_5_FUNC_0600B1E6);
        st16(r14 + 0x8Au, 0u);
        st32(r14 + 48u, 0u);
        st32(sub, ld32(sub) & 0xFFFFFFFEu);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14;
        native_jsr(c, 0x0603D1D0u, P81_5_FUNC_0601985E);
        if (c.r[0] == 0u) {
            c.r[4] = r14; c.r[5] = 54u; c.r[6] = 30u;
            native_tail_jmp(c, P81_5_FUNC_06013924);
        }
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 114u, ld16(r14 + 116u));
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P81_5_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x06050166`.
inline void native_06050166(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = P81_5_ADDR_06088D14;
    const uint32_t cam_x = static_cast<uint32_t>(static_cast<int16_t>(ld16(P81_5_ADDR_06096A60)) + 0x00A0);
    const uint32_t cam_y = static_cast<uint32_t>(static_cast<int16_t>(ld16(P81_5_ADDR_06096A64)) + 0x0080);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
    c.r[6] = cam_x;
    c.r[7] = cam_y;
    native_jsr(c, 0x0605018Cu, P81_5_FUNC_0601B44C);
    c.r[5] = c.r[0]; c.r[4] = r14; c.r[6] = 0x00320000u;
    native_jsr(c, 0x06050196u, P81_5_FUNC_0601B6E2);
    st32(r14 + 16u, ld32(r13 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r13 + 20u) + ld32(r14 + 68u));
    c.r[4] = r14;
    native_jsr(c, 0x060501B0u, P81_5_FUNC_0600DEDC);
    c.r[4] = r14; c.r[5] = r13;
    native_jsr(c, 0x060501B8u, P81_5_FUNC_0601B488);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    native_jsr(c, 0x060501BEu, P81_5_FUNC_0601B18C);
    st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    st32(r14 + 64u, 0u);
    st32(r14 + 68u, 0u);
    c.r[4] = r14; c.r[5] = 13u; c.r[6] = P81_5_ADDR_06085E34;
    native_tail_jmp(c, P81_5_FUNC_0601BF98);
}

} // namespace thor::probe
