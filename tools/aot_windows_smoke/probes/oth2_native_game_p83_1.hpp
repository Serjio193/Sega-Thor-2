#pragma once
/**
 * @file oth2_native_game_p83_1.hpp
 * @brief Direct-call native overrides for P83 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06062130`, `0x0604F3B6`, `0x0603D25E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p83_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06062130`.
inline void native_06062130(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 12u;
        native_jsr(c, 0x06062148u, P83_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 11u;
        native_tail_jmp(c, P83_1_FUNC_06062B08);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    native_jsr(c, 0x0606215Eu, P83_1_FUNC_0606137A);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_1_FUNC_06061304;
    native_jsr(c, 0x0606216Cu, P83_1_FUNC_0600E384);
    if (ld16(r14 + 82u) == 12u && (ld8(r14 + 5u) & 4u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 11u; c.r[6] = P83_1_ADDR_06086130;
        native_tail_jmp(c, P83_1_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060621B6u, P83_1_FUNC_06062B32);
    if (c.r[0] != 0u) st16(r3_ptr + 8u, 2u);
}

/// @brief Native override for `0x0604F3B6`.
inline void native_0604F3B6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 92u;
        native_jsr(c, 0x0604F3D4u, P83_1_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x0604F3DAu, P83_1_FUNC_0604D47A);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
        native_jsr(c, 0x0604F3E0u, P83_1_FUNC_0601B348);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 0x0001C000u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 2u))));
        c.r[4] = r14;
        native_jsr(c, 0x0604F3F2u, P83_1_FUNC_0601B6EC);
        c.r[4] = r14; c.r[5] = 54u; c.r[6] = 36u;
        native_tail_jmp(c, P83_1_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) st16(r14, 0u);
    c.r[4] = r14; c.r[5] = 19u; c.r[6] = P83_1_FUNC_0604D62E;
    native_jsr(c, 0x0604F45Cu, P83_1_FUNC_0600E384);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Native override for `0x0603D25E`.
inline void native_0603D25E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    const uint32_t d = ld32(r14);
    if ((d & 8u) != 0u) {
        const uint32_t masked = d & 0x0000E000u;
        if (masked == 0x6000u) return;
        c.r[4] = r13;
        c.r[5] = p83_1_map_e000_action(masked);
        c.r[6] = P83_1_ADDR_060859A0;
        native_jsr(c, 0x0603D2A8u, P83_1_FUNC_0601BF98);
        st32(r14, ld32(r14) & 0xFFFFFFF7u);
        return;
    }
    if ((d & 1u) != 0u) st32(r14, d & 0xFFFFFFFEu);
    const int32_t idx = static_cast<int16_t>(ld16(r13 + 126u));
    const uint32_t target = ld32(P83_1_ADDR_060859A0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r13;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
