#pragma once
/**
 * @file oth2_native_game_p80_1.hpp
 * @brief Direct-call native overrides for P80 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606E9DE`, `0x0603A7D8`, `0x0602DE24`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p80_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606E9DE` (store field +0x148 and tail-jump to `0x06078D3E`).
inline void native_0606E9DE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t base = ld32(c.r[4]);
    st32(base + 0x0148u, c.r[5]);
    const uint32_t base2 = ld32(c.r[4]);
    c.r[5] = ld32(base2 + 0x0148u);
    c.r[4] = ld32(base2 + 0x0144u);
    native_tail_jmp(c, P80_1_FUNC_06078D3E);
}

/// @brief Native override for `0x0603A7D8` (actor state handler + dispatch via `0x06085910`).
inline void native_0603A7D8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if ((ld32(r13) & 8u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P80_1_ADDR_06085910;
        native_jsr(c, 0x0603A7F4u, P80_1_FUNC_0601BF98);
        st16(r14 + 128u, static_cast<uint16_t>(p80_1_timer_from_b97(ld8(r14 + 97u))));
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        st32(r13, ld32(r13) & 0xFFFFFFF7u);
        return;
    }
    if ((ld32(r13) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0603A81Cu, P80_1_FUNC_0603A840);
        st32(r13, ld32(r13) & 0xFFFFFFFCu);
    }
    const int32_t idx = static_cast<int16_t>(ld16(r14 + 126u));
    const uint32_t tgt = ld32(P80_1_ADDR_06085910 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, tgt);
}

/// @brief Native override for `0x0602DE24` (actor mode switch via `0x06018998`).
inline void native_0602DE24(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x0602DE2Eu, P80_1_FUNC_06018998);
    const uint32_t mode = c.r[0];
    if (mode == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0602DE6Eu, P80_1_FUNC_06018BD4);
        if (c.r[0] == 3u) {
            st16(r14 + 0x8Au, 0u);
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 28u);
            c.r[4] = r14;
            native_tail_jmp(c, P80_1_FUNC_06018AE0);
        }
    } else if (mode == 1u) {
        st16(r14 + 0x8Au, 0u);
        c.r[4] = r14;
        native_tail_jmp(c, P80_1_FUNC_0602D990);
    } else if (mode == 2u) {
        st16(r14 + 126u, 7u);
        st16(r14 + 76u, 23u);
    }
}

} // namespace thor::probe
