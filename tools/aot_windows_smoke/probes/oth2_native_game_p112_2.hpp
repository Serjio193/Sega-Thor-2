#pragma once
/**
 * @file oth2_native_game_p112_2.hpp
 * @brief Direct-call native overrides for P112 Packet-2 (`0x06053FFA`, `0x0603F75E`, `0x002F804E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` and `TH2_LOW`).
 * Covers: `0x06053FFA`, `0x0603F75E`, and `0x002F804E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p112_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06053FFA`.
/// @details Executes entry prefix instructions, checks entity timer `@(0x80, r4)` for initialization (`< 0`)
///          or active state update (`>= 0`), and optionally tail-jumps to `0x06052BD2`.
inline void native_06053FFA(SH2Context& c) {
    using namespace thor::game;

    c.r[12] -= 4u;
    st32(c.r[12], c.r[2]);
    st16(c.r[6] + c.r[0], static_cast<uint16_t>(c.r[0]));
    c.r[7] = ld32(c.r[1] + 32u);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P112_2_ENTITY_SUB_OFFSET_212;
    const int32_t timer = static_cast<int16_t>(ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128));
    c.t = (timer >= 0) ? 1u : 0u;

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 80u;
        native_jsr(c, 0x0605401Cu, P112_2_FUNC_0600B1E6);

        st8(r14 + 92u, 0u);
        st16(r14 + 2u, 4u);
        st8(r14 + 95u, 3u);
        st8(r14 + 94u, static_cast<uint8_t>(-120));

        c.r[4] = r14;
        c.r[5] = 45u;
        native_jsr(c, 0x0605403Au, P112_2_FUNC_06017010);

        const uint8_t flags = static_cast<uint8_t>(ld8(r14 + 6u));
        st8(r14 + 6u, p112_2_clear_bit4(flags));
        st8(r14 + 7u, 13u);
        st8(r13 + 19u, 0u);
        st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, 60u);
        return;
    }

    c.r[4] = r14;
    c.r[5] = ld32(r13);
    native_jsr(c, 0x06054058u, P112_2_FUNC_06053BFA);

    c.r[4] = r14;
    native_jsr(c, 0x0605405Cu, P112_2_FUNC_06053E78);
    if (c.r[0] != 0u) {
        c.t = 0u;
        return;
    }

    c.r[4] = r14;
    c.r[5] = ld32(r13);
    native_jsr(c, 0x06054066u, P112_2_FUNC_06053C10);

    const int16_t next_timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128)) - 1);
    st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(next_timer));
    c.t = (next_timer > 0) ? 1u : 0u;
    if (next_timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 10u;
        c.r[6] = P112_2_DATA_06085EE0;
        native_jsr(c, 0x0605407Eu, P112_2_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    native_tail_jmp(c, P112_2_FUNC_06052BD2);
}

/// @brief Native override for `0x0603F75E`.
/// @details Calls `0x0603FAD6`, initializes entity state when `@(0x80, r14) < 0` or advances active
///          movement/timers, integrates velocity into position, and tail-jumps to `0x0600E384` when `r14[97] >= 5`.
inline void native_0603F75E(SH2Context& c) {
    using namespace thor::game;

    native_jsr(c, 0x0603F762u, P112_2_FUNC_0603FAD6);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P112_2_ENTITY_SUB_OFFSET_212;
    const int32_t timer = static_cast<int16_t>(ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128));
    c.t = (timer >= 0) ? 1u : 0u;

    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 1u;
        native_jsr(c, 0x0603F780u, P112_2_FUNC_0600B1E6);

        const uint8_t flags = static_cast<uint8_t>(ld8(r14 + 7u));
        st8(r14 + 7u, p112_2_clear_bit4(flags));

        st32(r13 + 16u, P112_2_CONST_0000F000);
        native_jsr(c, 0x0603F78Eu, P112_2_FUNC_06009F44);

        const int16_t delta = p112_2_select_turn_delta(c.r[0]);
        st16(r13 + 34u, static_cast<uint16_t>(delta));
        st16(r13 + 26u, 0u);
        st8(r13 + 3u, 0u);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603F7A8u, P112_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        c.t = 0u;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603F7B0u, P112_2_FUNC_0603EE0A);

    c.r[4] = r14;
    native_jsr(c, 0x0603F7B4u, P112_2_FUNC_0603F6C0);

    if (c.r[0] != 0u) {
        const int16_t wait_cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(r13 + 26u)) + 1);
        st16(r13 + 26u, static_cast<uint16_t>(wait_cnt));
        if (static_cast<int32_t>(wait_cnt) >= P112_2_WAIT_LIMIT_240) {
            st16(r13 + 26u, 0u);
            const uint8_t level = static_cast<uint8_t>(ld8(r14 + 97u));
            if (level >= 2u) {
                c.r[4] = r14;
                c.r[5] = ld32(r13 + 4u);
                native_jsr(c, 0x0603F7DCu, P112_2_FUNC_0603F5B4);
                if (c.r[0] != 0u) {
                    st8(r13 + 3u, 0u);
                    c.t = 0u;
                    return;
                }
            }
            const int16_t reload = p112_2_calc_reload_timer(static_cast<uint8_t>(ld8(r14 + 97u)));
            st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(reload));
            c.r[4] = r14;
            native_jsr(c, 0x0603F7F8u, P112_2_FUNC_0603F6EE);
        }
    } else {
        st16(r13 + 26u, 0u);
        const int16_t next_timer = static_cast<int16_t>(
            static_cast<int16_t>(ld16(r14 + P112_2_ENTITY_TIMER_OFFSET_128)) - 1);
        st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(next_timer));
        if (next_timer <= 0) {
            const int16_t reload = p112_2_calc_reload_timer(static_cast<uint8_t>(ld8(r14 + 97u)));
            st16(r14 + P112_2_ENTITY_TIMER_OFFSET_128, static_cast<uint16_t>(reload));
            c.r[4] = r14;
            native_jsr(c, 0x0603F820u, P112_2_FUNC_0603EFA8);
            if (c.r[0] != 0u) {
                c.t = 0u;
                return;
            }
        }
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603F828u, P112_2_FUNC_0603F496);

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    const uint8_t level = static_cast<uint8_t>(ld8(r14 + 97u));
    c.t = (level >= 5u) ? 1u : 0u;
    if (level >= 5u) {
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P112_2_ARG_0603EB1C;
        native_tail_jmp(c, P112_2_FUNC_0600E384);
    }
}

/// @brief Native override for `0x002F804E`.
/// @details Executes `bsrf r0` with delay slot `mov.l r0, @(r0, r0)`, then `rts` with delay slot `mov.l r0, @(r0, r0)`.
inline void native_002F804E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t target = p112_2_bsrf_target(c.r[0]);
    st32(c.r[0] + c.r[0], c.r[0]);
    native_jsr(c, P112_2_BSRF_RET_002F8052, target);
    st32(c.r[0] + c.r[0], c.r[0]);
}

} // namespace thor::probe
