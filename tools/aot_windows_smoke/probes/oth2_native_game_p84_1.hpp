#pragma once
/**
 * @file oth2_native_game_p84_1.hpp
 * @brief Direct-call native overrides for P84 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069D98`, `0x06068C9E`, `0x0601E650`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p84_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069D98`.
inline void native_06069D98(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06069DB0u, P84_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x06069DBEu, P84_1_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 0x00A5u; c.r[6] = 32u;
        native_tail_jmp(c, P84_1_FUNC_06013924);
        return;
    }
    const uint32_t r2_ptr = r14 + 0x00D4u;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06069DE2u, P84_1_FUNC_0601A7C0);
    } else if (ld16(r14 + 82u) == 0u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r2_ptr + 4u))));
        native_jsr(c, 0x06069DFEu, P84_1_FUNC_060181E4);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 4) {
        c.r[4] = r14;
        native_tail_jmp(c, P84_1_FUNC_060699A4);
    }
}

/// @brief Native override for `0x06068C9E`.
inline void native_06068C9E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 4u;
        native_jsr(c, 0x06068CB6u, P84_1_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06068CBAu, P84_1_FUNC_06068B8A);
        st16(r14 + 0x0080u, p84_1_init_timer(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06068CE8u, P84_1_FUNC_06068B8A);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P84_1_ADDR_060863B8;
        native_tail_jmp(c, P84_1_FUNC_0601BF98);
        return;
    }
    if (static_cast<int32_t>(ld32(r13 + 48u)) > 0) {
        c.r[4] = 0x00056800u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
        native_jsr(c, 0x06068CFEu, P84_1_FUNC_06004076);
        st32(r13 + 48u, ld32(r13 + 48u) + c.r[0]);
    }
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P84_1_ADDR_060863B8;
        native_tail_jmp(c, P84_1_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0601E650`.
inline void native_0601E650(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P84_1_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        native_jsr(c, 0x0601E674u, P84_1_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 6u; c.r[5] = 0x012Bu; c.r[6] = 0x0100u; c.r[7] = 0x0240u;
        native_jsr(c, 0x0601E688u, P84_1_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x4444u;
        native_jsr(c, 0x0601E69Au, P84_1_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x6666u;
        native_jsr(c, 0x0601E6A4u, P84_1_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0u; c.r[7] = 0x2222u;
        native_jsr(c, 0x0601E6AEu, P84_1_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 2u; c.r[5] = 24u; c.r[6] = 39u; c.r[7] = 13u;
        native_jsr(c, 0x0601E6C0u, P84_1_FUNC_0600C8AE);
        c.r[4] = 2u; c.r[5] = 24u; c.r[6] = 80u; c.r[7] = 9u;
        native_tail_jmp(c, P84_1_FUNC_0600C8AE);
    }
}

} // namespace thor::probe
