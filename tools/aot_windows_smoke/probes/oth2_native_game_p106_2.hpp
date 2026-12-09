#pragma once
/**
 * @file oth2_native_game_p106_2.hpp
 * @brief Direct-call native overrides for P106 Packet-2 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A5D0` (with internal helper `0x0603A7C2`), `0x06047DC4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p106_0th2_2.hpp"

namespace thor::probe {

/// @brief Internal helper `0x0603A7C2`: stores `uint8_t(r5)` to `r4 + 0xD9` and updates `ld32(r4 + 0xD4)`.
inline void native_0603A7C2(SH2Context& c) {
    using namespace thor::game;
    const uint32_t base = c.r[4] + 0x00D4u;
    st8(base + 5u, static_cast<uint8_t>(c.r[5]));
    const uint32_t next = p106_2_update_flags_0603a7c2(ld32(base));
    st32(base, next);
    c.r[0] = next;
    c.r[1] = next & 0xFFFFFFFBu;
    c.r[2] = 0xFFFFFFFBu;
    c.r[3] = 0x00D4u;
    c.r[4] = base;
}

/// @brief Native override for `0x0603A5D0`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, initializes
///          `r4 + 0xD4` state/timers, masks `ld8(r4 + 30) & 0x70` and `& 0x07` to configure flags
///          and `0x0603A7C2`, clears `r4 + 30`, and tail-jumps via `0x06085900[int8(ld8(r13 + 5))]`.
///          When `int8(ld8(r4 + 30)) == 0`, calls `0x06018754(r4)`; if `(ld16(r4 + 2) & 0x0100)` is
///          set, clears `0x06088AFC` when `ld32(0x06088AF8) == r4`, returns on `1`, calls
///          `0x0601BF98(r4, 9, 0x06085910)` on `> 1`, else dispatches through the 18-entry `braf`
///          jump table at `0x0603A758` before tail-jumping via `0x06085900`.
inline void native_0603A5D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t state30 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));

    if (state30 != 0) {
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 4u));
        const int16_t val88 = static_cast<int16_t>(ld16(r14 + 88u));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(val88));
        st16(r13 + 24u, p106_2_step_target_x_0603a5fc(val88));
        st16(r14 + 108u, p106_2_scaled_base_0100(ld8(r14 + 97u)));

        const int32_t local_92 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u)));
        uint32_t r0_val = static_cast<uint32_t>(local_92);
        if (local_92 > 7) {
            native_jsr(c, 0x0603A638u, P106_2_FUNC_06009F44);
            r0_val = c.r[0] & 7u;
        }
        st8(r13 + 4u, static_cast<uint8_t>(r0_val));
        st8(r14 + 92u, 0u);

        const int32_t s30 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        uint32_t bits = c.r[4];
        switch (s30 & 0x70) {
        case 0:
            native_jsr(c, 0x0603A660u, P106_2_FUNC_06009F44);
            bits = ((c.r[0] & 1u) != 0u) ? 0x0C00u : 0x0800u;
            break;
        case 16:
            bits = 0x0400u;
            break;
        case 32:
            bits = 0u;
            break;
        case 48:
            bits = 0x1000u;
            break;
        default:
            break;
        }
        st32(r13, ld32(r13) | bits);

        const int32_t s30_2 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        if ((s30_2 & 8) != 0) {
            st32(r13, ld32(r13) | 0x00008000u);
        }

        const int32_t s30_3 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        const uint32_t r11 = ((s30_3 & 0x80) != 0) ? 3u : 0u;
        switch (s30_3 & 7) {
        case 1:
            c.r[5] = r11;
            c.r[4] = r14;
            native_0603A7C2(c);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF7u));
            break;
        case 2:
            st32(r13, ld32(r13) | 0x4000u);
            [[fallthrough]];
        case 3:
            c.r[5] = 1u;
            c.r[4] = r14;
            native_0603A7C2(c);
            st8(r13 + 6u, static_cast<uint8_t>(r11));
            break;
        default:
            break;
        }
        st8(r14 + 30u, 0u);
    } else {
        c.r[4] = r14;
        native_jsr(c, 0x0603A6FCu, P106_2_FUNC_06018754);
        const uint32_t res = c.r[0];
        const int32_t flags2 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 2u)));

        if ((flags2 & 0x0100) != 0) {
            if (ld32(P106_2_ADDR_06088AF8) == r14) {
                st16(P106_2_ADDR_06088AFC, 0u);
            }
            if (res == 1u) {
                c.r[11] = saved_r11;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            }
            if (res != 0u) {
                c.r[4] = r14;
                c.r[5] = 9u;
                c.r[6] = P106_2_ADDR_06085910;
                native_jsr(c, 0x0603A726u, P106_2_FUNC_0601BF98);
            }
        } else {
            switch (p106_2_classify_0603a744(res)) {
            case P106_2_CaseA5D0::Return:
                c.r[11] = saved_r11;
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            case P106_2_CaseA5D0::Call0601BF98_4:
                c.r[4] = r14;
                c.r[5] = 4u;
                c.r[6] = P106_2_ADDR_06085910;
                native_jsr(c, 0x0603A786u, P106_2_FUNC_0601BF98);
                break;
            case P106_2_CaseA5D0::ClearTimers:
                st16(r14 + 0x008Au, 0u);
                st16(r14 + 106u, 0u);
                st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 0xF7u));
                break;
            case P106_2_CaseA5D0::TailDispatch:
                break;
            }
        }
    }

    const int32_t idx = static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 5u)));
    const uint32_t target = ld32(P106_2_ADDR_06085900 + (static_cast<uint32_t>(idx) << 2));
    c.r[4] = r14;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06047DC4`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, initializes
///          `r4 + 92/94/95`, `r12 + 8 = 20`, `r4 + 108`, and configures `r4 + 48/76/126` for
///          cases `1..4` before clearing `r4 + 30` and returning. When `0`, calls `0x06018754(r4)`
///          and dispatches through the 17-entry `braf` jump table at `0x06047EA0`; branches that
///          fall through to `0x06047F90` tick `r12 + 8` when `ld16(r4 + 126) == 5` (calling
///          `0x06013924(r4, 121, 30)` on zero) and tail-jump via `0x06085BA0[int16(ld16(r4 + 126))]`.
inline void native_06047DC4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;
    const int32_t state30 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));

    if (state30 != 0) {
        st8(r14 + 95u, 4u);
        st8(r14 + 94u, static_cast<uint8_t>(ld8(r14 + 94u) | 16u));
        st8(r14 + 92u, 0u);
        st16(r12 + 8u, 20u);
        st16(r14 + 108u, p106_2_scaled_base_0100(ld8(r14 + 97u)));

        const int32_t s30 = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        switch (s30) {
        case 1:
            st32(r14 + 48u, 0x00007000u);
            st16(r14 + 76u, 2u);
            st16(r14 + 126u, 0u);
            break;
        case 2:
            st32(r14 + 48u, 0x0000E000u);
            st16(r14 + 76u, 0u);
            st16(r14 + 126u, 5u);
            break;
        case 3:
        case 4:
            st16(r14 + 76u, (s30 == 3) ? 2u : 0u);
            st16(r14 + 126u, 8u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r12 + 10u, ld16(r14 + 88u));
            st16(r14 + 90u, 10u);
            st16(r14 + 88u, 10u);
            break;
        default:
            break;
        }
        st8(r14 + 30u, 0u);
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x06047E84u, P106_2_FUNC_06018754);
    const uint32_t res = c.r[0];

    bool do_tail = false;
    switch (p106_2_classify_06047e98(res)) {
    case P106_2_Case7DC4::Return:
        break;
    case P106_2_Case7DC4::ClearVelAndTimers:
        st32(r14 + 48u, 0u);
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        if (static_cast<int16_t>(ld16(r14 + 106u)) == 0) {
            st16(r14 + 0x008Au, 0u);
        }
        do_tail = true;
        break;
    case P106_2_Case7DC4::CheckAttach:
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF6u));
        st16(r12 + 4u, 1u);
        if ((ld32(r14 + 0x00BCu) & 0x80000000u) != 0u && ld32(r14 + 44u) == 0u) {
            st16(r14 + 106u, 0u);
            st16(r14 + 126u, 3u);
        }
        break;
    case P106_2_Case7DC4::SetFlag9:
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 9u));
        st16(r12 + 4u, 0u);
        do_tail = true;
        break;
    case P106_2_Case7DC4::HalveVelAndSpawn:
        st32(r14 + 68u, static_cast<uint32_t>(p106_2_div2_trunc_i32(static_cast<int32_t>(ld32(r14 + 68u)))));
        st32(r14 + 64u, static_cast<uint32_t>(p106_2_div2_trunc_i32(static_cast<int32_t>(ld32(r14 + 64u)))));
        st16(r14 + 128u, p106_2_anim_rate_96_minus_20(ld8(r14 + 97u)));
        c.r[4] = r14;
        c.r[5] = 65u;
        c.r[6] = 32u;
        native_jsr(c, 0x06047F52u, P106_2_FUNC_06013924);
        st32(r14 + 48u, 0u);
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, 1u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        if (static_cast<int16_t>(ld16(r12 + 4u)) != 0) {
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 9u));
            st16(r12 + 4u, 0u);
        }
        break;
    case P106_2_Case7DC4::SetTimer60:
        st32(r14 + 48u, 0u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        st16(r14 + 126u, 2u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 0xF7u));
        st16(r14 + 128u, 60u);
        break;
    case P106_2_Case7DC4::TailDispatch:
        do_tail = true;
        break;
    }

    if (!do_tail) {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 126u)) == 5) {
        const int16_t cd = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 8u))) - 1);
        st16(r12 + 8u, static_cast<uint16_t>(cd));
        if (cd == 0) {
            st16(r12 + 8u, 20u);
            c.r[4] = r14;
            c.r[5] = 121u;
            c.r[6] = 30u;
            native_jsr(c, 0x06047FB2u, P106_2_FUNC_06013924);
        }
    }

    const int32_t state126 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P106_2_ADDR_06085BA0 + (static_cast<uint32_t>(state126) << 2));
    c.r[4] = r14;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, target);
}

} // namespace thor::probe
