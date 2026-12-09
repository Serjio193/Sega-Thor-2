/// @file standalone_0th2_p100_119_s42_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 42.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p111_0th2_3.hpp"
#include "thor/game/p111_0th2_4.hpp"
#include "thor/game/p111_0th2_5.hpp"
#include "thor/game/p112_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06053B02`.
/// @details Entry expects `c.t`, `r4` (when `c.t == 0`), and `r15`. If `c.t != 0`, reloads
///          `r4 = sx16(ld16(r15))`. Stores `uint16_t(r4)` to `0x06096A5C` (leaving
///          `r3 = 0x06096A5C`), advances `r15 += 4` in the `rts` delay slot, and returns.
inline void native_06053B02(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    if (c.t != 0u) {
        c.r[4] = static_cast<uint32_t>(p111_3_sx16(m.ld16(c.r[15])));
    }
    c.r[3] = P111_3_DATA_06096A5C;
    m.st16(c.r[3], static_cast<uint16_t>(c.r[4]));
    c.r[15] += P111_3_STACK_POP_4;
}

/// @brief Native override for `0x0604171E`.
/// @details Entry expects `r0`, `r2`, and `r4`. Loads `r3 = sx16(ld16(r4 + r0))` and tests
///          `tst r2, r3` (`c.t = ((r2 & r3) == 0) ? 1 : 0`). If `c.t == 0` (`(r2 & r3) != 0`),
///          returns immediately. Otherwise sets `r3 = 0x06013924`, `r6 = 32`, and tail-jumps
///          to `0x06013924`.
inline void native_0604171E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.r[3] = static_cast<uint32_t>(p111_3_sx16(m.ld16(c.r[4] + c.r[0])));
    c.t = p111_3_tst_zero(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        return;
    }
    c.r[3] = P111_3_FUNC_06013924;
    c.r[6] = P111_3_ARG_R6_32;
    tail(c, P111_3_FUNC_06013924);
}

/// @brief Native override for `0x0606840E`.
/// @details Entry expects `r4` (base pointer) and `r0` (byte offset).
///          Loads 16-bit word at `r4 + r0`: sets `c.t = (val == 0)` and
///          returns `r0 = (val != 0) ? 1 : 0`.
inline void native_0606840E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint16_t val = m.ld16(c.r[4] + c.r[0]);
    c.t = (val == 0u) ? 1u : 0u;
    c.r[0] = p111_4_nonzero_flag(val);
}

/// @brief Native override for `0x0606AB16`.
/// @details Entry expects signed `r3` and `r1`. Sets `c.t = (int32(r3) >= int32(r1))`
///          and returns `r0 = 0x0000009E` when `c.t == 1`, else `r0 = 0xFFFFFFFF`.
inline void native_0606AB16(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const int32_t lhs = static_cast<int32_t>(c.r[3]);
    const int32_t rhs = static_cast<int32_t>(c.r[1]);
    c.t = (lhs >= rhs) ? 1u : 0u;
    c.r[0] = p111_4_select_ge(lhs, rhs);
}

/// @brief Native override for `0x06052862`.
/// @details Entry expects `r4` (entity pointer) and signed `r3`.
///          If `int32(r3) < 0`, sets `r2 = 0x0600B1E6`, `r5 = 41`, `c.t = 0`, and
///          tail-jumps to `0x0600B1E6`. Otherwise loads `r0 = sx8(ld8(r4 + 5))`,
///          tests bit 0 (`c.t = ((r0 & 1) == 0)`), and if bit 0 is set clears
///          `r3 = 0` and stores `st16(r4, 0)`.
inline void native_06052862(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const int32_t val_r3 = static_cast<int32_t>(c.r[3]);
    if (val_r3 < 0) {
        c.t = 0u;
        c.r[2] = P111_4_FUNC_0600B1E6;
        c.r[5] = P111_4_FAIL_ARG_41;
        tail(c, P111_4_FUNC_0600B1E6);
        return;
    }

    const uint8_t flags = m.ld8(c.r[4] + P111_4_ENTITY_FLAGS_OFFSET);
    c.r[0] = static_cast<uint32_t>(p111_4_sx8(flags));
    const bool bit0_set = p111_4_is_flag_bit0_set(flags);
    c.t = bit0_set ? 0u : 1u;
    if (bit0_set) {
        c.r[3] = 0u;
        m.st16(c.r[4], 0u);
    }
}

/// @brief Native override for `0x0603C20A`.
/// @details Entry expects `r4` (entity pointer), `r3` (bitmask), and 1 byte at `@r15` (state index).
///          Writes `ld8(r15)` to `r4 + 0x00D8`, updates `ld32(r4 + 0x00D4)` with `(val & r3) | 11`,
///          pops 4 bytes from `r15`, and tail-jumps through table `0x06085968[sx8(state) << 2]`.
inline void native_0603C20A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r5 = c.r[4] + P111_5_ENTITY_EXT_OFFSET;
    const uint32_t r0_byte = static_cast<uint32_t>(p111_5_sx8(m.ld8(c.r[15])));
    m.st8(r5 + 4u, static_cast<uint8_t>(r0_byte));

    const uint32_t r2_flags = m.ld32(r5) & c.r[3];
    const uint32_t r0_flags = r2_flags | P111_5_EXT_FLAG_OR_11;
    m.st32(r5, r0_flags);

    const uint32_t r1 = static_cast<uint32_t>(p111_5_sx8(m.ld8(c.r[15]))) << 2;
    const uint32_t table_base = P111_5_JUMP_TABLE_06085968;
    const uint32_t target = m.ld32(table_base + r1);

    c.r[0] = table_base;
    c.r[1] = r1;
    c.r[2] = target;
    c.r[5] = r5;
    c.r[15] += 4u;
    tail(c, target);
}

