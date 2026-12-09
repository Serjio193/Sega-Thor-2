#pragma once
/**
 * @file oth2_native_game_p86_3.hpp
 * @brief Direct-call native overrides for P86 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B8F4`, `0x060214E8`, `0x0601E348`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p86_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606B8F4`.
inline void native_0606B8F4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606B90Cu, P86_3_FUNC_0600B1E6);
        st8(r14 + 95u, 2u);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14;
    native_jsr(c, 0x0606B91Cu, P86_3_FUNC_0606BA7E);
    if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st8(r14 + 95u, 5u);
        if (ld16(r13) == 0u) st16(r13 + 4u, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        native_jsr(c, 0x0606B93Eu, P86_3_FUNC_06018250);
        c.r[4] = r14; c.r[5] = (c.r[0] != 0u) ? 1u : 0u; c.r[6] = P86_3_ADDR_06086494;
        native_tail_jmp(c, P86_3_FUNC_0601BF98);
        return;
    }
    if (ld16(r14 + 82u) == 0u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0606B97Eu, P86_3_FUNC_0606B996);
        c.r[4] = r14; c.r[5] = 42u; c.r[6] = 30u;
        native_tail_jmp(c, P86_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x060214E8`.
inline void native_060214E8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r12 = r13 + 0x00D4u;
    if (ld16(r13 + 82u) == 48u && (ld8(r13 + 5u) & 4u) != 0u) {
        const uint32_t r14 = ld32(r12 + 20u);
        if (static_cast<int16_t>(ld16(r14)) == -1) {
            c.r[4] = r13; c.r[5] = r14;
            native_jsr(c, 0x06021514u, P86_3_FUNC_06019386);
            c.r[4] = r14; c.r[5] = P86_3_ADDR_002EF300; c.r[6] = 0u;
            native_jsr(c, 0x0602151Eu, P86_3_FUNC_06019A34);
            c.r[4] = r14; c.r[5] = 15u; c.r[6] = 0u;
            native_jsr(c, 0x06021528u, P86_3_FUNC_0600B204);
            st8(r14 + 30u, 2u);
            st16(r14 + 2u, 128u);
            st32(r14 + 52u, 0x00400000u);
            st32(r14 + 212u, 0x005A0000u);
            st16(r12 + 36u, 1u);
            c.r[4] = r13; c.r[5] = 106u; c.r[6] = 32u;
            native_jsr(c, 0x0602154Cu, P86_3_FUNC_06013924);
        }
    }
    if ((ld8(r13 + 5u) & 1u) != 0u) {
        native_jsr(c, 0x06021558u, P86_3_FUNC_06018460);
        st8(r13 + 92u, static_cast<uint8_t>(ld16(r12 + 14u) & 0xFFu));
        c.r[4] = r13;
        native_tail_jmp(c, P86_3_FUNC_0601F514);
    }
}

/// @brief Native override for `0x0601E348`.
inline void native_0601E348(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P86_3_FUNC_0600B70C);
        return;
    }
    if (mode != 1u) return;
    native_jsr(c, 0x0601E386u, P86_3_FUNC_0600C380);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        if (p86_3_is_special_room(ld16(P86_3_ADDR_06096A48), ld8(P86_3_ADDR_06088D14 + 0x0093u))) {
            st16(P86_3_ADDR_06096A50, 0x03D8u);
        }
        return;
    }
    c.r[4] = 6u; c.r[5] = 30u; c.r[6] = 32u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P86_3_ADDR_06088D14 + 20u))));
    native_jsr(c, 0x0601E3B6u, P86_3_FUNC_0600C592);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    native_jsr(c, 0x0601E3CAu, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
    native_jsr(c, 0x0601E3D4u, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00019999u; c.r[7] = 0u;
    native_jsr(c, 0x0601E3DEu, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0x00019999u; c.r[7] = 0u;
    native_jsr(c, 0x0601E3E8u, P86_3_FUNC_0600C684);
}

} // namespace thor::probe
