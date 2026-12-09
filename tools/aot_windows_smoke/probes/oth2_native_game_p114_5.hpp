#pragma once
/**
 * @file oth2_native_game_p114_5.hpp
 * @brief Direct-call native overrides for P114 Packet-5 (`0x06072ED6`, `0x06028AA6`, `0x0604965A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06072ED6`, `0x06028AA6`, and `0x0604965A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p114_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06072ED6`.
/// @details Waits for sound slot at `0x25A00000 + ld32(0x25A00404) + (ld32(r4 + 24) << 4)` to clear,
/// computes pitch/octave fields via `0x0606DDB8`/`0x06073550`, builds an 8-byte packet on stack,
/// submits it via `0x06072E8C`, and writes `0x8A` to the slot header.
inline void native_06072ED6(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = 108u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[12] = P114_5_SND_MASK_3BIT;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[9] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[8] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[11] = P114_5_SUB_06072D70_ADDR;
    c.r[4] = ld32(c.r[4]);
    c.r[10] = c.r[4] + 52u;
    c.r[0] = ld32(c.r[10] + c.r[0]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[14] = c.r[4]; // Delay slot of bf/s 0x6072f04

    if (c.t == 0u) {
        c.r[13] = ld32(c.r[14] + 24u) << 4;
        c.r[3] = ld32(P114_5_SND_BASE_PTR_ADDR);
        c.r[13] += c.r[3];
        c.r[2] = P114_5_SND_RING_BASE_ADDR;
        c.r[13] += c.r[2];

        while (true) {
            c.r[2] = ld8(c.r[13]);
            c.t = (c.r[2] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                break;
            }
            c.r[4] = P114_5_SND_WAIT_ARG_100;
            native_jsr(c, 0x06072F28u, c.r[11]);
            SH2_POLL(c);
        }

        c.r[0] = 124u;
        c.r[1] = P114_5_SND_SAMPLE_RATE_HZ;
        c.r[3] = P114_5_SUB_0606DDB8_ADDR;
        c.r[6] = ld32(c.r[10] + c.r[0]);
        c.r[0] = c.r[6] + 1u;
        native_jsr(c, 0x06072F3Eu, c.r[3]);

        c.r[4] = P114_5_SND_PITCH_TABLE_ADDR + c.r[0];
        c.r[3] = P114_5_SUB_06073550_ADDR;
        c.r[4] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[4])));
        c.r[0] = P114_5_SND_SAMPLE_RATE_HZ;
        c.r[1] = c.r[4];
        native_jsr(c, 0x06072F4Cu, c.r[3]);

        c.r[5] = c.r[0];
        c.r[2] = P114_5_SUB_0606DDB8_ADDR;
        c.r[6] -= c.r[5];
        c.r[6] <<= 10;
        c.r[1] = c.r[6];
        native_jsr(c, 0x06072F5Au, c.r[2]);

        c.r[5] = c.r[0];
        c.r[3] = ld32(c.r[14] + 28u) & c.r[12];
        c.r[3] &= 0xFFu;
        c.r[0] = c.r[3];
        st8(c.r[15] + 2u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = c.r[9];
        c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = (ld32(c.r[14] + 44u) & c.r[12]) << 5;
            c.r[0] = ld32(c.r[14] + 40u) & P114_5_SND_MASK_5BIT;
            c.r[2] = (c.r[2] | c.r[0]) & 0xFFu;
            c.r[0] = c.r[2];
        } else {
            c.r[9] = (c.r[9] & c.r[12]) << 5;
            c.r[2] = P114_5_SND_MASK_5BIT;
            c.r[8] &= c.r[2];
            c.r[9] = (c.r[9] | c.r[8]) & 0xFFu;
            c.r[0] = c.r[9];
        }
        st8(c.r[15] + 3u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[4])) & 15u;
        c.r[1] = c.r[15] + 4u;
        c.r[6] = 8u;
        c.r[3] = P114_5_SND_MASK_10BIT;
        c.r[5] &= c.r[3];
        c.r[0] = ((c.r[0] << 11) | c.r[5]) & 0xFFFFu;
        c.r[5] = c.r[15];
        st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[3] = 0u;
        c.r[0] = 0u;
        st8(c.r[15] + 6u, 0u);
        st8(c.r[15] + 7u, 0u);
        c.r[4] = c.r[13];
        native_jsr(c, 0x06072FC4u, P114_5_SUB_06072E8C_ADDR);

        c.r[2] = P114_5_SND_COMMIT_TAG;
        st8(c.r[13], static_cast<uint8_t>(c.r[2]));
    }

    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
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
}

/// @brief Native override for `0x06028AA6`.
/// @details Runs `0x0600E380(r4, 0)`. If `@(82, r4) == 16` and `(@(5, r4) & 4) != 0`,
/// spawns/initializes sub-entity at `*(r4 + 0x00D4)`, aims toward target or facing direction,
/// and invokes `0x06013924(r4, 48, 32)`. Finally, if `(@(5, r4) & 1) != 0`, resets mode/timer.
inline void native_06028AA6(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[3] = P114_5_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[13];
    st32(c.r[15], c.r[3]);

    c.r[4] = c.r[13];
    native_jsr(c, 0x06028AC0u, P114_5_SUB_0600E380_ADDR);

    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 82u)));
    c.t = (c.r[0] == 16u) ? 1u : 0u;
    c.r[12] = 1u; // Delay slot of bf/s 0x6028ba4

    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[13] + 5u)));
        c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = ld32(ld32(c.r[15]));
            c.r[0] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                native_jsr(c, 0x06028AE2u, P114_5_SUB_06019386_ADDR);

                c.r[6] = P114_5_SPAWN_ARG6_ADDR;
                c.r[5] = P114_5_SPAWN_ARG5_ADDR;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06028AECu, P114_5_SUB_06019A34_ADDR);

                c.r[2] = 2u;
                st8(c.r[14] + 30u, static_cast<uint8_t>(c.r[2]));
                c.r[3] = 0u;
                c.r[6] = 4u;
                st16(c.r[14] + 38u, static_cast<uint16_t>(c.r[12]));
                c.r[5] = 11u;
                st16(c.r[14] + 40u, static_cast<uint16_t>(c.r[12]));
                st8(c.r[14] + 92u, static_cast<uint8_t>(c.r[3]));
                c.r[4] = c.r[14];
                native_jsr(c, 0x06028B0Au, P114_5_SUB_0600B204_ADDR);

                c.r[6] = 0x0080u;
                c.r[5] = c.r[6] + 16u;
                c.r[4] = c.r[13];
                native_jsr(c, 0x06028B16u, P114_5_SUB_06019DDC_ADDR);

                c.t = (c.r[0] == 0u) ? 1u : 0u;
                c.r[4] = c.r[0]; // Delay slot of bt/s 0x6028b70
                if (c.t == 0u) {
                    c.r[3] = ld32(c.r[4] + 16u);
                    st32(c.r[14] + 16u, c.r[3]);
                    c.r[2] = ld32(c.r[4] + 20u);
                    c.r[3] = c.r[4] + 36u;
                    st32(c.r[14] + 20u, c.r[2]);
                    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[4] + 24u)));
                    c.r[3] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[3])));
                    c.r[2] = P114_5_VEL_TARGET_FF00;
                    c.t = c.r[3] & 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(c.r[3]) >> 1);
                    c.r[0] = (c.r[0] + c.r[3]) << 16;
                    c.r[3] = P114_5_SUB_0600DEDC_ADDR;
                    st32(c.r[14] + 24u, c.r[0]);
                    st32(c.r[14] + 60u, c.r[2]);
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x06028B3Eu, c.r[3]);
                } else {
                    c.r[5] = P114_5_VEL_POS_400000;
                    c.r[4] = P114_5_VEL_NEG_C00000;
                    c.r[0] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[13] + 92u)));
                    uint32_t vel_off = 0u;
                    uint32_t vel_val = 0u;
                    if (p114_5_dir_to_vel(static_cast<int32_t>(c.r[0]), vel_off, vel_val)) {
                        st32(c.r[14] + vel_off, vel_val);
                    }
                    c.t = 1u;
                }
            }

            c.r[6] = 32u;
            c.r[5] = 48u;
            c.r[4] = c.r[13];
            native_jsr(c, 0x06028BA4u, P114_5_SUB_06013924_ADDR);
        }
    }

    c.r[0] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[13] + 5u)));
    c.t = ((c.r[0] & c.r[12]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        native_jsr(c, 0x06028BB0u, P114_5_SUB_06018460_ADDR);
        c.r[5] = 60u;
        c.r[4] = c.r[13];
        c.r[3] = 0u;
        st16(c.r[4] + 126u, static_cast<uint16_t>(c.r[12]));
        c.r[0] = 76u;
        st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[0] += 52u;
        st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[5]));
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

/// @brief Native override for `0x0604965A`.
/// @details If `@(76, r4) == 20`, decrements `@(128, r4)` and transitions `@(76, r4)` to 34 when 0.
/// Otherwise if `@(82, r4) == 16` and `(@(5, r4) & 4) != 0`, aims at target from `0x0601A4C6(r4, 1)`
/// and fires 3 or 5 angled shots via `0x060497A8`, then calls `0x06013924(r4, 40, 32)`.
inline void native_0604965A(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = 76u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == 20u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0x0080u;
        c.r[2] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + c.r[0]))) - 1u;
        st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p114_5_exts_w(c.r[2]));
        c.t = (c.r[2] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 34u;
            c.r[0] = 76u;
            st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 82u)));
        c.t = (c.r[0] == 16u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[13] + 5u)));
            c.t = ((c.r[0] & 4u) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[5] = 1u;
                c.r[4] = c.r[13];
                native_jsr(c, 0x060496BAu, P114_5_SUB_0601A4C6_ADDR);

                c.r[14] = c.r[0];
                c.r[3] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 16u)));
                c.r[5] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[14] + 16u))) - c.r[3];
                c.r[3] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 20u)));
                c.r[4] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[14] + 20u))) - c.r[3];
                native_jsr(c, 0x060496D6u, P114_5_SUB_0606BFBC_ADDR);

                c.r[14] = static_cast<uint32_t>(p114_5_wrap_angle_180_fx(p114_5_exts_w(c.r[0])));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                native_jsr(c, 0x060496EAu, P114_5_SUB_060497A8_ADDR);

                c.r[2] = static_cast<uint32_t>(P114_5_FX_STEP_200);
                c.r[12] = static_cast<uint32_t>(P114_5_FX_ANGLE_360);
                c.r[11] = static_cast<uint32_t>(P114_5_FX_ANGLE_180);
                c.r[14] = static_cast<uint32_t>(
                    p114_5_step_angle_pos(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_200));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                native_jsr(c, 0x06049700u, P114_5_SUB_060497A8_ADDR);

                c.r[3] = static_cast<uint32_t>(P114_5_FX_STEP_40);
                c.r[14] = static_cast<uint32_t>(
                    p114_5_step_angle_neg(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_40));
                c.r[5] = c.r[14];
                c.r[4] = c.r[13];
                native_jsr(c, 0x06049714u, P114_5_SUB_060497A8_ADDR);

                c.r[3] = P114_5_SUB_0606DD04_ADDR;
                c.r[2] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 114u)));
                c.r[1] = static_cast<uint32_t>(p114_5_exts_w(ld16(c.r[13] + 116u)));
                c.r[0] = 3u;
                native_jsr(c, 0x06049722u, c.r[3]);

                c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0])) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[3] = static_cast<uint32_t>(P114_5_FX_STEP_240);
                    c.r[14] = static_cast<uint32_t>(
                        p114_5_step_angle_pos(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_240));
                    c.r[5] = c.r[14];
                    c.r[4] = c.r[13];
                    native_jsr(c, 0x06049738u, P114_5_SUB_060497A8_ADDR);

                    c.r[2] = static_cast<uint32_t>(P114_5_FX_STEP_80);
                    c.r[14] = static_cast<uint32_t>(
                        p114_5_step_angle_neg(static_cast<int32_t>(c.r[14]), P114_5_FX_STEP_80));
                    c.r[5] = c.r[14];
                    c.r[4] = c.r[13];
                    native_jsr(c, 0x0604974Cu, P114_5_SUB_060497A8_ADDR);
                }

                c.r[6] = 32u;
                c.r[5] = 40u;
                c.r[4] = c.r[13];
                native_jsr(c, 0x06049756u, P114_5_SUB_06013924_ADDR);
            }
        }

        c.r[0] = static_cast<uint32_t>(p114_5_exts_b(ld8(c.r[13] + 5u)));
        c.t = ((c.r[0] & 1u) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = 0u;
            st16(c.r[13] + 126u, static_cast<uint16_t>(c.r[3]));
            c.r[2] = 20u;
            c.r[3] = static_cast<uint32_t>(P114_5_ANGLE_180);
            c.r[0] = 76u;
            st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[0] += 52u;
            st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[3]));
        }
    }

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

} // namespace thor::probe
