/// @file standalone_0th2_p65_69_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 16.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p67_0th2_5.hpp"
#include "thor/game/p68_0th2_1.hpp"
#include "thor/game/p68_0th2_2.hpp"
#include "thor/game/p68_0th2_3.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06063792` (set object flags/fields and callback ptr `0x06063DF8`).
inline void p67_5_f_06063792(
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
    m.st8(obj + thor::game::P67_5_OFF_OBJ_BYTE6, static_cast<uint8_t>(c.r[0]));
    const uint8_t flags = m.ld8(obj + thor::game::P67_5_OFF_OBJ_BYTE7);
    m.st8(obj + thor::game::P67_5_OFF_OBJ_BYTE7, thor::game::p67_5_set_flags_19(flags));
    m.st32(obj + thor::game::P67_5_OFF_OBJ_LONG8, c.r[3]);
    m.st16(other + thor::game::P67_5_OFF_OTHER_WORDC, thor::game::P67_5_STATE_VAL_13);
    c.r[3] = thor::game::P67_5_PTR_06063DF8;
    c.r[0] = thor::game::P67_5_OFF_OBJ_LONGB0;
    m.st32(obj + thor::game::P67_5_OFF_OBJ_LONGB0, thor::game::P67_5_PTR_06063DF8);
}

/// @brief Native override for `0x0602F052` (conditional object state/flag reset).
inline void p68_1_f_0602F052(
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
    c.r[5] = 1u;
    if ((c.r[0] & 1u) == 0u) {
        return;
    }
    const uint32_t obj = c.r[4];
    m.st8(obj + thor::game::P68_1_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(m.ld8(obj + thor::game::P68_1_OFF_OBJ_BYTE7) & 0xEEu));
    m.st8(obj + thor::game::P68_1_OFF_OBJ_BYTE5C, 2u);
    m.st16(obj + thor::game::P68_1_OFF_OBJ_WORD7E, 13u);
    m.st16(obj + thor::game::P68_1_OFF_OBJ_WORD4C, 1u);
}

/// @brief Native override for `0x0601D0F6` (write object X and Y-Z/2 pairs into 16-bit buffer).
inline void p68_1_f_0601D0F6(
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
    uint32_t dst = c.r[5];
    m.st16(dst, static_cast<uint16_t>(c.r[2]));
    dst += 2u;
    int32_t count = static_cast<int32_t>(c.r[7]);
    while (count > 0) {
        m.st16(dst, m.ld16(obj + thor::game::P68_1_OFF_OBJ_POS_X));
        count -= 1;
        dst += 2u;
        const int32_t z_half = static_cast<int16_t>(m.ld16(obj + thor::game::P68_1_OFF_OBJ_POS_Z)) >> 1;
        const int16_t y_adj = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P68_1_OFF_OBJ_POS_Y)) - z_half);
        m.st16(dst, static_cast<uint16_t>(y_adj));
        dst += 2u;
        if (count > 0) {
            poll();
        }
    }
}

/// @brief Native override for `0x0600A916` (word/byte copy with alignment mask in `r7`).
inline void p68_1_f_0600A916(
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
    uint32_t dst = c.r[4];
    uint32_t src = c.r[5];
    uint32_t len = c.r[6];
    const uint32_t mask = c.r[7];
    if ((mask & c.r[2]) == 0u && (mask & len) == 0u) {
        while (len > 0u) {
            m.st16(dst, m.ld16(src));
            src += 2u;
            dst += 2u;
            len -= 2u;
            if (len > 0u) {
                poll();
            }
        }
        return;
    }
    while (len > 0u) {
        m.st8(dst, m.ld8(src));
        src += 1u;
        dst += 1u;
        len -= 1u;
        if (len > 0u) {
            poll();
        }
    }
}

/// @brief Native override for `0x0607D43C` (stream poll/refill step).
inline void p68_1_f_0607D43C(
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
    const uint32_t out_ptr = c.r[5];
    call(c, 0x0607D448u, thor::game::P68_1_FUNC_0607D35C);
    uint32_t val = c.r[0] & 0xFFu;
    if (m.ld32(out_ptr) != 0u) {
        c.r[0] = 0u;
        return;
    }
    if (val != 0u) {
        c.r[0] = val;
        return;
    }
    const uint32_t cnt = m.ld32(obj + 12u) + 1u;
    m.st32(obj + 12u, cnt);
    if (static_cast<int32_t>(cnt) >= static_cast<int32_t>(m.ld32(obj + 16u))) {
        c.r[0] = val;
        return;
    }
    c.r[5] = 1u;
    c.r[7] = 0x0800u;
    c.r[6] = m.ld32(obj + 4u);
    c.r[4] = m.ld32(obj);
    call(c, 0x0607D47Au, thor::game::P68_1_FUNC_060787A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res != 0x0800) {
        m.st32(out_ptr, (res > 0) ? 0xFFFFFFFFu : static_cast<uint32_t>(res));
        c.r[0] = 0u;
        return;
    }
    m.st32(obj + 8u, 0u);
    c.r[5] = out_ptr;
    c.r[4] = obj;
    call(c, 0x0607D49Eu, thor::game::P68_1_FUNC_0607D35C);
    val = c.r[0] & 0xFFu;
    c.r[0] = (m.ld32(out_ptr) != 0u) ? 0u : val;
}

