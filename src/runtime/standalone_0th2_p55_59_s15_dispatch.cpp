/// @file standalone_0th2_p55_59_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 15.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p57_0th2_5.hpp"
#include "thor/game/p58_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060620D2`.
inline void p57_5_f_060620D2(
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
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060620F8u, thor::game::P57_5_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 28u)) == 0) {
        c.r[6] = 115u;
        c.r[5] = 240u;
        c.r[4] = obj;
        call(c, 0x0606210Eu, thor::game::P57_5_FUNC_06061578);
    }
    c.r[7] = 4u;
    c.r[6] = 32u;
    c.r[5] = 12u;
    c.r[4] = obj;
    call(c, 0x06062118u, thor::game::P57_5_FUNC_06062A0E);
    if (c.r[0] != 0u) {
        c.r[5] = 120u;
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_06062E7C);
    }
}

/// @brief Native override for `0x060672F0`.
inline void p57_5_f_060672F0(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06067306u, thor::game::P57_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_5_OFF_OBJ_BYTE5F, 3u);
        m.st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, 2u);
        m.st8(obj + thor::game::P57_5_OFF_OBJ_BYTE5E, m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5E) | 1u);
        c.r[5] = 29u;
        c.r[4] = obj;
        call(c, 0x06067322u, thor::game::P57_5_FUNC_06017010);
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06067332u, thor::game::P57_5_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P57_5_TBL_060862E0;
        c.r[5] = 3u;
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_5_FUNC_060671B0);
}

/// @brief Native override for `0x0606CB90`.
inline void p57_5_f_0606CB90(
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
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0606CBA6u, thor::game::P57_5_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD52)) == 16) {
        m.st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7) | 1u);
        c.r[6] = 32u;
        c.r[5] = 0x00C3u;
        c.r[4] = obj;
        call(c, 0x0606CBC4u, thor::game::P57_5_FUNC_06013924);
        m.st8(sub + 42u, 1u);
    }
    if ((m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD7E, 7u);
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD4C, 3u);
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, 0x00F0u);
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_5_FUNC_0606CB18);
}

/// @brief Native override for `0x060045E8`.
inline void p58_1_f_060045E8(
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
    while (static_cast<int8_t>(m.ld8(thor::game::P58_1_ADDR_060864BB)) > 1) {
        poll();
    }
    m.st8(thor::game::P58_1_ADDR_060864BB, 4u);
    while (static_cast<int8_t>(m.ld8(thor::game::P58_1_ADDR_060864BB)) == 4) {
        poll();
    }
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = thor::game::P58_1_ADDR_0609652C;
    c.r[6] = 2u;
    c.r[5] = 12u;
    c.r[4] = 0u;
    call(c, 0x06004612u, thor::game::P58_1_FUNC_0607A8A8);
    c.r[15] += 4u;
    while (m.ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        poll();
    }
    while (m.ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        poll();
    }
    while (m.ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        poll();
    }
    while (m.ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        poll();
    }
    const uint32_t frame_ptr = m.ld32(thor::game::P58_1_PTR_060917DC);
    m.st32(thor::game::P58_1_PTR_060917E0, m.ld32(frame_ptr + 4u));
    m.st8(thor::game::P58_1_ADDR_060864BB, 0xFFu);
    call(c, 0x06004646u, thor::game::P58_1_FUNC_06004506);
    while (m.ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        poll();
    }
    while (m.ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        poll();
    }
}

/// @brief Native override for `0x060123D0`.
inline void p58_1_f_060123D0(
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
    call(c, 0x060123DAu, thor::game::P58_1_FUNC_06010260);
    if ((m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P58_1_FUNC_06012D90);
    }
}

/// @brief Native override for `0x0603573A`.
inline void p58_1_f_0603573A(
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
    if ((m.ld32(obj + thor::game::P58_1_OFF_OBJ_FLAGS8) & 0x30u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = m.ld32(obj + thor::game::P58_1_OFF_OBJ_PTR_C4);
    if (target == 0u || static_cast<int16_t>(m.ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = target;
    call(c, 0x06035760u, thor::game::P58_1_FUNC_0601B488);
    const int16_t target_ang = static_cast<int16_t>(c.r[0]);
    const int16_t cur_ang = static_cast<int16_t>(m.ld16(sub + 8u));
    const int16_t next_ang = thor::game::p58_1_step_angle_half(cur_ang, target_ang);
    m.st16(sub + 8u, static_cast<uint16_t>(next_ang));
    c.r[4] = obj;
    call(c, 0x06035798u, thor::game::P58_1_FUNC_060356B8);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06042DFA`.
inline void p58_1_f_06042DFA(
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
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    bool enter_state_21 = (m.ld8(sub + 4u) & 2u) != 0u;
    if (!enter_state_21) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        call(c, 0x06042E16u, thor::game::P58_1_FUNC_06042506);
        if (c.r[0] == 0u || static_cast<int16_t>(m.ld16(sub + 28u)) == 0) {
            enter_state_21 = true;
        }
    }
    if (enter_state_21) {
        c.r[6] = thor::game::P58_1_TBL_06085A70;
        c.r[5] = 21u;
        c.r[4] = obj;
        call(c, 0x06042E2Au, thor::game::P58_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61) <= 2u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 104u;
    c.r[4] = obj;
    call(c, 0x06042E42u, thor::game::P58_1_FUNC_06042506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t next_state = (m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61) > 4u) ? 22u : 21u;
    c.r[6] = thor::game::P58_1_TBL_06085A70;
    c.r[5] = next_state;
    c.r[4] = obj;
    call(c, 0x06042E62u, thor::game::P58_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06048AD4`.
inline void p58_1_f_06048AD4(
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
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    for (int32_t i = 0; i < 4; ++i) {
        if (i != 0) {
            poll();
        }
        c.r[6] = 8u;
        c.r[5] = static_cast<uint32_t>(i);
        c.r[4] = obj;
        call(c, 0x06048AFEu, thor::game::P58_1_FUNC_06018F90);
        if (c.r[0] != 0u) {
            const uint32_t obj_id = m.ld32(obj + thor::game::P58_1_OFF_OBJ_LONG48) & 0x000FFFFFu;
            const uint32_t act_id = m.ld32(thor::game::P58_1_PTR_060917CC) & 0x000FFFFFu;
            if (act_id == obj_id) {
                continue;
            }
        }
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 2u);
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 21u);
        m.st16(sub + 16u, 0xFFFFu);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p55_59_s15(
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
        case 0x060620D2u: p57_5_f_060620D2(c, m, call, tail, poll); return true;
        case 0x060672F0u: p57_5_f_060672F0(c, m, call, tail, poll); return true;
        case 0x0606CB90u: p57_5_f_0606CB90(c, m, call, tail, poll); return true;
        case 0x060045E8u: p58_1_f_060045E8(c, m, call, tail, poll); return true;
        case 0x060123D0u: p58_1_f_060123D0(c, m, call, tail, poll); return true;
        case 0x0603573Au: p58_1_f_0603573A(c, m, call, tail, poll); return true;
        case 0x06042DFAu: p58_1_f_06042DFA(c, m, call, tail, poll); return true;
        case 0x06048AD4u: p58_1_f_06048AD4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
