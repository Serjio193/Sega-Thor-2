#pragma once
/**
 * @file oth2_native_game_p121_5.hpp
 * @brief Direct-call native overrides for Batch P121 Packet 5 (`0x0607961A`, `0x0607F204`, `0x002E35CA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607961A`, `0x0607F204`, `0x002E35CA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p121_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607961A` (including tail-chained `0x0607EAC8` and `0x0607F1A8`).
/// @details
/// Saves `r14` and `pr`, allocates a 4-byte slot, and returns immediately if `r4 == 0`.
/// Otherwise stores `r4 + 40` at `@r15`, calls `0x06079128(r4)` and `0x06078FFA(r4)`,
/// restores `r4 = @r15`, pops `pr` and `r14`, and tail-chains into `0x0607EAC8`, which
/// calls `0x0607F204(*(r4 + 4))` and tail-chains into `0x0607F1A8` to validate and clear
/// the handle entry at `*0x06088648 + 24 + *(r4 + 12)`.
inline void native_0607961A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    c.t = p121_5_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[4] = c.r[14];
    c.r[4] += 12u;
    c.r[3] = c.r[4];
    c.r[3] += 28u;
    st32(c.r[15], c.r[3]);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x06079128
    SH2_POLL(c);
    native_jsr(c, 0x0607963Cu, P121_5_SUB_06079128_ADDR);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06078FFA
    SH2_POLL(c);
    native_jsr(c, 0x06079640u, P121_5_SUB_06078FFA_ADDR);

    c.r[4] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P121_5_SUB_0607EAC8_ADDR;
    c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;

    // 0x0607EAC8:
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[3] = P121_5_SUB_0607F204_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = ld32(c.r[4] + 4u); // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607EAD4u, target);
    }
    c.r[4] = ld32(c.r[15]);
    c.r[4] = ld32(c.r[4] + 12u);
    c.r[15] += 4u;
    c.r[3] = P121_5_SUB_0607F1A8_ADDR;
    c.pr = ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;

    // 0x0607F1A8:
    c.t = p121_5_is_nonneg(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P121_5_LIMIT_24;
        c.t = p121_5_is_ge(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[5] = P121_5_PTR_06088648_ADDR;
            c.r[0] = ld32(c.r[5]);
            c.r[0] += P121_5_LIMIT_24;
            c.r[0] = p121_5_sign_extend_8(ld8(c.r[0] + c.r[4]));
            c.t = (c.r[0] == 1u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = P121_5_ERR_MINUS_7; // Delay slot of rts
                c.pc = c.pr;
                return;
            }
            c.r[3] = ld32(c.r[5]);
            c.r[3] += P121_5_LIMIT_24;
            c.r[4] += c.r[3];
            c.r[2] = 0u;
            st8(c.r[4], c.r[2]);
            c.r[0] = c.r[2];
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P121_5_ERR_MINUS_6; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F204`.
/// @details
/// Validates `r4` in `[0, 24)` (else `-6`) and `*(int8_t*)(*0x06088648 + r4) == 1`
/// (else `-7`). Calls `0x0607F5EA(r4, 0, 0xFFFF)` and `0x0607FC66(0x00030000)`, then
/// loops polling `0x0607FAA0()` (returning `-12` on `3`, `-16` on `2`) and `0x0607F644(r4)`
/// until `1`. Clears `*(uint8_t*)(*0x06088648 + r4)` after `0x0607FC66(0)` and returns `0`.
inline void native_0607F204(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.t = p121_5_is_nonneg(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P121_5_LIMIT_24;
        c.t = p121_5_is_ge(c.r[14], c.r[2]) ? 1u : 0u;
    }
    if (c.t != 0u || !p121_5_is_nonneg(c.r[14])) {
        c.r[0] = P121_5_ERR_MINUS_6;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[0] = P121_5_PTR_06088648_ADDR;
    c.r[0] = ld32(c.r[0]);
    c.r[0] = p121_5_sign_extend_8(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P121_5_ERR_MINUS_7;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[5] = 0u;
    c.r[6] = P121_5_F204_ARG_FFFF;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607F5EA
    SH2_POLL(c);
    native_jsr(c, 0x0607F236u, P121_5_SUB_0607F5EA_ADDR);

    c.r[4] = P121_5_F204_ARG_30000;
    SH2_POLL(c);
    native_jsr(c, 0x0607F23Cu, P121_5_SUB_0607FC66_ADDR);

    for (;;) {
        SH2_POLL(c);
        native_jsr(c, 0x0607F240u, P121_5_SUB_0607FAA0_ADDR);
        c.t = (c.r[0] == 3u) ? 1u : 0u;
        const bool not_three = (c.t == 0u);
        c.r[4] = c.r[0]; // Delay slot of bf/s 0x0607F24E
        if (!not_three) {
            c.r[0] = P121_5_F204_ERR_MINUS_12;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[0] = c.r[4];
        c.t = (c.r[0] == 2u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P121_5_F204_ERR_MINUS_16;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[4] = c.r[14]; // Delay slot of bsr 0x0607F644
        SH2_POLL(c);
        native_jsr(c, 0x0607F260u, P121_5_SUB_0607F644_ADDR);
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);
    }

    c.r[4] = 0u; // Delay slot of bsr 0x0607FC66
    SH2_POLL(c);
    native_jsr(c, 0x0607F270u, P121_5_SUB_0607FC66_ADDR);

    c.r[0] = P121_5_PTR_06088648_ADDR;
    c.r[0] = ld32(c.r[0]);
    c.r[3] = 0u;
    st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = c.r[3];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x002E35CA`.
/// @details
/// Saves `r14`..`r11` and `pr`, allocates 12 bytes for `(int8_t)r5`, `(int16_t)r6`,
/// and `(int16_t)r7`. Calls `0x06009F7C`, skips leading spaces (`0x20`), accumulates
/// total width (`6` for space, `0x060070F4(ch, 0, 0)` otherwise), computes
/// `r5 = (int16_t)r6 + ((int8_t)r5 << 3) - r12`, restores registers, and tail-jumps
/// to `0x060051F6`.
inline void native_002E35CA(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = c.r[6];
    c.r[3] = P121_5_SUB_06009F7C_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P121_5_35CA_FRAME_SIZE_12;
    st8(c.r[15], c.r[5]);
    st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7];
    st16(c.r[15] + 8u, c.r[0]);
    c.r[5] = p121_5_sign_extend_8(ld8(c.r[15]));
    {
        const uint32_t target = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x002E35E8u, target);
    }

    c.r[14] = c.r[0]; // Delay slot of bra 0x002E35EE
    for (;;) {
        c.r[0] = p121_5_sign_extend_8(ld8(c.r[14]));
        c.t = (c.r[0] == P121_5_ASCII_SPACE) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        SH2_POLL(c);
        c.r[14] += 1u;
    }

    c.r[12] = 0u;
    c.r[11] = c.r[14]; // Delay slot of bra 0x002E363C
    for (;;) {
        c.r[13] = p121_5_sign_extend_8(ld8(c.r[11]));
        c.r[11] += 1u;
        c.r[3] = p121_5_sign_extend_8(c.r[13]);
        c.t = p121_5_is_zero(c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);

        c.r[0] = p121_5_sign_extend_8(c.r[13]);
        c.t = (c.r[0] == P121_5_ASCII_SPACE) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = P121_5_SPACE_WIDTH_6;
        } else {
            c.r[2] = P121_5_SUB_060070F4_ADDR;
            c.r[6] = 0u;
            c.r[5] = c.r[6];
            {
                const uint32_t target = c.r[2];
                c.r[4] = c.r[13]; // Delay slot of jsr @r2
                SH2_POLL(c);
                native_jsr(c, 0x002E360Au, target);
            }
            c.r[3] = p121_5_sign_extend_8(c.r[0]); // Delay slot of bra 0x002E363A
        }
        c.r[12] += c.r[3];
    }

    c.r[0] = p121_5_sign_extend_16(ld16(c.r[15] + 8u));
    c.r[4] = c.r[14];
    c.r[3] = P121_5_SUB_060051F6_ADDR;
    c.r[6] = c.r[0];
    c.r[5] = p121_5_sign_extend_8(ld8(c.r[15]));
    c.r[5] <<= 2u;
    c.r[0] = p121_5_sign_extend_16(ld16(c.r[15] + 4u));
    c.t = (c.r[5] >> 31) & 1u;
    c.r[5] <<= 1u;
    c.r[0] += c.r[5];
    c.r[5] = c.r[0];
    c.r[5] -= c.r[12];
    c.r[15] += P121_5_35CA_FRAME_SIZE_12;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    {
        const uint32_t target = c.r[3];
        c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        native_tail_jmp(c, target);
    }
}

} // namespace thor::probe
