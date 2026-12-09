#pragma once
/**
 * @file oth2_native_game_p103_3.hpp
 * @brief Direct-call native overrides for P103 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060400DA`, `0x0602C730`, `0x0604FC0E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p103_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060400DA`.
/// @details Mid-entry routine expecting `r14` (entity pointer), `r3` (sub-struct offset),
///          and saved `r14` at `@r15`. On negative `r14 + 0x0080`, initializes state, halves
///          velocities at `r14 + 64`/`68`, and tail-jumps to `0x0601CE06`; otherwise either
///          clears `r14 + 0x008A` and tail-jumps to `0x0601BF98` when `(ld8(r14 + 5) & 1)`
///          is set, or integrates velocity into `r14 + 56`/`60` and returns.
inline void native_060400DA(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t r14 = c.r[14];
    const uint32_t local_ptr = c.r[3] + r14;

    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 13u;
        native_jsr(c, 0x060400F4u, P103_3_FUNC_0600B1E6);

        const uint8_t flipped = p103_3_xor_flip_bit1(ld8(r14 + 101u));
        st8(r14 + 92u, flipped);
        // SH-2 `mov.b @(r0,r14),r0` sign-extends the byte before `xor #2,r0`.
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 101u)))) ^ 2u;
        native_jsr(c, 0x0604010Au, P103_3_FUNC_0601B1BA);

        st16(local_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        st8(r14 + 7u, ld8(r14 + 7u) | 16u);
        st16(r14 + 118u, 0u);

        const int32_t vx = p103_3_halve_i32(static_cast<int32_t>(ld32(r14 + 64u)));
        st32(r14 + 64u, static_cast<uint32_t>(vx));
        const int32_t vy = p103_3_halve_i32(static_cast<int32_t>(ld32(r14 + 68u)));
        st32(r14 + 68u, static_cast<uint32_t>(vy));

        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[8] = saved_r8;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_3_FUNC_0601CE06);
        return;
    }

    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 0x008Au, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) & 0xEFu);
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = P103_3_ADDR_060859F0;
        c.r[8] = saved_r8;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P103_3_FUNC_0601BF98);
        return;
    }

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    c.r[8] = saved_r8;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0602C730`.
/// @details Runs `0x0602B678` on entity `r4`, optionally detaches/consumes a linked
///          sub-entity at `r14 + 0x00D4`, and when `(ld8(r14 + 5) & 1)` is set either
///          spawns a new sub-entity via `0x06019344` and tail-calls `0x0602B648` or
///          tail-calls `0x0602BE78`.
inline void native_0602C730(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;

    c.r[4] = r14;
    native_jsr(c, 0x0602C742u, P103_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 82u)) == 4 && (ld8(r14 + 5u) & 4u) != 0u) {
        const uint32_t r13 = ld32(r12);
        if (static_cast<int16_t>(ld16(r13)) == 12 &&
            static_cast<int16_t>(ld16(r13 + 126u)) < 2 &&
            ld16(r14 + 24u) == ld16(r13 + 24u)) {
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
            c.r[4] = 24u;
            c.r[5] = arg5;
            native_jsr(c, 0x0602C77Au, P103_3_FUNC_0600406C);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[0]);

            c.r[4] = 12u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
            native_jsr(c, 0x0602C786u, P103_3_FUNC_0600406C);

            c.r[7] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[6] = c.r[0];
            c.r[5] = r13;
            c.r[4] = r14;
            native_jsr(c, 0x0602C792u, P103_3_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                st32(r12, 0u);
                st16(r13, 0u);
            }
        }
    }

    if ((ld8(r14 + 5u) & 1u) == 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (ld32(r12) == 0u) {
        c.r[4] = 120u;
        native_jsr(c, 0x0602C7AEu, P103_3_FUNC_06019344);
        st32(r12 + 12u, c.r[0]);
        if (c.r[0] != 0u) {
            c.r[4] = r14;
            c.r[5] = 1u;
            native_jsr(c, 0x0602C7BCu, P103_3_FUNC_0601A4C6);
            const uint32_t r13 = c.r[0];

            c.r[4] = r14;
            c.r[5] = r13;
            native_jsr(c, 0x0602C7C6u, P103_3_FUNC_0601B23A);

            st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = r14;
            c.r[5] = r13;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, P103_3_FUNC_0602B648);
            return;
        }
    }

    c.r[4] = r14;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P103_3_FUNC_0602BE78);
}

/// @brief Native override for `0x0604FC0E`.
/// @details Mid-entry AI state selector expecting `r14` (entity pointer), `r3`
///          (sub-struct offset), and saved `r14` at `@r15`. Selects an action via
///          `0x06009F44` / `0x0601BCE4` / `0x0606BEE8`, triggers `0x0601BF98` and
///          `0x060500B2` or `0x0605011C`, and returns the resulting state in `r0`.
inline void native_0604FC0E(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t r14 = c.r[14];
    const uint32_t local_ptr = c.r[3] + r14;

    if (ld8(P103_3_ADDR_060917B6) != 0u) {
        native_jsr(c, 0x0604FC36u, P103_3_FUNC_06009F44);
        const uint32_t r13 = ((c.r[0] & 1u) != 0u) ? 2u : 3u;
        c.r[4] = r14;
        c.r[5] = (r13 == 2u) ? 0u : 1u;
        c.r[6] = P103_3_ADDR_06085E34;
        native_jsr(c, 0x0604FC56u, P103_3_FUNC_0601BF98);
        c.r[0] = r13;

        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[15] -= 4u;
    st32(c.r[15], local_ptr);
    c.r[4] = r14;
    native_jsr(c, 0x0604FC64u, P103_3_FUNC_0601BCE4);
    const uint32_t out_ptr = ld32(c.r[15]);
    c.r[15] += 4u;

    const uint32_t r12 = c.r[0];
    st32(out_ptr, r12);

    uint32_t r13 = 0u;
    if (r12 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        native_jsr(c, 0x0604FC82u, P103_3_FUNC_0606BEE8);

        const int32_t dist = static_cast<int32_t>(c.r[0]);
        if (dist <= 36) {
            r13 = 1u;
        } else {
            native_jsr(c, 0x0604FC92u, P103_3_FUNC_06009F44);
            r13 = p103_3_select_ai_action_on_dist(dist, c.r[0], ld8(r14 + 97u));
        }
    } else {
        native_jsr(c, 0x0604FCD4u, P103_3_FUNC_06009F44);
        r13 = p103_3_select_ai_action_no_target(c.r[0]);
    }

    if (r13 == 0u) {
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = P103_3_ADDR_06085E34;
        native_jsr(c, 0x0604FCFEu, P103_3_FUNC_0601BF98);
    } else if (r13 == 1u || r13 == 2u) {
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = P103_3_ADDR_06085E34;
        native_jsr(c, 0x0604FD0Au, P103_3_FUNC_0601BF98);
        if (r13 == 1u) {
            c.r[4] = r14;
            c.r[5] = r12;
            native_jsr(c, 0x0604FD16u, P103_3_FUNC_060500B2);
        } else {
            c.r[4] = r14;
            native_jsr(c, 0x0604FD1Eu, P103_3_FUNC_0605011C);
        }
        r13 = 1u;
    }

    c.r[0] = r13;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
