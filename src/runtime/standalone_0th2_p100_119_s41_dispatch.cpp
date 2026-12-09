/// @file standalone_0th2_p100_119_s41_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 41.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p110_0th2_5.hpp"
#include "thor/game/p111_0th2_1.hpp"
#include "thor/game/p111_0th2_2.hpp"
#include "thor/game/p111_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06048F98`.
/// @details Entry expects `r4` (entity pointer). Dispatches `0x06018AFE(r4)` and switches
///          on the returned state: updates `entity + 76`, calls `0x0600E380`, tails to
///          `0x06049050` (case 2), or clears `entity + 7` bits `0x11` (`&= 0xEE`) and
///          tails to `0x06048BB4` (case 5).
inline void native_06048F98(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    c.r[4] = r14;
    call(c, 0x06048FA6u, P110_5_FUNC_06018AFE);
    const int32_t state = static_cast<int32_t>(c.r[0]);

    switch (state) {
    case 0:
        c.r[4] = r14;
        c.r[5] = 3u;
        call(c, 0x06048FC4u, P110_5_FUNC_0600E380);
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 23 && (m.ld8(r14 + 5u) & 1u) != 0u) {
            m.st16(r14 + 76u, 37u);
        }
        break;
    case 1:
        m.st16(r14 + 76u, 23u);
        break;
    case 2:
        c.r[4] = r14;
        c.r[5] = 3u;
        call(c, 0x06048FE8u, P110_5_FUNC_0600E380);
        m.st16(r14 + 76u, 24u);
        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_06049050_tail(c, m, call, tail, poll);
        return;
    case 4:
        c.r[4] = r14;
        c.r[5] = 2u;
        call(c, 0x0604902Eu, P110_5_FUNC_0600E380);
        break;
    case 5:
        c.r[4] = r14;
        c.r[5] = 2u;
        call(c, 0x06049038u, P110_5_FUNC_0600E380);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & P110_5_FLAGS7_MASK_EE));
        c.r[4] = r14;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P110_5_FUNC_06048BB4);
        return;
    default:
        break;
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0607BBB8`.
/// @details Entry expects `(r4, r5, r6)`. Initializes the 3x3 fixed-point matrix at `0x060885F4`
///          for the active slot (`0x06086AFC` == 1 or 2), updates `0x06087E40`/`0x06087E48`,
///          invokes `0x0607C9F4(r6)` and `0x0607C880` when non-zero, and dispatches to
///          `0x0607BE0C` or `0x0607C374` when active.
inline void native_0607BBB8(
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
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t arg_r4 = c.r[4];
    const uint32_t arg_r5 = c.r[5];
    const uint32_t arg_r6 = c.r[6];

    const uint32_t mode = m.ld32(P110_5_DATA_06086AFC);
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
    } else if (mode == 2u) {
        slot = 1u;
    } else {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    m.st32(mat + 0u, P110_5_FIXED_ONE);
    m.st32(mat + 4u, 0u);
    m.st32(mat + 8u, 0u);
    m.st32(mat + 12u, 0u);
    m.st32(mat + 16u, P110_5_FIXED_ONE);
    m.st32(mat + 20u, 0u);
    m.st32(mat + 24u, 0u);
    m.st32(mat + 28u, 0u);
    m.st32(mat + 32u, P110_5_FIXED_ONE);

    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    if (m.ld32(P110_5_DATA_06087E24 + idx4) != 0u) {
        m.st32(P110_5_DATA_06087E40 + idx4, m.ld32(P110_5_DATA_06087E40 + idx4) + arg_r4);
    } else {
        m.st32(P110_5_DATA_06087E40 + idx4, 0u);
    }

    m.st32(P110_5_DATA_06087E48 + idx4, m.ld32(P110_5_DATA_06087E48 + idx4) + arg_r5);

    if (m.ld32(P110_5_DATA_06087E40 + idx4) == 0u && arg_r4 != 0u) {
        const uint32_t cur_mode = m.ld32(P110_5_DATA_06086AFC);
        if (cur_mode == 1u) {
            m.st16(P110_5_DATA_06087018 + 4u, static_cast<uint16_t>(m.ld16(P110_5_DATA_06087018 + 4u) & 0xFF00u));
        } else if (cur_mode == 2u) {
            m.st16(P110_5_DATA_06087018 + 4u, static_cast<uint16_t>(m.ld16(P110_5_DATA_06087018 + 4u) & 0x00FFu));
        }
    }

    if (arg_r6 != 0u) {
        c.r[4] = arg_r6;
        call(c, 0x0607BCA2u, P110_5_FUNC_0607C9F4);
    }

    if (m.ld32(P110_5_DATA_06087E2C + idx4) != 0u && m.ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        m.st32(P110_5_DATA_06087E40 + idx4, 0u);
    }

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    if (m.ld32(P110_5_DATA_06087E40 + idx4) != 0u || m.ld32(P110_5_DATA_06087E58 + idx4) != 0u) {
        m.st32(mat + 0u, m.ld32(obj + 76u));
        m.st32(mat + 16u, m.ld32(obj + 80u));
    } else {
        const uint16_t flags = m.ld16(P110_5_DATA_0608701C);
        const bool copy_obj = (slot == 0u && (flags & 0x00FFu) != 0u) ||
                              (slot == 1u && (flags & 0xFF00u) != 0u);
        if (copy_obj) {
            const uint32_t v76 = m.ld32(obj + 76u);
            const uint32_t v80 = m.ld32(obj + 80u);
            m.st32(mat + 0u, v76);
            m.st32(mat + 16u, v80);
            m.st32(obj + 28u, v76);
            m.st32(obj + 44u, v80);
        }
    }

    const uint32_t e48 = m.ld32(P110_5_DATA_06087E48 + idx4);
    if (e48 != 0u) {
        c.r[4] = e48;
        call(c, 0x0607BD84u, P110_5_FUNC_0607C880);
    }

    if (m.ld32(P110_5_DATA_06087E40 + idx4) != 0u || m.ld32(P110_5_DATA_06087E58 + idx4) != 0u) {
        const uint32_t target_r4 = m.ld32(P110_5_DATA_06087E40 + idx4);
        const bool use_be0c = (m.ld16(P110_5_DATA_06087E34 + (static_cast<uint32_t>(slot) << 1)) == 0u) ||
                            (m.ld32(P110_5_DATA_06087E2C + idx4) != 0u);
        c.r[4] = target_r4;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        if (use_be0c) {
            native_0607BE0C_tail(c, m, call, tail, poll);
        } else {
            native_0607C374_tail(c, m, call, tail, poll);
        }
        return;
    }

    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0601EAFE`.
