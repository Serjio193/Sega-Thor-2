#pragma once
/**
 * @file oth2_native_game_p81_1.hpp
 * @brief Direct-call native overrides for P81 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FF1C`, `0x060440D0`, `0x06067A3C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p81_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FF1C`.
inline void native_0603FF1C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 11u;
        native_tail_jmp(c, P81_1_FUNC_0600B1E6);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        c.r[4] = r14;
        native_jsr(c, 0x0603FF48u, P81_1_FUNC_0601CE64);
        if (ld8(r14 + 97u) >= 4u) {
            c.r[4] = r14;
            native_tail_jmp(c, P81_1_FUNC_0603EECC);
        } else {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_1_ADDR_060859F0;
            native_tail_jmp(c, P81_1_FUNC_0601BF98);
        }
        return;
    }
    if (ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P81_1_FUNC_0603EB1C;
        native_tail_jmp(c, P81_1_FUNC_0600E384);
    }
}

/// @brief Native override for `0x060440D0`.
inline void native_060440D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        native_tail_jmp(c, P81_1_FUNC_0601A854);
        return;
    }
    if ((ld8(r14 + 6u) & 1u) != 0u || (ld16(r14 + 0x8Au) & 4u) != 0u) {
        return;
    }
    c.r[4] = 78u;
    native_jsr(c, 0x0604410Cu, P81_1_FUNC_060171D4);
    if (static_cast<int32_t>(c.r[0]) >= 12) {
        return;
    }
    native_jsr(c, 0x06044118u, P81_1_FUNC_06009F44);
    if ((c.r[0] & 7u) != 0u) {
        return;
    }
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x06044126u, P81_1_FUNC_06019344);
    if (c.r[0] != 0u) {
        st32(r3_ptr, c.r[0]);
        c.r[4] = r14;
        native_tail_jmp(c, P81_1_FUNC_06043D60);
    }
}

/// @brief Native override for `0x06067A3C`.
inline void native_06067A3C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x06067A58u, P81_1_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x06067A5Cu, P81_1_FUNC_06067A0E);
        native_jsr(c, 0x06067A62u, P81_1_FUNC_06009F44);
        st16(r14 + 0x80u, p81_1_random_cooldown(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06067A72u, P81_1_FUNC_060677E0);
    if (c.r[0] != 0u || (ld8(r13 + 6u) & 2u) != 0u) {
        return;
    }
    const uint16_t t = ld16(r14 + 0x80u);
    if (t == 0u) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            st16(r13, 0u);
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P81_1_ADDR_06086300;
            native_tail_jmp(c, P81_1_FUNC_0601BF98);
        }
    } else {
        st16(r14 + 0x80u, static_cast<uint16_t>(t - 1u));
    }
}

} // namespace thor::probe
