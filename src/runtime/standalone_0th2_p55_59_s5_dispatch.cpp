/// @file standalone_0th2_p55_59_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604051C`.
inline void p55_4_f_0604051C(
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
    call(c, 0x06040528u, thor::game::P55_4_FUNC_0601C084);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P55_4_TBL_06085A3C;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x06040536u, thor::game::P55_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    m.st32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z, 0u);
    c.r[4] = obj;
    call(c, 0x0604056Eu, thor::game::P55_4_FUNC_06018754);
    if (c.r[0] >= 18u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = 0x06040580u
        + static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P55_4_TBL_06040584 + (c.r[0] << 1))));
    switch (target) {
        case 0x060405A8u:
            c.r[0] = 0xFFFFFFFFu;
            return;
        case 0x060405ACu:
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD6A, 0u);
            m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 0xF7u);
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
            return;
        case 0x060405B6u:
            m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
            return;
        case 0x060405BAu:
            c.r[0] = 0u;
            return;
        case 0x060405BEu:
            c.r[5] = 5u;
            break;
        case 0x060405C2u:
            c.r[5] = 6u;
            break;
        default:
            c.r[0] = 0u;
            return;
    }
    c.r[6] = thor::game::P55_4_TBL_06085A3C;
    c.r[4] = obj;
    call(c, 0x060405CEu, thor::game::P55_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06066902`.
inline void p55_4_f_06066902(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06066916u, thor::game::P55_4_FUNC_0606624C);
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06066924u, thor::game::P55_4_FUNC_06066298);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P55_4_TBL_060862AC;
        c.r[5] = 2u;
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0606693Au, thor::game::P55_4_FUNC_06066790);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[6] = thor::game::P55_4_FUNC_060668FC;
    c.r[5] = 0x4800u;
    c.r[4] = obj;
    call(c, 0x06066946u, thor::game::P55_4_FUNC_06066078);
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606694Cu, thor::game::P55_4_FUNC_06066130);
    const uint32_t sub = obj + thor::game::P55_4_OFF_SUBSTRUCT_D4;
    m.st32(sub + 12u, m.ld32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z));
    m.st32(sub + 16u, m.ld32(obj + thor::game::P55_4_OFF_OBJ_DX));
    m.st32(sub + 20u, m.ld32(obj + thor::game::P55_4_OFF_OBJ_DY));
}

/// @brief Native override for `0x06067534`.
inline void p55_4_f_06067534(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x0606754Au, thor::game::P55_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5F, 6u);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, 25u);
        c.r[5] = 31u;
        c.r[4] = obj;
        call(c, 0x0606755Cu, thor::game::P55_4_FUNC_06017010);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        call(c, 0x06067564u, thor::game::P55_4_FUNC_060180B8);
        m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, 0xF0u);
        return;
    }
    if (timer == 0) {
        if ((m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_4_TBL_060862E0;
            c.r[5] = 7u;
            c.r[4] = obj;
            call(c, 0x06067586u, thor::game::P55_4_FUNC_0601BF98);
        }
    } else {
        m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }
    m.st32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z2) + 0x3200u);
}

/// @brief Native override for `0x06068178`.
inline void p55_4_f_06068178(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x0606818Eu, thor::game::P55_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5F, 0u);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5E, 123u);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE7) | 1u);
        m.st8(obj + thor::game::P55_4_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        call(c, 0x060681ACu, thor::game::P55_4_FUNC_060180C8);
        c.r[5] = 13u;
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_06017010);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060681BCu, thor::game::P55_4_FUNC_060681E6);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = 32u;
        c.r[5] = 101u;
        c.r[4] = obj;
        call(c, 0x060681D8u, thor::game::P55_4_FUNC_06013924);
        m.st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, 14u);
    }
}

/// @brief Native override for `0x06068C32`.
inline void p55_4_f_06068C32(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06068C54u, thor::game::P55_4_FUNC_06068B8A);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[6] = thor::game::P55_4_TBL_060863B8;
        c.r[5] = 6u;
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_0601BF98);
        return;
    }
    if (static_cast<int32_t>(m.ld32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z)) > 0) {
        c.r[4] = 0x7200u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P55_4_OFF_OBJ_WORD5A)));
        call(c, 0x06068C6Au, thor::game::P55_4_FUNC_06004076);
        m.st32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z, m.ld32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z) + c.r[0]);
    }
    if ((m.ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_4_TBL_060863B8;
        c.r[5] = 5u;
        c.r[4] = obj;
        tail(c, thor::game::P55_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0606EA18`.
inline void p55_4_f_0606EA18(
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
    const uint32_t arg = c.r[4];
    const uint32_t info = m.ld32(arg);
    const int32_t diff = static_cast<int32_t>(m.ld32(info + 0x158u) - m.ld32(info + 0x154u));
    if (diff > 0) {
        c.r[4] = m.ld32(info + 0x144u);
        call(c, 0x0606EA38u, thor::game::P55_4_FUNC_060789C6);
        if (static_cast<int32_t>(c.r[0]) < 0) {
            c.r[4] = 0x901u;
            tail(c, thor::game::P55_4_FUNC_0606F518);
            return;
        }
    }
    m.st32(m.ld32(arg) + 56u, 2u);
}

/// @brief Native override for `0x0606F954`.
inline void p55_4_f_0606F954(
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
    const uint32_t st = m.ld32(c.r[4]) + 52u;
    const uint32_t p = c.r[5];
    const uint32_t len = c.r[6];
    const uint32_t limit = m.ld32(st + 92u);
    if ((p + len) <= limit) {
        return;
    }
    int32_t count = static_cast<int32_t>(((p + len) - limit + 3u) >> 2);
    uint32_t dst = limit + static_cast<uint32_t>(count << 2);
    uint32_t src = m.ld32(st + 88u) + static_cast<uint32_t>(count << 2);
    while (--count >= 0) {
        poll();
        src -= 4u;
        dst -= 4u;
        m.st32(dst, m.ld32(src));
    }
}

/// @brief Native override for `0x0607A4B4`.
inline void p55_4_f_0607A4B4(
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
    const uint8_t b0 = static_cast<uint8_t>(c.r[4]);
    const uint8_t b1 = static_cast<uint8_t>(c.r[5]);
    if (m.ld32(thor::game::P55_4_PTR_06088520) != 0u) {
        c.r[0] = 1u;
        return;
    }
    m.st32(thor::game::P55_4_PTR_06088520, 1u);
    call(c, 0x0607A4D8u, thor::game::P55_4_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        m.st32(thor::game::P55_4_PTR_06088520, 0u);
        c.r[0] = 1u;
        return;
    }
    const uint32_t buf = m.ld32(thor::game::P55_4_PTR_06088544);
    m.st8(buf + 2u, static_cast<uint8_t>(b0 << 5));
    m.st8(buf + 3u, static_cast<uint8_t>(b1 << 5));
    m.st16(buf, 0x8000u);
    m.st32(thor::game::P55_4_PTR_06088520, 0u);
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p55_59_s5(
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
        case 0x0604051Cu: p55_4_f_0604051C(c, m, call, tail, poll); return true;
        case 0x06066902u: p55_4_f_06066902(c, m, call, tail, poll); return true;
        case 0x06067534u: p55_4_f_06067534(c, m, call, tail, poll); return true;
        case 0x06068178u: p55_4_f_06068178(c, m, call, tail, poll); return true;
        case 0x06068C32u: p55_4_f_06068C32(c, m, call, tail, poll); return true;
        case 0x0606EA18u: p55_4_f_0606EA18(c, m, call, tail, poll); return true;
        case 0x0606F954u: p55_4_f_0606F954(c, m, call, tail, poll); return true;
        case 0x0607A4B4u: p55_4_f_0607A4B4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
