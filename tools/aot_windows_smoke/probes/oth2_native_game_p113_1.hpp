#pragma once
/**
 * @file oth2_native_game_p113_1.hpp
 * @brief Direct-call native overrides for P113 Packet-1 (`0x0603EA1A`, `0x060041C4`, `0x06068926`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603EA1A`, `0x060041C4`, and `0x06068926`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p113_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603EA1A`.
/// @details Checks `@(30, r4)`: if non-zero, runs `0x0603EA96` and `0x0601BF98`, updates sub-object
/// at `r4 + 0x00D4`, clears `@(30, r4)`, and returns. Otherwise runs `0x0601CDD0` (unless mode == 17),
/// decrements timer `@(24, r4 + 0x00D4)` if > 0, and tail-jumps via `0x060859F0[mode * 4]`.
inline void native_0603EA1A(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[13] = P113_1_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bt/s 0x603ea60

    if (c.t == 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603EA32u, P113_1_SUB_0603EA96_ADDR);

        c.r[2] = 0u;
        c.r[6] = P113_1_JUMPTABLE_060859F0;
        c.r[5] = c.r[2];
        c.r[3] = P113_1_SUB_0601BF98_ADDR;
        st32(c.r[13] + 4u, c.r[2]);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603EA40u, c.r[3]);

        c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
        c.r[0] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[14] + c.r[0])));
        c.t = (c.r[0] == 2u) ? 1u : 0u;
        c.r[2] = (c.t != 0u) ? 1u : 0xFFFFFFFFu;

        c.r[1] = P113_1_SUB_OBJECT_FIELD_36_OFFSET;
        st8(c.r[13], static_cast<uint8_t>(c.r[2]));
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[14] + P113_1_ENTITY_STATE_24_OFFSET)));
        c.r[1] += c.r[13];
        st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_1_MODE_17)) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P113_1_SUB_0601CDD0_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603EA6Eu, c.r[2]);
    }

    c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET)));
    c.t = (static_cast<int32_t>(c.r[0]) > 0) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET)));
        c.r[0] -= 1u;
        st16(c.r[13] + P113_1_SUB_OBJECT_TIMER_24_OFFSET, static_cast<uint16_t>(c.r[0]));
    }

    c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[14] + c.r[0]))) << 2;
    c.r[0] = P113_1_JUMPTABLE_060859F0;
    c.r[2] = ld32(c.r[0] + c.r[3]);
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

/// @brief Native override for `0x060041C4`.
/// @details 16-bit word-oriented LZ/RLE decompressor from `r4` to `r5`.
/// Writes `(src_end, dst_end, dst_end - dst_start)` to `0x060B3D0C`.
inline void native_060041C4(SH2Context& c) {
    using namespace thor::game;

    c.r[3] = c.r[5];
    c.r[6] = P113_1_LZ_COUNT_MASK;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
    c.r[4] += 2u;

    while (true) {
        c.r[0] &= 0xFFFFu;
        c.r[2] = c.r[0];
        c.r[0] = p113_1_swap_b(c.r[0]);

        c.t = ((c.r[0] & 0x80u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            // Backreference copy (bit 15 set)
            c.r[0] >>= 5;
            c.r[0] &= 3u;
            c.r[0] += 2u;
            c.r[1] = c.r[6] & c.r[2];
            c.r[2] = c.r[5] - c.r[1];

            while (true) {
                do {
                    c.r[1] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[2])));
                    c.r[2] += 2u;
                    st16(c.r[5], static_cast<uint16_t>(c.r[1]));
                    c.r[5] += 2u;
                    c.r[0] -= 1u;
                    c.t = (c.r[0] == 0u) ? 1u : 0u;
                    if (c.t == 0u) {
                        SH2_POLL(c);
                    }
                } while (c.t == 0u);

                c.r[0] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[4])));
                c.r[0] &= P113_1_LZ_CONT_MASK;
                c.t = (c.r[0] == P113_1_LZ_CONT_TAG) ? 1u : 0u;
                if (c.t == 0u) {
                    break;
                }
                c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
                c.r[4] += 2u;
                c.r[0] &= c.r[6];
                SH2_POLL(c);
            }

            c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
            c.r[4] += 2u;
            SH2_POLL(c);
            continue;
        }

        c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            // Word fill (bit 14 set)
            c.r[0] = c.r[6];
            c.r[1] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
            c.r[4] += 2u;
            c.r[0] &= c.r[2];
            do {
                st16(c.r[5], static_cast<uint16_t>(c.r[1]));
                c.r[5] += 2u;
                c.r[0] -= 1u;
                c.t = (c.r[0] == 0u) ? 1u : 0u;
                if (c.t == 0u) {
                    SH2_POLL(c);
                }
            } while (c.t == 0u);

            c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
            c.r[4] += 2u;
            SH2_POLL(c);
            continue;
        }

        c.t = ((c.r[0] & 0x20u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            // Literal word copy (bit 13 set)
            c.r[0] = c.r[6] & c.r[2];
            do {
                c.r[1] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
                c.r[4] += 2u;
                st16(c.r[5], static_cast<uint16_t>(c.r[1]));
                c.r[5] += 2u;
                c.r[0] -= 1u;
                c.t = (c.r[0] == 0u) ? 1u : 0u;
                if (c.t == 0u) {
                    SH2_POLL(c);
                }
            } while (c.t == 0u);

            c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
            c.r[4] += 2u;
            SH2_POLL(c);
            continue;
        }

        // End or skip (bits 15..13 clear)
        c.r[0] = p113_1_swap_b(c.r[0]);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[4])));
            c.r[4] += 2u;
            SH2_POLL(c);
            continue;
        }

        c.r[1] = P113_1_LZ_RESULT_STRUCT_ADDR;
        st32(c.r[1], c.r[4]);
        st32(c.r[1] + 4u, c.r[5]);
        c.r[5] -= c.r[3];
        st32(c.r[1] + 8u, c.r[5]);
        return;
    }
}

/// @brief Native override for `0x06068926`.
/// @details If `@(103, r4) == 2`, tail-jumps to `0x06013924(r4, 0x00AD, 32)`.
/// Otherwise checks `@(30, r4)`: if 0, tail-jumps via `0x060863B8[mode * 4]`;
/// if non-zero, clears `@(92, r4)`, dispatches `0x0601BF98` for states 1..3, clears `@(30, r4)`, and returns.
inline void native_06068926(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_1_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P113_1_ARG5_00AD;
        c.r[4] = c.r[14];
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = P113_1_ARG6_32;
        c.r[2] = P113_1_SUB_06013924_ADDR;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[13] = P113_1_JUMPTABLE_060863B8;
    c.r[2] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(ld16(c.r[14] + c.r[0]))) << 2;
        c.r[3] = ld32(c.r[13] + c.r[0]);
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[12] = P113_1_SUB_0601BF98_ADDR;
    c.r[3] = 0u;
    c.r[0] = P113_1_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(ld8(c.r[14] + c.r[0])));
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068984u, c.r[12]);
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068984u, c.r[12]);
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068984u, c.r[12]);
    } else {
        c.t = 0u;
    }

    c.r[2] = 0u;
    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
