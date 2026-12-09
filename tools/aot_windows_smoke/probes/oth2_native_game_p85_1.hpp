#pragma once
/**
 * @file oth2_native_game_p85_1.hpp
 * @brief Direct-call native overrides for P85 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060604FC`, `0x06012884`, `0x0603A15C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p85_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060604FC`.
inline void native_060604FC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14; c.r[5] = 4u;
    native_jsr(c, 0x0606050Eu, P85_1_FUNC_0600E380);
    if (c.r[0] == 1u && ld16(r13 + 24u) == 2u) {
        st16(r13 + 14u, 0x00A0u);
    }
    c.r[4] = r14; c.r[5] = 3u;
    native_jsr(c, 0x06060524u, P85_1_FUNC_0600E380);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
        if (r3_val < 0) {
            st16(r14 + 76u, 2u);
            st16(r14 + 126u, 12u);
            st16(r13 + 28u, 90u);
        } else {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        }
    }
    if ((ld8(r14 + 5u) & 4u) != 0u) {
        const uint16_t w82 = ld16(r14 + 82u);
        if (w82 == 60u || w82 == 84u) {
            c.r[4] = r14; c.r[5] = 196u; c.r[6] = 90u;
            native_tail_jmp(c, P85_1_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x06012884`.
inline void native_06012884(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[4] = r14;
    native_jsr(c, 0x06012890u, P85_1_FUNC_0600A878);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) == 0) return;
    st32(r14 + 0x0098u, ld32(P85_1_ADDR_0609BA90));
    c.r[4] = r14; c.r[5] = ld32(P85_1_ADDR_0609BA8C);
    native_jsr(c, 0x060128A8u, P85_1_FUNC_060147D4);
    st16(r14 + 78u, 0xFFFFu);
    st16(r14 + 86u, 0xFFFFu);
    st8(r14 + 92u, ld8(P85_1_ADDR_06094F4C));
    st16(ld32(P85_1_ADDR_06094F48) + 16u, 10u);
    st8(P85_1_ADDR_06088B0C, 0u);
    st8(P85_1_ADDR_06088B08, 0u);
    c.r[4] = r14;
    native_jsr(c, 0x060128D0u, P85_1_FUNC_06012D90);
    c.r[4] = r14;
    native_jsr(c, 0x060128D6u, P85_1_FUNC_0600F73E);
    const uint32_t r14_next = r14 + 0x0114u;
    if (ld16(r14_next) == 1u) {
        st32(r14_next + 0x0098u, ld32(P85_1_ADDR_0609BA90));
        c.r[4] = r14_next; c.r[5] = ld32(P85_1_ADDR_0609BA8C);
        native_jsr(c, 0x060128F2u, P85_1_FUNC_060147D4);
        st16(r14_next + 78u, 0xFFFFu);
        st16(r14_next + 86u, 0xFFFFu);
        c.r[4] = r14_next;
        native_tail_jmp(c, P85_1_FUNC_0600F73E);
    }
}

/// @brief Native override for `0x0603A15C`.
inline void native_0603A15C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 53u;
        native_jsr(c, 0x0603A172u, P85_1_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 32u);
        st16(r14 + 0x008Au, 0u);
        st32(r14 + 64u, static_cast<uint32_t>(p85_1_shar3(static_cast<int32_t>(ld32(r14 + 64u)))));
        st32(r14 + 68u, static_cast<uint32_t>(p85_1_shar3(static_cast<int32_t>(ld32(r14 + 68u)))));
        if (static_cast<int8_t>(ld8(r14 + 99u)) <= 0) {
            st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603A1ACu, P85_1_FUNC_06037DD0);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0603A1B6u, P85_1_FUNC_06018998);
    if (c.r[0] == 1u) {
        c.r[4] = r14; c.r[5] = 27u; c.r[6] = P85_1_ADDR_0608585C;
        native_tail_jmp(c, P85_1_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P85_1_ADDR_0608585C;
        native_tail_jmp(c, P85_1_FUNC_0601BF98);
    }
}

} // namespace thor::probe
