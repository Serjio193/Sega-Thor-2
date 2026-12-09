/// @file standalone_0th2_p60_64_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_4.hpp"
#include "thor/game/p61_0th2_5.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060382D2`.
inline void p61_4_f_060382D2(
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
    const uint32_t arg1 = c.r[4];
    const uint32_t arg2 = c.r[5];
    call(c, 0x060382E6u, thor::game::P61_4_FUNC_0601B1E8);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = arg2;
    c.r[4] = arg1;
    call(c, 0x060382F2u, thor::game::P61_4_FUNC_0601B112);
    const uint32_t mask = c.r[0] & 0x000FFFFFu;
    if (mask >= 0x00080000u) {
        c.r[0] = 0u;
        return;
    }
    const int32_t sum = static_cast<int32_t>(static_cast<int16_t>(m.ld16(arg2 + thor::game::P61_4_OFF_OBJ_POS_X)))
        + static_cast<int32_t>(static_cast<int16_t>(m.ld16(arg2 + thor::game::P61_4_OFF_OBJ_HALF_W)));
    c.r[5] = static_cast<uint32_t>(sum);
    c.r[4] = static_cast<uint32_t>(sum);
    call(c, 0x06038310u, thor::game::P61_4_FUNC_0600DCFE);
    c.r[0] = ((c.r[0] & mask) == 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0603A178`.
inline void p61_4_f_0603A178(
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
    p61_4_state_branch_3_or_4(c, m, call, tail, poll, 0x0603A182u, 0x0603A1ACu, 0x0603A1BEu, 17u);
}

/// @brief Native override for `0x0603B008`.
inline void p61_4_f_0603B008(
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
    p61_4_state_branch_3_or_4(c, m, call, tail, poll, 0x0603B012u, 0x0603B03Cu, 0x0603B04Eu, 25u);
}

/// @brief Native override for `0x0603BF8C`.
inline void p61_4_f_0603BF8C(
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
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = 0x00400000u;
    call(c, 0x0603BFA6u, thor::game::P61_4_FUNC_06004076);
    // Big-endian SH-2 `mov.l r0,@r15; mov.w @r15,r8` reads the signed high 16 bits.
    const int32_t hi = static_cast<int16_t>(c.r[0] >> 16);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x0603BFB4u, thor::game::P61_4_FUNC_0601AF1E);
    if (hi < static_cast<int32_t>(c.r[0])) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P61_4_TBL_0608585C;
    c.r[5] = 10u;
    c.r[4] = obj;
    call(c, 0x0603BFC6u, thor::game::P61_4_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[4] = 0x000C9000u;
    call(c, 0x0603BFD0u, thor::game::P61_4_FUNC_06004076);
    m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, c.r[0]);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604A064`.
inline void p61_4_f_0604A064(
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
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x0604A07Au, thor::game::P61_4_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0604A082u, thor::game::P61_4_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
        case 3u:
        case 6u:
            if (m.ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z) != 0u) {
                m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, 0x00019000u);
            }
            break;
        case 4u:
        case 5u:
            m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 1u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x0605D666`.
inline void p61_4_f_0605D666(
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
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(m.ld16(m.ld32(sub)));
    if (mode == 12 || mode == 13) {
        c.r[0] = 0u;
        return;
    }
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P61_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605D698u, thor::game::P61_4_FUNC_0605D3E0);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[6] = thor::game::P61_4_TBL_06085F40;
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x0605D6AAu, thor::game::P61_4_FUNC_0601BF98);
    m.st16(sub + 18u, 16u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06069D74`.
inline void p61_4_f_06069D74(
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
    if ((m.ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y) | m.ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_X)) != 0u) {
        m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_X, 0u);
        m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y, 0u);
        m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_4_OFF_OBJ_WORD50)) + 1));
        const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P61_4_OFF_OBJ_WORD4C));
        c.r[5] = (w4c == 0) ? 2u : 0u;
        c.r[4] = obj;
        call(c, 0x06069DA8u, thor::game::P61_4_FUNC_0600B1E6);
        c.r[0] = 1u;
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P61_4_OFF_OBJ_WORD4C)) != 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x06069DC0u, thor::game::P61_4_FUNC_0600B1E6);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606C2D2`.
inline void p61_4_f_0606C2D2(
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
    p61_4_step_countdown_flag(c, m, call, tail, poll, 0x0606C318u, 8u);
}

/// @brief Native override for `0x0606F4F8`.
inline void p61_4_f_0606F4F8(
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
    p61_4_step_countdown_flag(c, m, call, tail, poll, 0x0606F53Eu, 2u);
}

/// @brief Native override for `0x0600FD82`.
inline void p61_5_f_0600FD82(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1_ptr = c.r[5];
    const uint32_t arg2 = c.r[6];
    if (arg0 == 0u || m.ld32(arg1_ptr) == arg0) {
        return;
    }
    m.st32(arg1_ptr, arg0);
    m.st8(thor::game::P61_5_ADDR_06082E0C, 4u);
    c.r[5] = arg0;
    c.r[6] = thor::game::P61_5_ADDR_060B3D18;
    c.r[4] = m.ld32(thor::game::P61_5_PTR_0609BA94);
    call(c, 0x0600FDAAu, thor::game::P61_5_FUNC_0600A1EC);
    m.st8(thor::game::P61_5_ADDR_06082E0C, 99u);
    while (true) {
        call(c, 0x0600FDB6u, thor::game::P61_5_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        poll();
    }
    c.r[5] = thor::game::P61_5_ADDR_060D3D18;
    c.r[4] = thor::game::P61_5_ADDR_060B3D18;
    call(c, 0x0600FDC4u, thor::game::P61_5_FUNC_06004108);
    c.r[6] = m.ld32(thor::game::P61_5_ADDR_060B3D14);
    c.r[5] = thor::game::P61_5_ADDR_060D3D18;
    c.r[4] = arg2;
    call(c, 0x0600FDD0u, thor::game::P61_5_FUNC_0600A8A6);
    m.st8(thor::game::P61_5_ADDR_06088B01, 1u);
}

/// @brief Native override for `0x06014094`.
inline void p61_5_f_06014094(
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
    if (m.ld32(obj + thor::game::P61_5_OFF_OBJ_PTR0C) != 0u ||
        (m.ld32(obj + thor::game::P61_5_OFF_OBJ_FLAGS_BC) & 0x80000000u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 39u;
    c.r[5] = 29u;
    c.r[4] = obj;
    call(c, 0x060140B4u, thor::game::P61_5_FUNC_0600B204);
    m.st8(thor::game::P61_5_ADDR_06094F4D, m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C));
    m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, 0u);
    m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE7,
        m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE7) | 0x11u);
    m.st16(m.ld32(thor::game::P61_5_PTR_06094F48) + 16u, 0x2710u);
    m.st16(m.ld32(thor::game::P61_5_PTR_06094F48) + 22u,
        m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y));
    c.r[6] = 32u;
    c.r[5] = 0x00B0u;
    c.r[4] = obj;
    call(c, 0x060140DEu, thor::game::P61_5_FUNC_06013924);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p60_64_s9(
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
        case 0x060382D2u: p61_4_f_060382D2(c, m, call, tail, poll); return true;
        case 0x0603A178u: p61_4_f_0603A178(c, m, call, tail, poll); return true;
        case 0x0603B008u: p61_4_f_0603B008(c, m, call, tail, poll); return true;
        case 0x0603BF8Cu: p61_4_f_0603BF8C(c, m, call, tail, poll); return true;
        case 0x0604A064u: p61_4_f_0604A064(c, m, call, tail, poll); return true;
        case 0x0605D666u: p61_4_f_0605D666(c, m, call, tail, poll); return true;
        case 0x06069D74u: p61_4_f_06069D74(c, m, call, tail, poll); return true;
        case 0x0606C2D2u: p61_4_f_0606C2D2(c, m, call, tail, poll); return true;
        case 0x0606F4F8u: p61_4_f_0606F4F8(c, m, call, tail, poll); return true;
        case 0x0600FD82u: p61_5_f_0600FD82(c, m, call, tail, poll); return true;
        case 0x06014094u: p61_5_f_06014094(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
