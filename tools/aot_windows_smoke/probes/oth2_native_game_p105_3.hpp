#pragma once
/**
 * @file oth2_native_game_p105_3.hpp
 * @brief Direct-call native override for Batch P105 Packet-3 (`0x06056D34`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06056D34` dispatcher and state sub-handlers `0..7` (with `3b`/`3c` splits).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p105_3b.hpp"
#include "oth2_native_game_p105_3c.hpp"
#include "thor/game/p105_0th2_3.hpp"

namespace thor::probe {

/// @brief State-1 sub-handler (`0x06056DD6..0x06056E0E`) for `0x06056D34`.
/// @details Resets state to 0 if `(ld8(r4 + 5) & 1) != 0`, and tail-calls `0x06013924(r4, 103, 32)`
///          when `(ld8(r4 + 5) & 4) != 0 && int16(ld16(r4 + 82)) == 56`.
inline void native_06056DD6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = r4 + 0x00D4u;

    if ((ld8(r4 + 5u) & 1u) != 0u) {
        st16(r4 + 126u, 0u);
        st16(r4 + 76u, 14u);
        st16(r4 + 128u, 90u);
        st16(r5 + 32u, 0u);
    }

    if ((ld8(r4 + 5u) & 4u) != 0u && static_cast<int16_t>(ld16(r4 + 82u)) == 56) {
        c.r[5] = 103u;
        c.r[6] = 32u;
        native_tail_jmp(c, P105_3_FUNC_06013924);
    }
}

/// @brief State-0 sub-handler (`0x06056E1C..0x06056E4C`) for `0x06056D34`.
/// @details Decrements `r4 + 0x0080`; when negative, transitions to state 2 (`anim = 15`,
///          sets bits 0 and 3 of `r4 + 7`, and sets `r4 + 128 = 62`).
inline void native_06056E1C(SH2Context& c) {
    const uint32_t r4 = c.r[4];
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r4 + 0x0080u))) - 1);
    st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(r4 + 126u, 2u);
        st16(r4 + 76u, 15u);
        st8(r4 + 7u, ld8(r4 + 7u) | 8u);
        st8(r4 + 7u, ld8(r4 + 7u) | 1u);
        st16(r4 + 128u, 62u);
    }
}

/// @brief State-6 sub-handler (`0x0605700A..0x06057066`) for `0x06056D34`.
/// @details Calls `0x0600E380(r4, 2)`; if `ld32(r4 + 12) == 0`, transitions to state 0,
///          calls `0x06057D00(r4, 5)` and `0x06057E40(r4, 8, 6)`, decrements `r4 + 88`/`90`
///          by 6, writes `12` to `0x06088B0F`, and tail-calls `0x06013924(r4, 142, 30)`.
inline void native_0605700A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    c.r[4] = r14;
    c.r[5] = 2u;
    native_jsr(c, 0x06057016u, P105_3_FUNC_0600E380);

    if (ld32(r14 + 12u) == 0u) {
        st16(r14 + 126u, 0u);
        st16(r14 + 76u, 14u);
        st16(r14 + 128u, 120u);

        c.r[4] = r14;
        c.r[5] = 5u;
        native_jsr(c, 0x06057034u, P105_3_FUNC_06057D00);

        c.r[4] = r14;
        c.r[5] = 8u;
        c.r[6] = 6u;
        native_jsr(c, 0x0605703Cu, P105_3_FUNC_06057E40);

        st16(r14 + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 88u)) - 6));
        st16(r14 + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 90u)) - 6));
        st8(P105_3_ADDR_06088B0F, 12u);

        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P105_3_FUNC_06013924);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief State-4 sub-handler (`0x0605708C..0x060570EE`) for `0x06056D34`.
/// @details When `ld32(r4 + 12) == 0 && (ld8(r4 + 5) & 1) != 0`, clears velocities,
///          transitions to state 0 (`anim = 7`, `r4 + 128 = 0x030C`), writes `7` to `0x06088B0F`,
///          calls `0x06013924(r4, 142, 30)` and `0x06057D00(r4, 6)`, and tail-calls `0x06057E40(r4, 3, 1)`.
inline void native_0605708C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r5 = r14 + 0x00D4u;

    if (ld32(r14 + 12u) == 0u && (ld8(r14 + 5u) & 1u) != 0u) {
        st32(r14 + 48u, 0u);
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        st16(r5 + 14u, 1u);
        st16(r14 + 76u, 7u);
        st16(r14 + 126u, 0u);
        st16(r14 + 128u, 0x030Cu);
        st8(r14 + 7u, ld8(r14 + 7u) & 254u);
        st8(P105_3_ADDR_06088B0F, 7u);

        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        native_jsr(c, 0x060570D8u, P105_3_FUNC_06013924);

        c.r[4] = r14;
        c.r[5] = 6u;
        native_jsr(c, 0x060570DEu, P105_3_FUNC_06057D00);

        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = 1u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, P105_3_FUNC_06057E40);
        return;
    }

    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06056D34` (1152 insns).
/// @details Entry expects `r4` (entity pointer). Checks low-HP transition (`< 0x015E`) into
///          state 4 (`0x06057E40(r4, 9, 4)`), then dispatches `int16(ld16(r4 + 126))`
///          across states `0..7` (no-op for out-of-range states).
inline void native_06056D34(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(ld16(r14 + 126u)) != 4 &&
        static_cast<int16_t>(ld16(r14 + 88u)) < P105_3_HP_THRESHOLD_015E) {
        st16(r14 + 76u, 19u);
        st16(r14 + 126u, 4u);
        st8(r14 + 7u, ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        c.r[5] = 9u;
        c.r[6] = 4u;
        native_jsr(c, 0x06056D68u, P105_3_FUNC_06057E40);
    }

    const int16_t state = static_cast<int16_t>(ld16(r14 + 126u));
    c.r[4] = r14;
    c.r[14] = saved_r14;
    switch (state) {
    case 0:
        native_06056E1C(c);
        break;
    case 1:
        native_06056DD6(c);
        break;
    case 2:
        native_06056E4E(c);
        break;
    case 3:
        native_060572F2(c);
        break;
    case 4:
        native_0605708C(c);
        break;
    case 5:
        native_06056F40(c);
        break;
    case 6:
        native_0605700A(c);
        break;
    case 7:
        native_060570F0(c);
        break;
    default:
        break;
    }
}

} // namespace thor::probe
