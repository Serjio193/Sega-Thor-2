/// @file standalone_0th2_p50_54_s32_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 32 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_4.hpp"
#include "thor/game/p54_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06073124`.
inline void p54_4_f_06073124(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj_ptr = m.ld32(c.r[4]);
    if (m.ld32(obj_ptr + 52u + 108u) == 0u) {
        return;
    }
    c.r[15] -= 4u;
    const uint32_t scsp_ptr = thor::game::P54_4_ADDR_SCSP_BASE
        + m.ld32(thor::game::P54_4_PTR_SCSP_OFF)
        + (m.ld32(obj_ptr + 24u) << 4);
    while (m.ld8(scsp_ptr) != 0u) {
        poll();
        c.r[4] = 100u;
        call(c, 0x06073168u, thor::game::P54_4_FUNC_06072D70);
    }
    m.st8(c.r[15] + 2u, static_cast<uint8_t>(m.ld32(obj_ptr + 28u) & 7u));
    c.r[6] = 3u;
    c.r[5] = c.r[15];
    c.r[4] = scsp_ptr;
    call(c, 0x06073184u, thor::game::P54_4_FUNC_06072E8C);
    m.st8(scsp_ptr, 0x86u);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060757A4`.
inline void p54_4_f_060757A4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = thor::game::P54_4_ADDR_06087E64;
    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    call(c, 0x060757BAu, thor::game::P54_4_FUNC_0606EC54);
    m.st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((m.ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFF0u) | (c.r[4] & 0xFFu)));

    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    call(c, 0x060757D2u, thor::game::P54_4_FUNC_0606EC54);
    m.st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((m.ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFDFu) | ((c.r[5] & 0xFFu) << 5)));

    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    call(c, 0x060757F0u, thor::game::P54_4_FUNC_0606EC54);
    m.st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((m.ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFEFu) | ((c.r[6] & 0xFFu) << 4)));
}

/// @brief Native override for `0x06079528`.
inline void p54_4_f_06079528(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_macl = c.macl;
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = c.r[15] + 4u;
    call(c, 0x06079538u, thor::game::P54_4_FUNC_06078E1C);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res < 0) {
        c.r[0] = static_cast<uint32_t>(res);
    } else {
        const uint32_t b8 = m.ld8(c.r[15] + 12u);
        if (b8 == 0u) {
            c.r[0] = m.ld32(c.r[15] + 4u) + m.ld32(c.r[15]);
        } else {
            const uint32_t base_val = m.ld32(c.r[15] + 4u);
            c.r[0] = b8;
            c.r[1] = m.ld32(c.r[15]);
            call(c, 0x0607956Au, thor::game::P54_4_FUNC_0606DD04);
            const uint32_t b9 = m.ld8(c.r[15] + 13u);
            c.r[0] = (c.r[0] * (b8 + b9)) + base_val;
        }
    }
    c.r[15] += 16u;
    c.macl = saved_macl;
}

/// @brief Native override for `0x060125C8`.
inline void p54_5_f_060125C8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    m.st8(m.ld32(thor::game::P54_5_PTR_06094F48) + 11u, 2u);
    if ((m.ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x060125E2u, thor::game::P54_5_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 4u;
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x060125F2u, thor::game::P54_5_FUNC_0600B204);
        const bool flag = (m.ld32(obj + thor::game::P54_5_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u;
        c.r[6] = 32u;
        c.r[5] = (flag && m.ld32(obj + 12u) == 0u) ? 25u : 44u;
        c.r[4] = obj;
        call(c, 0x06012612u, thor::game::P54_5_FUNC_06013924);
        m.st8(thor::game::P54_5_ADDR_06088B0E, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0601261Eu, thor::game::P54_5_FUNC_06012E92);
    c.r[5] = 7u;
    c.r[4] = obj;
    tail(c, thor::game::P54_5_FUNC_0600E380);
}

/// @brief Native override for `0x0603F1E4`.
inline void p54_5_f_0603F1E4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = other;
    call(c, 0x0603F200u, thor::game::P54_5_FUNC_0601B23A);
    const int32_t rel = static_cast<int8_t>(c.r[0]);
    const int32_t d_other = static_cast<int8_t>(m.ld8(other + thor::game::P54_5_OFF_OBJ_BYTE5C));
    const int32_t d_obj_xor = static_cast<int8_t>(m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)) ^ 2;
    if (rel == d_other && rel == d_obj_xor) {
        if (static_cast<int8_t>(m.ld8(other + thor::game::P54_5_OFF_OBJ_BYTEDF)) != 0) {
            c.r[0] = 0u;
            return;
        }
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        c.r[4] = 60u;
        call(c, 0x0603F228u, thor::game::P54_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        call(c, 0x0603F232u, thor::game::P54_5_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x06041E74`.
inline void p54_5_f_06041E74(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)));
    call(c, 0x06041E88u, thor::game::P54_5_FUNC_06041E30);
    const uint32_t res = c.r[0];
    if (res == 0xFFFFFFFFu && m.ld32(sub) != 0u) {
        c.r[6] = thor::game::P54_5_TBL_06085A70;
        c.r[5] = 12u;
        c.r[4] = obj;
        call(c, 0x06041EA8u, thor::game::P54_5_FUNC_0601BF98);
        c.r[0] = 1u;
        c.r[15] += 4u;
        return;
    }
    if (res == 0u || res == 0xFFFFFFFFu) {
        c.r[7] = 1u;
        c.r[6] = 0xFFFFFFFFu;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)));
        c.r[4] = obj;
        call(c, 0x06041EBAu, thor::game::P54_5_FUNC_0601B5C6);
        m.st32(c.r[15], c.r[0]);
        c.r[4] = c.r[0];
        call(c, 0x06041EC2u, thor::game::P54_5_FUNC_0601B1BA);
        m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
        call(c, 0x06041ECEu, thor::game::P54_5_FUNC_0601B568);
        m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[0] = 0u;
    } else if (res == 1u) {
        c.r[0] = 0u;
    }
    c.r[15] += 4u;
}

