/// @file standalone_0th2_p100_119_s38_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 38.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p110_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060357C4`.
/// @details Entry expects `r4` (entity pointer). Handles negative `entity + 0x0080` timer by
///          tail-jumping to `0x0600B1E6(r4, 2)` unless `ld16(r4 + 76) == 2`. Otherwise runs
///          `0x060352C4`, `0x060353E2`, `0x06035238`, dispatches on `entity + 5` bit 0 via
///          `0x0603559A(r4, 190, 120)` or bit 2 via `0x0601ACF8`/`0x0601B5C6`/`0x0601B1BA`/`0x060356B8`
///          or `0x0603573A`, and integrates `(56, 60) += (64, 68)` for selected `(state82 >> 2)` values.
inline void native_060357C4(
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
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P110_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P110_3_ENTITY_TIMER_OFFSET)) < 0) {
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 2) {
            restore_regs();
            return;
        }
        c.r[4] = r14;
        c.r[5] = 2u;
        restore_regs();
        tail(c, P110_3_FUNC_0600B1E6);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06035800u, P110_3_FUNC_060352C4);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603580Cu, P110_3_FUNC_060353E2);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x06035818u, P110_3_FUNC_06035238);

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 190u;
        c.r[6] = 120u;
        call(c, 0x06035828u, P110_3_FUNC_0603559A);
        switch (c.r[0]) {
            case 0u: {
                c.r[4] = r14;
                c.r[5] = 1u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x06035846u, P110_3_FUNC_0601BF98);
                const int16_t timer = p110_3_timer_from_u8_shift3(m.ld8(r14 + 97u));
                m.st16(r14 + P110_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer));
                restore_regs();
                return;
            }
            case 1u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_06035666);
                return;
            case 2u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_06035634);
                return;
            case 3u:
                c.r[4] = r14;
                c.r[5] = 3u;
                c.r[6] = P110_3_DATA_060857BC;
                restore_regs();
                tail(c, P110_3_FUNC_0601BF98);
                return;
            default:
                restore_regs();
                return;
        }
    }

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT2) != 0u) {
        if ((m.ld16(r14 + 82u) & P110_3_STATE_BIT2_MASK) != 0u) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x060358B6u, P110_3_FUNC_0601ACF8);
            const int32_t res = static_cast<int32_t>(c.r[0]);
            if (!p110_3_in_range_neg2_to_1(res)) {
                c.r[4] = r14;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                c.r[6] = static_cast<uint32_t>(-2);
                c.r[7] = 1u;
                call(c, 0x060358D4u, P110_3_FUNC_0601B5C6);
                c.r[4] = c.r[0];
                call(c, 0x060358E0u, P110_3_FUNC_0601B1BA);
                m.st16(ext_ptr + 8u, static_cast<uint16_t>(c.r[0]));
                c.r[4] = r14;
                call(c, 0x060358E6u, P110_3_FUNC_060356B8);
            }
        } else {
            c.r[4] = r14;
            call(c, 0x060358EEu, P110_3_FUNC_0603573A);
        }
    }

    if (p110_3_should_integrate_060357c4(static_cast<int16_t>(m.ld16(r14 + 82u)))) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }

    restore_regs();
}

/// @brief Native override for `0x06037182`.
/// @details Entry expects `r4` (entity pointer). Handles negative `entity + 0x0080` timer by
///          tail-jumping to `0x0600B1E6(r4, 26)` unless `ld16(r4 + 76) == 26`. Otherwise runs
///          `0x06036B00`, `0x06037008`, dispatches on `entity + 5` bit 0 via
///          `0x06036294(r4, 118, 82)` or bit 2 via `0x0601ACF8`/`0x0601BF98`/`0x0601B5C6`/`0x0601B1BA`/
///          `0x060356B8` or `0x0603573A`, and integrates `(56, 60) += (64, 68)` when `ld16(r4 + 82) != 0`.
inline void native_06037182(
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
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P110_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P110_3_ENTITY_TIMER_OFFSET)) < 0) {
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 26) {
            restore_regs();
            return;
        }
        c.r[4] = r14;
        c.r[5] = 26u;
        restore_regs();
        tail(c, P110_3_FUNC_0600B1E6);
        return;
    }

    c.r[4] = r14;
    call(c, 0x060371C2u, P110_3_FUNC_06036B00);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x060371CEu, P110_3_FUNC_06037008);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 118u;
        c.r[6] = 82u;
        call(c, 0x060371E8u, P110_3_FUNC_06036294);
        switch (c.r[0]) {
            case 0u: {
                c.r[4] = r14;
                c.r[5] = 23u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x06037220u, P110_3_FUNC_0601BF98);
                const int16_t timer = p110_3_timer_from_u8_shift4(m.ld8(r14 + 97u));
                m.st16(r14 + P110_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer));
                restore_regs();
                return;
            }
            case 1u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_06037154);
                return;
            case 2u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_06037120);
                return;
            case 3u:
                c.r[4] = r14;
                c.r[5] = 28u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x0603723Cu, P110_3_FUNC_0601BF98);
                restore_regs();
                return;
            default:
                restore_regs();
                return;
        }
    }

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT2) != 0u) {
        if ((m.ld16(r14 + 82u) & P110_3_STATE_BIT2_MASK) != 0u) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x0603727Au, P110_3_FUNC_0601ACF8);
            if (c.r[0] == 2u) {
                c.r[4] = r14;
                c.r[5] = 28u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x06037288u, P110_3_FUNC_0601BF98);
            } else {
                const int32_t res = static_cast<int32_t>(c.r[0]);
                if (!p110_3_in_range_neg2_to_2(res)) {
                    c.r[4] = r14;
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                    c.r[6] = static_cast<uint32_t>(-2);
                    c.r[7] = 1u;
                    call(c, 0x060372A8u, P110_3_FUNC_0601B5C6);
                    c.r[4] = c.r[0];
                    call(c, 0x060372B4u, P110_3_FUNC_0601B1BA);
                    m.st16(ext_ptr + 8u, static_cast<uint16_t>(c.r[0]));
                    c.r[4] = r14;
                    call(c, 0x060372BCu, P110_3_FUNC_060356B8);
                }
            }
        } else {
            c.r[4] = r14;
            call(c, 0x060372C6u, P110_3_FUNC_0603573A);
        }
    }

    if (p110_3_should_integrate_06037182(static_cast<int16_t>(m.ld16(r14 + 82u)))) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }

    restore_regs();
}

} // namespace

bool dispatch_0th2_p100_119_s38(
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
        case 0x060357C4u: native_060357C4(c, m, call, tail, poll); return true;
        case 0x06037182u: native_06037182(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
