#pragma once
/**
 * @file oth2_native_game_p84_2.hpp
 * @brief Direct-call native overrides for P84 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06033A24`, `0x06069B84`, `0x0601E924`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p84_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06033A24`.
inline void native_06033A24(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P84_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06033A6Cu, P84_2_FUNC_060332C8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x06033A74u, P84_2_FUNC_060339DC);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06033A7Cu, P84_2_FUNC_06033778);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_2_ADDR_06085754;
        native_jsr(c, 0x06033A86u, P84_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06033A8Eu, P84_2_FUNC_06033880);
    if (c.r[0] != 0u) return;
    st32(r14 + 56u, ld32(r14 + 56u) + static_cast<uint32_t>(p84_2_shar2(static_cast<int32_t>(ld32(r14 + 64u)))));
    st32(r14 + 60u, ld32(r14 + 60u) + static_cast<uint32_t>(p84_2_shar2(static_cast<int32_t>(ld32(r14 + 68u)))));
    c.r[4] = 0x0000A800u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
    native_jsr(c, 0x06033ABAu, P84_2_FUNC_06004076);
    st32(r14 + 52u, ld32(r14 + 52u) - c.r[0]);
}

/// @brief Native override for `0x06069B84`.
inline void native_06069B84(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x06069BA2u, P84_2_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x06069BB0u, P84_2_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 157u; c.r[6] = 32u;
        native_tail_jmp(c, P84_2_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x06069BD0u, P84_2_FUNC_0601A7C0);
    } else if (ld16(r14 + 82u) == 24u && (ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
        native_jsr(c, 0x06069C08u, P84_2_FUNC_060181E4);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 28) {
        c.r[4] = r14;
        native_tail_jmp(c, P84_2_FUNC_060699A4);
    }
}

/// @brief Native override for `0x0601E924`.
inline void native_0601E924(SH2Context& c) {
    using namespace thor::game;
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, P84_2_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        native_jsr(c, 0x0601E948u, P84_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 4u; c.r[5] = 73u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(P84_2_ADDR_06088D14 + 16u))));
        c.r[7] = 0x0120u;
        native_jsr(c, 0x0601E95Eu, P84_2_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        native_jsr(c, 0x0601E970u, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        native_jsr(c, 0x0601E97Au, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0u; c.r[7] = 0x00015555u;
        native_jsr(c, 0x0601E984u, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601E98Eu, P84_2_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 0u; c.r[5] = 64u; c.r[6] = 79u; c.r[7] = 3u;
        native_tail_jmp(c, P84_2_FUNC_0600C8AE);
    }
}

} // namespace thor::probe
