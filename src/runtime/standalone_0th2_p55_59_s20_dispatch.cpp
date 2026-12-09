/// @file standalone_0th2_p55_59_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 20.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060222A2`.
inline void p58_5_f_060222A2(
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
    if ((m.ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 0x1F80u) != 0u) {
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 9u);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 1u);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, 0x0100u);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, 0x0100u);
        m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE07, m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE07) | 8u);
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
        return;
    }
    const int16_t z = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Z));
    const int16_t w24 = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD24));
    c.r[7] = 12u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(w24) + static_cast<int32_t>(z));
    c.r[5] = static_cast<uint32_t>(z);
    c.r[4] = obj;
    call(c, 0x060222EAu, thor::game::P58_5_FUNC_06022384);
    const int16_t sx = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD58) + 8u);
    const int16_t sy = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD5A) + 8u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, static_cast<uint16_t>(sx > 0x0100 ? 0x0100 : sx));
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(sy > 0x0100 ? 0x0100 : sy));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x0602504A`.
inline void p58_5_f_0602504A(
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
    if ((m.ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGS08) & 1u) != 0u) {
        if ((m.ld32(obj + thor::game::P58_5_OFF_OBJ_FLAGSBC) & 0x20000000u) != 0u) {
            c.r[6] = 32u;
            c.r[5] = 27u;
            c.r[4] = obj;
            call(c, 0x0602506Au, thor::game::P58_5_FUNC_06013924);
        }
        c.r[4] = obj;
        call(c, 0x0602506Eu, thor::game::P58_5_FUNC_06024D22);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        call(c, 0x06025076u, thor::game::P58_5_FUNC_06024604);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        call(c, 0x0602507Eu, thor::game::P58_5_FUNC_060248FC);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[4] = obj;
        call(c, 0x06025086u, thor::game::P58_5_FUNC_0602483A);
        if (c.r[0] != 0u) {
            return;
        }
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 1u);
            m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 0u);
            m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 30u);
            return;
        }
        c.r[5] = 0x00008000u;
        c.r[4] = obj;
        call(c, 0x060250A0u, thor::game::P58_5_FUNC_0601980E);
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0x00060000u);
    }
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x06025AA4`.
inline void p58_5_f_06025AA4(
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
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = thor::game::P58_5_PTR_06089164;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_POS_X)));
    call(c, 0x06025AC8u, thor::game::P58_5_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
        c.r[4] = obj;
        call(c, 0x06025ADCu, thor::game::P58_5_FUNC_06019D30);
        m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
        m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    }
    if ((m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06025AFAu, thor::game::P58_5_FUNC_06025BB8);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 19u);
        m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE06, m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE06) | 0x40u);
        m.st16(sub + 20u, 0u);
        m.st16(sub + 22u, 0u);
        c.r[6] = 32u;
        c.r[5] = 42u;
        c.r[4] = obj;
        call(c, 0x06025B16u, thor::game::P58_5_FUNC_06013924);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD0C)) < 64) {
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2,
            m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2) + 0x00010000u);
    }
}

