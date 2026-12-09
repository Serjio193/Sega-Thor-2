#pragma once
/**
 * @file oth2_native_game_p122_2.hpp
 * @brief Direct-call native overrides for Batch P122 Packet 2 (`0x0600A26E`, `0x0605AC70`, `0x06079CEC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600A26E`, `0x0605AC70`, `0x06079CEC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p122_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600A26E`.
/// @details
/// Saves `r14`, `r13`, `pr` and allocates 16 bytes on stack.
/// If `*(int8_t*)0x06088B03 != 0`, calls `0x0600A43E(3)`.
/// Calls `0x0600A17C(r4)`, stores result to `*0x0609BA9C` (calling `0x0600A428(10)` if 0).
/// If `r5 == 0`, queries `0x0607862C` and computes `(sectors - 1) * 2048 + rem` in `r14`;
/// otherwise stores `(r5 + 0x7FF) >> 11` at `@r15`.
/// Calls `0x060788D4`, calls `0x0600A428(11)` if `r0 < 0`, writes `1` to `0x06088B03`,
/// returns `r14` in `r0`, and restores stack/registers.
inline void native_0600A26E(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = P122_2_ADDR_06088B03;
    c.r[15] -= 16u;
    st32(c.r[15] + 12u, c.r[4]);
    st32(c.r[15] + 8u, c.r[6]);
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.t = p122_2_is_zero(c.r[1]) ? 1u : 0u;
    {
        const bool skip_a43e = (c.t != 0u);
        c.r[14] = c.r[5]; // Delay slot of bt/s 0x0600A288
        if (!skip_a43e) {
            c.r[4] = 3u; // Delay slot of bsr 0x0600A43E
            SH2_POLL(c);
            native_jsr(c, 0x0600A288u, P122_2_SUB_0600A43E_ADDR);
        }
    }

    c.r[13] = P122_2_ADDR_0609BA9C;
    c.r[4] = ld32(c.r[15] + 12u);
    SH2_POLL(c);
    native_jsr(c, 0x0600A290u, P122_2_SUB_0600A17C_ADDR);

    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool skip_a428 = (c.t == 0u);
        st32(c.r[13], c.r[0]); // Delay slot of bf/s 0x0600A29A
        if (!skip_a428) {
            c.r[4] = 10u; // Delay slot of bsr 0x0600A428
            SH2_POLL(c);
            native_jsr(c, 0x0600A29Au, P122_2_SUB_0600A428_ADDR);
        }
    }

    c.t = p122_2_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[7] = c.r[15];
        c.r[3] = P122_2_SUB_0607862C_ADDR;
        c.r[6] = c.r[15];
        c.r[7] += 4u;
        c.r[5] = 0u;
        const uint32_t target_7862c = c.r[3];
        c.r[4] = ld32(c.r[13]); // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0600A2ACu, target_7862c);

        c.r[14] = ld32(c.r[15]);
        c.r[14] -= 1u;
        c.r[3] = ld32(c.r[15] + 4u);
        c.r[14] <<= 8u;
        c.r[14] <<= 2u;
        c.t = (c.r[14] >> 31) & 1u;
        c.r[14] <<= 1u;
        c.r[14] += c.r[3]; // Delay slot of bra 0x0600A2C8
    } else {
        c.r[1] = P122_2_A26E_ROUND_BIAS;
        c.r[1] += c.r[14];
        c.r[1] >>= 8u;
        c.r[1] >>= 2u;
        c.t = c.r[1] & 1u;
        c.r[1] >>= 1u;
        st32(c.r[15], c.r[1]);
    }

    c.r[6] = ld32(c.r[15] + 8u);
    c.r[7] = c.r[14];
    c.r[5] = ld32(c.r[15]);
    c.r[3] = P122_2_SUB_060788D4_ADDR;
    {
        const uint32_t target_788d4 = c.r[3];
        c.r[4] = ld32(c.r[13]); // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0600A2D4u, target_788d4);
    }

    c.t = p122_2_is_nonneg(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = 11u; // Delay slot of bsr 0x0600A428
        SH2_POLL(c);
        native_jsr(c, 0x0600A2DCu, P122_2_SUB_0600A428_ADDR);
    }

    c.r[3] = P122_2_ADDR_06088B03;
    c.r[0] = c.r[14];
    c.r[2] = 1u;
    st8(c.r[3], c.r[2]);
    c.r[15] += 16u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605AC70`.
/// @details
/// Saves `r14` and `pr`, allocates 8 bytes on stack, stores `r6` as 16-bit at `@r15`.
/// Checks bit `0x10` of `*(uint8_t*)(r4 + 0xD4 + 0x10)`: if clear, returns `1`.
/// Otherwise updates two 16-bit values at `*(r6 + 8) + 2` and `+4` bounded by `+6`.
/// If updated `r1` (`exts.w`) <= bound, clears bit `0x10` and returns `1`;
/// otherwise writes back `r1`/`r7`, calls `0x0601C558`, and returns `0`.
inline void native_0605AC70(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = P122_2_5AC70_FLAG_10;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    st16(c.r[15], c.r[6]);
    c.r[6] = P122_2_5AC70_OFFSET_D4;
    c.r[6] += c.r[4];
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[6])));
    c.r[0] &= 0xFFu;
    c.t = ((c.r[0] & P122_2_5AC70_FLAG_10) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 1u;
    } else {
        c.r[3] = c.r[5];
        c.r[14] = ld32(c.r[6] + 8u);
        c.t = (c.r[3] >> 31) & 1u;
        c.r[3] <<= 1u;
        c.r[14] += 2u;
        c.r[7] = c.r[14];
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14])));
        c.r[4] = c.r[14];
        c.r[7] += 2u;
        c.r[4] += 4u;
        st32(c.r[15] + 4u, c.r[7]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[7])));
        c.r[7] -= c.r[3];
        c.r[2] = p122_2_exts_w(c.r[7]);
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4])));
        c.t = p122_2_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
        {
            const bool keep_r7 = (c.t != 0u);
            c.r[1] -= c.r[5]; // Delay slot of bt/s 0x0605ACAA
            if (!keep_r7) {
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4])));
            }
        }

        c.r[3] = p122_2_exts_w(c.r[1]);
        c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4])));
        c.t = p122_2_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P122_2_5AC70_FLAG_10;
            c.r[3] = P122_2_5AC70_CLEAR_10;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[6])));
            c.r[2] &= c.r[3];
            st8(c.r[0] + c.r[6], c.r[2]);
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14];
            st16(c.r[14], c.r[1]);
            c.r[3] = ld32(c.r[15] + 4u);
            st16(c.r[3], c.r[7]);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
            c.r[3] = P122_2_SUB_0601C558_ADDR;
            const uint32_t target_1c558 = c.r[3];
            c.r[4] += 8u; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x0605ACD6u, target_1c558);
            c.r[0] = 0u;
        }
    }

    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06079CEC`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r8`, `pr` and allocates 12 bytes on stack for byte
/// arguments `(r4, r5, r6)`. Checks lock `*0x06088520`: if non-zero returns `1`.
/// Otherwise sets lock to `1`, calls `0x0607A70A`; if `(r0 & 0xFF) == 0`, clears
/// lock and returns `1`. Otherwise writes `r4` byte to `*0x06088544 + 2`, calls
/// `0x0607A6D4(r6_byte)`, combines `((r5_byte << 5) | (r0 & 0xFFFF)) & 0xFF` into
/// `*0x06088544 + 3`, writes `0x8800` at `*0x06088544`, clears lock, and returns `0`.
inline void native_06079CEC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[13] = P122_2_ADDR_06088520;
    st8(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[5];
    st8(c.r[15] + 4u, c.r[0]);
    st8(c.r[15], c.r[6]);
    c.r[0] = ld32(c.r[13]);
    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool lock_free = (c.t != 0u);
        c.r[14] = 0u; // Delay slot of bt/s 0x06079D10
        if (!lock_free) {
            c.r[0] = 1u; // Delay slot of bra 0x06079D66
            goto L_06079D66;
        }
    }

    c.r[3] = 1u;
    st32(c.r[13], c.r[3]);
    SH2_POLL(c);
    native_jsr(c, 0x06079D18u, P122_2_SUB_0607A70A_ADDR);

    c.r[0] &= 0xFFu;
    c.t = p122_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        st32(c.r[13], c.r[14]);
        c.r[0] = 1u; // Delay slot of bra 0x06079D66
        goto L_06079D66;
    }

    c.r[12] = P122_2_ADDR_06088544;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[15] + 8u)));
    c.r[3] = ld32(c.r[12]);
    c.r[2] = c.r[0];
    c.r[3] += 2u;
    st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[12]);
    c.r[3] += 3u;
    c.r[8] = c.r[3];
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[15]))); // Delay slot of bsr 0x0607A6D4
    SH2_POLL(c);
    native_jsr(c, 0x06079D46u, P122_2_SUB_0607A6D4_ADDR);

    c.r[0] &= 0xFFFFu;
    c.r[1] = c.r[15];
    c.r[1] += 4u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
    c.r[2] &= 0xFFu;
    c.r[2] <<= 2u;
    c.r[2] <<= 2u;
    c.t = (c.r[2] >> 31) & 1u;
    c.r[2] <<= 1u;
    c.r[0] |= c.r[2];
    c.r[0] &= 0xFFu;
    st8(c.r[8], c.r[0]);
    c.r[3] = ld32(c.r[12]);
    c.r[2] = P122_2_79CEC_CMD_8800;
    st16(c.r[3], c.r[2]);
    st32(c.r[13], c.r[14]);
    c.r[0] = 0u;

L_06079D66:
    c.r[15] += 12u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
