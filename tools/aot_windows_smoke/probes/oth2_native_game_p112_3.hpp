#pragma once
/**
 * @file oth2_native_game_p112_3.hpp
 * @brief Direct-call native overrides for P112 Packet-3 (`0x0601D8D0`, `0x06010E9A`, `0x06052330`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601D8D0`, `0x06010E9A`, and `0x06052330`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p112_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601D8D0`.
/// @details Dispatches on `r4`: `0` -> tail-call `0x0600B70C`, `1` -> tail-call `0x0600C380`,
///          `2` or other -> `rts` no-op. Preserves `r0`, `r2`/`r3`, and `T`.
inline void native_0601D8D0(SH2Context& c) {
    using namespace thor::game;
    c.r[0] = c.r[4];
    if (c.r[0] == 0u) {
        c.t = 1u;
        c.r[3] = P112_3_FUNC_0600B70C;
        native_tail_jmp(c, P112_3_FUNC_0600B70C);
        return;
    }
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[2] = P112_3_FUNC_0600C380;
        native_tail_jmp(c, P112_3_FUNC_0600C380);
        return;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
}

/// @brief Native override for `0x06010E9A`.
/// @details Writes byte `2` to `*(*(0x06094F48) + 11)`, tests bit 0 of `@(5, r4)`:
///          if clear, returns; if set, calls `0x06010BC2(r4)` then tail-calls `0x06012D90(r4)`.
inline void native_06010E9A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r14 = c.r[14];
    c.r[0] = P112_3_GLOBAL_STATE_2;
    c.r[14] = c.r[4];
    c.r[2] = P112_3_PTR_06094F48;
    c.r[3] = ld32(c.r[2]);
    st8(c.r[3] + P112_3_GLOBAL_BYTE_OFFSET_11, P112_3_GLOBAL_STATE_2);

    c.r[0] = p112_3_sext8(ld8(c.r[14] + P112_3_ENTITY_BYTE_OFFSET_5));
    c.t = ((c.r[0] & P112_3_ENTITY_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = c.r[14];
    native_jsr(c, P112_3_RET_06010EB2, P112_3_FUNC_06010BC2);
    c.r[4] = c.r[14];
    c.r[2] = P112_3_FUNC_06012D90;
    c.r[14] = saved_r14;
    native_tail_jmp(c, P112_3_FUNC_06012D90);
}

/// @brief Native override for `0x06052330`.
/// @details Checks signed word `@(0x80, r4)` (< 0 -> tail-call `0x0600B1E6` with `r5 = 25`);
///          if bit 0 of `@(5, r4)` is clear, advances `@(22, r4 + 0xD4)` by +30 (wrapping > 180 by -360)
///          and tail-calls `0x0605217A`; otherwise checks bit 5 of `@(2, r4)` (set -> clear `@r4` and return;
///          clear -> tail-call `0x0601BF98` with `r6 = 0x06085E34`, `r5 = 16`).
inline void native_06052330(SH2Context& c) {
    using namespace thor::game;
    c.r[5] = P112_3_SUBSTRUCT_OFFSET_00D4;
    c.r[0] = P112_3_ENTITY_WORD_OFFSET_0080;
    c.r[3] = p112_3_sext16(ld16(c.r[4] + c.r[0]));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;
    c.r[5] += c.r[4];
    if (c.t == 0u) {
        c.r[2] = P112_3_FUNC_0600B1E6;
        c.r[5] = P112_3_PARAM_25;
        native_tail_jmp(c, P112_3_FUNC_0600B1E6);
        return;
    }

    c.r[0] = p112_3_sext8(ld8(c.r[4] + P112_3_ENTITY_BYTE_OFFSET_5));
    c.t = ((c.r[0] & P112_3_ENTITY_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        const uint32_t angle_addr = c.r[5] + P112_3_SUBSTRUCT_WORD_OFFSET_22;
        c.r[0] = p112_3_sext16(ld16(angle_addr)) + static_cast<uint32_t>(P112_3_ANGLE_STEP_30);
        st16(angle_addr, static_cast<uint16_t>(c.r[0]));
        c.r[0] = p112_3_sext16(ld16(angle_addr));
        c.r[3] = static_cast<uint32_t>(P112_3_ANGLE_LIMIT_180);
        c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P112_3_ANGLE_WRAP_360;
            c.r[0] = p112_3_sext16(ld16(angle_addr));
            c.r[0] -= c.r[2];
            st16(angle_addr, static_cast<uint16_t>(c.r[0]));
        }
        native_tail_jmp(c, P112_3_FUNC_0605217A);
        return;
    }

    c.r[0] = p112_3_sext16(ld16(c.r[4] + P112_3_ENTITY_WORD_OFFSET_2));
    c.t = ((c.r[0] & P112_3_ENTITY_FLAG_BIT5) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[6] = P112_3_PTR_06085E34;
        c.r[3] = P112_3_FUNC_0601BF98;
        c.r[5] = P112_3_PARAM_16;
        native_tail_jmp(c, P112_3_FUNC_0601BF98);
        return;
    }

    c.r[3] = 0u;
    st16(c.r[4], 0u);
}

} // namespace thor::probe
