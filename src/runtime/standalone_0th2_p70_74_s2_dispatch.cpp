/// @file standalone_0th2_p70_74_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_2.hpp"
#include "thor/game/p70_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060077AC` (signed 32-bit quicksort).
inline void p70_2_f_060077AC(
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
    const uint32_t arr = c.r[4];
    int32_t left = static_cast<int32_t>(c.r[5]);
    int32_t right = static_cast<int32_t>(c.r[6]);
    while (true) {
        int32_t i = left;
        int32_t j = right;
        const int32_t mid = thor::game::p70_2_mid_index(left, right);
        const int32_t pivot = static_cast<int32_t>(m.ld32(arr + static_cast<uint32_t>(mid << 2)));
        while (true) {
            while (static_cast<int32_t>(m.ld32(arr + static_cast<uint32_t>(i << 2))) < pivot) {
                ++i;
                poll();
            }
            while (static_cast<int32_t>(m.ld32(arr + static_cast<uint32_t>(j << 2))) > pivot) {
                --j;
                poll();
            }
            if (i > j) {
                break;
            }
            if (i < j) {
                const uint32_t ai = arr + static_cast<uint32_t>(i << 2);
                const uint32_t aj = arr + static_cast<uint32_t>(j << 2);
                const uint32_t tmp = m.ld32(ai);
                m.st32(ai, m.ld32(aj));
                m.st32(aj, tmp);
            }
            ++i;
            --j;
            poll();
        }
        if (left < j) {
            c.r[6] = static_cast<uint32_t>(j);
            c.r[5] = static_cast<uint32_t>(left);
            c.r[4] = arr;
            call(c, 0x0600783Au, thor::game::P70_2_FUNC_060077AC);
        }
        if (i >= right) {
            break;
        }
        left = i;
        poll();
    }
}

/// @brief Native override for `0x0603C63E`.
inline void p70_2_f_0603C63E(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x0603C65Au, thor::game::P70_2_FUNC_0600B1E6);
        m.st32(sub, m.ld32(sub) & 0xFFFBFFFEu);
        m.st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) | 9u));
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD52)) == 0 &&
        (m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 36u;
        c.r[4] = obj;
        call(c, 0x0603C6ACu, thor::game::P70_2_FUNC_06013924);
    }
    if ((m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t <= 0) {
        m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD50,
             static_cast<uint16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD50) + 1u));
        m.st32(sub, m.ld32(sub) | 3u);
    }
}

/// @brief Native override for `0x0603FA12`.
inline void p70_2_f_0603FA12(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x0603FA2Eu, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = m.ld32(sub + 4u);
        c.r[4] = obj;
        call(c, 0x0603FA36u, thor::game::P70_2_FUNC_0601B488);
        m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        m.st32(sub + 16u, 0x00021000u);
        c.r[4] = obj;
        call(c, 0x0603FA42u, thor::game::P70_2_FUNC_0603F496);
        m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
             thor::game::p70_2_timer_7_sub_param(m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE61)));
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603FA80u, thor::game::P70_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t < 0) {
            c.r[6] = thor::game::P70_2_TBL_060859F0;
            c.r[5] = 6u;
            c.r[4] = obj;
            call(c, 0x0603FAA2u, thor::game::P70_2_FUNC_0601BF98);
        }
    }
    c.r[4] = 4u;
    c.r[1] = m.ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_X32);
    c.r[0] = 4u;
    call(c, 0x0603FAAEu, thor::game::P70_2_FUNC_0606DD04);
    m.st32(obj + thor::game::P70_2_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P70_2_OFF_OBJ_POS_X32) + c.r[0]);
    c.r[1] = m.ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_Y32);
    c.r[0] = c.r[4];
    call(c, 0x0603FABEu, thor::game::P70_2_FUNC_0606DD04);
    m.st32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32) + c.r[0]);
}

