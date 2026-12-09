#pragma once
/**
 * @file oth2_native_game_p114_4.hpp
 * @brief Direct-call native overrides for P114 Packet-4 (`0x0604B566`, `0x0604B676`, `0x0605F98E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604B566`, `0x0604B676`, and `0x0605F98E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p114_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604B566`.
/// @details Updates entity pursuit/homing toward target returned by `0x0601A4C6(r4, 1)`:
/// if distance (`0x0606BEAC`) > 4 and timer `@(0x80, r4)` remains non-zero after decrement,
/// computes angle via `0x0606BFBC` and integrates sin/cos velocity into `@(56, r4)` and `@(60, r4)`.
/// Otherwise spawns sub-object via `0x06019344(120)`: if non-zero, sets mode 11 / state 0;
/// if zero, tail-jumps to `0x0604A658`.
inline void native_0604B566(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);

    c.r[3] = P114_4_SUB_0600E380_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0604B582u, c.r[3]);

    c.r[5] = 1u;
    c.r[2] = P114_4_SUB_0601A4C6_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0604B58Au, c.r[2]);
    c.r[13] = c.r[0];

    c.r[3] = P114_4_SUB_0606BEAC_ADDR;
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_ENTITY_Y_POS_20_OFFSET)));
    c.r[7] = c.r[0] + static_cast<uint32_t>(P114_4_TARGET_Y_BIAS);
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_ENTITY_X_POS_16_OFFSET)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + P114_4_ENTITY_Y_POS_20_OFFSET)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + P114_4_ENTITY_X_POS_16_OFFSET)));
    c.r[4] = c.r[0];
    native_jsr(c, 0x0604B5A2u, c.r[3]);

    c.r[2] = static_cast<uint32_t>(P114_4_DIST_THRESHOLD);
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
    bool take_homing_branch = false;
    if (c.t != 0u) {
        c.r[0] = P114_4_ENTITY_TIMER_0080_OFFSET;
        c.r[1] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[1] -= 1u;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[1]));
        c.r[1] = static_cast<uint32_t>(p114_4_exts_w(c.r[1]));
        c.t = (c.r[1] == 0u) ? 1u : 0u;
        take_homing_branch = (c.t == 0u);
    }

    if (!take_homing_branch) {
        c.r[8] = ld32(c.r[15]);
        c.r[3] = P114_4_SUB_06019344_ADDR;
        c.r[8] += 8u;
        c.r[4] = P114_4_SPAWN_ARG_120;
        native_jsr(c, 0x0604B5C0u, c.r[3]);

        c.t = (c.r[0] == 0u) ? 1u : 0u;
        st32(c.r[8], c.r[0]); // Delay slot of bt/s 0x604b5d4
        if (c.t != 0u) {
            c.r[4] = c.r[14];
            c.r[15] += 4u;
            c.macl = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, P114_4_SUB_0604A658_ADDR);
            return;
        }

        c.r[3] = 11u;
        c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
        c.r[2] = 0u;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
    } else {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + P114_4_ENTITY_X_POS_16_OFFSET)));
        c.r[3] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_ENTITY_X_POS_16_OFFSET)));
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + P114_4_ENTITY_Y_POS_20_OFFSET)));
        c.r[5] -= c.r[3];
        c.r[3] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_ENTITY_Y_POS_20_OFFSET)));
        c.r[0] -= c.r[3];
        c.r[4] = c.r[0] + static_cast<uint32_t>(P114_4_TARGET_Y_BIAS);
        c.r[3] = P114_4_SUB_0606BFBC_ADDR;
        native_jsr(c, 0x0604B626u, c.r[3]);

        c.r[13] = static_cast<uint32_t>(p114_4_exts_w(c.r[0]));
        c.r[2] = static_cast<uint32_t>(P114_4_ANGLE_HALF_CIRCLE_DEG);
        c.t = (static_cast<int32_t>(c.r[13]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[1] = static_cast<uint32_t>(P114_4_ANGLE_FULL_CIRCLE_DEG);
            c.r[13] -= c.r[1];
        }
        c.r[13] <<= 16u;
        c.r[3] = P114_4_SUB_06077988_ADDR;
        c.r[4] = c.r[13];
        native_jsr(c, 0x0604B63Au, c.r[3]);

        c.r[2] = ld32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET);
        c.r[3] = P114_4_SUB_06077948_ADDR;
        c.r[0] <<= 6u;
        c.t = (c.r[0] >> 3u) & 1u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 4);
        c.r[2] += c.r[0];
        st32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET, c.r[2]);
        c.r[4] = c.r[13];
        native_jsr(c, 0x0604B654u, c.r[3]);

        c.r[3] = ld32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET);
        c.r[2] = 55u;
        c.macl = c.r[2] * c.r[0];
        c.r[0] = c.macl;
        c.t = (c.r[0] >> 3u) & 1u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 4);
        c.r[3] += c.r[0];
        st32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET, c.r[3]);
    }

    c.r[15] += 4u;
    c.macl = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0604B676`.
/// @details Calls `0x0600E380(r4, 1)`. If `@(82, r4) == 24`, bit 2 of `@(5, r4)` is set,
/// and child slot `@(8, r4 + 0x00D4)` points to `-1`, initializes child entity fields via
/// `0x06019386` and `0x0606DD04`. Finally, if bit 0 of `@(5, r4)` is set, resets mode/state/timer
/// on `r4` to `(0, 1, 60)`.
inline void native_0604B676(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = 1u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[3] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[13];
    st32(c.r[15], c.r[3]);

    c.r[3] = P114_4_SUB_0600E380_ADDR;
    c.r[4] = c.r[13];
    native_jsr(c, 0x0604B690u, c.r[3]);

    c.r[0] = P114_4_ENTITY_STATE_82_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == 24u) ? 1u : 0u;
    c.r[12] = 0u; // Delay slot of bf/s 0x604b76c
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[13] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = ld32(c.r[15]);
            c.r[14] = ld32(c.r[14] + P114_4_SUB_OBJECT_CHILD_8_OFFSET);
            c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[2] = P114_4_SUB_06019386_ADDR;
                c.r[4] = c.r[13];
                native_jsr(c, 0x0604B6B2u, c.r[2]);

                c.r[3] = 4u;
                c.r[0] = 30u;
                c.r[7] = P114_4_CHILD_SPEED_MED;
                st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
                c.r[6] = P114_4_CHILD_SPEED_FAST;
                c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
                c.r[3] = 74u;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[7]));
                c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
                c.r[0] = 38u;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[6]));
                c.r[3] = 6u;
                c.r[0] = 40u;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

                for (uint32_t off = 31u; off <= 35u; ++off) {
                    c.r[0] = off;
                    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
                }
                c.r[0] = 36u;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[14] + P114_4_ENTITY_FLAGS7_OFFSET)));
                c.r[0] |= 16u;
                st8(c.r[14] + P114_4_ENTITY_FLAGS7_OFFSET, static_cast<uint8_t>(c.r[0]));

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
                c.r[0] |= 8u;
                c.r[3] = 20u;
                c.r[4] = P114_4_SUB_OBJECT_OFFSET_00D4;
                c.r[5] = static_cast<uint32_t>(P114_4_DIVISOR_3);
                st8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET, static_cast<uint8_t>(c.r[0]));
                c.r[4] += c.r[14];

                c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[14] + P114_4_ENTITY_FLAGS6_OFFSET)));
                c.r[0] |= 64u;
                st8(c.r[14] + P114_4_ENTITY_FLAGS6_OFFSET, static_cast<uint8_t>(c.r[0]));

                c.r[0] = P114_4_ENTITY_FIELD_008A_OFFSET;
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
                c.r[0] = P114_4_ENTITY_FIELD_95_OFFSET;
                st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
                c.r[0] += 33u; // 128
                st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

                c.r[0] = P114_4_ENTITY_PARAM_114_OFFSET;
                c.r[3] = P114_4_CHILD_INIT_PARAM_005A0000;
                st32(c.r[4], c.r[3]);
                c.r[2] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + c.r[0])));
                c.r[0] = P114_4_ENTITY_PARAM_116_OFFSET;
                c.r[3] = P114_4_SUB_0606DD04_ADDR;
                c.r[1] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + c.r[0])));
                c.r[0] = c.r[5];
                native_jsr(c, 0x0604B720u, c.r[3]);

                c.r[0] <<= 1u;
                c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = c.r[6];
                    st16(c.r[4] + 8u, static_cast<uint16_t>(c.r[0]));
                } else {
                    c.r[3] = P114_4_SUB_0606DD04_ADDR;
                    c.r[0] = P114_4_ENTITY_PARAM_114_OFFSET;
                    c.r[2] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + c.r[0])));
                    c.r[0] = P114_4_ENTITY_PARAM_116_OFFSET;
                    c.r[1] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + c.r[0])));
                    c.r[0] = c.r[5];
                    native_jsr(c, 0x0604B73Au, c.r[3]);

                    c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                    c.r[0] = (c.t != 0u) ? c.r[7] : static_cast<uint32_t>(P114_4_CHILD_SPEED_SLOW);
                    st16(c.r[4] + 8u, static_cast<uint16_t>(c.r[0]));
                }
            }
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[13] + P114_4_ENTITY_FLAGS5_OFFSET)));
    c.r[4] = 1u;
    c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
        c.r[3] = 60u;
        st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[12]));
        c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
        st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[4]));
        c.r[0] += 52u; // 128
        st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605F98E`.
/// @details Runs entity state machine on `@(76, r4)` (`8`, `9`, `10`, or `0x06018AFE` dispatch),
/// calls `0x0600E380(r4, 0)` unless `@(24, r4 + 0x00D4) == 4`, decrements frame timer
/// `@(12, r4 + 0x00D4)` with sprite refresh via `0x060193CC`, and integrates velocity
/// `@(64, r4)` / `@(68, r4)` into `@(56, r4)` / `@(60, r4)`.
inline void native_0605F98E(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = P114_4_SUB_OBJECT_OFFSET_00D4;
    c.r[13] += c.r[14];
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + c.r[0])));

    c.t = (c.r[0] == 8u) ? 1u : 0u;
    c.r[4] = 1u; // Delay slot of bt/s 0x605f9b0
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 9u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else if ((c.t = (c.r[0] == 9u) ? 1u : 0u) != 0u) {
        c.r[0] = P114_4_ENTITY_TIMER_0080_OFFSET;
        c.r[3] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[3] -= 1u;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[3] = static_cast<uint32_t>(p114_4_exts_w(c.r[3]));
        c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 10u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else if ((c.t = (c.r[0] == 10u) ? 1u : 0u) != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_4_exts_b(ld8(c.r[14] + P114_4_ENTITY_FLAGS5_OFFSET)));
        c.t = ((c.r[0] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 6u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else {
        c.r[3] = P114_4_SUB_06018AFE_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605FA12u, c.r[3]);

        if ((c.t = (c.r[0] == 0u) ? 1u : 0u) != 0u) {
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            c.r[2] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[14] + c.r[0])));
            c.r[3] = 7u;
            c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[1] = P114_4_SUB_06060F74_ADDR;
                c.r[4] = c.r[14];
                native_jsr(c, 0x0605FA32u, c.r[1]);
            }
        } else if ((c.t = (c.r[0] == 1u) ? 1u : 0u) != 0u) {
            c.r[2] = 23u;
            c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
            c.r[3] = 6u;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        } else if ((c.t = (c.r[0] == 5u) ? 1u : 0u) != 0u) {
            c.r[4] = P114_4_DATA_06088D14_ADDR;
            c.r[1] = 24u;
            c.r[0] = P114_4_ENTITY_MODE_126_OFFSET;
            c.r[3] = 7u;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[1]));
            c.r[6] = 32u;
            c.r[0] = P114_4_ENTITY_STATE_76_OFFSET;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
            c.r[3] = P114_4_SUB_06013924_ADDR;
            c.r[5] = 75u;
            native_jsr(c, 0x0605FA5Au, c.r[3]);
            c.r[4] = 0u;
            c.r[0] = P114_4_ENTITY_VEL_X_32_OFFSET;
            st32(c.r[14] + c.r[0], c.r[4]);
            c.r[0] = P114_4_ENTITY_VEL_Y_32_OFFSET;
            st32(c.r[14] + c.r[0], c.r[4]);
            st32(c.r[14] + P114_4_ENTITY_FIELD_48_OFFSET, c.r[4]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_SUB_OBJECT_STATE_24_OFFSET)));
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P114_4_SUB_0600E380_ADDR;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605FA74u, c.r[2]);
    }

    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(ld16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET)));
    c.r[0] -= 1u;
    st16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p114_4_exts_w(c.r[0]));
    c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P114_4_SUB_060193CC_ADDR;
        c.r[4] = ld32(c.r[13]);
        native_jsr(c, 0x0605FA86u, c.r[2]);
        c.r[1] = P114_4_ENTITY_SPRITE_92_OFFSET;
        c.r[1] += c.r[14];
        st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[0] = 20u;
        st16(c.r[13] + P114_4_SUB_OBJECT_TIMER_12_OFFSET, static_cast<uint16_t>(c.r[0]));
    }

    c.r[2] = ld32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET);
    c.r[0] = P114_4_ENTITY_VEL_X_32_OFFSET;
    c.r[3] = ld32(c.r[14] + c.r[0]);
    c.r[0] = P114_4_ENTITY_VEL_Y_32_OFFSET;
    c.r[2] += c.r[3];
    st32(c.r[14] + P114_4_ENTITY_POS_X_32_OFFSET, c.r[2]);
    c.r[3] = ld32(c.r[14] + c.r[0]);
    c.r[1] = ld32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET);
    c.r[1] += c.r[3];
    st32(c.r[14] + P114_4_ENTITY_POS_Y_32_OFFSET, c.r[1]);

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
