#pragma once
/**
 * @file oth2_native_game_p114_2.hpp
 * @brief Direct-call native overrides for P114 Packet-2 (`0x06068326`, `0x060492DA`, `0x0606AA1A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06068326`, `0x060492DA`, and `0x0606AA1A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p114_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06068326`.
/// @details Checks `@(30, r4)`: if 0, tail-jumps via `0x06086340[mode * 4]`.
/// Otherwise clears `@(92, r4)`, dispatches states 1..5 into `@(10, r4 + 0x00D4)`
/// (calling `0x060655F0(r4)` for state 1), checks `0x06018250(@(4, r13))`,
/// calls `0x0601A920` and `0x0601BF98` on each branch, clears `@(30, r4)`, and returns.
inline void native_06068326(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[13] = P114_2_SUB_OBJECT_OFFSET_00D4;
    c.r[11] = P114_2_JUMPTABLE_06086340;
    c.r[3] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bt/s 0x60683e0

    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P114_2_ENTITY_MODE_126_OFFSET;
        c.r[0] = static_cast<uint32_t>(p114_2_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = c.r[14];
        c.r[0] <<= 2;
        c.r[3] = ld32(c.r[0] + c.r[11]);
        c.r[11] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[12] = 0u;
    c.r[0] = P114_2_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));

    const int8_t state_30 = static_cast<int8_t>(c.r[0]);
    if (state_30 == 1) {
        c.t = 1u;
        c.r[3] = P114_2_SUB_060655F0_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068366u, c.r[3]);
        c.r[0] = c.r[12];
        st16(c.r[13] + P114_2_SUB_OBJECT_FIELD_10_OFFSET, static_cast<uint16_t>(c.r[0]));
    } else if (state_30 >= 2 && state_30 <= 5) {
        c.t = 1u;
        c.r[0] = static_cast<uint32_t>(p114_2_map_68326_state_30(state_30));
        st16(c.r[13] + P114_2_SUB_OBJECT_FIELD_10_OFFSET, static_cast<uint16_t>(c.r[0]));
    } else {
        c.t = 0u;
    }

    c.r[0] = static_cast<uint32_t>(p114_2_exts_w(ld16(c.r[13] + P114_2_SUB_OBJECT_FIELD_4_OFFSET)));
    c.r[3] = P114_2_SUB_06018250_ADDR;
    c.r[4] = c.r[0];
    native_jsr(c, 0x06068382u, c.r[3]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = P114_2_SUB_0601A920_ADDR;
        c.r[0] = c.r[12];
        st8(c.r[13] + P114_2_SUB_OBJECT_FIELD_6_OFFSET, static_cast<uint8_t>(c.r[0]));
        c.r[5] = static_cast<uint32_t>(-12);
        c.r[0] = P114_2_ENTITY_FIELD_120_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068396u, c.r[3]);

        c.r[2] = P114_2_SUB_0601BF98_ADDR;
        c.r[6] = c.r[11];
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060683A0u, c.r[2]);

        c.r[0] = P114_2_ENTITY_FIELD_0080_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
    } else {
        c.r[2] = P114_2_SUB_0601A920_ADDR;
        c.r[5] = static_cast<uint32_t>(-4);
        c.r[4] = c.r[14];
        native_jsr(c, 0x060683CEu, c.r[2]);

        c.r[3] = P114_2_SUB_0601BF98_ADDR;
        c.r[6] = c.r[11];
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060683D8u, c.r[3]);
    }

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060492DA`.
/// @details If `@(102, r4) != 0`, clears `@(102, r4)` and `@(48, r4)`, rebinds `@(164, r4)` to
/// `0x002FD5FC` preserving `@(8, old)`, sets bit 4 of `@(7, r4)`, and clamps velocity `@64`/`@68`
/// by direction `@(101, r4)`. Then checks `(@(8, r4) & 0x0180)` or `0x0600E380(r4, 0) == 1`:
/// if set/true, sets mode `7` and timer `32`; else integrates `@56 += @64` and `@60 += @68`.
inline void native_060492DA(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_2_ENTITY_STATE_102_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = P114_2_OBJ_TEMPLATE_002FD5FC;
        c.r[4] = 0u;
        c.r[5] = static_cast<uint32_t>(P114_2_VEL_CLAMP_POS);
        c.r[0] = P114_2_ENTITY_STATE_102_OFFSET;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[4]));
        c.r[0] += 62u; // 164
        st32(c.r[14] + P114_2_ENTITY_FIELD_48_OFFSET, c.r[4]);
        c.r[4] = ld32(c.r[14] + c.r[0]);
        c.r[4] = ld32(c.r[4] + 8u);
        st32(c.r[14] + c.r[0], c.r[3]);
        c.r[2] = ld32(c.r[14] + c.r[0]);
        c.r[2] += 8u;
        st32(c.r[2], c.r[4]);

        c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + P114_2_ENTITY_FLAGS_7_OFFSET)));
        c.r[4] = static_cast<uint32_t>(P114_2_VEL_CLAMP_NEG);
        c.r[0] |= P114_2_FLAG_BIT_16;
        st8(c.r[14] + P114_2_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));

        c.r[0] = P114_2_ENTITY_DIR_101_OFFSET;
        c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
        const int8_t dir = static_cast<int8_t>(c.r[0]);
        if (dir == 0) {
            c.r[0] = P114_2_ENTITY_VEL_Y_68_OFFSET;
            c.r[3] = ld32(c.r[14] + c.r[0]);
            c.t = (static_cast<int32_t>(c.r[3]) > P114_2_VEL_CLAMP_NEG) ? 1u : 0u;
            if (c.t != 0u) {
                st32(c.r[14] + c.r[0], c.r[4]);
            }
        } else if (dir == 1) {
            c.r[0] = P114_2_ENTITY_VEL_X_64_OFFSET;
            c.r[2] = ld32(c.r[14] + c.r[0]);
            c.t = (static_cast<int32_t>(c.r[2]) >= P114_2_VEL_CLAMP_POS) ? 1u : 0u;
            if (c.t == 0u) {
                st32(c.r[14] + c.r[0], c.r[5]);
            }
        } else if (dir == 2) {
            c.r[0] = P114_2_ENTITY_VEL_Y_68_OFFSET;
            c.r[2] = ld32(c.r[14] + c.r[0]);
            c.t = (static_cast<int32_t>(c.r[2]) >= P114_2_VEL_CLAMP_POS) ? 1u : 0u;
            if (c.t == 0u) {
                st32(c.r[14] + c.r[0], c.r[5]);
            }
        } else if (dir == 3) {
            c.r[0] = P114_2_ENTITY_VEL_X_64_OFFSET;
            c.r[2] = ld32(c.r[14] + c.r[0]);
            c.t = (static_cast<int32_t>(c.r[2]) > P114_2_VEL_CLAMP_NEG) ? 1u : 0u;
            if (c.t != 0u) {
                st32(c.r[14] + c.r[0], c.r[4]);
            }
        } else {
            c.t = 0u;
        }
    }

    c.r[3] = P114_2_STATUS_MASK_0180;
    c.r[2] = ld32(c.r[14] + P114_2_ENTITY_FLAGS_8_OFFSET);
    c.t = ((c.r[3] & c.r[2]) == 0u) ? 1u : 0u;

    bool enter_mode7 = (c.t == 0u);
    if (!enter_mode7) {
        c.r[2] = P114_2_SUB_0600E380_ADDR;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0604938Eu, c.r[2]);
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        enter_mode7 = (c.t != 0u);
    }

    if (enter_mode7) {
        c.r[2] = static_cast<uint32_t>(P114_2_MODE_7);
        c.r[0] = P114_2_ENTITY_MODE_126_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
        c.r[3] = static_cast<uint32_t>(P114_2_TIMER_32);
        c.r[0] = P114_2_ENTITY_TIMER_76_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
    } else {
        c.r[0] = P114_2_ENTITY_VEL_X_64_OFFSET;
        c.r[2] = ld32(c.r[14] + P114_2_ENTITY_POS_X_56_OFFSET);
        c.r[3] = ld32(c.r[14] + c.r[0]);
        c.r[2] += c.r[3];
        c.r[0] = P114_2_ENTITY_VEL_Y_68_OFFSET;
        st32(c.r[14] + P114_2_ENTITY_POS_X_56_OFFSET, c.r[2]);
        c.r[3] = ld32(c.r[14] + c.r[0]);
        c.r[1] = ld32(c.r[14] + P114_2_ENTITY_POS_Y_60_OFFSET);
        c.r[1] += c.r[3];
        st32(c.r[14] + P114_2_ENTITY_POS_Y_60_OFFSET, c.r[1]);
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0606AA1A`.
/// @details If `@(103, r4) == 2`, calls `0x0606AB02(r4)`; if result >= 0, tail-jumps to
/// `0x06013924(r4, result, 32)`. Otherwise if `@(30, r4) == 0`, calls `0x0601A94A(r4)` and
/// tail-jumps via `0x06086440[mode * 4]`. If `@(30, r4) != 0`, updates sub-object at `r4 + 0x00D4`,
/// maps state `1..6`, writes `@(95, r4)`, calls `0x0601BF98`, clears `@(30, r4)`, and returns.
inline void native_0606AA1A(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_2_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606AA2Eu, P114_2_SUB_0606AB02_ADDR);
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_2_exts_w(c.r[0]));
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[6] = P114_2_ARG6_32;
            c.r[2] = P114_2_SUB_06013924_ADDR;
            c.r[4] = c.r[14];
            c.r[12] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[2]);
            return;
        }
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_2_SUB_0601A94A_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606AAE0u, c.r[2]);

        c.r[0] = P114_2_ENTITY_MODE_126_OFFSET;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_2_exts_w(ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_2_JUMPTABLE_06086440;
        c.r[2] = ld32(c.r[0] + c.r[3]);
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[4] = P114_2_SUB_OBJECT_OFFSET_00D4;
    c.r[13] = 0u;
    c.r[4] += c.r[14];
    c.r[0] = P114_2_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    c.r[6] = 5u;
    c.r[0] += 57u; // 149 (0x95)
    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    st8(c.r[4] + P114_2_SUB_OBJECT_FIELD_6_OFFSET, static_cast<uint8_t>(c.r[0]));
    c.r[0] = P114_2_ENTITY_FIELD_0095_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_2_exts_b(ld8(c.r[14] + c.r[0])));
    c.r[5] = 3u;
    const P114_2_State30Dispatch disp = p114_2_map_6aa1a_state_30(static_cast<int8_t>(c.r[0]));
    if (disp.matched) {
        c.t = 1u;
        c.r[12] = static_cast<uint32_t>(disp.r12_arg5);
        c.r[4] = static_cast<uint32_t>(disp.field95);
    } else {
        c.t = 0u;
    }

    c.r[6] = P114_2_JUMPTABLE_06086440;
    c.r[5] = c.r[12];
    c.r[3] = P114_2_SUB_0601BF98_ADDR;
    c.r[0] = P114_2_ENTITY_FIELD_95_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[4]));
    c.r[4] = c.r[14];
    native_jsr(c, 0x0606AAD4u, c.r[3]);

    c.r[0] = P114_2_ENTITY_STATE_30_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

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