/// @brief Native override for `0x0602A336`.
inline void p58_5_f_0602A336(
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
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P58_5_OFF_OBJ_POS_X)));
    call(c, 0x0602A35Eu, thor::game::P58_5_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0602A368u, thor::game::P58_5_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    const int8_t facing = static_cast<int8_t>(m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE5C));
    if (static_cast<int32_t>(dist) < 48 && dir == facing) {
        c.r[4] = obj;
        call(c, 0x0602A380u, thor::game::P58_5_FUNC_0602A2D4);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    if (static_cast<int32_t>(dist) < 96 && dir == facing) {
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 13u);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 15u);
        m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, 30u);
        m.st16(sub + 16u, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060497A8`.
inline void p58_5_f_060497A8(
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
    const uint32_t arg1 = c.r[5];
    c.r[4] = 60u;
    call(c, 0x060497BAu, thor::game::P58_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[4] = arg0;
    c.r[5] = obj;
    call(c, 0x060497C8u, thor::game::P58_5_FUNC_06019386);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_HALF_W, 4u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_HALF_H, 3u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD7E, 6u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD4C, 31u);
    m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE07, m.ld8(obj + thor::game::P58_5_OFF_OBJ_BYTE07) | 9u);
    m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE1E, 2u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD02, 0x0100u);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z2, 0x002A0000u);
    c.r[4] = arg1;
    call(c, 0x060497FCu, thor::game::P58_5_FUNC_06077988);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_5_scale_32_div_16(static_cast<int32_t>(c.r[0]))));
    c.r[4] = arg1;
    call(c, 0x06049818u, thor::game::P58_5_FUNC_06077948);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_5_scale_27_div_16(static_cast<int32_t>(c.r[0]))));
}

/// @brief Native override for `0x06052888`.
inline void p58_5_f_06052888(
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
    const uint16_t arg1 = static_cast<uint16_t>(c.r[5]);
    const uint16_t arg2 = static_cast<uint16_t>(c.r[6]);
    const uint16_t arg3 = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = m.ld16(c.r[15] + 2u);
    c.r[4] = 1u;
    call(c, 0x060528A2u, thor::game::P58_5_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] = 0x0114u;
    c.r[1] = obj;
    c.r[2] = arg0;
    call(c, 0x060528B2u, thor::game::P58_5_FUNC_0606DF28);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD02, 0x0100u);
    m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE5D, 32u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD58, arg4);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD5A, arg4);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_HALF_W, 1u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_HALF_H, 1u);
    m.st8(obj + thor::game::P58_5_OFF_OBJ_BYTE5C, 0u);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_POS_X, arg1);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_POS_Y, arg2);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_POS_Z, arg3);
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD2A, arg3);
    c.r[4] = obj;
    call(c, 0x060528F4u, thor::game::P58_5_FUNC_0600DEDC);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, 0u);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0u);
    c.r[6] = thor::game::P58_5_TBL_06085E34;
    c.r[5] = 42u;
    c.r[4] = obj;
    call(c, 0x0605290Au, thor::game::P58_5_FUNC_0601BF98);
    c.r[0] = obj;
}

/// @brief Native override for `0x0605D238`.
inline void p58_5_f_0605D238(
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
    const uint32_t sub = obj + thor::game::P58_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P58_5_OFF_OBJ_WORD80)) - 1;
    m.st16(obj + thor::game::P58_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Z, 0u);
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0u);
        m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, 0u);
        c.r[4] = obj;
        tail(c, thor::game::P58_5_FUNC_0605D4C8);
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0605D270u, thor::game::P58_5_FUNC_0605D9A6);
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y, 0xFFFF4000u);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605D27Eu, thor::game::P58_5_FUNC_06077988);
    const int32_t vx = thor::game::p58_5_scale_12_div_16(static_cast<int32_t>(c.r[0]));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_VEL_X, static_cast<uint32_t>(vx));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P58_5_OFF_OBJ_VEL_Y));
    if ((static_cast<uint16_t>(m.ld16(thor::game::P58_5_PTR_06088B0A)) & 0x2Fu) == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P58_5_FUNC_0605D6C8);
    }
}

} // namespace

bool dispatch_0th2_p55_59_s20(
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
        case 0x060222A2u: p58_5_f_060222A2(c, m, call, tail, poll); return true;
        case 0x0602504Au: p58_5_f_0602504A(c, m, call, tail, poll); return true;
        case 0x06025AA4u: p58_5_f_06025AA4(c, m, call, tail, poll); return true;
        case 0x0602A336u: p58_5_f_0602A336(c, m, call, tail, poll); return true;
        case 0x060497A8u: p58_5_f_060497A8(c, m, call, tail, poll); return true;
        case 0x06052888u: p58_5_f_06052888(c, m, call, tail, poll); return true;
        case 0x0605D238u: p58_5_f_0605D238(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
