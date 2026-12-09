#pragma once
/**
 * @file oth2_native_game_p105_1.hpp
 * @brief Direct-call native overrides for P105 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06040CC2`, `0x06071B1C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p105_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06040CC2`.
/// @details Entry expects `r0` (word field offset), `r14` (entity pointer), and caller-pushed
///          `r14` at `[r15]`. Pushes `r13` and `pr`, computes `r13 = r14 + 0x00D4`, and tests
///          `int16(ld16(r0 + r14))`:
///          - If `< 0`: calls `0x0600B1E6(r14, 2)`, sets bit 4 of `r14 + 7`, pops `r13` and
///            caller-saved `r14` from `c.r[15]`, and tail-jumps to `0x0601CE06(r14, 1)`.
///          - If `>= 0` and `(ld8(r14 + 5) & 1) != 0`: calls `0x0601BF98(r14, 4, 0x06085A3C)`,
///            copies 16-bit XYZ from `r13 + 32/34/36` to `r14 + 16/20/24` (and `r14 + 42`),
///            pops `r13` and caller-saved `r14` from `c.r[15]`, and tail-jumps to `0x0600DEDC(r14)`.
///          - Otherwise: pops `r13` and caller-saved `r14` from `c.r[15]` and returns.
inline void native_06040CC2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + P105_1_ENTITY_SUB_OFFSET;
    const int32_t check_val = static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + r14)));

    if (check_val < 0) {
        c.r[4] = r14;
        c.r[5] = 2u;
        native_jsr(c, 0x06040CD8u, P105_1_FUNC_0600B1E6);

        st8(r14 + 7u, p105_1_set_flag_bit4(ld8(r14 + 7u)));
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[13] = saved_r13;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P105_1_FUNC_0601CE06);
        return;
    }

    if ((ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = 4u;
        c.r[6] = P105_1_ADDR_06085A3C;
        native_jsr(c, 0x06040CFCu, P105_1_FUNC_0601BF98);

        st16(r14 + 16u, ld16(r13 + 32u));
        st16(r14 + 20u, ld16(r13 + 34u));
        const uint16_t z_val = ld16(r13 + 36u);
        st16(r14 + 24u, z_val);
        st16(r14 + 42u, z_val);

        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P105_1_FUNC_0600DEDC);
        return;
    }

    c.r[13] = saved_r13;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06071B1C` (custom-ABI `strcmp`).
/// @details Entry expects `r0` (left C-string) and `r1` (right C-string).
///          If both pointers are 4-byte aligned, pushes `r3` and `r4` onto `c.r[15]` and
///          tail-jumps to `0x060734BC` (which pops `r4` and `r3` before returning).
///          Otherwise compares signed bytes (`mov.b @r0+,r3` / `mov.b @r1+,r4`) in a
///          4x-unrolled loop with `SH2_POLL(c)` on the back-edge, preserves `r3..r5` and
///          `r15`, advances `r0` and `r1`, and returns `int8(b0) - int8(b1)` in `r0`.
inline void native_06071B1C(SH2Context& c) {
    using namespace thor::game;
    uint32_t p0 = c.r[0];
    uint32_t p1 = c.r[1];

    if (p105_1_both_aligned_4(p0, p1)) {
        // 0x060734BC expects r3 then r4 pushed on the stack before the tail jump.
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]);
        c.r[15] -= 4u;
        st32(c.r[15], c.r[4]);
        native_tail_jmp(c, P105_1_FUNC_060734BC);
        return;
    }

    int8_t b0 = 0;
    int8_t b1 = 0;
    for (;;) {
        for (int i = 0; i < 4; ++i) {
            b0 = static_cast<int8_t>(ld8(p0++));
            b1 = static_cast<int8_t>(ld8(p1++));
            if (b0 == 0 || b0 != b1) {
                c.r[0] = static_cast<uint32_t>(p105_1_signed_byte_diff(b0, b1));
                c.r[1] = p1;
                return;
            }
        }
        SH2_POLL(c);
    }
}

} // namespace thor::probe
