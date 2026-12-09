#pragma once
/**
 * @file oth2_native_game_p97_3.hpp
 * @brief Direct-call native overrides for P97 Packet-3 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043126`, `0x060354CE`, `0x06010CB4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p97_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06043126`.
inline void native_06043126(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = (ld8(r13 + 4u) & 1u) + 8u;
        native_tail_jmp(c, P97_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06043152u, P97_3_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06043160u, P97_3_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06043168u, P97_3_FUNC_06042D48);
    if (c.r[0] != 0u) return;
    if (ld32(r13 + 8u) == 0u) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
        if (ld8(r14 + 97u) > 6u) {
            c.r[4] = r14; native_jsr(c, 0x06043188u, P97_3_FUNC_0604336E);
            if (c.r[0] != 0u) return;
        }
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x06043196u, P97_3_FUNC_06041E30);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            native_tail_jmp(c, P97_3_FUNC_06041DA0);
            return;
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P97_3_ADDR_06085A70;
        native_tail_jmp(c, P97_3_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 0 && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_jsr(c, 0x060431F4u, P97_3_FUNC_06013924);
    }
    int32_t r1 = static_cast<int32_t>(ld32(r13 + 8u)) - ((static_cast<int32_t>(ld8(r14 + 97u)) << 8) + 0x03B0);
    st32(r13 + 8u, static_cast<uint32_t>(r1));
    if (r1 <= 0) {
        st32(r13 + 8u, 0u);
    } else if (static_cast<int16_t>(ld16(r14 + 82u)) == 28) {
        st16(r14 + 80u, 2u);
    }
    c.r[4] = r14; native_jsr(c, 0x06043224u, P97_3_FUNC_060426DC);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 2u;
    native_tail_jmp(c, P97_3_FUNC_0600E380);
}

/// @brief Native override for `0x060354CE`.
inline void native_060354CE(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x060354E6u, P97_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x060354F4u, P97_3_FUNC_0601B1BA);
        st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x060354FCu, P97_3_FUNC_060352C4);
    if (c.r[0] != 0u) {
        if (static_cast<int32_t>(c.r[0]) > 0) st32(r13 + 24u, 0u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06035510u, P97_3_FUNC_060353E2);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06035518u, P97_3_FUNC_060351BE);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 0x00D2u; c.r[6] = 0x0082u;
    native_jsr(c, 0x06035538u, P97_3_FUNC_0603559A);
    if (c.r[0] == 1u) {
        st32(r13, p97_3_state_tag(ld8(r14 + 97u), 0x00008200u));
        c.r[4] = r14; native_jsr(c, 0x06035680u, P97_3_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P97_3_ADDR_060857BC;
        native_tail_jmp(c, P97_3_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        st32(r13, p97_3_state_tag(ld8(r14 + 97u), 0x00009E00u));
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x06035652u, P97_3_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P97_3_ADDR_060857BC;
        native_tail_jmp(c, P97_3_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P97_3_ADDR_060857BC;
        native_tail_jmp(c, P97_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06010CB4`.
inline void native_06010CB4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    st8(ld32(P97_3_ADDR_06094F48) + 11u, 2u);
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; native_jsr(c, 0x06010CCCu, P97_3_FUNC_06010BC2);
        const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
        if (w76 == 68) {
            c.r[4] = 12u; native_jsr(c, 0x06010CE8u, P97_3_FUNC_06012D52);
            st16(r14 + 76u, (static_cast<int8_t>(c.r[0]) != 0) ? 69u : 71u);
        } else if (w76 == 69) {
            c.r[4] = 12u; native_jsr(c, 0x06010CFEu, P97_3_FUNC_06012D52);
            st16(r14 + 76u, (static_cast<int8_t>(c.r[0]) != 0) ? 70u : 71u);
        } else if (w76 == 70) {
            st16(r14 + 76u, 71u);
        } else {
            c.r[4] = r14;
            native_tail_jmp(c, P97_3_FUNC_06012D90);
            return;
        }
    }
    const int16_t w76 = static_cast<int16_t>(ld16(r14 + 76u));
    if (w76 == 68) {
        c.r[4] = r14; c.r[5] = 11u;
        native_tail_jmp(c, P97_3_FUNC_06012E48);
        return;
    }
    if (w76 == 69) {
        c.r[4] = r14; c.r[5] = 12u; native_jsr(c, 0x06010D5Au, P97_3_FUNC_06012E48);
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 8 && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            native_jsr(c, 0x06010D70u, P97_3_FUNC_06013924);
        }
    } else if (w76 == 70) {
        c.r[4] = r14; c.r[5] = 13u; native_jsr(c, 0x06010D7Cu, P97_3_FUNC_06012E48);
        const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
        if ((w82 == 8 || w82 == 28) && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            native_jsr(c, 0x06010D9Au, P97_3_FUNC_06013924);
        }
    } else if (w76 == 71) {
        c.r[4] = r14; c.r[5] = 14u; native_jsr(c, 0x06010DA6u, P97_3_FUNC_06012E48);
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 24 && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            native_jsr(c, 0x06010DBCu, P97_3_FUNC_06013924);
        }
    }
}

} // namespace thor::probe
