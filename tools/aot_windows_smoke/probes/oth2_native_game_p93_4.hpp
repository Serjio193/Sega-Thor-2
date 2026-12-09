#pragma once
/**
 * @file oth2_native_game_p93_4.hpp
 * @brief Direct-call native overrides for P93 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604017A`, `0x0602AD08`, `0x060658C2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p93_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604017A`.
inline void native_0604017A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        native_jsr(c, 0x06040196u, P93_4_FUNC_0600B1E6);
        st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 64u)) >> 2));
        st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(ld32(r14 + 68u)) >> 2));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060401CEu, P93_4_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x060401DEu, P93_4_FUNC_0601CE64);
        if (ld8(r14 + 97u) >= 7u) {
            c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
            native_jsr(c, 0x060401F2u, P93_4_FUNC_0603F146);
            if (c.r[0] != 0u) {
                return;
            }
        }
        if (ld8(r14 + 97u) >= 6u) {
            c.r[4] = r14; c.r[5] = ld32(r13 + 4u);
            native_jsr(c, 0x06040208u, P93_4_FUNC_0603F3EC);
            if (c.r[0] != 0u) {
                return;
            }
        }
        if (ld8(r14 + 97u) >= 4u) {
            c.r[4] = r14;
            native_tail_jmp(c, P93_4_FUNC_0603EECC);
            return;
        }
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P93_4_ADDR_060859F0;
        native_tail_jmp(c, P93_4_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) <= 56) {
        st32(r14 + 56u, ld32(r14 + 56u) - ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) - ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x0602AD08`.
inline void native_0602AD08(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = ld32(r13);
    if (ld16(r14 + 0x0080u) != 0u) {
        st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) - 1u));
    }
    c.r[4] = r14;
    native_jsr(c, 0x0602AD2Cu, P93_4_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0602AD36u, P93_4_FUNC_06029D18);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0602AD40u, P93_4_FUNC_06029C3C);
    if (c.r[0] != 0u) {
        return;
    }
    if (ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0602AD50u, P93_4_FUNC_06029DE4);
        if (c.r[0] != 0u) {
            return;
        }
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 4) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
    }
    if (ld16(r13 + 16u) == 0u) {
        st16(r13 + 16u, 8u);
        c.r[4] = r14; c.r[5] = r12;
        native_jsr(c, 0x0602AD76u, P93_4_FUNC_0601B23A);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(r13 + 16u, static_cast<uint16_t>(ld16(r13 + 16u) - 1u));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    native_jsr(c, 0x0602AD98u, P93_4_FUNC_0606BEAC);
    const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (dist < 64) {
        c.r[4] = r14;
        native_jsr(c, 0x0602ADA6u, P93_4_FUNC_0602A2D4);
        if (c.r[0] != 0u) {
            return;
        }
    }
    if (ld16(r14 + 0x0080u) == 0u && dist > 96) {
        c.r[4] = r14;
        native_tail_jmp(c, P93_4_FUNC_060294FC);
    }
}

/// @brief Native override for `0x060658C2`.
inline void native_060658C2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        const int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 10u)));
        if (static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 76u))) != w10 + 1) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(w10 + 1);
            native_jsr(c, 0x060658F2u, P93_4_FUNC_0600B1E6);
        }
        st8(r14 + 7u, ld8(r14 + 7u) | p93_4_flag_mask_16_17(ld8(r13 + 6u)));
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        native_jsr(c, 0x06065910u, P93_4_FUNC_060180B8);
        st32(r14 + 48u, 0u);
        if ((ld8(r13 + 6u) & 64u) == 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
            native_tail_jmp(c, P93_4_FUNC_060181E4);
        }
        return;
    }
    if ((ld8(r13 + 6u) & 3u) == 1u) {
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 4u; c.r[6] = P93_4_ADDR_06086240;
            native_tail_jmp(c, P93_4_FUNC_0601BF98);
        }
        return;
    }
    if (ld16(r14 + 120u) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P93_4_FUNC_06065610);
        return;
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        if (r14 == ld32(P93_4_ADDR_06088AF8)) {
            st16(P93_4_ADDR_06088AFC, 0u);
        }
        st16(r14, 0u);
    }
}

} // namespace thor::probe
