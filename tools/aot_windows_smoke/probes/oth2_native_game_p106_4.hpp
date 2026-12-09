#pragma once
/**
 * @file oth2_native_game_p106_4.hpp
 * @brief Direct-call native overrides for P106 Packet-4 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06030838`, `0x0605DFBC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p106_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06030838`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, initializes
///          animation/state fields via `0x0601BCE4`, `0x0601BF98`, or `0x06030BD8`, computes
///          `r13 + 6 = v - trunc_div2(v - 256)`, clears `r4 + 30`, and returns. Otherwise calls
///          `0x06018754(r4)` and dispatches either via the `(ld16(r4 + 2) & 0x0100)` path or the
///          18-entry `braf` jump table at `0x060309F4`, tail-jumping through `0x060856EC[ld16(r4 + 126)]`
///          or `0x06018AE8` where applicable.
inline void native_06030838(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const auto restore_regs = [&]() {
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int8_t state30 = static_cast<int8_t>(ld8(r14 + 30u));

    if (state30 != 0) {
        st16(r14 + 108u, p106_4_scaled_base_0100_32(ld8(r14 + 97u)));
        st8(r13 + 1u, 0u);
        if ((ld8(r14 + 30u) & 16u) != 0u) {
            st16(r13 + 2u, 0xFFFFu);
            c.r[4] = r14;
            native_jsr(c, 0x06030896u, P106_4_FUNC_0601BCE4);
            st32(r13 + 12u, c.r[0]);
        } else {
            st16(r13 + 2u, 0u);
            st32(r13 + 12u, 0u);
        }

        switch (ld8(r14 + 30u) & 15u) {
            case 1u:
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = P106_4_ADDR_060856EC;
                native_jsr(c, 0x060308CEu, P106_4_FUNC_0601BF98);
                st16(r14 + 0x0080u, 0x008Cu);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF7u));
                break;
            case 2u:
                c.r[4] = r14;
                native_jsr(c, 0x060308DCu, P106_4_FUNC_06030BD8);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF7u));
                break;
            case 3u:
                c.r[4] = r14;
                c.r[5] = 24u;
                c.r[6] = P106_4_ADDR_060856EC;
                native_jsr(c, 0x060308F2u, P106_4_FUNC_0601BF98);
                break;
            case 4u:
                c.r[4] = r14;
                c.r[5] = 25u;
                c.r[6] = P106_4_ADDR_060856EC;
                native_jsr(c, 0x060308F2u, P106_4_FUNC_0601BF98);
                break;
            case 5u:
            case 6u: {
                const uint8_t flag_bits = (state30 == 5) ? 6u : 2u;
                st8(r13, static_cast<uint8_t>(ld8(r13) | flag_bits));
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = P106_4_ADDR_060856EC;
                native_jsr(c, 0x0603091Au, P106_4_FUNC_0601BF98);
                st16(r14 + 0x0080u, 0x008Cu);
                break;
            }
            default:
                break;
        }

        st16(r13 + 6u, p106_4_halve_diff_256(static_cast<int16_t>(ld16(r14 + 88u))));
        st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0603095Au, P106_4_FUNC_06018754);
    const uint32_t res = c.r[0];

    bool do_tail = false;
    if ((ld16(r14 + 2u) & 0x0100u) != 0u) {
        if (ld32(P106_4_ADDR_06088AF8) == r14) {
            st16(P106_4_ADDR_06088AFC, 0u);
        }
        if (res == 1u) {
            restore_regs();
            return;
        }
        if (res != 0u) {
            c.r[4] = r14;
            c.r[5] = 18u;
            c.r[6] = P106_4_ADDR_060856EC;
            native_jsr(c, 0x0603098Au, P106_4_FUNC_0601BF98);
        }
        do_tail = true;
    } else {
        if ((ld8(r13) & 1u) != 0u) {
            const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 22u))) + 10);
            st16(r13 + 22u, static_cast<uint16_t>(t22));
            const int32_t avg_z = (static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 24u))) +
                                   static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 36u)))) >> 1;
            const int32_t g_off = static_cast<int32_t>(static_cast<int16_t>(ld16(P106_4_ADDR_06096A64)));
            const int16_t rhs = static_cast<int16_t>((static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))) - avg_z) - g_off);
            const int16_t lhs = static_cast<int16_t>(static_cast<int32_t>(t22) - g_off);
            if (lhs >= rhs) {
                st32(r14 + 0x00B4u, 0u);
                st8(r13, static_cast<uint8_t>(ld8(r13) & 0xFEu));
            }
        }

        const uint32_t target = p106_4_table_060309f4(res);
        if (target == 0x06030A44u) {
            restore_regs();
            return;
        } else if (target == 0x06030A18u) {
            c.r[4] = r14;
            native_jsr(c, 0x06030A1Eu, P106_4_FUNC_060321D4);
            c.r[4] = r14;
            c.r[5] = 6u;
            c.r[6] = P106_4_ADDR_060856EC;
            native_jsr(c, 0x06030A26u, P106_4_FUNC_0601BF98);
            do_tail = true;
        } else if (target == 0x06030A2Au || target == 0x06030A32u) {
            if (target == 0x06030A2Au) {
                st32(r14 + 64u, 0u);
                st32(r14 + 68u, 0u);
            }
            c.r[4] = r14;
            native_jsr(c, 0x06030A38u, P106_4_FUNC_060321D4);
            c.r[4] = r14;
            c.r[5] = 7u;
            c.r[6] = P106_4_ADDR_060856EC;
            native_jsr(c, 0x06030A40u, P106_4_FUNC_0601BF98);
            restore_regs();
            return;
        } else if (target == 0x06030A48u) {
            st16(r14 + 0x008Au, static_cast<uint16_t>(ld16(r14 + 0x008Au) | 2u));
            c.r[4] = r14;
            native_jsr(c, 0x06030A58u, P106_4_FUNC_060321D4);
            if ((ld8(r13) & 2u) != 0u) {
                st32(r14 + 48u, 0u);
            }
            c.r[4] = r14;
            native_jsr(c, 0x06030A68u, P106_4_FUNC_06018C30);
            if (c.r[0] == 3u) {
                if ((ld8(r13) & 2u) == 0u) {
                    c.r[4] = r14;
                    restore_regs();
                    native_tail_jmp(c, P106_4_FUNC_06018AE8);
                    return;
                }
            } else if (c.r[0] == 4u) {
                st16(r14 + 106u, 0u);
                c.r[4] = r14;
                c.r[5] = 23u;
                c.r[6] = P106_4_ADDR_060856EC;
                native_jsr(c, 0x06030AB0u, P106_4_FUNC_0601BF98);
            }
            restore_regs();
            return;
        } else {
            do_tail = true;
        }
    }

    if (do_tail) {
        const int16_t t2 = static_cast<int16_t>(ld16(r13 + 2u));
        if (t2 > 0) {
            st16(r13 + 2u, static_cast<uint16_t>(t2 - 1));
        }
        const int32_t idx126 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
        const uint32_t fn = ld32(P106_4_ADDR_060856EC + (static_cast<uint32_t>(idx126) << 2));
        c.r[4] = r14;
        restore_regs();
        native_tail_jmp(c, fn);
    }
}

/// @brief Native override for `0x0605DFBC`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) > 1`, initializes state
///          (including `36 * ld8(r4 + 97) + 0x0100` at `r4 + 108`) and returns. Otherwise calls
///          `0x06018754(r4)` and dispatches through either the `0x0605E250` `braf` table (when
///          `int16(ld16(r4 + 126)) == 38`, calling `0x0601A994`) or the `0x0605E084` `braf` table
///          (calling `0x06013924` when needed), ticks `r12 + 40`, and tail-jumps via `0x0608608C[ld16(r4 + 126)]`.
inline void native_0605DFBC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    const int8_t state30 = static_cast<int8_t>(ld8(r14 + 30u));

    if (state30 > 1) {
        if (state30 == 3) {
            st16(r14 + 126u, 39u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 25u));
        } else {
            st16(r14 + 126u, 12u);
            st8(r14 + 92u, 2u);
        }
        st16(r12 + 24u, 1u);
        st16(r14 + 76u, 0u);
        st16(r14 + 128u, 80u);
        st8(r14 + 30u, 0u);
        st8(r12 + 42u, 0u);
        st16(r14 + 110u, 0x7FF0u);
        st16(r12 + 40u, 0x00F0u);
        st16(r14 + 108u, p106_4_scaled_base_0100_36(ld8(r14 + 97u)));
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        st16(r12 + 28u, 60u);
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 126u)) == 38) {
        c.r[4] = r14;
        native_jsr(c, 0x0605E236u, P106_4_FUNC_06018754);
        const uint32_t target = p106_4_table_0605e250(c.r[0] - 1u);
        if (target == 0x0605E272u) {
            restore_regs();
            return;
        }
        if (target == 0x0605E276u) {
            st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 0xF7u));
            st16(r14 + 106u, 0u);
            st16(r14 + 126u, 3u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st32(r14 + 48u, 0u);
            st16(r14 + 128u, 20u);
            st16(r14 + 2u, 32u);
            c.r[4] = r14;
            native_jsr(c, 0x0605E29Eu, P106_4_FUNC_0601A994);
        }
    } else {
        c.r[4] = r14;
        native_jsr(c, 0x0605E066u, P106_4_FUNC_06018754);
        const uint32_t target = p106_4_table_0605e084(c.r[0] - 1u);
        if (target == 0x0605E0A6u) {
            restore_regs();
            return;
        } else if (target == 0x0605E0AAu) {
            st32(r14 + 48u, 0u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            if (static_cast<int16_t>(ld16(r14 + 138u)) == 64) {
                st8(r14 + 92u, static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u));
                st16(r14 + 126u, 5u);
                st16(r14 + 76u, 13u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            }
            if ((ld16(r14 + 0x008Au) & 2u) != 0u) {
                restore_regs();
                return;
            }
            st16(r14 + 0x008Au, 0u);
        } else if (target == 0x0605E0EAu) {
            if (static_cast<int16_t>(ld16(r12 + 24u)) == 4) {
                st16(r14 + 0x008Au, 0u);
                st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 0xF7u));
                st16(r14 + 106u, 0u);
                st16(r14 + 126u, 3u);
                st16(r14 + 76u, 14u);
                st8(r14 + 93u, 52u);
                st16(r14 + 128u, 30u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            } else {
                st16(r14 + 0x008Au, 2u);
                st16(r14 + 110u, 0u);
                st8(r14 + 93u, 32u);
                if (static_cast<int16_t>(ld16(r14 + 106u)) > 90) {
                    st16(r14 + 106u, 90u);
                }
                restore_regs();
                return;
            }
        } else if (target == 0x0605E13Cu) {
            st32(r14 + 48u, 0u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r12 + 32u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 32u)) + 3));
            const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(r12 + 38u)) + 1);
            st16(r12 + 38u, static_cast<uint16_t>(cnt));
            if (cnt > 3) {
                st16(r12 + 38u, 3u);
            }
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, 13u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 0xFEu));
        } else if (target == 0x0605E17Au) {
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r12 + 32u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 32u)) + 5));
            st8(r14 + 92u, static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u));
            const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(r12 + 38u)) + 1);
            st16(r12 + 38u, static_cast<uint16_t>(cnt));
            if (cnt > 3) {
                st16(r12 + 38u, 3u);
            }
            if (static_cast<int16_t>(ld16(r12 + 38u)) == 3 || static_cast<int16_t>(ld16(r14 + 12u)) > 2) {
                c.r[4] = r14;
                c.r[5] = 0x00C5u;
                c.r[6] = 32u;
                native_jsr(c, 0x0605E1C0u, P106_4_FUNC_06013924);
                st32(r14 + 48u, 0x00080000u);
                st16(r14 + 126u, 6u);
                st16(r14 + 76u, 14u);
                st16(r12 + 38u, 0u);
            } else {
                st16(r14 + 126u, 5u);
                st16(r14 + 76u, 13u);
            }
        } else if (target == 0x0605E1ECu) {
            st16(r14 + 0x008Au, 0u);
            st8(r14 + 92u, 2u);
            st32(r14 + 48u, 0x00090000u);
            st16(r14 + 126u, 6u);
            st16(r14 + 76u, 14u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            if (static_cast<int16_t>(ld16(r12 + 24u)) == 4) {
                st16(r14 + 2u, 32u);
                st16(r14 + 126u, 3u);
                st16(r14 + 76u, 14u);
                st8(r14 + 93u, 52u);
                st16(r14 + 128u, 30u);
            }
        }
    }

    const int16_t t40 = static_cast<int16_t>(ld16(r12 + 40u));
    if (t40 != 0) {
        const int16_t next_t40 = static_cast<int16_t>(t40 - 1);
        st16(r12 + 40u, static_cast<uint16_t>(next_t40));
        if (next_t40 == 0) {
            st16(r14 + 110u, 0u);
        }
    }
    const int32_t idx126 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t fn = ld32(P106_4_ADDR_0608608C + (static_cast<uint32_t>(idx126) << 2));
    c.r[4] = r14;
    restore_regs();
    native_tail_jmp(c, fn);
}

} // namespace thor::probe
