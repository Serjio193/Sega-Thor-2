/// @file standalone_0th2_p55_59_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_3.hpp"
#include "thor/game/p55_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606BBE2`.
inline void p55_3_f_0606BBE2(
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
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x0606BBFEu, thor::game::P55_3_FUNC_0600B1E6);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, static_cast<uint16_t>(m.ld32(sub)));
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606BC24u, thor::game::P55_3_FUNC_0606BDF2);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
    call(c, 0x0606BC30u, thor::game::P55_3_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[6] = thor::game::P55_3_TBL_060864A4;
        c.r[5] = 0u;
        c.r[4] = obj;
        tail(c, thor::game::P55_3_FUNC_0601BF98);
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_3_TBL_060864A4;
        c.r[5] = 2u;
        c.r[4] = obj;
        tail(c, thor::game::P55_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0606D002`.
inline void p55_3_f_0606D002(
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
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(m.ld16(obj + thor::game::P55_3_OFF_OBJ_WORD52)) == 44) {
        m.st8(obj + thor::game::P55_3_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE7) | 1u);
        c.r[6] = 32u;
        c.r[5] = 0xC3u;
        c.r[4] = obj;
        call(c, 0x0606D02Eu, thor::game::P55_3_FUNC_06013924);
        m.st8(sub + 42u, 1u);
    }
    if ((m.ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 4u);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 8u);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 0x12Cu);
        m.st16(obj + thor::game::P55_3_OFF_OBJ_WORD8A, 0u);
        c.r[4] = 1u;
        tail(c, thor::game::P55_3_FUNC_06018158);
    }
}

/// @brief Native override for `0x0606E6DA`.
inline void p55_3_f_0606E6DA(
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
    if (obj == 0u) {
        c.r[4] = 0x504u;
        call(c, 0x0606E6ECu, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int32_t>(c.r[5]) <= 0) {
        c.r[4] = 0x503u;
        call(c, 0x0606E710u, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = m.ld32(m.ld32(obj) + 0x16Cu);
    c.r[4] = obj;
    tail(c, target);
}

/// @brief Native override for `0x0606E74C`.
inline void p55_3_f_0606E74C(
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
    if (obj == 0u) {
        c.r[4] = 0x504u;
        call(c, 0x0606E762u, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    const uint32_t fn = m.ld32(m.ld32(obj) + 0x16Cu);
    c.r[5] = 0x800u;
    c.r[4] = obj;
    call(c, 0x0606E774u, fn);
    const int32_t first = static_cast<int32_t>(c.r[0]);
    if (first <= 0) {
        c.r[0] = static_cast<uint32_t>(first);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606E784u, thor::game::P55_3_FUNC_0606FA10);
    const uint32_t rem = (m.ld32(c.r[0] + 4u) >> 4) - 0x800u;
    c.r[1] = 0x7FFu + rem;
    c.r[0] = 0x800u;
    call(c, 0x0606E79Cu, thor::game::P55_3_FUNC_0606DD04);
    c.r[5] = c.r[0] << 11;
    c.r[4] = obj;
    call(c, 0x0606E7AEu, m.ld32(m.ld32(obj) + 0x16Cu));
    c.r[0] = static_cast<uint32_t>(first) + c.r[0];
}

/// @brief Native override for `0x0601C5D0`.
inline void p55_4_f_0601C5D0(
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
    uint32_t ptr = c.r[4];
    const int16_t step = static_cast<int16_t>(c.r[5]);
    const int16_t target = static_cast<int16_t>(c.r[6]);
    while (static_cast<int16_t>(m.ld16(ptr)) >= 0) {
        poll();
        const int16_t cur = static_cast<int16_t>(m.ld16(ptr + 2u));
        const int16_t next = thor::game::p55_4_step_angle_180(cur, step, target);
        if (next != cur || static_cast<int16_t>(target - cur) != 0) {
            m.st16(ptr + 2u, static_cast<uint16_t>(next));
        }
        ptr += 6u;
    }
}

/// @brief Native override for `0x0601D9EE`.
inline void p55_4_f_0601D9EE(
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
    if (c.r[4] == 0u) {
        call(c, 0x0601DA0Au, thor::game::P55_4_FUNC_0600B70C);
        call(c, 0x0601DA10u, thor::game::P55_4_FUNC_0600C97E);
        m.st8(thor::game::P55_4_ADDR_06096A46, 0u);
        return;
    }
    if (c.r[4] == 1u) {
        call(c, 0x0601DA22u, thor::game::P55_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x208u; c.r[6] = 0xD0u; c.r[5] = 0xD0u + 52u; c.r[4] = 3u;
        call(c, 0x0601DA36u, thor::game::P55_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x1E0u; c.r[6] = 56u; c.r[5] = 0x304u; c.r[4] = 4u;
        call(c, 0x0601DA46u, thor::game::P55_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x170u; c.r[6] = 0x170u - 112u; c.r[5] = 0x304u; c.r[4] = 5u;
        call(c, 0x0601DA58u, thor::game::P55_4_FUNC_0600C592);
    }
}

/// @brief Native override for `0x0602AAF0`.
inline void p55_4_f_0602AAF0(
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
    c.r[4] = obj;
    call(c, 0x0602AAFAu, thor::game::P55_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD50)) + 1));
            break;
        case 2u:
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD4C, 18u);
            break;
        case 3u:
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD7E, 22u);
            break;
        case 5u:
            c.r[4] = obj;
            tail(c, thor::game::P55_4_FUNC_060294FC);
            break;
        case 6u:
            m.st32(obj + thor::game::P55_4_OFF_OBJ_DX, 0u);
            m.st32(obj + thor::game::P55_4_OFF_OBJ_DY, 0u);
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD4C, 10u);
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD4E, 0xFFFFu);
            c.r[4] = obj;
            tail(c, thor::game::P55_4_FUNC_06018AE0);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x0603C92E`.
inline void p55_4_f_0603C92E(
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
    const uint32_t sub = obj + thor::game::P55_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        call(c, 0x0603C94Au, thor::game::P55_4_FUNC_0600B1E6);
        m.st32(sub, m.ld32(sub) & 0xFFFAFBFEu);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE7) | 9u);
        return;
    }
    if ((m.ld32(sub) & 0x00010000u) == 0u) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD52)) == 12
            && (m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
            c.r[4] = obj;
            call(c, 0x0603C974u, thor::game::P55_4_FUNC_0603C99C);
            m.st32(sub, m.ld32(sub) | 0x00010000u);
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD50)) + 1));
        m.st32(sub, m.ld32(sub) | 0x403u);
    }
}

} // namespace

bool dispatch_0th2_p55_59_s4(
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
        case 0x0606BBE2u: p55_3_f_0606BBE2(c, m, call, tail, poll); return true;
        case 0x0606D002u: p55_3_f_0606D002(c, m, call, tail, poll); return true;
        case 0x0606E6DAu: p55_3_f_0606E6DA(c, m, call, tail, poll); return true;
        case 0x0606E74Cu: p55_3_f_0606E74C(c, m, call, tail, poll); return true;
        case 0x0601C5D0u: p55_4_f_0601C5D0(c, m, call, tail, poll); return true;
        case 0x0601D9EEu: p55_4_f_0601D9EE(c, m, call, tail, poll); return true;
        case 0x0602AAF0u: p55_4_f_0602AAF0(c, m, call, tail, poll); return true;
        case 0x0603C92Eu: p55_4_f_0603C92E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
