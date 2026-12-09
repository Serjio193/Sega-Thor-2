#pragma once
/**
 * @file oth2_native_game_p123_5.hpp
 * @brief Direct-call native overrides for Batch P123 Packet 5 (`0x060161DC`, `0x06042506`, `0x0605858A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060161DC`, `0x06042506`, `0x0605858A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p123_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060161DC`.
/// @details
/// Scans `0x060954DC` (`0x100` entries, stride 4) for contiguous runs of zero 16-bit
/// words and writes `(start_index, length)` `int16_t` pairs into `0x060958DC`,
/// terminating with `-1` (`0xFFFF`). Preserves `r12`, `r13`, and `r14`.
inline void native_060161DC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);

    c.r[12] = 0u;
    c.r[6] = P123_5_TBL_060958DC_ADDR;
    c.r[4] = c.r[12];
    c.r[5] = P123_5_161DC_COUNT;
    c.r[7] = c.r[12];
    c.r[14] = 0xFFFFFFFFu; // Delay slot of bra 0x060161F2
    goto L_060161F2;

L_060161F0:
    c.r[4] += 1u;

L_060161F2:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06016202;
    }
    c.r[2] = c.r[4];
    c.r[0] = P123_5_TBL_060954DC_ADDR;
    c.r[2] <<= 2;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[2])));
    c.t = p123_5_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_060161F0;
    }

L_06016202:
    c.r[13] = c.r[7];
    c.r[13] <<= 2;
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[13] += c.r[6]; // Delay slot of bf/s 0x06016210
        if (k) {
            goto L_06016210;
        }
    }
    st16(c.r[13], c.r[14]); // Delay slot of bra 0x06016250
    goto L_06016250;

L_06016210:
    st16(c.r[13], c.r[4]);
    c.r[13] = c.r[12]; // Delay slot of bra 0x0601621A
    goto L_0601621A;

L_06016216:
    c.r[4] += 1u;
    c.r[13] += 1u;

L_0601621A:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601622A;
    }
    c.r[2] = c.r[4];
    c.r[0] = P123_5_TBL_060954DC_ADDR;
    c.r[2] <<= 2;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[2])));
    c.t = p123_5_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06016216;
    }

L_0601622A:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06016242;
    }
    c.r[2] = c.r[7];
    c.r[2] <<= 2;
    c.r[2] += c.r[6];
    c.r[0] = c.r[13];
    c.r[7] += 1u;
    st16(c.r[2] + 2u, c.r[0]);
    c.r[7] <<= 2;
    c.r[7] += c.r[6];
    st16(c.r[7], c.r[14]); // Delay slot of bra 0x06016250
    goto L_06016250;

L_06016242:
    c.r[3] = c.r[7];
    c.r[3] <<= 2;
    c.r[3] += c.r[6];
    c.r[0] = c.r[13];
    st16(c.r[3] + 2u, c.r[0]);
    c.r[7] += 1u; // Delay slot of bra 0x060161F2
    SH2_POLL(c);
    goto L_060161F2;

L_06016250:
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042506`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, `pr`, and 4 bytes of stack local (`r5`).
/// Computes scaled parameter `(uint8_t)r4[0x61] * 10 + 0x100`, calls `0x0600406C`
/// twice (and once more on `r6` with `* 5 + 0x100` when `(int16_t)r6 < 0xB4`),
/// then invokes `0x0601BBE8(r4, ...)` and stores non-zero result to `*(r4 + 0xD4)`,
/// returning `1` if non-zero or `0` otherwise.
inline void native_06042506(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P123_5_42506_OFFSET_61;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[11] = P123_5_42506_OFFSET_D4;
    st16(c.r[15], c.r[5]);
    c.r[12] = P123_5_SUB_0600406C_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    c.r[5] = P123_5_42506_BASE_100;
    c.r[0] = P123_5_42506_OFFSET_58;
    c.r[3] &= 0xFFu;
    c.r[2] = c.r[3];
    c.r[3] <<= 2;
    c.r[3] += c.r[2];
    c.t = (c.r[3] >> 31) & 1u;
    c.r[3] <<= 1;
    c.r[5] += c.r[3];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u)));
    c.r[4] = c.r[0];
    {
        const uint32_t target_406c_1 = c.r[12];
        c.r[11] += c.r[14]; // Delay slot of jsr @r12
        SH2_POLL(c);
        native_jsr(c, 0x0604253Cu, target_406c_1);
    }
    c.r[4] = c.r[0];
    {
        const uint32_t target_406c_2 = c.r[12];
        c.r[5] = ld32(c.r[15]); // Delay slot of jsr @r12
        c.r[15] += 4u;
        SH2_POLL(c);
        native_jsr(c, 0x06042542u, target_406c_2);
    }

    c.r[3] = p123_5_exts_w(c.r[13]);
    c.r[2] = P123_5_42506_LIMIT_B4;
    st16(c.r[15], c.r[0]);
    c.t = p123_5_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[1] = P123_5_42506_BASE_100;
        c.r[0] = P123_5_42506_OFFSET_61;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
        c.r[5] &= 0xFFu;
        c.r[3] = c.r[5];
        c.r[5] <<= 2;
        c.r[5] += c.r[3];
        c.r[5] += c.r[1];
        const uint32_t target_406c_3 = c.r[12];
        c.r[4] = c.r[13]; // Delay slot of jsr @r12
        SH2_POLL(c);
        native_jsr(c, 0x06042560u, target_406c_3);
        c.r[13] = c.r[0];
    }

    c.r[6] = c.r[13];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[11] + 6u)));
    c.r[3] = P123_5_SUB_0601BBE8_ADDR;
    c.r[7] = c.r[0];
    {
        const uint32_t target_bbe8 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06042570u, target_bbe8);
    }

    c.r[4] = c.r[0];
    c.t = p123_5_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
    } else {
        st32(c.r[11], c.r[4]);
        c.r[0] = 1u;
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605858A`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4` and `r13 = r4 + 0xD4`.
/// Calls `0x060583DA`, returning `1` if non-zero. Otherwise decrements
/// `*(int16_t*)(r13 + 18)` if non-zero and returns `0`. If zero, updates `*r13`
/// via `0x0601BCE4(r14)` and sequentially runs `0x0605A896`, `0x0605A8D8`,
/// `0x0605A770`, `0x0605954A`, `0x06059998`, `0x06058ECC`, and `0x06058D1A`,
/// returning `1` on first non-zero result or `0` when all return `0`.
inline void native_0605858A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[13] = P123_5_5858A_OFFSET_D4;
    c.r[13] += c.r[14]; // Delay slot of bsr 0x060583DA
    SH2_POLL(c);
    native_jsr(c, 0x06058598u, P123_5_SUB_060583DA_ADDR);

    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 18u)));
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 18u)));
        c.r[0] -= 1u;
        st16(c.r[13] + 18u, c.r[0]); // Delay slot of bra 0x06058634
        goto L_06058634;
    }

    c.r[2] = P123_5_SUB_0601BCE4_ADDR;
    {
        const uint32_t target_bce4 = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x060585B4u, target_bce4);
    }
    st32(c.r[13], c.r[0]);

    c.r[3] = P123_5_SUB_0605A896_ADDR;
    {
        const uint32_t target_a896 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060585BCu, target_a896);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_0605A8D8_ADDR;
    {
        const uint32_t target_a8d8 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060585CAu, target_a8d8);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_0605A770_ADDR;
    {
        const uint32_t target_a770 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060585D8u, target_a770);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0605954A
    SH2_POLL(c);
    native_jsr(c, 0x060585E4u, P123_5_SUB_0605954A_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_06059998_ADDR;
    {
        const uint32_t target_9998 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060585F2u, target_9998);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06058ECC
    SH2_POLL(c);
    native_jsr(c, 0x060585FEu, P123_5_SUB_06058ECC_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06058D1A
    SH2_POLL(c);
    native_jsr(c, 0x0605860Au, P123_5_SUB_06058D1A_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

L_06058634:
    c.r[0] = 0u;

L_06058636:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
