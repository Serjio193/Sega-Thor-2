/// @file standalone_0th2_p55_59_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 14.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p57_0th2_4.hpp"
#include "thor/game/p57_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605FC64`.
inline void p57_4_f_0605FC64(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD52)) == 20
        && (m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 76u;
        c.r[4] = obj;
        call(c, 0x0605FC82u, thor::game::P57_4_FUNC_06013924);
    }
    if ((m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            m.st32(obj + thor::game::P57_4_OFF_OBJ_DWORD40, 0u);
            m.st32(obj + thor::game::P57_4_OFF_OBJ_DWORD44, 0u);
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD4C, 34u);
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 34u);
        } else {
            const int16_t w50 = static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD50));
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        }
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_4_FUNC_060611D6);
}

/// @brief Native override for `0x06066CA4`.
inline void p57_4_f_06066CA4(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06066CBAu, thor::game::P57_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE5F, 5u);
        m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, 2u);
        m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE5E, 1u);
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x06066CD2u, thor::game::P57_4_FUNC_06017010);
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06066CE2u, thor::game::P57_4_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P57_4_TBL_060862B8;
        c.r[5] = 4u;
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    tail(c, thor::game::P57_4_FUNC_06066AF4);
}

/// @brief Native override for `0x06066E7E`.
inline void p57_4_f_06066E7E(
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
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06066E9Cu, thor::game::P57_4_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_06066F04);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06066EAAu, thor::game::P57_4_FUNC_06066BA4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0x01BFu;
    c.r[4] = obj;
    call(c, 0x06066EB6u, thor::game::P57_4_FUNC_0600ED3C);
    if (c.r[0] == 0u) {
        return;
    }
    m.st32(sub, c.r[0]);
    c.r[6] = thor::game::P57_4_TBL_060862B8;
    c.r[5] = 6u;
    c.r[4] = obj;
    tail(c, thor::game::P57_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06067D32`.
inline void p57_4_f_06067D32(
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
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06067D4Eu, thor::game::P57_4_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_06067C98);
        return;
    }
    if ((m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const uint32_t state = (static_cast<int16_t>(m.ld16(sub)) == 0) ? 2u : 0u;
        c.r[6] = thor::game::P57_4_TBL_0608631C;
        c.r[5] = state;
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_0601BF98);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    tail(c, thor::game::P57_4_FUNC_0600E380);
}

/// @brief Native override for `0x0602AC4C`.
inline void p57_5_f_0602AC4C(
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
    call(c, 0x0602AC56u, thor::game::P57_5_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0602AC62u, thor::game::P57_5_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) != 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P57_5_OFF_OBJ_WORD50)) + 1));
        } else {
            m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD50, 1u);
            c.r[6] = 32u;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x0602AC94u, thor::game::P57_5_FUNC_06013924);
        }
    }
    if ((m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_0602A254);
    }
}

/// @brief Native override for `0x06053608`.
inline void p57_5_f_06053608(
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
        const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
        const int8_t b18 = static_cast<int8_t>(m.ld8(sub + 18u));
        c.r[5] = thor::game::p57_5_anim_id_5x_add_42(b18);
        c.r[4] = obj;
        call(c, 0x06053632u, thor::game::P57_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7) | 16u);
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD2, 4u);
        m.st16(obj + thor::game::P57_5_OFF_OBJ_WORD76, 1u);
        c.r[4] = obj;
        tail(c, thor::game::P57_5_FUNC_06054248);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06053650u, thor::game::P57_5_FUNC_06053AB8);
    c.r[4] = obj;
    call(c, 0x06053654u, thor::game::P57_5_FUNC_06054360);
    if ((m.ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj, 0u);
        m.st16(thor::game::P57_5_PTR_06096A5C, 0u);
    }
}

/// @brief Native override for `0x06054BB6`.
inline void p57_5_f_06054BB6(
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
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06054BD2u, thor::game::P57_5_FUNC_0600B1E6);
        m.st16(sub + 36u, 0x00BEu);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054BDEu, thor::game::P57_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054BE6u, thor::game::P57_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054BEEu, thor::game::P57_5_FUNC_060548B8);
    if (static_cast<int16_t>(m.ld16(sub + 8u)) >= 18) {
        c.r[6] = thor::game::P57_5_TBL_06085EE0;
        c.r[5] = 19u;
        c.r[4] = obj;
        call(c, 0x06054C00u, thor::game::P57_5_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    tail(c, thor::game::P57_5_FUNC_060547F6);
}

/// @brief Native override for `0x06054C34`.
inline void p57_5_f_06054C34(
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
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06054C50u, thor::game::P57_5_FUNC_0600B1E6);
        m.st16(sub + 36u, 0x00B4u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054C5Cu, thor::game::P57_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054C64u, thor::game::P57_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06054C6Cu, thor::game::P57_5_FUNC_060548B8);
    if (static_cast<int16_t>(m.ld16(sub + 8u)) >= 36) {
        c.r[6] = thor::game::P57_5_TBL_06085EE0;
        c.r[5] = 20u;
        c.r[4] = obj;
        call(c, 0x06054C7Eu, thor::game::P57_5_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    tail(c, thor::game::P57_5_FUNC_060547F6);
}

} // namespace

bool dispatch_0th2_p55_59_s14(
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
        case 0x0605FC64u: p57_4_f_0605FC64(c, m, call, tail, poll); return true;
        case 0x06066CA4u: p57_4_f_06066CA4(c, m, call, tail, poll); return true;
        case 0x06066E7Eu: p57_4_f_06066E7E(c, m, call, tail, poll); return true;
        case 0x06067D32u: p57_4_f_06067D32(c, m, call, tail, poll); return true;
        case 0x0602AC4Cu: p57_5_f_0602AC4C(c, m, call, tail, poll); return true;
        case 0x06053608u: p57_5_f_06053608(c, m, call, tail, poll); return true;
        case 0x06054BB6u: p57_5_f_06054BB6(c, m, call, tail, poll); return true;
        case 0x06054C34u: p57_5_f_06054C34(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