/// @brief Native override for `0x06045FC0`.
inline void p54_5_f_06045FC0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    const int16_t w12 = static_cast<int16_t>(m.ld16(obj + thor::game::P54_5_OFF_OBJ_WORD0C));
    int32_t vz = static_cast<int32_t>(m.ld32(obj + thor::game::P54_5_OFF_OBJ_VEL_Z));
    if (w12 < 60) {
        vz += 0x1000;
        if (vz > 0x00019000) {
            vz = 0x00019000;
        }
    } else {
        vz -= 0x2000;
        if (vz < -0x00019000) {
            vz = -0x00019000;
        }
    }
    m.st32(obj + thor::game::P54_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
    const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 8u)) - 1);
    m.st16(sub + 8u, static_cast<uint16_t>(t));
    if (t < 0) {
        c.r[6] = 32u;
        c.r[5] = 81u;
        call(c, 0x0604604Au, thor::game::P54_5_FUNC_06013924);
        call(c, 0x06046050u, thor::game::P54_5_FUNC_06009F44);
        m.st16(sub + 8u, thor::game::p54_5_timer_80_add_9x(c.r[0]));
    }
}

/// @brief Native override for `0x060518EC`.
inline void p54_5_f_060518EC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P54_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 16u;
        c.r[4] = obj;
        call(c, 0x06051902u, thor::game::P54_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P54_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE7) & 0xEFu);
        const uint8_t param = static_cast<uint8_t>(m.ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE61));
        m.st16(obj + thor::game::P54_5_OFF_OBJ_WORD80, thor::game::p54_5_timer_80_add_5x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06051920u, thor::game::P54_5_FUNC_060517C4);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P54_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P54_5_TBL_06085E34;
        c.r[5] = (static_cast<int16_t>(m.ld16(obj + thor::game::P54_5_OFF_OBJ_WORD76)) == 0) ? 23u : 25u;
        c.r[4] = obj;
        tail(c, thor::game::P54_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0605217A`.
inline void p54_5_f_0605217A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    call(c, 0x0605218Cu, thor::game::P54_5_FUNC_0605240E);
    const int16_t angle = static_cast<int16_t>(c.r[0]);
    if (angle != static_cast<int16_t>(m.ld16(sub + 20u))) {
        m.st16(sub + 20u, static_cast<uint16_t>(angle));
        m.st16(sub + 22u, static_cast<uint16_t>(angle));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 22u)));
    c.r[6] = 0x4900u;
    c.r[5] = sub + 20u;
    c.r[4] = sub + 16u;
    call(c, 0x060521ACu, thor::game::P54_5_FUNC_0601B852);
    if (static_cast<int32_t>(m.ld32(sub + 16u)) > 0x00036000) {
        m.st32(sub + 16u, 0x00036000u);
    }
    c.r[6] = m.ld32(sub + 16u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    c.r[4] = obj;
    call(c, 0x060521C2u, thor::game::P54_5_FUNC_0601B6E2);
    m.st32(obj + thor::game::P54_5_OFF_OBJ_ACC_X,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_X) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    m.st32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y,
        m.ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y) + m.ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
}

} // namespace

bool dispatch_0th2_p50_54_s32(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06073124u: p54_4_f_06073124(c, m, call, tail, poll); return true;
        case 0x060757A4u: p54_4_f_060757A4(c, m, call, tail, poll); return true;
        case 0x06079528u: p54_4_f_06079528(c, m, call, tail, poll); return true;
        case 0x060125C8u: p54_5_f_060125C8(c, m, call, tail, poll); return true;
        case 0x0603F1E4u: p54_5_f_0603F1E4(c, m, call, tail, poll); return true;
        case 0x06041E74u: p54_5_f_06041E74(c, m, call, tail, poll); return true;
        case 0x06045FC0u: p54_5_f_06045FC0(c, m, call, tail, poll); return true;
        case 0x060518ECu: p54_5_f_060518EC(c, m, call, tail, poll); return true;
        case 0x0605217Au: p54_5_f_0605217A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
