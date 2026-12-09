/// @file standalone_0th2_p100_119_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 18.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_2.hpp"
#include "thor/game/p105_0th2_3.hpp"
#include "thor/game/p105_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601772C`.
/// @details Entry expects `r4` (entity pointer) and `r5` (16-bit minimum Z).
///          Scans the 8 spawn-rect slots at `0x060963E8` (skipping `0xFFFF` entries),
///          measuring corner distances to `0x06088D14 + 16/20` via `0x0606BEE8`.
///          Returns `1` if no valid slot has distance `< 0x7FFF`; otherwise picks a
///          random X/Y within the nearest slot using `0x06009F44`, stores them at
///          `r4 + 16/20`, and tail-branches to `0x06017B52`.
inline void native_0601772C(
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
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t entity = c.r[4];
    const int16_t min_z = static_cast<int16_t>(c.r[5]);
    const int32_t ref_x = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P105_2_ADDR_06088D14 + 16u)));
    const int32_t ref_y = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P105_2_ADDR_06088D14 + 20u)));

    uint32_t best_slot = 0u;
    int16_t best_dist = P105_2_DIST_INF;

    for (int32_t i = 0; i < P105_2_SLOT_COUNT; ++i) {
        poll();
        const uint32_t slot = P105_2_ADDR_060963E8 + static_cast<uint32_t>(i) * P105_2_SLOT_STRIDE;
        if (static_cast<uint32_t>(m.ld16(slot)) == P105_2_SENTINEL_FFFF) {
            continue;
        }

        const int32_t x0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 0u)));
        const int32_t y0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 2u)));
        const int32_t x1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 4u)));
        const int32_t y1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(slot + 6u)));

        c.r[4] = static_cast<uint32_t>(x0);
        c.r[5] = static_cast<uint32_t>(y0);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        call(c, 0x06017788u, P105_2_FUNC_0606BEE8);
        int16_t slot_min = static_cast<int16_t>(c.r[0]);

        c.r[4] = static_cast<uint32_t>(x0);
        c.r[5] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        call(c, 0x0601779Cu, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(x1);
        c.r[5] = static_cast<uint32_t>(y0);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        call(c, 0x060177B8u, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(x1);
        c.r[5] = static_cast<uint32_t>(y1);
        c.r[6] = static_cast<uint32_t>(ref_x);
        c.r[7] = static_cast<uint32_t>(ref_y);
        call(c, 0x060177D4u, P105_2_FUNC_0606BEE8);
        slot_min = p105_2_min_dist_i16(slot_min, static_cast<uint16_t>(c.r[0]));

        if (slot_min < best_dist) {
            best_dist = slot_min;
            best_slot = slot;
        }
    }

    if (best_dist == P105_2_DIST_INF) {
        c.r[0] = 1u;
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    call(c, 0x06017A0Au, P105_2_FUNC_06009F44);
    const uint16_t rand_x = p105_2_rand_coord_i16(
        static_cast<int16_t>(m.ld16(best_slot + 0u)),
        static_cast<int16_t>(m.ld16(best_slot + 4u)),
        static_cast<int16_t>(m.ld16(entity + 38u)),
        c.r[0]);
    m.st16(entity + 16u, rand_x);

    call(c, 0x06017A42u, P105_2_FUNC_06009F44);
    const uint16_t rand_y = p105_2_rand_coord_i16(
        static_cast<int16_t>(m.ld16(best_slot + 2u)),
        static_cast<int16_t>(m.ld16(best_slot + 6u)),
        static_cast<int16_t>(m.ld16(entity + 40u)),
        c.r[0]);
    m.st16(entity + 20u, rand_y);

    c.r[4] = entity;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(min_z));
    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_06017B52(c, m, call, tail, poll);
}

/// @brief Native override for `0x06056D34` (1152 insns).
/// @details Entry expects `r4` (entity pointer). Checks low-HP transition (`< 0x015E`) into
///          state 4 (`0x06057E40(r4, 9, 4)`), then dispatches `int16(ld16(r4 + 126))`
///          across states `0..7` (no-op for out-of-range states).
inline void native_06056D34(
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
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];

    if (static_cast<int16_t>(m.ld16(r14 + 126u)) != 4 &&
        static_cast<int16_t>(m.ld16(r14 + 88u)) < P105_3_HP_THRESHOLD_015E) {
        m.st16(r14 + 76u, 19u);
        m.st16(r14 + 126u, 4u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        c.r[5] = 9u;
        c.r[6] = 4u;
        call(c, 0x06056D68u, P105_3_FUNC_06057E40);
    }

    const int16_t state = static_cast<int16_t>(m.ld16(r14 + 126u));
    c.r[4] = r14;
    c.r[14] = saved_r14;
    switch (state) {
    case 0:
        native_06056E1C(c, m, call, tail, poll);
        break;
    case 1:
        native_06056DD6(c, m, call, tail, poll);
        break;
    case 2:
        native_06056E4E(c, m, call, tail, poll);
        break;
    case 3:
        native_060572F2(c, m, call, tail, poll);
        break;
    case 4:
        native_0605708C(c, m, call, tail, poll);
        break;
    case 5:
        native_06056F40(c, m, call, tail, poll);
        break;
    case 6:
        native_0605700A(c, m, call, tail, poll);
        break;
    case 7:
        native_060570F0(c, m, call, tail, poll);
        break;
    default:
        break;
    }
}

