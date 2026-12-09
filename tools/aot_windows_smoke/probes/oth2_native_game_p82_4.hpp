#pragma once
/**
 * @file oth2_native_game_p82_4.hpp
 * @brief Direct-call native overrides for P82 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069FAC`, `0x06061FEA`, `0x0603B2CC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p82_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06069FAC`.
inline void native_06069FAC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 6u;
        native_jsr(c, 0x06069FC4u, P82_4_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_tail_jmp(c, P82_4_FUNC_060180B8);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14, 0u);
    } else {
        if (ld16(r14 + 82u) == 4u && (ld8(r14 + 5u) & 4u) != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r3_ptr + 4u))));
            native_jsr(c, 0x0606A002u, P82_4_FUNC_060181E4);
        }
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0606A00Au, P82_4_FUNC_0600E380);
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) >= 8) {
        c.r[4] = r14;
        native_tail_jmp(c, P82_4_FUNC_060699A4);
    }
}

/// @brief Native override for `0x06061FEA`.
inline void native_06061FEA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 8u;
        native_tail_jmp(c, P82_4_FUNC_06062B08);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    native_jsr(c, 0x06062014u, P82_4_FUNC_0606137A);
    if (c.r[0] != 0u) return;
    if (ld16(r3_ptr + 28u) == 0u) {
        c.r[4] = r14; c.r[5] = 192u; c.r[6] = 108u;
        native_jsr(c, 0x0606202Au, P82_4_FUNC_06061578);
    }
    c.r[4] = r14; c.r[5] = 20u; c.r[6] = 68u; c.r[7] = 12u;
    native_jsr(c, 0x06062034u, P82_4_FUNC_06062A0E);
    if (c.r[0] == 0u) return;
    c.r[4] = r14;
    native_jsr(c, 0x0606203Cu, P82_4_FUNC_06062C6C);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) return;
    c.r[4] = r14; c.r[5] = r13; c.r[6] = 70u;
    native_jsr(c, 0x0606204Au, P82_4_FUNC_06062CBC);
    c.r[4] = r13; c.r[5] = 26u; c.r[6] = P82_4_ADDR_06086130;
    native_tail_jmp(c, P82_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0603B2CC`.
inline void native_0603B2CC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x0603B2EAu, P82_4_FUNC_0600B1E6);
        st16(r14 + 0x008Au, 0u);
        st32(r14 + 48u, 0u);
        st16(r14 + 106u, 0u);
        st8(r14 + 5u, ld8(r14 + 5u) & 0xF7u);
        st32(r3_ptr, p82_4_clear_bit0(ld32(r3_ptr)));
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14;
        native_jsr(c, 0x0603B312u, P82_4_FUNC_0601985E);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 54u; c.r[6] = 30u;
        native_tail_jmp(c, P82_4_FUNC_06013924);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 114u, ld16(r14 + 116u));
        c.r[4] = r14; c.r[5] = 0u;
        native_tail_jmp(c, P82_4_FUNC_0601A7C0);
    }
}

} // namespace thor::probe
