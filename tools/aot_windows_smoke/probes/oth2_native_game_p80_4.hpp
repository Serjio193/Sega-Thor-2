#pragma once
/**
 * @file oth2_native_game_p80_4.hpp
 * @brief Direct-call native overrides for P80 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607DF28`, `0x0607E05C`, `0x06030250`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p80_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607DF28` (bus-range dispatch #1).
inline void native_0607DF28(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = ld32(c.r[4] + 56u);
    const uint32_t p = ld32(c.r[4] + 16u);
    const uint32_t r5 = ld32(p);
    if (r14 == 4u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = r5 & 0x0FFFFFFFu;
    c.r[5] = r5;
    const uint32_t tgt = p80_4_is_direct_bus_addr(r5)
        ? ld32(P80_4_ADDR_06082CD0)
        : ld32(static_cast<uint32_t>(static_cast<int32_t>(P80_4_ADDR_06082CAC) + p80_4_bus_table_offset(r14)));
    native_tail_jmp(c, tgt);
}

/// @brief Native override for `0x0607E05C` (bus-range dispatch #2).
inline void native_0607E05C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = ld32(c.r[4] + 56u);
    const uint32_t p = ld32(c.r[4] + 16u);
    const uint32_t r5 = ld32(p);
    if (r14 == 4u) {
        c.r[0] = (static_cast<int32_t>(ld32(p + 12u)) < 0) ? 1u : 0u;
        return;
    }
    c.r[4] = r5 & 0x0FFFFFFFu;
    c.r[5] = r5;
    const uint32_t tgt = p80_4_is_direct_bus_addr(r5)
        ? ld32(P80_4_ADDR_06082CD0 + 8u)
        : ld32(static_cast<uint32_t>(static_cast<int32_t>(P80_4_ADDR_06082CAC) + p80_4_bus_table_offset(r14) + 8));
    native_tail_jmp(c, tgt);
}

/// @brief Native override for `0x06030250` (actor state init or jump-table tail via `0x060856CC`).
inline void native_06030250(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t sub = r14 + 0x00D4u;
    const int8_t b30 = static_cast<int8_t>(ld8(r14 + 30u));
    if (b30 != 0) {
        st16(sub + 6u, static_cast<uint16_t>(static_cast<int32_t>(b30) - 1));
        st16(sub + 8u, ld16(r14 + 124u));
        st16(sub + 4u, static_cast<uint16_t>(ld8(r14 + 0x95u)));
        st8(r14 + 0x95u, 0u);
        st8(r14 + 30u, 0u);
        st8(r14 + 92u, 0u);
        st16(r14 + 126u, 0u);
        st16(r14 + 76u, 0u);
        if (static_cast<int16_t>(ld16(sub + 6u)) != 3) {
            st16(r14 + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 24u)) + 48));
            st16(r14 + 12u, 48u);
            st16(r14 + 42u, 48u);
            st16(r14 + 44u, 48u);
        }
        return;
    }
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t tgt = ld32(P80_4_ADDR_060856CC + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, tgt);
}

} // namespace thor::probe
