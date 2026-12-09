/// @file standalone_0th2_p60_64_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_2.hpp"
#include "thor/game/p61_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603EC14`.
inline void p61_2_f_0603EC14(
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
    call(c, 0x0603EC20u, thor::game::P61_2_FUNC_06018BD4);
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_2_TBL_06085910;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x0603EC4Au, thor::game::P61_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603F5C8`.
inline void p61_2_f_0603F5C8(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    call(c, 0x0603F5E8u, thor::game::P61_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0603F5F6u, thor::game::P61_2_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        m.st32(sub + 8u, c.r[0]);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06045048`.
inline void p61_2_f_06045048(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub + 8u);
    bool fell_back = true;
    if (target != 0u && static_cast<int16_t>(m.ld16(target)) > 0) {
        c.r[5] = target;
        c.r[4] = obj;
        call(c, 0x0604506Au, thor::game::P61_2_FUNC_0601BE20);
        if (c.r[0] == 0u) {
            c.r[5] = target;
            c.r[4] = obj;
            call(c, 0x06045076u, thor::game::P61_2_FUNC_0601B488);
            fell_back = false;
        }
    }
    if (fell_back) {
        c.r[5] = 20u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u)));
        call(c, 0x06045084u, thor::game::P61_2_FUNC_0601B274);
    }
    m.st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06052734`.
inline void p61_2_f_06052734(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int8_t next = static_cast<int8_t>(m.ld8(sub + 10u) - 1u);
    m.st8(sub + 10u, static_cast<uint8_t>(next));
    if (next > 0) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06052750u, thor::game::P61_2_FUNC_0605277E);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 2u)));
    c.r[4] = static_cast<uint32_t>(m.ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE61)) * 3u;
    call(c, 0x06052764u, thor::game::P61_2_FUNC_0600406C);
    m.st8(sub + 10u, thor::game::p61_2_clamp_cooldown(static_cast<int32_t>(c.r[0])));
}

/// @brief Native override for `0x06052E5C`.
inline void p61_2_f_06052E5C(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06052E6Eu, thor::game::P61_2_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    m.st32(sub + 4u, target);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P61_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_POS_X)));
    call(c, 0x06052E8Au, thor::game::P61_2_FUNC_0601B44C);
    m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u)));
    call(c, 0x06052E94u, thor::game::P61_2_FUNC_0601B394);
    m.st8(sub, static_cast<uint8_t>(c.r[0]));
    m.st32(sub + 24u, 0u);
    m.st32(sub + 28u, 0u);
}

/// @brief Native override for `0x06056C88`.
inline void p61_2_f_06056C88(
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
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P61_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P61_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE66)) != 0) {
        m.st8(obj + thor::game::P61_2_OFF_OBJ_BYTE66, 0u);
        c.r[6] = thor::game::P61_2_TBL_06085EE0;
        c.r[5] = 6u;
        c.r[4] = obj;
        call(c, 0x06056CC4u, thor::game::P61_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601F1E8` (object pair distance threshold compare).
inline void p61_3_f_0601F1E8(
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
    const uint32_t obj1 = c.r[4];
    const uint32_t obj2 = c.r[5];
    const int16_t thresh = static_cast<int16_t>(c.r[6]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj2 + thor::game::P61_3_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj2 + thor::game::P61_3_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj1 + thor::game::P61_3_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj1 + thor::game::P61_3_OFF_OBJ_POS_X)));
    call(c, 0x0601F210u, thor::game::P61_3_FUNC_0606BEE8);
    c.r[0] = thor::game::p61_3_cmp_dist(static_cast<int16_t>(c.r[0]), thresh);
}

/// @brief Native override for `0x0602803A` (lock onto player actor if active).
inline void p61_3_f_0602803A(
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
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P61_3_PTR_06088D14;
    if (m.ld32(player + thor::game::P61_3_OFF_OBJ_LONG_C8) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = player;
    call(c, 0x06028058u, thor::game::P61_3_FUNC_06019C3A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    m.st16(sub + 24u, m.ld16(player + thor::game::P61_3_OFF_OBJ_POS_X));
    m.st16(sub + 26u, m.ld16(player + thor::game::P61_3_OFF_OBJ_POS_Y));
    c.r[4] = player;
    call(c, 0x0602806Au, thor::game::P61_3_FUNC_060182CA);
    m.st16(sub + 28u, c.r[0]);
    c.r[6] = 0u;
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x06028076u, thor::game::P61_3_FUNC_0600B204);
    m.st16(obj + thor::game::P61_3_OFF_OBJ_WORD80, 0u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06037662` (probabilistic action trigger).
inline void p61_3_f_06037662(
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
    c.r[5] = 0xAFu;
    c.r[4] = obj;
    call(c, 0x0603766Cu, thor::game::P61_3_FUNC_0603759E);
    if (c.r[0] == 0u) {
        call(c, 0x06037676u, thor::game::P61_3_FUNC_06009F44);
        if ((c.r[0] & 0xFu) != 0u) {
            c.r[0] = 0u;
            return;
        }
        c.r[4] = obj;
        call(c, 0x0603767Eu, thor::game::P61_3_FUNC_060373C0);
        return;
    }
    c.r[5] = 115u;
    c.r[4] = obj;
    call(c, 0x0603768Au, thor::game::P61_3_FUNC_0603759E);
    if (c.r[0] != 0u) {
        return;
    }
    call(c, 0x0603769Eu, thor::game::P61_3_FUNC_06009F44);
    if ((c.r[0] & 3u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x060376AEu, thor::game::P61_3_FUNC_060373C0);
}

/// @brief Native override for `0x0603C0F0` (turn and update velocity/facing).
inline void p61_3_f_0603C0F0(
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
    const uint32_t sub = obj + thor::game::P61_3_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    call(c, 0x0603C110u, thor::game::P61_3_FUNC_0601B4C8);
    const int32_t angle = static_cast<int16_t>(c.r[0]);
    m.st16(sub + 12u, static_cast<uint16_t>(angle));
    c.r[5] = static_cast<uint32_t>(angle);
    c.r[6] = m.ld32(sub + 8u);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = obj;
    call(c, 0x0603C124u, thor::game::P61_3_FUNC_0601B6EC);
    c.r[4] = static_cast<uint32_t>(angle);
    call(c, 0x0603C12Au, thor::game::P61_3_FUNC_0601B18C);
    m.st8(obj + thor::game::P61_3_OFF_OBJ_BYTE5C, c.r[0]);
}

} // namespace

bool dispatch_0th2_p60_64_s7(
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
        case 0x0603EC14u: p61_2_f_0603EC14(c, m, call, tail, poll); return true;
        case 0x0603F5C8u: p61_2_f_0603F5C8(c, m, call, tail, poll); return true;
        case 0x06045048u: p61_2_f_06045048(c, m, call, tail, poll); return true;
        case 0x06052734u: p61_2_f_06052734(c, m, call, tail, poll); return true;
        case 0x06052E5Cu: p61_2_f_06052E5C(c, m, call, tail, poll); return true;
        case 0x06056C88u: p61_2_f_06056C88(c, m, call, tail, poll); return true;
        case 0x0601F1E8u: p61_3_f_0601F1E8(c, m, call, tail, poll); return true;
        case 0x0602803Au: p61_3_f_0602803A(c, m, call, tail, poll); return true;
        case 0x06037662u: p61_3_f_06037662(c, m, call, tail, poll); return true;
        case 0x0603C0F0u: p61_3_f_0603C0F0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
