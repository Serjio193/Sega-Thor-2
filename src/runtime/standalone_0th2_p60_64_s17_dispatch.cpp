/// @file standalone_0th2_p60_64_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 17.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_5.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060351EC`.
inline void p62_5_f_060351EC(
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
    p62_5_spawn_proj_common(c, m, call, tail, poll, 0x00017000u, 42u, 0x06035226u, 0x0603522Eu, 0x06035256u);
}

/// @brief Native override for `0x0603526C`.
inline void p62_5_f_0603526C(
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
    p62_5_spawn_proj_common(c, m, call, tail, poll, 0x0001A000u, 80u, 0x060352A6u, 0x060352AEu, 0x060352D6u);
}

/// @brief Native override for `0x06043146`.
inline void p62_5_f_06043146(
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
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 24u)) > 0) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(m.ld8(sub)) >= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = other;
    call(c, 0x0604316Cu, thor::game::P62_5_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (static_cast<int8_t>(m.ld8(other + thor::game::P62_5_OFF_OBJ_BYTE5C)) != dir) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE5C)) ^ 2) != dir) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(m.ld8(other + thor::game::P62_5_OFF_OBJ_BYTEDF)) == 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
        c.r[4] = 60u;
        call(c, 0x06043192u, thor::game::P62_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        call(c, 0x0604319Cu, thor::game::P62_5_FUNC_0601B1E8);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    m.st8(sub + 1u, 0u);
    m.st16(sub + 22u, 120u);
    c.r[6] = thor::game::P62_5_TBL_060859F0;
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x060431B2u, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604A860`.
inline void p62_5_f_0604A860(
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
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 0x00060000u;
    c.r[6] = m.ld32(sub + 4u);
    c.r[5] = thor::game::P62_5_PTR_06088F3C;
    c.r[4] = obj;
    call(c, 0x0604A87Eu, thor::game::P62_5_FUNC_0601A28C);
    c.r[15] += 4u;
    const uint32_t angle = c.r[0];
    m.st32(sub + 4u, angle);
    c.r[4] = angle;
    call(c, 0x0604A888u, thor::game::P62_5_FUNC_06077988);
    m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p62_5_scale17_div16(c.r[0])));
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x0604A8A4u, thor::game::P62_5_FUNC_06077948);
    m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p62_5_scale14_div16(c.r[0])));
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 10u)) - 1);
    m.st16(sub + 10u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0604A8CAu, thor::game::P62_5_FUNC_06019420);
        m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x0604C67A`.
inline void p62_5_f_0604C67A(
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
    c.r[4] = m.ld32(obj + thor::game::P62_5_OFF_SUBSTRUCT_D4);
    call(c, 0x0604C690u, thor::game::P62_5_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0604C698u, thor::game::P62_5_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
            m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) + 0x1900u);
            break;
        case 3u:
            m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) + 0x2400u);
            break;
        case 4u:
        case 5u:
            m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD7E, 7u);
            m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, 120u);
            m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_X,
                0u - m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_X));
            m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y,
                0u - m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y));
            break;
        case 6u:
            m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) - 0x2400u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x06066F4C`.
inline void p62_5_f_06066F4C(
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
    const int32_t arg5 = static_cast<int32_t>(static_cast<int16_t>(c.r[5]));
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 20u;
    const uint32_t vec_buf = c.r[15] + 8u;
    const uint32_t b61 = static_cast<uint32_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE61));
    c.r[7] = (b61 << 4) + static_cast<uint32_t>(arg5);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 10u))));
    c.r[4] = vec_buf;
    call(c, 0x06066F82u, thor::game::P62_5_FUNC_0601B792);
    m.st32(sub + 12u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_buf)) >> 8));
    m.st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_buf + 4u)) >> 8));
    m.st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(vec_buf + 8u)) >> 8));
    c.r[15] += 20u;
}

/// @brief Native override for `0x06067294`.
inline void p62_5_f_06067294(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x060672D8u, thor::game::P62_5_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) & 0x7Eu;
    m.st8(obj + thor::game::P62_5_OFF_OBJ_BYTE66, 0u);
    if ((flags & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_WORD68))));
    c.r[5] = flags;
    c.r[4] = obj;
    call(c, 0x060672F8u, thor::game::P62_5_FUNC_0601890A);
    c.r[6] = thor::game::P62_5_TBL_06086130;
    c.r[5] = 21u;
    c.r[4] = obj;
    call(c, 0x06067302u, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606B260`.
inline void p62_5_f_0606B260(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_5_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606B2A6u, thor::game::P62_5_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) & 0x7Eu;
    m.st8(obj + thor::game::P62_5_OFF_OBJ_BYTE66, 0u);
    if ((flags & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0606B2C2u, thor::game::P62_5_FUNC_0601A920);
    c.r[6] = thor::game::P62_5_TBL_060862E0;
    c.r[5] = 6u;
    c.r[4] = obj;
    call(c, 0x0606B2CCu, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p60_64_s17(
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
        case 0x060351ECu: p62_5_f_060351EC(c, m, call, tail, poll); return true;
        case 0x0603526Cu: p62_5_f_0603526C(c, m, call, tail, poll); return true;
        case 0x06043146u: p62_5_f_06043146(c, m, call, tail, poll); return true;
        case 0x0604A860u: p62_5_f_0604A860(c, m, call, tail, poll); return true;
        case 0x0604C67Au: p62_5_f_0604C67A(c, m, call, tail, poll); return true;
        case 0x06066F4Cu: p62_5_f_06066F4C(c, m, call, tail, poll); return true;
        case 0x06067294u: p62_5_f_06067294(c, m, call, tail, poll); return true;
        case 0x0606B260u: p62_5_f_0606B260(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
