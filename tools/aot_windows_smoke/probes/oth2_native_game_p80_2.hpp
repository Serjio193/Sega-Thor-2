#pragma once
/**
 * @file oth2_native_game_p80_2.hpp
 * @brief Direct-call native overrides for P80 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604FE50`, `0x0604FEDC`, `0x06062066`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p80_0th2_2.hpp"

namespace thor::probe {

/// @brief Shared implementation for `0x0604FE50` (`init_arg=0, sfx=105`) and `0x0604FEDC` (`init_arg=2, sfx=104`).
inline void p80_2_actor_timer_step(SH2Context& c, uint32_t init_arg, uint32_t sfx_id) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = init_arg;
        native_jsr(c, 0x0604FE66u, P80_2_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x0604FE6Cu, P80_2_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        native_jsr(c, 0x0604FE74u, P80_2_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        native_jsr(c, 0x0604FE7Au, P80_2_FUNC_0601B18C);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x0604FE86u, P80_2_FUNC_0604FB34);
    if (c.r[0] == 0u && (ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t rem = static_cast<int16_t>(ld16(r14 + 0x80u)) - 1;
        st16(r14 + 0x80u, static_cast<uint16_t>(rem));
        if (p80_2_is_timer_expired(rem)) {
            c.r[4] = r14;
            native_tail_jmp(c, P80_2_FUNC_0604FC08);
        } else {
            c.r[4] = r14; c.r[5] = sfx_id; c.r[6] = 30u;
            native_tail_jmp(c, P80_2_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x0604FE50`.
inline void native_0604FE50(SH2Context& c) { p80_2_actor_timer_step(c, 0u, 105u); }

/// @brief Native override for `0x0604FEDC`.
inline void native_0604FEDC(SH2Context& c) { p80_2_actor_timer_step(c, 2u, 104u); }

/// @brief Native override for `0x06062066` (actor spawn-on-flag helper + tail to `0x0601BF98`).
inline void native_06062066(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        native_tail_jmp(c, P80_2_FUNC_06062B08);
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x06062098u, P80_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14; c.r[5] = 20u; c.r[6] = 68u; c.r[7] = 12u;
    native_jsr(c, 0x060620A6u, P80_2_FUNC_06062A0E);
    if (c.r[0] == 0u) {
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060620AEu, P80_2_FUNC_06062C6C);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        return;
    }
    c.r[4] = r14; c.r[5] = r13;
    native_jsr(c, 0x060620BAu, P80_2_FUNC_06062DC2);
    c.r[4] = r13; c.r[5] = 29u; c.r[6] = P80_2_ADDR_06086130;
    native_tail_jmp(c, P80_2_FUNC_0601BF98);
}

} // namespace thor::probe