/// @details Branches to `0x0601EB08` (`rts; nop`), performing a no-op return.
inline void native_0601EAFE(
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
    (void)c;
}

/// @brief Native override for `0x0604D2B6`.
/// @details Sets `r1 = 7`, `r0 = 21`, and stores byte `7` to `@(r0, r4)` (`r4 + 21`) in the `rts` delay slot.
inline void native_0604D2B6(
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
    c.r[1] = static_cast<uint32_t>(P111_1_STATE_VALUE_7);
    c.r[0] = P111_1_ENTITY_BYTE_OFFSET_21;
    m.st8(c.r[4] + c.r[0], P111_1_STATE_VALUE_7);
}

/// @brief Native override for `0x0605239E`.
/// @details Computes `r0 -= r2`, stores `uint16_t(r0)` to `@(22, r5)`, and tail-jumps to `0x0605217A`.
inline void native_0605239E(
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
    c.r[0] -= c.r[2];
    m.st16(c.r[5] + P111_1_STRUCT_WORD_OFFSET_22, static_cast<uint16_t>(c.r[0]));
    tail(c, P111_1_FUNC_0605217A);
}

/// @brief Native override for `0x06064932`.
/// @details Executes `mov #1,r0; mov #0,r0; rts; nop`. Sets `r0 = 0` and returns without modifying flags or memory.
inline void native_06064932(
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
    c.r[0] = thor::game::p111_2_return_zero();
}

/// @brief Native override for `0x06068416`.
/// @details Executes `mov #1,r0; mov #0,r0; rts; nop`. Sets `r0 = 0` and returns without modifying flags or memory.
inline void native_06068416(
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
    c.r[0] = thor::game::p111_2_return_zero();
}

/// @brief Native override for `0x0607D936`.
/// @details Executes `mov.l 0x607dc18,r13` (`0xD212420B`), `mov.l @(20,r4),r0`, `rts`,
///          and `mov.l r5,@(20,r4)` in the delay slot. Atomically reads the old 32-bit value
///          at `r4 + 20` into `r0`, stores `r5` to `r4 + 20`, and leaves `r13 = 0xD212420B`.
inline void native_0607D936(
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
    c.r[13] = P111_2_LITERAL_0607DC18;
    const uint32_t addr = c.r[4] + P111_2_FIELD_OFFSET_20;
    const uint32_t old_val = m.ld32(addr);
    m.st32(addr, c.r[5]);
    c.r[0] = old_val;
}

/// @brief Native override for `0x0605239A`.
/// @details Entry expects `r5`. Loads `int16_t` at `r5 + 22`, subtracts `0x0168` (360)
///          into `r0` (leaving `r2 = 0x0168`), stores the low 16 bits back to `r5 + 22`,
///          and tail-branches to `0x0605217A`.
inline void native_0605239A(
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
    c.r[2] = static_cast<uint32_t>(P111_3_ANGLE_SUB_360);
    c.r[0] = static_cast<uint32_t>(p111_3_sub_360_i16(m.ld16(c.r[5] + P111_3_ANGLE_OFFSET_22)));
    m.st16(c.r[5] + P111_3_ANGLE_OFFSET_22, static_cast<uint16_t>(c.r[0]));
    tail(c, P111_3_FUNC_0605217A);
}

} // namespace

bool dispatch_0th2_p100_119_s41(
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
        case 0x06048F98u: native_06048F98(c, m, call, tail, poll); return true;
        case 0x0607BBB8u: native_0607BBB8(c, m, call, tail, poll); return true;
        case 0x0601EAFEu: native_0601EAFE(c, m, call, tail, poll); return true;
        case 0x0604D2B6u: native_0604D2B6(c, m, call, tail, poll); return true;
        case 0x0605239Eu: native_0605239E(c, m, call, tail, poll); return true;
        case 0x06064932u: native_06064932(c, m, call, tail, poll); return true;
        case 0x06068416u: native_06068416(c, m, call, tail, poll); return true;
        case 0x0607D936u: native_0607D936(c, m, call, tail, poll); return true;
        case 0x0605239Au: native_0605239A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
