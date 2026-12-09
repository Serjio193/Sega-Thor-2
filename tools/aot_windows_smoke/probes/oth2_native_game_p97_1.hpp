#pragma once
/**
 * @file oth2_native_game_p97_1.hpp
 * @brief Direct-call native overrides for P97 Packet-1 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FF8C`, `0x06042EA4`, `0x060391C6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p97_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FF8C`.
inline void native_0603FF8C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 12u;
        native_jsr(c, 0x0603FFA4u, P97_1_FUNC_0600B1E6);
        const uint32_t r0 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u))) ^ 2);
        st8(r14 + 92u, static_cast<uint8_t>(r0));
        c.r[4] = r0;
        native_jsr(c, 0x0603FFB6u, P97_1_FUNC_0601B1BA);
        st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P97_1_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0603FFFAu, P97_1_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(ld16(r14 + 128u)) == 0) {
        const int8_t b99 = static_cast<int8_t>(ld8(r14 + 99u) - 1u);
        st8(r14 + 99u, static_cast<uint8_t>(b99));
        if (b99 <= 0) {
            st8(r14 + 99u, 0u);
            st16(r14 + 128u, 1u);
            st16(r14 + 138u, 0u);
            return;
        }
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        if (static_cast<int16_t>(ld16(r14 + 82u)) >= 36) {
            st16(r14 + 82u, 36u);
            st16(r14 + 80u, 2u);
        }
        return;
    }
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) == 0) return;
    c.r[4] = r14;
    native_jsr(c, 0x0604005Eu, P97_1_FUNC_0601CE64);
    if (ld8(r14 + 97u) >= 7u) {
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x06040070u, P97_1_FUNC_0603F146);
        if (c.r[0] != 0u) return;
    }
    if (ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
        native_jsr(c, 0x06040086u, P97_1_FUNC_0603F3EC);
        if (c.r[0] != 0u) return;
    }
    if (ld8(r14 + 97u) >= 4u) {
        c.r[4] = r14;
        native_tail_jmp(c, P97_1_FUNC_0603EECC);
        return;
    }
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_1_ADDR_060859F0;
    native_tail_jmp(c, P97_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06042EA4`.
inline void native_06042EA4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = (ld8(r13 + 4u) & 1u) + 4u;
        native_jsr(c, 0x06042EC4u, P97_1_FUNC_0600B1E6);
        if ((ld8(r13 + 4u) & 1u) == 0u) {
            st8(r14 + 7u, ld8(r14 + 7u) | 32u);
        }
        st8(r13 + 4u, ld8(r13 + 4u) & 253u);
        st32(r13 + 12u, 0u);
        st16(r13 + 28u, static_cast<uint16_t>(p97_1_angle_offset_f0(ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = 135u; c.r[6] = 32u;
        native_tail_jmp(c, P97_1_FUNC_06013924);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06042F06u, P97_1_FUNC_06041904);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06042F10u, P97_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { st8(r14 + 7u, ld8(r14 + 7u) & 223u); return; }
    c.r[4] = r14; native_jsr(c, 0x06042F20u, P97_1_FUNC_06042D48);
    if (c.r[0] != 0u) { st8(r14 + 7u, ld8(r14 + 7u) & 223u); return; }
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; native_jsr(c, 0x06042F36u, P97_1_FUNC_06042DFA);
        if (c.r[0] != 0u) st8(r14 + 7u, ld8(r14 + 7u) & 223u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06042F46u, P97_1_FUNC_060426BC);
    c.r[4] = r14; native_jsr(c, 0x06042F4Au, P97_1_FUNC_060426DC);
    const int16_t w82 = static_cast<int16_t>(ld16(r14 + 82u));
    if ((w82 == 8 || w82 == 32) && (static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0 && static_cast<int16_t>(ld16(r14 + 12u)) == 0) {
        c.r[4] = r14;
        c.r[5] = ((ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) ? 25u : 84u;
        c.r[6] = 30u;
        native_jsr(c, 0x06042F9Cu, P97_1_FUNC_06013924);
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_1_FUNC_06042E88;
    native_tail_jmp(c, P97_1_FUNC_0600E384);
}

/// @brief Native override for `0x060391C6`.
inline void native_060391C6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = ((ld8(r13 + 4u) & 1u) != 0u ? 1u : 0u) + 32u;
        native_jsr(c, 0x06039212u, P97_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        native_jsr(c, 0x0603921Cu, P97_1_FUNC_06013924);
        int16_t w22 = static_cast<int16_t>(ld16(r13 + 22u));
        if (w22 > 0) {
            st8(r13 + 4u, ld8(r13 + 4u) | 32u);
            w22 = static_cast<int16_t>(w22 - 1);
            st16(r13 + 22u, static_cast<uint16_t>(w22));
            st16(r14 + 0x0080u, static_cast<uint16_t>(10 - w22));
            if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) st16(r14 + 0x0080u, 0u);
        } else {
            const int32_t b4 = (ld8(r13 + 4u) & 1u) != 0u ? 1 : 0;
            st16(r14 + 0x0080u, static_cast<uint16_t>((-static_cast<int32_t>(ld8(r14 + 97u))) - b4 + 28));
        }
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06039270u, P97_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        const int16_t w22 = static_cast<int16_t>(ld16(r13 + 22u));
        if (w22 > 0) {
            st8(r13 + 4u, ld8(r13 + 4u) | 8u);
        } else if (w22 < -3) {
            st8(r13 + 4u, ld8(r13 + 4u) | 16u);
        } else {
            native_jsr(c, 0x0603929Cu, P97_1_FUNC_06009F44);
            const uint8_t flag = ((c.r[0] & 15u) > 11u) ? 16u : 8u;
            st8(r13 + 4u, ld8(r13 + 4u) | flag);
            st16(r13 + 22u, static_cast<uint16_t>(w22 - 1));
        }
        c.r[4] = r14; native_jsr(c, 0x060392BAu, P97_1_FUNC_060386AE);
    } else if ((static_cast<int8_t>(ld8(r14 + 5u)) & 2) != 0 && static_cast<int16_t>(ld16(r14 + 0x0080u)) > 0) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st16(r14 + 128u, static_cast<uint16_t>(ld16(r14 + 128u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 4u;
    native_tail_jmp(c, P97_1_FUNC_0600E380);
}

} // namespace thor::probe
