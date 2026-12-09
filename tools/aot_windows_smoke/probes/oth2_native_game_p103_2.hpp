#pragma once
/**
 * @file oth2_native_game_p103_2.hpp
 * @brief Direct-call native overrides for P103 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603D676`, `0x06050A82`, `0x060287E0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p103_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603D676`.
/// @details Entry expects `r14` and `r13` already pushed by the caller/shared prologue;
///          pushes `pr` on entry and pops `pr`, `r13`, and `r14` on exit.
///          Dispatches on `(ld32(r14 + r13) & 0xE000)` to probe/allocate slot `r14 + 20`/`24`
///          via `0x060193A6`, `0x06019492`, and `0x06019344`, then calls `0x0601BF98`
///          and returns `r0 = 1` (or `r0 = 0` on allocation/check failure).
inline void native_0603D676(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    const uint32_t base = c.r[14] + c.r[13];
    uint32_t state_arg = base;
    const uint32_t cls = p103_2_classify_e000_flags(ld32(base));

    auto epilogue_ret = [&](uint32_t ret_val) {
        c.r[0] = ret_val;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
    };

    auto commit_and_exit = [&](uint32_t arg5) {
        c.r[5] = arg5;
        c.r[6] = P103_2_ADDR_060859A0;
        c.r[4] = c.r[13];
        native_jsr(c, 0x0603D734u, P103_2_FUNC_0601BF98);
        epilogue_ret(1u);
    };

    if (cls == 0u) {
        c.r[4] = ld32(base + 20u);
        native_jsr(c, 0x0603D6E2u, P103_2_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[6] = 45u;
            c.r[5] = ld32(base + 20u);
            c.r[4] = c.r[13];
            native_jsr(c, 0x0603D6F0u, P103_2_FUNC_06019492);
            if (c.r[0] != 0u) {
                commit_and_exit(13u);
                return;
            }
        }
        c.r[4] = 60u;
        native_jsr(c, 0x0603D6FAu, P103_2_FUNC_06019344);
        c.r[4] = c.r[0];
        if (c.r[4] == 0u) {
            epilogue_ret(0u);
            return;
        }
        st32(base + 24u, c.r[4]);
        state_arg = 12u;
    } else if (cls == 1u) {
        c.r[4] = ld32(base + 20u);
        native_jsr(c, 0x0603D710u, P103_2_FUNC_060193A6);
        if (c.r[0] == 0u) {
            epilogue_ret(0u);
            return;
        }
        c.r[5] = ld32(base + 20u);
        c.r[6] = 45u;
        c.r[4] = c.r[13];
        native_jsr(c, 0x0603D71Eu, P103_2_FUNC_06019492);
        if (c.r[0] == 0u) {
            epilogue_ret(0u);
            return;
        }
        state_arg = 13u;
    }

    commit_and_exit(state_arg);
}

/// @brief Native override for `0x06050A82`.
/// @details Entry expects `r14` already pushed by the caller/shared prologue and `r0`
///          holding the signed 16-bit field offset in `r14`. Pushes `pr` on entry and
///          pops `pr` and `r14` on all exits/tail-jumps.
///          If `ld16(r14 + r0) < 0`, calls `0x0600B1E6(r14, 14)`, sets `r14 + 48 = 0x0008B000`,
///          and tail-jumps to `0x06018AE0`. Otherwise calls `0x06018AFE(r14)` and
///          dispatches on `r0` (0, 1, or 2/4/6).
inline void native_06050A82(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    const uint32_t r14 = c.r[14];
    const int16_t check_val = static_cast<int16_t>(ld16(r14 + c.r[0]));

    auto pop_pr_r14 = [&]() {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (check_val < 0) {
        c.r[5] = 14u;
        c.r[4] = r14;
        native_jsr(c, 0x06050A92u, P103_2_FUNC_0600B1E6);
        c.r[4] = r14;
        st32(r14 + 48u, P103_2_VAL_0008B000);
        pop_pr_r14();
        native_tail_jmp(c, P103_2_FUNC_06018AE0);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06050AA6u, P103_2_FUNC_06018AFE);

    switch (c.r[0]) {
    case 0u: {
        const int16_t cur_82 = static_cast<int16_t>(ld16(r14 + 82u));
        const int16_t flag_128 = static_cast<int16_t>(ld16(r14 + 128u));
        if (cur_82 == p103_2_select_phase_target(flag_128)) {
            st16(r14 + 80u, 2u);
        }
        pop_pr_r14();
        return;
    }
    case 1u: {
        st16(r14 + 128u, 1u);
        st16(r14 + 82u, 4u);
        st16(r14 + 80u, 1u);
        pop_pr_r14();
        return;
    }
    case 2u:
    case 4u:
    case 6u: {
        st8(r14 + 7u, p103_2_clear_bit4(ld8(r14 + 7u)));
        c.r[6] = P103_2_ADDR_06085E34;
        const uint16_t flag_114 = ld16(r14 + 114u);
        c.r[4] = r14;
        c.r[5] = p103_2_select_tail_arg5(flag_114);
        pop_pr_r14();
        native_tail_jmp(c, P103_2_FUNC_0601BF98);
        return;
    }
    default:
        pop_pr_r14();
        return;
    }
}

/// @brief Native override for `0x060287E0`.
/// @details Entry expects `r14` and `r13` already pushed by the caller/shared prologue;
///          pushes `pr` on entry and pops `pr`, `r13`, and `r14` on all exits/tail-jumps.
///          Advances entity state at `r14 + 76` through phases `11 -> 10 -> 12 -> 13 -> 0`
///          when `(ld8(r14 + 5) & r6) != 0`, snapping position from `0x06088D14` and
///          tail-jumping to `0x06013924` on phase `10`.
inline void native_060287E0(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    const uint32_t r14 = c.r[14];
    const uint32_t r4_sub = r14 + P103_2_SUBOBJ_OFFSET;
    const uint32_t r13 = P103_2_ADDR_06088D14;

    auto pop_pr_r13_r14 = [&]() {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
    };

    const uint32_t flags5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 5u))));
    if ((c.r[6] & flags5) == 0u) {
        pop_pr_r13_r14();
        return;
    }

    const int16_t state76 = static_cast<int16_t>(ld16(r14 + 76u));
    if (state76 == 11) {
        st16(r14 + 76u, 10u);
        const uint16_t saved92 = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        st16(r4_sub + 18u, saved92);
        st8(r14 + 92u, 0u);
        pop_pr_r13_r14();
        return;
    }

    if (state76 == 10) {
        st16(r14 + 76u, 12u);
        st32(r14 + 16u, p103_2_shll16(ld16(r13 + 16u)));
        st32(r14 + 20u, p103_2_shll16(ld16(r13 + 20u)));
        c.r[4] = r14;
        native_jsr(c, 0x06028850u, P103_2_FUNC_0600DF24);
        c.r[6] = 16u;
        c.r[5] = r13;
        c.r[4] = r14;
        native_jsr(c, 0x0602885Au, P103_2_FUNC_060183D4);
        c.r[6] = 32u;
        c.r[5] = 115u;
        c.r[4] = r14;
        pop_pr_r13_r14();
        native_tail_jmp(c, P103_2_FUNC_06013924);
        return;
    }

    if (state76 == 12) {
        st16(r14 + 76u, 13u);
        st8(r14 + 92u, static_cast<uint8_t>(ld16(r4_sub + 18u)));
        pop_pr_r13_r14();
        return;
    }

    if (state76 == 13) {
        st16(r14 + 126u, static_cast<uint16_t>(c.r[6]));
        st16(r14 + 76u, 0u);
        st16(r14 + 128u, 30u);
        st8(P103_2_ADDR_060917BE, 0u);
    }

    pop_pr_r13_r14();
}

} // namespace thor::probe