/// @brief Native override for `0x0605E4F4` (entity AI/state machine dispatcher).
/// @details Entry expects `r4` (entity pointer). Clears `r13 + 26`, handles active-state
///          guards (`0x060917B6`/`0x060917C0`, `0x06060DC2`, `0x06060E62`, `r13 + 14`
///          tail-jump to `0x06013924`, and `r13 + 38` decay), then dispatches states
///          `0..6` via `0x0605EECA`, `0x0605EEA4`, `0x0605E7EC`, `0x0605E91C`,
///          `0x0605ED94`, `0x0605EB7C`, and `0x0605E676`.
inline void native_0605E4F4(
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
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    m.st16(r13 + 26u, 0u);

    if (m.ld16(r13 + 24u) != 0u) {
        if (m.ld8(P105_4_ADDR_060917B6) != 0u || m.ld8(P105_4_ADDR_060917C0) != 0u) {
            if (static_cast<int16_t>(m.ld16(r13 + 24u)) == 4) {
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
                m.st16(r14 + 126u, 3u);
                m.st16(r14 + 76u, 14u);
                m.st8(r14 + 93u, 52u);
                m.st32(r14 + 48u, 0u);
                m.st16(r14 + 128u, 30u);
            } else {
                m.st16(r13 + 24u, 0u);
                m.st16(r13 + 28u, 0u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
            }
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }

        if (static_cast<int16_t>(m.ld16(r13 + 24u)) != 4) {
            c.r[4] = r14;
            call(c, 0x0605E560u, P105_4_FUNC_06060DC2);
            if (m.ld16(r13 + 26u) != 0u) {
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            }
        }

        if (m.ld16(r13 + 18u) != 0u) {
            c.r[4] = r14;
            call(c, 0x0605E576u, P105_4_FUNC_06060E62);
            const int16_t t20 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))) - 1);
            m.st16(r13 + 20u, static_cast<uint16_t>(t20));
            if (t20 < 0) {
                m.st16(r14 + 76u, 30u);
                m.st16(r14 + 126u, 10u);
                m.st16(r13 + 20u, 240u);
                c.r[12] = saved_r12;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                return;
            }
        }

        if (m.ld16(r13 + 26u) == 0u && static_cast<int16_t>(m.ld16(r13 + 14u)) > 0) {
            m.st16(r14 + 76u, 22u);
            m.st16(r14 + 126u, 0u);
            c.r[4] = r14;
            c.r[5] = 0x00AAu;
            c.r[6] = 32u;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P105_4_FUNC_06013924);
            return;
        }

        if ((m.ld16(P105_4_ADDR_06088B0A) & 31u) == 0u && m.ld16(r13 + 38u) != 0u) {
            m.st16(r13 + 38u, static_cast<uint16_t>(m.ld16(r13 + 38u) - 1u));
        }
    }

    if (m.ld16(r13 + 26u) == 0u) {
        const int16_t state = static_cast<int16_t>(m.ld16(r13 + 24u));
        c.r[4] = r14;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        switch (state) {
            case 0: native_0605EECA(c, m, call, tail, poll); return;
            case 1: native_0605EEA4(c, m, call, tail, poll); return;
            case 2: native_0605E7EC(c, m, call, tail, poll); return;
            case 3: native_0605E91C(c, m, call, tail, poll); return;
            case 4: native_0605ED94(c, m, call, tail, poll); return;
            case 5: native_0605EB7C(c, m, call, tail, poll); return;
            case 6: native_0605E676(c, m, call, tail, poll); return;
            default: return;
        }
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace

bool dispatch_0th2_p100_119_s18(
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
        case 0x0601772Cu: native_0601772C(c, m, call, tail, poll); return true;
        case 0x06056D34u: native_06056D34(c, m, call, tail, poll); return true;
        case 0x0605E4F4u: native_0605E4F4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