/// @brief Native override for `0x06047B64`.
inline void p70_2_f_06047B64(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
            m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD4C, 14u);
            m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD7E, 9u);
            m.st32(obj + thor::game::P70_2_OFF_OBJ_VEL_Z, 0x00050000u);
        } else {
            m.st8(obj + thor::game::P70_2_OFF_OBJ_BYTE5,
                static_cast<uint8_t>(m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 0xFCu));
            m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD52, 16u);
            m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD50, 1u);
            m.st32(obj + thor::game::P70_2_OFF_OBJ_VEL_Z, 0x00028000u);
        }
    }
    if ((m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD52)) == 32) {
        c.r[6] = 30u;
        c.r[5] = 79u;
        c.r[4] = obj;
        call(c, 0x06047BDCu, thor::game::P70_2_FUNC_06013924);
    }
    m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
         static_cast<uint16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u));
    c.r[4] = obj;
    c.r[5] = (static_cast<int8_t>(m.ld8(sub + 18u)) != 0) ? 3u : 1u;
    call(c, 0x06047BFCu, thor::game::P70_2_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD0C)) > 1) {
        m.st32(obj + thor::game::P70_2_OFF_OBJ_POS_X32,
             m.ld32(obj + thor::game::P70_2_OFF_OBJ_POS_X32) +
                 m.ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32,
             m.ld32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32) +
                 m.ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Native override for `0x06061D0E`.
inline void p70_2_f_06061D0E(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06061D2Au, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06061D30u, thor::game::P70_2_FUNC_06062B08);
        m.st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) & 0xEFu));
        const int16_t sub1c = static_cast<int16_t>(m.ld16(sub + 28u));
        const uint8_t param = m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
             thor::game::p70_2_timer_60_or_120(sub1c, param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06061D6Au, thor::game::P70_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 28u)) == 0) {
        c.r[6] = 0x0082u;
        c.r[5] = 0x01C0u;
        c.r[4] = obj;
        call(c, 0x06061D7Cu, thor::game::P70_2_FUNC_06061578);
    }
    c.r[6] = thor::game::P70_2_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06061D86u, thor::game::P70_2_FUNC_0600E384);
    const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = obj;
        tail(c, thor::game::P70_2_FUNC_06061A5A);
    }
}

/// @brief Native override for `0x060623A8`.
inline void p70_2_f_060623A8(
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
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        m.st32(obj + thor::game::P70_2_OFF_OBJ_CB_B4, thor::game::P70_2_FUNC_06062AB6);
        c.r[5] = 14u;
        c.r[4] = obj;
        call(c, 0x060623C6u, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = 13u;
        c.r[4] = obj;
        tail(c, thor::game::P70_2_FUNC_06062B08);
        return;
    }
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06062412u, thor::game::P70_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 28u)) == 0) {
        c.r[6] = 70u;
        c.r[5] = 128u;
        c.r[4] = obj;
        call(c, 0x06062426u, thor::game::P70_2_FUNC_06061578);
    }
    c.r[6] = thor::game::P70_2_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06062430u, thor::game::P70_2_FUNC_0600E384);
    if (static_cast<int16_t>(m.ld16(sub + 10u)) == 16 &&
        static_cast<int16_t>(m.ld16(sub + 8u)) == 1) {
        m.st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) & 0xEEu));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06062448u, thor::game::P70_2_FUNC_06062B32);
    if (c.r[0] != 0u) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06062454u, thor::game::P70_2_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, thor::game::P70_2_FUNC_06061A5A);
        return;
    }
    if ((m.ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P70_2_OFF_OBJ_WORD50, 2u);
    }
}

/// @brief Native override for `0x0604D718`.
inline void p70_3_f_0604D718(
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
    const uint32_t obj = c.r[4];
    const uint8_t param = m.ld8(obj + thor::game::P70_3_OFF_OBJ_BYTE61);
    if (param < 5u || static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD7E)) == 14) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    const uint32_t limit = thor::game::p70_3_select_rand_limit(param);
    call(c, 0x0604D760u, thor::game::P70_3_FUNC_06009F44);
    if (limit < (c.r[0] & 0x0Fu)) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0604D76Cu, thor::game::P70_3_FUNC_0604EC12);
    c.r[6] = thor::game::P70_3_TBL_06085DD4;
    c.r[5] = 14u;
    c.r[4] = obj;
    call(c, 0x0604D776u, thor::game::P70_3_FUNC_0601BF98);
    m.st8(sub + 22u, 10u);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p70_74_s2(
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
        case 0x060077ACu: p70_2_f_060077AC(c, m, call, tail, poll); return true;
        case 0x0603C63Eu: p70_2_f_0603C63E(c, m, call, tail, poll); return true;
        case 0x0603FA12u: p70_2_f_0603FA12(c, m, call, tail, poll); return true;
        case 0x06047B64u: p70_2_f_06047B64(c, m, call, tail, poll); return true;
        case 0x06061D0Eu: p70_2_f_06061D0E(c, m, call, tail, poll); return true;
        case 0x060623A8u: p70_2_f_060623A8(c, m, call, tail, poll); return true;
        case 0x0604D718u: p70_3_f_0604D718(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
