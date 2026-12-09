#pragma once
/**
 * @file oth2_native_game_p111_5.hpp
 * @brief Direct-call native overrides for P111 Packet-5 (`0x0603C20A`, `0x06037C36`, `0x0606486E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C20A`, `0x06037C36`, and `0x0606486E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p111_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603C20A`.
/// @details Entry expects `r4` (entity pointer), `r3` (bitmask), and 1 byte at `@r15` (state index).
///          Writes `ld8(r15)` to `r4 + 0x00D8`, updates `ld32(r4 + 0x00D4)` with `(val & r3) | 11`,
///          pops 4 bytes from `r15`, and tail-jumps through table `0x06085968[sx8(state) << 2]`.
inline void native_0603C20A(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r5 = c.r[4] + P111_5_ENTITY_EXT_OFFSET;
    const uint32_t r0_byte = static_cast<uint32_t>(p111_5_sx8(ld8(c.r[15])));
    st8(r5 + 4u, static_cast<uint8_t>(r0_byte));

    const uint32_t r2_flags = ld32(r5) & c.r[3];
    const uint32_t r0_flags = r2_flags | P111_5_EXT_FLAG_OR_11;
    st32(r5, r0_flags);

    const uint32_t r1 = static_cast<uint32_t>(p111_5_sx8(ld8(c.r[15]))) << 2;
    const uint32_t table_base = P111_5_JUMP_TABLE_06085968;
    const uint32_t target = ld32(table_base + r1);

    c.r[0] = table_base;
    c.r[1] = r1;
    c.r[2] = target;
    c.r[5] = r5;
    c.r[15] += 4u;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06037C36`.
/// @details Entry expects `r0`, `r4`, `r5`, `r6`, `r7`. Negates `ld32(r4 + r0) << 1` into `@r7`,
///          negates `ld32(r4 + 68) << 1` into `@r6`, accumulates `@r7` into `ld32(r5 + 56)` and
///          `@r6` into `ld32(r5 + 60)`, pops 8 bytes from `r15`, and returns.
inline void native_06037C36(SH2Context& c) {
    using namespace thor::game;
    const uint32_t v0 = ld32(c.r[4] + c.r[0]);
    const uint32_t neg0 = p111_5_neg_shll1(v0);
    st32(c.r[7], neg0);

    c.r[0] = P111_5_ENTITY_FIELD_68_OFFSET;
    const uint32_t v1 = ld32(c.r[4] + P111_5_ENTITY_FIELD_68_OFFSET);
    c.t = (v1 >> 31) & 1u;
    const uint32_t neg1 = p111_5_neg_shll1(v1);
    st32(c.r[6], neg1);

    const uint32_t add_x = ld32(c.r[7]);
    const uint32_t vx = ld32(c.r[5] + P111_5_ENTITY_VEL_X_OFFSET) + add_x;
    st32(c.r[5] + P111_5_ENTITY_VEL_X_OFFSET, vx);

    const uint32_t add_y = ld32(c.r[6]);
    const uint32_t vy = ld32(c.r[5] + P111_5_ENTITY_VEL_Y_OFFSET) + add_y;
    st32(c.r[5] + P111_5_ENTITY_VEL_Y_OFFSET, vy);

    c.r[1] = vy;
    c.r[2] = vx;
    c.r[3] = add_y;
    c.r[15] += 8u;
}

/// @brief Native override for `0x0606486E`.
/// @details Entry expects `r0`, `r4`, and 32-bit stack arg at `@r15`.
///          If `(r0 & 2) != 0` and `int16(ld16(r4 + 104)) == 0`, sets `r4 + 104 = 8` and returns.
///          Otherwise checks `(ld32(r15) & 36) != 0`: if non-zero, arithmetic-shifts
///          `int16(ld16(r4 + 104))` right by 2. Pops 4 bytes from `r15` and returns.
inline void native_0606486E(SH2Context& c) {
    using namespace thor::game;
    c.t = ((c.r[0] & P111_5_MASK_BIT1) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P111_5_ENTITY_FIELD_104_OFFSET;
        c.r[3] = static_cast<uint32_t>(p111_5_sx16(ld16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET)));
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P111_5_DEFAULT_VAL_8;
            st16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET, P111_5_DEFAULT_VAL_8);
            c.r[15] += 4u;
            return;
        }
    }

    c.r[0] = ld32(c.r[15]);
    c.t = ((c.r[0] & P111_5_MASK_36) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P111_5_ENTITY_FIELD_104_OFFSET;
        int32_t val = p111_5_sx16(ld16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET));
        val >>= 1;
        c.t = static_cast<uint32_t>(val) & 1u;
        val >>= 1;
        c.r[3] = static_cast<uint32_t>(val);
        st16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET, static_cast<uint16_t>(c.r[3]));
    }

    c.r[15] += 4u;
}

} // namespace thor::probe
