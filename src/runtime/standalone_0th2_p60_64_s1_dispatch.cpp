/// @file standalone_0th2_p60_64_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p60_0th2_1.hpp"
#include "thor/game/p60_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602F61E`.
inline void p60_1_f_0602F61E(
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
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    call(c, 0x0602F62Eu, thor::game::P60_1_FUNC_0601A250);
    m.st32(sub + thor::game::P60_1_OFF_SUB_LONG04, c.r[0]);
    m.st16(obj + thor::game::P60_1_OFF_OBJ_WORD4C, 1u);
    m.st16(obj + thor::game::P60_1_OFF_OBJ_WORD7E, 2u);
    m.st16(sub + thor::game::P60_1_OFF_SUB_WORD08, 0u);
}

/// @brief Native override for `0x06045B44`.
inline void p60_1_f_06045B44(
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
    const int32_t field_bc = static_cast<int32_t>(m.ld32(obj + thor::game::P60_1_OFF_OBJ_LONGBC));
    const uint32_t field_2c = m.ld32(obj + thor::game::P60_1_OFF_OBJ_LONG2C);
    if (!thor::game::p60_1_should_trigger_bc_zero(field_bc, field_2c)) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085A70;
    c.r[5] = 7u;
    call(c, 0x06045B5Cu, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06046698`.
inline void p60_1_f_06046698(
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
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const uint32_t val = m.ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    c.r[15] -= 4u;
    m.st32(c.r[15], val);
    if (val != 0u) {
        c.r[5] = val;
        call(c, 0x060466B2u, thor::game::P60_1_FUNC_0601B488);
        m.st16(sub + thor::game::P60_1_OFF_SUB_WORD10, static_cast<uint16_t>(c.r[0]));
    }
    c.r[15] += 4u;
}

/// @brief Native override for `0x060466BC`.
inline void p60_1_f_060466BC(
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
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(sub + thor::game::P60_1_OFF_SUB_WORD12))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(sub + thor::game::P60_1_OFF_SUB_WORD10))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(sub + thor::game::P60_1_OFF_SUB_WORD06))));
    call(c, 0x060466D4u, thor::game::P60_1_FUNC_0601B4C8);
    m.st16(sub + thor::game::P60_1_OFF_SUB_WORD06, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06054B38`.
inline void p60_1_f_06054B38(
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
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const int16_t val = static_cast<int16_t>(m.ld16(sub + thor::game::P60_1_OFF_SUB_WORD08));
    if (thor::game::p60_1_should_reset_sub_counter(val)) {
        call(c, 0x06054B4Cu, thor::game::P60_1_FUNC_06054B56);
        m.st32(sub + thor::game::P60_1_OFF_SUB_WORD08, 0u);
    }
}

/// @brief Native override for `0x0605BAD0`.
inline void p60_1_f_0605BAD0(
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
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const uint32_t arg = m.ld32(sub + thor::game::P60_1_OFF_SUB_LONG04);
    c.r[15] -= 4u;
    m.st32(c.r[15], arg);
    c.r[5] = arg;
    call(c, 0x0605BAE6u, thor::game::P60_1_FUNC_0601C4E4);
    m.st32(sub + thor::game::P60_1_OFF_SUB_LONG00, c.r[0]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605C3DA`.
inline void p60_1_f_0605C3DA(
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
    if (m.ld8(thor::game::P60_1_ADDR_060917B6) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[5] = 3u;
    call(c, 0x0605C3ECu, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CC60`.
inline void p60_1_f_0605CC60(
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
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], obj);
    c.r[5] = obj;
    c.r[4] = m.ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    call(c, 0x0605CC76u, thor::game::P60_1_FUNC_0601B488);
    m.st16(sub + thor::game::P60_1_OFF_SUB_WORD18, static_cast<uint16_t>(c.r[0]));
    m.st16(sub + thor::game::P60_1_OFF_SUB_WORD1A, 0u);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605CCF2`.
inline void p60_1_f_0605CCF2(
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
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    call(c, 0x0605CD04u, thor::game::P60_1_FUNC_0601B488);
    m.st16(sub + thor::game::P60_1_OFF_SUB_WORD16, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    call(c, 0x0605CD0Cu, thor::game::P60_1_FUNC_0601B18C);
    m.st8(obj + thor::game::P60_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x0605D54A`.
inline void p60_1_f_0605D54A(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], obj);
    call(c, 0x0605D554u, thor::game::P60_1_FUNC_0605D574);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.r[15] += 4u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[4] = m.ld32(c.r[15]);
    c.r[5] = 17u;
    call(c, 0x0605D562u, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605D6BC`.
inline void p60_1_f_0605D6BC(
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
    const int16_t w7e = static_cast<int16_t>(m.ld16(c.r[5] + thor::game::P60_1_OFF_OBJ_WORD7E));
    if (!thor::game::p60_1_should_trigger_w7e(w7e)) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[5] = 17u;
    call(c, 0x0605D6D0u, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606537A`.
inline void p60_1_f_0606537A(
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
    if ((m.ld16(obj + thor::game::P60_1_OFF_OBJ_FLAGS2) & 0x20u) != 0u) {
        c.r[4] = obj;
        call(c, 0x0606538Au, thor::game::P60_1_FUNC_060653B8);
    } else {
        c.r[4] = obj;
        call(c, 0x06065394u, thor::game::P60_1_FUNC_0606545C);
    }
}

/// @brief Native override for `0x0600E17C`.
inline void p60_2_f_0600E17C(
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
    call(c, 0x0600E188u, thor::game::P60_2_FUNC_06078358);
    const uint32_t handle = c.r[0];
    if (static_cast<int32_t>(handle) < 0) {
        c.r[4] = 6u;
        call(c, 0x0600E192u, thor::game::P60_2_FUNC_0600E428);
    }
    c.r[4] = handle;
    call(c, 0x0600E198u, thor::game::P60_2_FUNC_06078408);
    const uint32_t res = c.r[0];
    if (res == 0u) {
        c.r[4] = 7u;
        call(c, 0x0600E1A2u, thor::game::P60_2_FUNC_0600E428);
    }
    c.r[0] = res;
}

/// @brief Native override for `0x0601C250`.
inline void p60_2_f_0601C250(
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
    const uint32_t val = c.r[4];
    const uint32_t low = val & 0xFFFFu;
    if ((low & 0x4000u) != 0u) {
        c.r[4] = val & 0x01FFu;
        call(c, 0x0601C266u, thor::game::P60_2_FUNC_0601C13A);
        return;
    }
    if ((low & 0x2000u) != 0u) {
        c.r[4] = val;
        call(c, 0x0601C274u, thor::game::P60_2_FUNC_0601C1B2);
        return;
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s1(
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
        case 0x0602F61Eu: p60_1_f_0602F61E(c, m, call, tail, poll); return true;
        case 0x06045B44u: p60_1_f_06045B44(c, m, call, tail, poll); return true;
        case 0x06046698u: p60_1_f_06046698(c, m, call, tail, poll); return true;
        case 0x060466BCu: p60_1_f_060466BC(c, m, call, tail, poll); return true;
        case 0x06054B38u: p60_1_f_06054B38(c, m, call, tail, poll); return true;
        case 0x0605BAD0u: p60_1_f_0605BAD0(c, m, call, tail, poll); return true;
        case 0x0605C3DAu: p60_1_f_0605C3DA(c, m, call, tail, poll); return true;
        case 0x0605CC60u: p60_1_f_0605CC60(c, m, call, tail, poll); return true;
        case 0x0605CCF2u: p60_1_f_0605CCF2(c, m, call, tail, poll); return true;
        case 0x0605D54Au: p60_1_f_0605D54A(c, m, call, tail, poll); return true;
        case 0x0605D6BCu: p60_1_f_0605D6BC(c, m, call, tail, poll); return true;
        case 0x0606537Au: p60_1_f_0606537A(c, m, call, tail, poll); return true;
        case 0x0600E17Cu: p60_2_f_0600E17C(c, m, call, tail, poll); return true;
        case 0x0601C250u: p60_2_f_0601C250(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