/// @brief Native override for `0x06037C36`.
/// @details Entry expects `r0`, `r4`, `r5`, `r6`, `r7`. Negates `ld32(r4 + r0) << 1` into `@r7`,
///          negates `ld32(r4 + 68) << 1` into `@r6`, accumulates `@r7` into `ld32(r5 + 56)` and
///          `@r6` into `ld32(r5 + 60)`, pops 8 bytes from `r15`, and returns.
inline void native_06037C36(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t v0 = m.ld32(c.r[4] + c.r[0]);
    const uint32_t neg0 = p111_5_neg_shll1(v0);
    m.st32(c.r[7], neg0);

    c.r[0] = P111_5_ENTITY_FIELD_68_OFFSET;
    const uint32_t v1 = m.ld32(c.r[4] + P111_5_ENTITY_FIELD_68_OFFSET);
    c.t = (v1 >> 31) & 1u;
    const uint32_t neg1 = p111_5_neg_shll1(v1);
    m.st32(c.r[6], neg1);

    const uint32_t add_x = m.ld32(c.r[7]);
    const uint32_t vx = m.ld32(c.r[5] + P111_5_ENTITY_VEL_X_OFFSET) + add_x;
    m.st32(c.r[5] + P111_5_ENTITY_VEL_X_OFFSET, vx);

    const uint32_t add_y = m.ld32(c.r[6]);
    const uint32_t vy = m.ld32(c.r[5] + P111_5_ENTITY_VEL_Y_OFFSET) + add_y;
    m.st32(c.r[5] + P111_5_ENTITY_VEL_Y_OFFSET, vy);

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
inline void native_0606486E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.t = ((c.r[0] & P111_5_MASK_BIT1) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P111_5_ENTITY_FIELD_104_OFFSET;
        c.r[3] = static_cast<uint32_t>(p111_5_sx16(m.ld16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET)));
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P111_5_DEFAULT_VAL_8;
            m.st16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET, P111_5_DEFAULT_VAL_8);
            c.r[15] += 4u;
            return;
        }
    }

    c.r[0] = m.ld32(c.r[15]);
    c.t = ((c.r[0] & P111_5_MASK_36) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P111_5_ENTITY_FIELD_104_OFFSET;
        int32_t val = p111_5_sx16(m.ld16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET));
        val >>= 1;
        c.t = static_cast<uint32_t>(val) & 1u;
        val >>= 1;
        c.r[3] = static_cast<uint32_t>(val);
        m.st16(c.r[4] + P111_5_ENTITY_FIELD_104_OFFSET, static_cast<uint16_t>(c.r[3]));
    }

    c.r[15] += 4u;
}

/// @brief Native override for `0x0606559E`.
/// @details Scans a horizontal span of 32-bit masks in `0x0609BAA0` (row `r5 >> 3`, cols `r6 >> 3` .. `r4 >> 3`),
/// ORing them into `r7` and returning `r0 = r7`, popping 4 bytes from `r15`.
inline void native_0606559E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[6] = static_cast<uint32_t>(p112_1_exts_w(c.r[6]) >> 3);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 3);
    c.r[4] -= c.r[6];
    c.r[4] += 1u;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[4]));

    c.r[4] = static_cast<uint32_t>(p112_1_exts_w(c.r[5]) >> 3);
    c.r[4] = p112_1_tile_row_offset(static_cast<int32_t>(c.r[4]));
    c.r[5] = static_cast<uint32_t>(p112_1_exts_w(m.ld16(c.r[15])));
    c.r[6] = p112_1_tile_col_offset(static_cast<int32_t>(c.r[6]));
    c.r[4] += c.r[6];

    c.t = (static_cast<int32_t>(c.r[5]) > 0) ? 1u : 0u;
    c.r[6] = P112_1_TILE_MASK_TABLE_ADDR + c.r[4];
    c.r[4] = c.r[7];

    if (c.t != 0u) {
        while (true) {
            c.r[3] = m.ld32(c.r[6]);
            c.r[6] += P112_1_TILE_MASK_COL_STRIDE;
            c.r[4] += 1u;
            c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[5])) ? 1u : 0u;
            c.r[7] |= c.r[3];
            if (c.t != 0u) {
                break;
            }
            poll();
        }
    }

    c.r[0] = c.r[7];
    c.r[15] += P112_1_STACK_POP_BYTES;
}

} // namespace

bool dispatch_0th2_p100_119_s42(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06053B02u: native_06053B02(c, m, call, tail, poll); return true;
        case 0x0604171Eu: native_0604171E(c, m, call, tail, poll); return true;
        case 0x0606840Eu: native_0606840E(c, m, call, tail, poll); return true;
        case 0x0606AB16u: native_0606AB16(c, m, call, tail, poll); return true;
        case 0x06052862u: native_06052862(c, m, call, tail, poll); return true;
        case 0x0603C20Au: native_0603C20A(c, m, call, tail, poll); return true;
        case 0x06037C36u: native_06037C36(c, m, call, tail, poll); return true;
        case 0x0606486Eu: native_0606486E(c, m, call, tail, poll); return true;
        case 0x0606559Eu: native_0606559E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
