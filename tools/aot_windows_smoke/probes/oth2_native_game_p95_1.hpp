#pragma once
/**
 * @file oth2_native_game_p95_1.hpp
 * @brief Direct-call native overrides for P95 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600F9E8`, `0x0604300E`, `0x0604346A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p95_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600F9E8`.
inline void native_0600F9E8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (w82 <= 16) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        if ((ld32(r14 + 8u) & 1u) != 0u) {
            st16(r14 + 82u, 16u);
            st16(r14 + 80u, 1u);
            st8(P95_1_ADDR_06088B0E, 0u);
        }
        c.r[4] = r14;
        native_jsr(c, 0x0600FA28u, P95_1_FUNC_06010094);
        return;
    }
    if (w82 == 20) {
        if ((ld8(r14 + 5u) & 4u) == 0u) {
            return;
        }
        st16(r14 + 0x008Au, 0u);
        const uint32_t sfx_r6 = (static_cast<int16_t>(ld16(r14 + 76u)) == 22) ? 37u : 36u;
        if (ld16(r14 + 114u) == 0u) {
            c.r[4] = r14; c.r[5] = 26u; c.r[6] = sfx_r6;
            native_jsr(c, 0x0600FA64u, P95_1_FUNC_0600B204);
        }
        if (r14 != P95_1_ADDR_06088D14 && ld8(P95_1_ADDR_060917B9) != 0u) {
            st16(r14 + 128u, 90u);
            c.r[4] = r14; c.r[5] = 27u; c.r[6] = sfx_r6;
            native_jsr(c, 0x0600FA8Eu, P95_1_FUNC_0600B204);
        }
        return;
    }
    if (w82 == 24) {
        if ((ld8(r14 + 5u) & 4u) != 0u) {
            st16(r14 + 0x008Au, 0u);
        }
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(ld32(P95_1_ADDR_06094F48) + 16u, 30u);
        c.r[4] = r14;
        native_tail_jmp(c, P95_1_FUNC_06012D90);
    }
}

/// @brief Native override for `0x0604300E`.
inline void native_0604300E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(r13 + 4u) & 1u) + 6u;
        native_tail_jmp(c, P95_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604303Eu, P95_1_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x06043048u, P95_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x06043050u, P95_1_FUNC_06042D48);
    if (c.r[0] != 0u) { return; }
    if (ld32(r13 + 8u) == 0u) {
        if ((ld8(r14 + 5u) & 1u) == 0u) {
            return;
        }
        if (ld8(r14 + 97u) > 4u) {
            c.r[4] = r14;
            native_jsr(c, 0x06043070u, P95_1_FUNC_0604336E);
            if (c.r[0] != 0u) { return; }
        }
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0604307Eu, P95_1_FUNC_06041E30);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            native_tail_jmp(c, P95_1_FUNC_06041DA0);
        } else {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P95_1_ADDR_06085A70;
            native_tail_jmp(c, P95_1_FUNC_0601BF98);
        }
        return;
    }
    const int32_t dec = (static_cast<int32_t>(ld8(r14 + 97u)) << 8) + 0x03B0;
    const int32_t rem = static_cast<int32_t>(ld32(r13 + 8u)) - dec;
    st32(r13 + 8u, (rem > 0) ? static_cast<uint32_t>(rem) : 0u);
    if (rem > 0 && static_cast<int16_t>(ld16(r14 + 82u)) == 12) {
        st16(r14 + 80u, 2u);
    }
    c.r[4] = r14;
    native_jsr(c, 0x060430FCu, P95_1_FUNC_060426DC);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 1u;
    native_tail_jmp(c, P95_1_FUNC_0600E380);
}

/// @brief Native override for `0x0604346A`.
inline void native_0604346A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (ld8(pD4 + 4u) & 1u) + 20u;
        native_jsr(c, 0x06043492u, P95_1_FUNC_0600B1E6);
        st16(r14 + 128u, p95_1_timer_sub_6x(70, ld8(r14 + 97u)));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060434B0u, P95_1_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    native_jsr(c, 0x060434BAu, P95_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 2u;
    native_jsr(c, 0x060434C6u, P95_1_FUNC_0600E380);
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P95_1_ADDR_06085A70;
        native_tail_jmp(c, P95_1_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if (w82 == 8) {
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            st16(r14 + 80u, 2u);
            return;
        }
        st16(r14 + 80u, 1u);
        st16(r14 + 128u, p95_1_timer_sub_6x(80, ld8(r14 + 97u)));
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        native_tail_jmp(c, P95_1_FUNC_06013924);
        return;
    }
    if (w82 == 36) {
        st8(r14 + 5u, ld8(r14 + 5u) | 16u);
        const int16_t t = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
        st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            st16(r14 + 80u, 2u);
        } else {
            st16(r14 + 80u, 1u);
            st16(r14 + 128u, 0u);
        }
    }
}

} // namespace thor::probe