/// @brief Native override for `0x0604E968` (2D wall-bounce velocity/angle reflection).
inline void p68_1_f_0604E968(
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
    const uint32_t sub = obj + thor::game::P68_1_OFF_SUBSTRUCT_D4;
    const uint32_t flags = m.ld32(obj + thor::game::P68_1_OFF_OBJ_FLAGS8);
    uint32_t ret = 0u;
    if ((flags & 0x0480u) != 0u) {
        p68_1_bounce_vel(m, sub, 24u, ret);
        const int16_t cur_ang = static_cast<int16_t>(m.ld16(sub + 16u));
        m.st16(sub + 16u, static_cast<uint16_t>(thor::game::p68_1_reflect_angle_x(cur_ang)));
    }
    if ((flags & 0x0900u) != 0u) {
        p68_1_bounce_vel(m, sub, 28u, ret);
        const int16_t cur_ang = static_cast<int16_t>(m.ld16(sub + 16u));
        m.st16(sub + 16u, static_cast<uint16_t>(-cur_ang));
    }
    c.r[0] = ret;
}

/// @brief Native override for `0x060331FA` (store word and advance `0x0609651C` if below `0x01CC`).
inline void p68_2_f_060331FA(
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
    m.st16(c.r[3], static_cast<uint16_t>(c.r[0]));
    const int16_t cur = static_cast<int16_t>(m.ld16(thor::game::P68_2_ADDR_0609651C));
    if (thor::game::p68_2_can_advance_0609651C(cur)) {
        m.st32(c.r[5], m.ld32(c.r[5]) + 32u);
        const int16_t next = static_cast<int16_t>(m.ld16(thor::game::P68_2_ADDR_0609651C)) + 1;
        m.st16(thor::game::P68_2_ADDR_0609651C, static_cast<uint16_t>(next));
    }
}

/// @brief Native override for `0x060456FE` (select facing/state byte `+92` from `r5` or `r7`).
inline void p68_2_f_060456FE(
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
    const uint8_t val = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[1]))
                            ? static_cast<uint8_t>(c.r[5])
                            : static_cast<uint8_t>(c.r[7]);
    m.st8(c.r[4] + thor::game::P68_2_OFF_OBJ_BYTE5C, val);
}

/// @brief Native override for `0x0607DBD4` (sub-struct `+0x6C` clamp and slot allocation).
inline void p68_2_f_0607DBD4(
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
    const uint32_t sub = obj + thor::game::P68_2_OFF_SUBSTRUCT_6C;
    const int32_t diff = static_cast<int32_t>(m.ld32(sub + 24u) - m.ld32(sub + 28u));
    const int32_t cap = static_cast<int32_t>(m.ld32(sub + 20u));
    int32_t val13 = thor::game::p68_2_min_s32(diff, cap);
    const int32_t limit = static_cast<int32_t>(m.ld32(sub + 44u));
    if (limit > 1) {
        const uint32_t slot = m.ld32(sub + 12u);
        if (slot != 0u) {
            c.r[1] = m.ld32(slot + 8u) - m.ld32(sub + 32u);
            c.r[0] = static_cast<uint32_t>(limit);
            call(c, 0x0607DC10u, thor::game::P68_2_FUNC_0606DD04);
            val13 = static_cast<int32_t>(c.r[0]);
        }
        c.r[4] = sub;
        call(c, 0x0607DC16u, thor::game::P68_2_FUNC_0607E11C);
        c.r[1] = c.r[0];
        c.r[0] = m.ld32(sub + 44u);
        call(c, 0x0607DC1Eu, thor::game::P68_2_FUNC_0606DD04);
        val13 = thor::game::p68_2_min_s32(val13, static_cast<int32_t>(c.r[0]));
    }
    if (m.ld32(sub + 12u) == 0u) {
        c.r[5] = static_cast<uint32_t>(val13);
        c.r[4] = obj;
        call(c, 0x0607DC38u, thor::game::P68_2_FUNC_0607D830);
        m.st32(sub + 12u, c.r[0]);
        if (c.r[0] != 0u) {
            m.st32(sub + 32u, 0u);
        }
    }
}

/// @brief Native override for `0x06037A3A` (toggle bit 1 of byte at `r4 + 101`, store to `@r1`).
inline void p68_3_f_06037A3A(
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
    const uint32_t val = thor::game::p68_3_xor2_sext8(
        m.ld8(c.r[4] + thor::game::P68_3_OFF_OBJ_BYTE65));
    c.r[0] = val;
    m.st8(c.r[1], static_cast<uint8_t>(val));
}

} // namespace

bool dispatch_0th2_p65_69_s16(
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
        case 0x06063792u: p67_5_f_06063792(c, m, call, tail, poll); return true;
        case 0x0602F052u: p68_1_f_0602F052(c, m, call, tail, poll); return true;
        case 0x0601D0F6u: p68_1_f_0601D0F6(c, m, call, tail, poll); return true;
        case 0x0600A916u: p68_1_f_0600A916(c, m, call, tail, poll); return true;
        case 0x0607D43Cu: p68_1_f_0607D43C(c, m, call, tail, poll); return true;
        case 0x0604E968u: p68_1_f_0604E968(c, m, call, tail, poll); return true;
        case 0x060331FAu: p68_2_f_060331FA(c, m, call, tail, poll); return true;
        case 0x060456FEu: p68_2_f_060456FE(c, m, call, tail, poll); return true;
        case 0x0607DBD4u: p68_2_f_0607DBD4(c, m, call, tail, poll); return true;
        case 0x06037A3Au: p68_3_f_06037A3A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
