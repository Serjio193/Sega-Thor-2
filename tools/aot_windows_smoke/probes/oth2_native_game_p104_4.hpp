#pragma once
/**
 * @file oth2_native_game_p104_4.hpp
 * @brief Direct-call native override for Batch P104 Packet-4 function (`0x0601F1FC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601F1FC` (339 insns).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p104_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601F1FC`.
/// @details Entry expects `c.r[4]` (entity pointer). Preserves `r9..r14`, `pr`, and `macl`
///          on the guest stack (`c.r[15]`) along with a 4-byte local holding `0x06088D14`.
///          Handles initial spawn (`ld8(r14 + 30) == 1`), reset on `0x06088B00`, cooldown
///          timer at `r14 + 98`, AI/action selection via `0x0601847C`, `0x060917BF`/`0x060917BE`
///          phase transition, and state-table tail dispatch through `0x06085138`.
inline void native_0601F1FC(SH2Context& c) {
    using namespace thor::game;

    // SH-2 prologue: push r14..r9, pr, macl, and 4-byte local slot for 0x06088D14.
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    st32(c.r[15], P104_4_ADDR_06088D14);

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P104_4_SUB_OFFSET;

    auto epilogue_pop = [&]() {
        c.r[15] += 4u;
        c.macl = ld32(c.r[15]);
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[9] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[10] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[11] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 1) {
        c.r[4] = r14;
        st8(r14 + 30u, 0u);
        native_jsr(c, 0x0601F230u, P104_4_FUNC_0601844C);

        st8(P104_4_ADDR_060917BF, 0u);
        st8(P104_4_ADDR_060917BE, 1u);
        st16(r14 + 76u, 7u);
        st16(r14 + 126u, 10u);
        st8(r14 + 97u, ld8(P104_4_ADDR_060886FC));
        st16(r14 + 108u, p104_4_compute_slot_108(ld8(r14 + 97u)));
        st16(r14 + 118u, 16u);
        st16(r13 + 32u, 0u);
        st16(r13 + 36u, 0u);

        if (static_cast<int8_t>(ld8(P104_4_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            epilogue_pop();
            native_tail_jmp(c, P104_4_FUNC_06013924);
            return;
        }
        epilogue_pop();
        return;
    }

    if (ld8(P104_4_ADDR_06088B00) != 0u) {
        st8(P104_4_ADDR_06088B00, 0u);
        c.r[4] = P104_4_ADDR_06088B00;
        st8(P104_4_ADDR_060917BE, 0u);
        native_jsr(c, 0x0601F2A0u, P104_4_FUNC_0601844C);

        st16(r14 + 88u, P104_4_VAL_0100);
        st16(r14 + 90u, P104_4_VAL_0100);
        c.r[4] = r14;
        native_jsr(c, 0x0601F2ACu, P104_4_FUNC_0601F564);

        st16(r13 + 32u, 0u);
        st16(r13 + 36u, 0u);
        st8(r14 + 98u, 0u);
        epilogue_pop();
        return;
    }

    if (ld8(r14 + 98u) != 0u) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st8(r14 + 98u, static_cast<uint8_t>(ld8(r14 + 98u) - 1u));
        epilogue_pop();
        return;
    }

    if (ld8(r14 + 30u) == 0u) {
        st8(r14 + 97u, ld8(P104_4_ADDR_060886FC));
        if (ld8(P104_4_ADDR_060917BE) == 0u && ld8(r14 + 97u) >= 4u) {
            c.r[4] = P104_4_ARG_008C;
            native_jsr(c, 0x0601F326u, P104_4_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = P104_4_ARG_00C8;
                native_jsr(c, 0x0601F332u, P104_4_FUNC_06005CB6);
            }
        }

        c.r[4] = r14;
        c.r[5] = 7u;
        native_jsr(c, 0x0601F33Au, P104_4_FUNC_0601870A);

        native_jsr(c, 0x0601F342u, P104_4_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (ld8(P104_4_ADDR_060917BE) == 0u) {
                c.r[4] = P104_4_ARG_00F0;
                native_jsr(c, 0x0601F37Cu, P104_4_FUNC_0601936A);
                st32(r13 + 20u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = P104_4_ARG_0080;
                    native_jsr(c, 0x0601F388u, P104_4_FUNC_060186F0);
                    st8(P104_4_ADDR_060917BE, 1u);
                    st16(r14 + 126u, 5u);
                    st16(r14 + 76u, 3u);
                    st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, ld8(r13 + 35u));
                    epilogue_pop();
                    return;
                }
            }
            break;
        case 2u:
            if (ld8(P104_4_ADDR_060917BE) == 0u) {
                c.r[4] = P104_4_ARG_01E0;
                native_jsr(c, 0x0601F3B2u, P104_4_FUNC_060186F0);
                st8(P104_4_ADDR_060917BE, 1u);
                st16(r14 + 126u, 6u);
                st16(r14 + 76u, 5u);
                st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                st8(r14 + 92u, 0u);
                epilogue_pop();
                return;
            }
            break;
        case 4u:
            if (ld8(P104_4_ADDR_060917BE) == 0u) {
                st16(r14 + 126u, 7u);
                st16(r14 + 76u, 14u);
                const uint32_t obj_ptr = ld32(c.r[15]);
                st32(r14 + 52u, p104_4_delta_x_shll16(ld16(obj_ptr + 24u), ld16(r14 + 24u)));
                c.r[4] = P104_4_ARG_0080;
                native_jsr(c, 0x0601F41Cu, P104_4_FUNC_060186F0);
                st8(P104_4_ADDR_060917BE, 1u);
                st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                st8(r14 + 92u, 0u);
                st16(r13 + 18u, 0u);
                epilogue_pop();
                return;
            }
            break;
        case 5u:
            native_jsr(c, 0x0601F360u, P104_4_FUNC_06019A6C);
            st16(r13 + 34u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (ld8(P104_4_ADDR_060917BE) == 0u && ld8(r14 + 97u) > 3u && ld16(r13 + 36u) == 0u) {
                c.r[4] = P104_4_ARG_00F0;
                native_jsr(c, 0x0601F450u, P104_4_FUNC_0601936A);
                st32(r13 + 20u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = P104_4_ARG_0320;
                    native_jsr(c, 0x0601F45Cu, P104_4_FUNC_060186F0);
                    st8(P104_4_ADDR_060917BE, 1u);
                    st16(r14 + 126u, 14u);
                    st16(r14 + 76u, 17u);
                    st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, 0u);
                    epilogue_pop();
                    return;
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(ld8(P104_4_ADDR_060917BF)) == 1 && ld8(P104_4_ADDR_060917BE) == 0u) {
            st8(P104_4_ADDR_060917BE, 1u);
            st8(P104_4_ADDR_06088B02, 0u);
            c.r[4] = r14;
            c.r[5] = 9u;
            c.r[6] = 10u;
            native_jsr(c, 0x0601F496u, P104_4_FUNC_0600B204);
            st8(r14 + 92u, 0u);
            if (ld16(r13 + 32u) != 0u) {
                native_jsr(c, 0x0601F4A8u, P104_4_FUNC_06021348);
            }
        }

        if (ld16(r13 + 16u) != 0u) {
            st16(r13 + 16u, static_cast<uint16_t>(ld16(r13 + 16u) - 1u));
        }

        c.r[4] = r14;
        native_jsr(c, 0x0601F4BAu, P104_4_FUNC_0601F770);
        if (c.r[0] != 0u) {
            epilogue_pop();
            return;
        }
    }

    const uint32_t target = ld32(p104_4_state_table_entry_addr(ld16(r14 + 126u)));
    c.r[4] = r14;
    epilogue_pop();
    native_tail_jmp(c, target);
}

} // namespace thor::probe
