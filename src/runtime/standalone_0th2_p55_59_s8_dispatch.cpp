/// @file standalone_0th2_p55_59_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p56_0th2_1.hpp"
#include "thor/game/p56_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602ACAC`.
inline void p56_1_f_0602ACAC(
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
    call(c, 0x0602ACB4u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD4C)) == 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            return;
        }
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 23u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0602ACE2u, thor::game::P56_1_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD4C)) == 23 &&
        (m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_1_FUNC_0602A254);
    }
}

/// @brief Native override for `0x0602E7AC`.
inline void p56_1_f_0602E7AC(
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
    if ((m.ld16(thor::game::P56_1_PTR_06088B0A) & 15u) == 0u) {
        c.r[6] = 32u;
        c.r[5] = 105u;
        c.r[4] = obj;
        call(c, 0x0602E7C4u, thor::game::P56_1_FUNC_06013924);
    }
    c.r[4] = obj;
    call(c, 0x0602E7CAu, thor::game::P56_1_FUNC_0602D426);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P56_1_FUNC_0602D990);
    }
}

/// @brief Native override for `0x06034462`.
inline void p56_1_f_06034462(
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
    const uint32_t obj = c.r[13];
    const uint32_t sub = obj + c.r[14];
    c.r[5] = m.ld32(sub);
    call(c, 0x0603446Cu, thor::game::P56_1_FUNC_0601B488);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE61);
    m.st32(sub + 4u, thor::game::p56_1_speed_from_param(param));
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06036EFA`.
inline void p56_1_f_06036EFA(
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
    const uint32_t obj = c.r[14];
    const int16_t val = static_cast<int16_t>(m.ld16(obj + c.r[0]));
    if (val < 0) {
        c.r[5] = 32u;
        c.r[4] = obj;
        call(c, 0x06036F08u, thor::game::P56_1_FUNC_06035F96);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD58,
             static_cast<uint16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58) << 1));
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD5A) << 1));
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }
    c.r[4] = obj;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, thor::game::P56_1_FUNC_06036042);
}

/// @brief Native override for `0x0604833A`.
inline void p56_1_f_0604833A(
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
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06048346u, thor::game::P56_1_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 5u);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD8A, 0u);
        m.st32(obj + thor::game::P56_1_OFF_OBJ_VEL_X, 0u);
        m.st32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    if ((m.ld16(thor::game::P56_1_PTR_06088B0A) & 15u) == 0u) {
        c.r[6] = 32u;
        c.r[5] = 102u;
        c.r[4] = obj;
        call(c, 0x0604837Cu, thor::game::P56_1_FUNC_06013924);
    }
    c.r[4] = obj;
    tail(c, thor::game::P56_1_FUNC_06048608);
}

/// @brief Native override for `0x06048466`.
inline void p56_1_f_06048466(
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
    if ((m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 6u);
        m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE7) & 0xEFu);
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD8A, 0u);
        m.st32(obj + thor::game::P56_1_OFF_OBJ_VEL_X, 0u);
        m.st32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    c.r[4] = 0x00FAu;
    c.r[5] = 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72)));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74)));
    c.r[0] = 4u;
    call(c, 0x060484C6u, thor::game::P56_1_FUNC_0606DD04);
    const int32_t scaled3 = static_cast<int32_t>(c.r[0] * 3u);
    if (static_cast<int32_t>(c.r[3]) < scaled3) {
        c.r[4] = 0x00C8u;
    }
    const int32_t w114 = static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72));
    const int16_t w116 = static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74));
    if (w114 < thor::game::p56_1_signed_half_trunc(w116)) {
        c.r[4] = 0x0096u;
    }
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72)));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74)));
    c.r[0] = c.r[5];
    call(c, 0x060484F6u, thor::game::P56_1_FUNC_0606DD04);
    if (static_cast<int32_t>(c.r[2]) < static_cast<int32_t>(c.r[0])) {
        c.r[4] = 100u;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58)) > static_cast<int32_t>(c.r[4])) {
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD58,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58)) - 1));
        m.st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_1_OFF_OBJ_WORD5A)) - 1));
    }
    c.r[4] = obj;
    call(c, 0x0604851Au, thor::game::P56_1_FUNC_06048608);
    m.st32(obj + thor::game::P56_1_OFF_OBJ_ACC_X,
         m.ld32(obj + thor::game::P56_1_OFF_OBJ_ACC_X) + m.ld32(obj + thor::game::P56_1_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P56_1_OFF_OBJ_ACC_Y,
         m.ld32(obj + thor::game::P56_1_OFF_OBJ_ACC_Y) + m.ld32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x0605CF08`.
inline void p56_1_f_0605CF08(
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
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(sub + 32u, 1u);
    c.r[4] = obj;
    call(c, 0x0605CF22u, thor::game::P56_1_FUNC_0605D4C8);
    c.r[4] = obj;
    tail(c, thor::game::P56_1_FUNC_0605D6C8);
}

/// @brief Native override for `0x06010414`.
inline void p56_2_f_06010414(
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
    call(c, 0x0601041Cu, thor::game::P56_2_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    const uint32_t gptr = m.ld32(thor::game::P56_2_PTR_06094F48);
    m.st8(gptr + 11u, 2u);
    if ((m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[6] = 85u;
    c.r[5] = 54u;
    c.r[4] = obj;
    call(c, 0x0601043Au, thor::game::P56_2_FUNC_0600B204);
    c.r[4] = obj;
    tail(c, thor::game::P56_2_FUNC_060103C2);
}

/// @brief Native override for `0x0605C4B6`.
inline void p56_2_f_0605C4B6(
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
    if ((m.ld16(thor::game::P56_2_PTR_06088B0A) & 31u) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x0605C4D4u, thor::game::P56_2_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0605C4DCu, thor::game::P56_2_FUNC_0600E380);

    const uint32_t flags = m.ld32(obj + thor::game::P56_2_OFF_OBJ_FLAGS32);
    if ((flags & 0x80u) != 0u) {
        const int32_t vx = static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X));
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X, static_cast<uint32_t>(-vx));
        return;
    }
    if ((flags & 0x100u) != 0u) {
        const int32_t vy = static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y));
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y, static_cast<uint32_t>(-vy));
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_2_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P56_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(obj + thor::game::P56_2_OFF_OBJ_WORD7E, 23u);
    }
    m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P56_2_OFF_OBJ_POS32_X,
         m.ld32(obj + thor::game::P56_2_OFF_OBJ_POS32_X) + m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X));
    m.st32(obj + thor::game::P56_2_OFF_OBJ_POS32_Y,
         m.ld32(obj + thor::game::P56_2_OFF_OBJ_POS32_Y) + m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y));
}

} // namespace

bool dispatch_0th2_p55_59_s8(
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
        case 0x0602ACACu: p56_1_f_0602ACAC(c, m, call, tail, poll); return true;
        case 0x0602E7ACu: p56_1_f_0602E7AC(c, m, call, tail, poll); return true;
        case 0x06034462u: p56_1_f_06034462(c, m, call, tail, poll); return true;
        case 0x06036EFAu: p56_1_f_06036EFA(c, m, call, tail, poll); return true;
        case 0x0604833Au: p56_1_f_0604833A(c, m, call, tail, poll); return true;
        case 0x06048466u: p56_1_f_06048466(c, m, call, tail, poll); return true;
        case 0x0605CF08u: p56_1_f_0605CF08(c, m, call, tail, poll); return true;
        case 0x06010414u: p56_2_f_06010414(c, m, call, tail, poll); return true;
        case 0x0605C4B6u: p56_2_f_0605C4B6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
