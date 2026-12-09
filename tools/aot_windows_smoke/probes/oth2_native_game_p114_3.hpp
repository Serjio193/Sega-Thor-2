#pragma once
/**
 * @file oth2_native_game_p114_3.hpp
 * @brief Direct-call native overrides for P114 Packet-3 (`0x0600FF90`, `0x060302BE`, `0x060675EE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600FF90`, `0x060302BE`, and `0x060675EE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p114_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600FF90`.
/// @details Increments entity timer `@(0x80, r4)`. For the player entity (`0x06088D14`), checks
/// saved vs current coordinates (`0x06094F50`/`0x06094F52` vs `0x06096A60`/`0x06096A64`); on mismatch,
/// updates saved coordinates, sets `0x06088B10 = 2`, toggles bit 6 of `@(6, r4)`, and returns.
/// When timer >= 60, clears status bits and tail-jumps to `0x0600B204` or `0x06012D90`.
inline void native_0600FF90(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_3_ENTITY_TIMER_0080_OFFSET;
    c.r[3] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[4] + c.r[0])));
    c.r[5] = P114_3_PLAYER_PTR_06094F48;
    c.r[3] += 1u;
    c.r[2] = P114_3_PLAYER_ENTITY_06088D14;
    st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[3]));
    c.t = (c.r[4] == c.r[2]) ? 1u : 0u;
    c.r[6] = P114_3_TIMER_LIMIT_60; // Delay slot of bf/s 0x6010032

    if (c.t != 0u) {
        c.r[7] = P114_3_SAVED_X_06094F50;
        c.r[0] = P114_3_CURR_X_06096A60;
        c.r[1] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[7])));
        c.r[3] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[0])));
        c.t = (c.r[1] == c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = P114_3_SAVED_Y_06094F52;
            c.r[0] = P114_3_CURR_Y_06096A64;
            c.r[1] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[3])));
            c.r[2] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[0])));
            c.t = (c.r[1] == c.r[2]) ? 1u : 0u;
        }

        if (c.t == 0u) {
            c.r[2] = 2u;
            c.r[3] = P114_3_FLAG_06088B10;
            st8(c.r[3], static_cast<uint8_t>(c.r[2]));
            c.r[0] = P114_3_CURR_X_06096A60;
            c.r[1] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[0])));
            c.r[3] = P114_3_SAVED_Y_06094F52;
            st16(c.r[7], static_cast<uint16_t>(c.r[1]));
            c.r[1] = P114_3_CURR_Y_06096A64;
            c.r[2] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[1])));
            st16(c.r[3], static_cast<uint16_t>(c.r[2]));
            c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET)));
            c.r[0] ^= 64u;
            st8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
            return;
        }

        c.r[0] = P114_3_ENTITY_TIMER_0080_OFFSET;
        c.r[3] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[4] + c.r[0]))) & 0xFFFFu;
        c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[6])) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET)));
            c.r[0] ^= 64u;
            st8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
            return;
        }

        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET)));
        c.r[0] &= 191u;
        st8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET)));
        c.r[7] = P114_3_FLAG_060917B6;
        c.r[0] &= 254u;
        st8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
        c.r[0] = 30u;
        c.r[3] = ld32(c.r[5]);
        st16(c.r[3] + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[1] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[7])));
        c.t = (c.r[1] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P114_3_SUB_06012D90_ADDR;
            native_tail_jmp(c, c.r[2]);
            return;
        }

        c.r[6] = 1u;
        c.r[3] = P114_3_FLAG_06088B0C;
        c.r[0] = P114_3_ENTITY_FIELD_64_OFFSET;
        c.r[2] = P114_3_VAL_000C0000;
        st8(c.r[7], static_cast<uint8_t>(c.r[6]));
        st8(c.r[3], static_cast<uint8_t>(c.r[6]));
        c.r[6] = 0u;
        st32(c.r[4] + c.r[0], c.r[6]);
        c.r[0] = P114_3_ENTITY_FIELD_68_OFFSET;
        st32(c.r[4] + c.r[0], c.r[6]);
        c.r[6] = 22u;
        st32(c.r[4] + P114_3_ENTITY_FIELD_48_OFFSET, c.r[2]);
        c.r[1] = ld32(c.r[5]);
        c.r[0] = P114_3_VAL_03E8;
        st16(c.r[1] + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET)));
        c.r[0] |= 16u;
        st8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
        c.r[2] = P114_3_SUB_0600B204_ADDR;
        c.r[5] = 18u; // Delay slot of jmp @r2
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[0] = P114_3_ENTITY_TIMER_0080_OFFSET;
    c.r[1] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[4] + c.r[0]))) & 0xFFFFu;
    c.t = (static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[6])) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET)));
        c.r[0] ^= 64u;
        st8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
        return;
    }

    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET)));
    c.r[0] &= 191u;
    st8(c.r[4] + P114_3_ENTITY_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET)));
    c.r[0] &= 238u;
    st8(c.r[4] + P114_3_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
    c.r[3] = ld32(c.r[5]);
    c.r[0] = 30u;
    st16(c.r[3] + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[3] = P114_3_SUB_06012D90_ADDR;
    native_tail_jmp(c, c.r[3]);
}

/// @brief Native override for `0x060302BE`.
/// @details Sets `@(92, r4) = 2`, calls `0x06018E7C`. If `r0 == 1`, sets `@(126, r4) = 1`,
/// optionally spawns a sub-entity via `0x060138C0` and `0x06019386`, configures its fields
/// including `@(76, spawned)` from `@(6, r4 + 0x00D4)`, plays SFX `0x0085` via `0x06015250`,
/// and clears `@(92, r4)` before returning.
inline void native_060302BE(SH2Context& c) {
    using namespace thor::game;

    c.r[3] = 2u;
    c.r[5] = P114_3_PLAYER_ENTITY_06088D14;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[2] = 16u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[7] = 32u;
    c.r[13] = P114_3_SUB_OBJECT_OFFSET_00D4;
    c.r[6] = c.r[2];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] += c.r[14];
    c.r[15] -= 4u;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
    c.r[15] -= 4u;
    st32(c.r[15], c.r[2]);
    c.r[3] = P114_3_SUB_06018E7C_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    native_jsr(c, 0x060302E4u, c.r[3]);

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    c.r[15] += 4u; // Delay slot of bf/s 0x60303a0

    if (c.t != 0u) {
        c.r[12] = 1u;
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[12]));
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + P114_3_ENTITY_FLAGS_6_OFFSET)));
        c.t = ((c.r[12] & c.r[0]) == 0u) ? 1u : 0u;

        if (c.t != 0u) {
            c.r[3] = P114_3_SUB_060138C0_ADDR;
            native_jsr(c, 0x060302FCu, c.r[3]);
            st32(c.r[15], c.r[0]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            st32(c.r[13], c.r[0]); // Delay slot of bt/s 0x6030398

            if (c.t == 0u) {
                c.r[5] = ld32(c.r[15]);
                c.r[3] = P114_3_SUB_06019386_ADDR;
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                native_jsr(c, 0x0603030Cu, c.r[3]);

                c.r[2] = ld32(c.r[15]);
                c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
                c.r[3] = P114_3_SPAWN_FIELD_52_VAL;
                st32(c.r[2] + P114_3_ENTITY_FIELD_52_OFFSET, c.r[3]);
                c.r[2] = ld32(c.r[15]);
                c.r[3] = P114_3_SPAWN_FIELD_60_VAL;
                st32(c.r[2] + P114_3_ENTITY_FIELD_60_OFFSET, c.r[3]);
                c.r[3] = 4u;
                c.r[2] = ld32(c.r[15]);
                st16(c.r[2] + c.r[0], static_cast<uint16_t>(c.r[3]));
                c.r[2] = ld32(c.r[15]);
                c.r[3] = 0u;
                c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
                st8(c.r[2] + c.r[0], static_cast<uint8_t>(c.r[3]));

                c.r[0] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET)));
                const int16_t val76 = p114_3_spawn_slot_76_value(static_cast<int16_t>(c.r[0]));
                if (val76 >= 0) {
                    c.t = 1u;
                    if (c.r[0] == 0u) {
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        c.r[3] = ld32(c.r[15]);
                        st16(c.r[3] + c.r[0], static_cast<uint16_t>(c.r[12]));
                    } else if (c.r[0] == 1u) {
                        c.r[2] = ld32(c.r[15]);
                        c.r[3] = 3u;
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        st16(c.r[2] + c.r[0], static_cast<uint16_t>(c.r[3]));
                    } else {
                        c.r[1] = ld32(c.r[15]);
                        c.r[3] = static_cast<uint32_t>(static_cast<uint16_t>(val76));
                        c.r[0] = P114_3_ENTITY_FIELD_76_OFFSET;
                        st16(c.r[1] + c.r[0], static_cast<uint16_t>(c.r[3]));
                    }
                } else {
                    c.t = 0u;
                }
            }
        }

        c.r[4] = P114_3_SFX_0085;
        c.r[3] = P114_3_SUB_06015250_ADDR;
        native_jsr(c, 0x060303A0u, c.r[3]);
    }

    c.r[2] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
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

/// @brief Native override for `0x060675EE`.
/// @details If `@(103, r4) == 2`, tail-jumps to `0x06013924(r4, 0x00A5 or 0x00A6, 32)`.
/// Otherwise checks `@(30, r4)`: if 0, calls `0x06018090` and tail-jumps via `0x06086300[mode * 4]`;
/// if non-zero, updates `@(6, r4 + 0x00D4)`, calls `0x0601A920` and `0x0601BF98`, clears `@(30, r4)`, and returns.
inline void native_060675EE(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_3_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[13] = P114_3_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bf/s 0x6067658

    if (c.t != 0u) {
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        c.r[3] = 4u;
        c.r[5] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[14] + c.r[0])));
        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u;
        c.r[6] = P114_3_ARG6_32; // Delay slot of bf/s 0x606761a

        bool use_a5 = (c.t == 0u);
        if (!use_a5) {
            c.r[0] = P114_3_ENTITY_STATE_102_OFFSET;
            c.r[5] = 2u;
            c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + c.r[0])));
            c.t = ((c.r[0] & c.r[5]) == 0u) ? 1u : 0u;
            use_a5 = (c.t == 0u);
        }
        c.r[5] = use_a5 ? P114_3_ARG5_00A5 : P114_3_ARG5_00A6;
        c.r[4] = c.r[14];
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[2] = P114_3_SUB_06013924_ADDR;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_3_SUB_06018090_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060676D4u, c.r[2]);

        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P114_3_ENTITY_MODE_126_OFFSET;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_3_exts_w(ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_3_JUMPTABLE_06086300;
        c.r[2] = ld32(c.r[0] + c.r[3]);
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[3] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[4] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.r[0] = p114_3_state30_to_sub_flag(static_cast<uint8_t>(c.r[4]));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    st8(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET, static_cast<uint8_t>(c.r[0]));

    c.r[5] = P114_3_ARG5_NEG12;
    c.r[3] = P114_3_SUB_0601A920_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0606768Au, c.r[3]);

    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[14] + c.r[0]))) & 0x0Fu;
    c.r[4] = 2u;
    if (c.r[0] == 1u || c.r[0] == 2u) {
        const uint8_t nibble = static_cast<uint8_t>(c.r[0]);
        c.r[0] = static_cast<uint32_t>(p114_3_exts_b(ld8(c.r[13] + P114_3_SUB_OBJECT_FLAG_6_OFFSET)));
        c.r[12] = c.r[0] & 0xFFu;
        c.t = ((c.r[4] & c.r[12]) == 0u) ? 1u : 0u;
        c.r[12] = static_cast<uint32_t>(p114_3_map_state30_nibble_to_arg5(nibble, static_cast<uint8_t>(c.r[12])));
    } else {
        c.t = 0u;
    }

    c.r[6] = P114_3_JUMPTABLE_06086300;
    c.r[5] = c.r[12];
    c.r[3] = P114_3_SUB_0601BF98_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x060676C6u, c.r[3]);

    c.r[2] = 0u;
    c.r[0] = P114_3_ENTITY_STATE_30_OFFSET;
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
