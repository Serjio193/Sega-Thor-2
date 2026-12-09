#pragma once
/**
 * @file oth2_native_game_p112_4.hpp
 * @brief Direct-call native overrides for P112 Packet-4 (`0x06067C22`, `0x0601D8F2`, `0x0605536A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067C22`, `0x0601D8F2`, and `0x0605536A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p112_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06067C22`.
/// @details Checks byte `@(30, r4)`: if nonzero, clears `@(92, r4)`, calls `0x0601A920(r4, -12)` and
///          `0x0601BF98(r4, 0, 0x0608631C)`, clears `@(30, r4)`, and returns. If zero, calls
///          `0x06067C70(r4)`; when it returns 0, tail-jumps through table `0x0608631C[sx16(@(126, r4))]`.
inline void native_06067C22(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = P112_4_ENTITY_BYTE_OFFSET_30;
    c.r[3] = static_cast<uint32_t>(p112_4_sx8(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[3] = P112_4_FUNC_0601A920;
        c.r[2] = 0u;
        c.r[0] = P112_4_ENTITY_BYTE_OFFSET_92;
        c.r[5] = P112_4_NEG_12_U32;
        st8(c.r[14] + c.r[0], 0u);
        c.r[4] = c.r[14];
        native_jsr(c, 0x06067C3Eu, P112_4_FUNC_0601A920);

        c.r[5] = 0u;
        c.r[2] = P112_4_FUNC_0601BF98;
        c.r[6] = P112_4_JUMP_TABLE_0608631C;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06067C48u, P112_4_FUNC_0601BF98);

        c.r[3] = 0u;
        c.r[0] = P112_4_ENTITY_BYTE_OFFSET_30;
        st8(c.r[14] + c.r[0], 0u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06067C54u, P112_4_FUNC_06067C70);
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = P112_4_ENTITY_WORD_OFFSET_126;
            const int32_t state = p112_4_sx16(ld16(c.r[14] + c.r[0]));
            c.r[4] = c.r[14];
            c.r[0] = P112_4_JUMP_TABLE_0608631C;
            c.r[3] = static_cast<uint32_t>(state) << 2u;
            c.r[2] = ld32(p112_4_jump_table_entry_addr(c.r[0], state));
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[2]);
            return;
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0601D8F2`.
/// @details Dispatches on `r4`: `0` tail-jumps to `0x0600B70C`; `1` calls `0x0600C380`, then
///          conditionally `0x0600C592(3, 0x100, 0x180, 0x248)` and `0x0600C592(4, 0x110, 0xD0, 0x140)`
///          while `exts.b r0 == 0`; other values return with `T = (r4 == 2)`.
inline void native_0601D8F2(SH2Context& c) {
    using namespace thor::game;
    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    if (c.r[0] == 0u) {
        c.t = 1u;
        c.r[3] = P112_4_FUNC_0600B70C;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P112_4_FUNC_0600B70C);
        return;
    }

    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[2] = P112_4_FUNC_0600C380;
        native_jsr(c, 0x0601D912u, P112_4_FUNC_0600C380);
        c.r[0] = static_cast<uint32_t>(p112_4_sx8(static_cast<uint8_t>(c.r[0])));
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[7] = P112_4_PARAM_0248;
            c.r[6] = P112_4_PARAM_0180;
            c.r[3] = P112_4_FUNC_0600C592;
            c.r[5] = c.r[6] - 128u;
            c.r[4] = 3u;
            native_jsr(c, 0x0601D926u, P112_4_FUNC_0600C592);
            c.r[0] = static_cast<uint32_t>(p112_4_sx8(static_cast<uint8_t>(c.r[0])));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[7] = P112_4_PARAM_0140;
                c.r[6] = c.r[7] - 112u;
                c.r[5] = P112_4_PARAM_0110;
                c.r[3] = P112_4_FUNC_0600C592;
                c.r[4] = 4u;
                native_jsr(c, 0x0601D93Au, P112_4_FUNC_0600C592);
                c.r[0] = static_cast<uint32_t>(p112_4_sx8(static_cast<uint8_t>(c.r[0])));
                c.t = (c.r[0] == 0u) ? 1u : 0u;
            }
        }
    } else {
        c.t = (c.r[0] == 2u) ? 1u : 0u;
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605536A`.
/// @details Updates entity timer/state at `r4`: if `sx16(@(128, r4)) < 0`, sets flag bit 4 and clears bit 3
///          at `@(7, r4)`, zeroes `@(180, r4)`, `@(176, r4)`, `@(92, r4)`, `@(118, r4)`. Otherwise, if
///          `@(118, r4) != 0`, copies `@(116, r4)` to `@(114, r4)` and tail-jumps to `0x0601A854` with `r5 = 0`.
///          Otherwise tests `ld32(r4 + 8) & 1`: if set, sets `@(128, r4) = 20` and `@(118, r4) = 1`;
///          if clear, integrates velocity `@(64, r4)`/`@(68, r4)` into position `@(56, r4)`/`@(60, r4)`.
inline void native_0605536A(SH2Context& c) {
    using namespace thor::game;
    c.r[0] = P112_4_ENTITY_WORD_OFFSET_128;
    c.r[3] = static_cast<uint32_t>(p112_4_sx16(ld16(c.r[4] + c.r[0])));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[5] = 0u;
        const uint8_t b7_orig = ld8(c.r[4] + P112_4_ENTITY_BYTE_OFFSET_7);
        const uint8_t b7_mid = static_cast<uint8_t>(static_cast<uint32_t>(p112_4_sx8(b7_orig)) | P112_4_FLAG_OR_16);
        st8(c.r[4] + P112_4_ENTITY_BYTE_OFFSET_7, b7_mid);
        const uint8_t b7_final = p112_4_update_entity_flags_b7(b7_orig);
        c.r[0] = static_cast<uint32_t>(b7_final);
        st8(c.r[4] + P112_4_ENTITY_BYTE_OFFSET_7, b7_final);

        st32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_180, 0u);
        st32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_176, 0u);
        st8(c.r[4] + P112_4_ENTITY_BYTE_OFFSET_92, 0u);
        c.r[0] = P112_4_ENTITY_WORD_OFFSET_118;
        st16(c.r[4] + c.r[0], 0u);
        return;
    }

    c.r[0] = P112_4_ENTITY_WORD_OFFSET_118;
    c.r[1] = static_cast<uint32_t>(p112_4_sx16(ld16(c.r[4] + c.r[0])));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = static_cast<uint32_t>(p112_4_sx16(ld16(c.r[4] + P112_4_ENTITY_WORD_OFFSET_116)));
        c.r[6] = 0u;
        c.r[0] = P112_4_ENTITY_WORD_OFFSET_114;
        st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[3] = P112_4_FUNC_0601A854;
        c.r[5] = 0u;
        native_tail_jmp(c, P112_4_FUNC_0601A854);
        return;
    }

    c.r[5] = 1u;
    c.r[3] = ld32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_8);
    c.t = ((c.r[5] & c.r[3]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P112_4_TIMER_RESET_20;
        st16(c.r[4] + P112_4_ENTITY_WORD_OFFSET_128, P112_4_TIMER_RESET_20);
        c.r[0] = P112_4_ENTITY_WORD_OFFSET_118;
        st16(c.r[4] + c.r[0], static_cast<uint16_t>(c.r[5]));
    } else {
        c.r[2] = ld32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_56) + ld32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_64);
        st32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_56, c.r[2]);
        c.r[0] = P112_4_ENTITY_LONG_OFFSET_68;
        c.r[3] = ld32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_68);
        c.r[1] = ld32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_60) + c.r[3];
        st32(c.r[4] + P112_4_ENTITY_LONG_OFFSET_60, c.r[1]);
    }
}

} // namespace thor::probe
