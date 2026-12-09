#pragma once

/// @file standalone_0th2_p55_59_helpers_b.hpp
/// @brief Shared helper functions for P58..P59 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p59_0th2_2.hpp"
#include "thor/game/p59_0th2_3.hpp"
#include "thor/game/p59_0th2_4.hpp"
#include "thor/game/p59_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Helper for `0x0600A750`: bind palette entry if actor slot is active (`== 1`).
inline void p59_2_bind_palette_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t actor, uint32_t ret0, uint32_t ret1) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (static_cast<int16_t>(m.ld16(actor)) != 1) {
        return;
    }
    m.st32(actor + 0x98u, m.ld32(thor::game::P59_2_PTR_0609BA90));
    c.r[5] = m.ld32(thor::game::P59_2_PTR_0609BA8C);
    c.r[4] = actor;
    call(c, ret0, thor::game::P59_2_FUNC_060147D4);
    m.st16(actor + 78u, 0xFFFFu);
    m.st16(actor + 86u, 0xFFFFu);
    c.r[4] = actor;
    call(c, ret1, thor::game::P59_2_FUNC_0600F73E);
}

/// @brief Shared bitmask check-and-clear helper for `0x06029AF4`, `0x0602BA9C`, `0x0602D8D4`.
inline void p59_3_check_and_clear_bits(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t sub_off, uint32_t ret1, uint32_t ret2) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    call(c, ret1, thor::game::P59_3_FUNC_060182CA);
    const uint32_t probe_a = c.r[0];
    if ((m.ld32(thor::game::P59_3_ADDR_060917CC) & 0x00800000u) == 0u) {
        return;
    }
    if (probe_a == 2u || probe_a == 4u) {
        return;
    }
    const uint32_t probe_b = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + sub_off)));
    if (probe_b == 2u || probe_b == 4u) {
        return;
    }
    if (probe_a == 0u && probe_b == 0u) {
        call(c, ret2, thor::game::P59_3_FUNC_060192C0);
        const int32_t h = static_cast<int16_t>(c.r[0]);
        if (h <= static_cast<int16_t>(m.ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z))) {
            return;
        }
        const int32_t rel_z = static_cast<int16_t>(m.ld16(other + thor::game::P59_3_OFF_OBJ_POS_Z))
            - static_cast<int16_t>(m.ld16(other + 12u));
        if (h <= rel_z) {
            return;
        }
    }
    uint32_t keep = 1u;
    uint32_t bit = 2u;
    for (int32_t i = 19; i > 0; --i) {
        if (i != 19) {
            poll();
        }
        if ((m.ld32(thor::game::P59_3_ADDR_060917CC) & bit) == 0u) {
            m.st32(thor::game::P59_3_ADDR_060917CC, m.ld32(thor::game::P59_3_ADDR_060917CC) & keep);
            m.st32(thor::game::P59_3_ADDR_060917D0, m.ld32(thor::game::P59_3_ADDR_060917D0) & keep);
            return;
        }
        keep |= bit;
        bit <<= 1;
    }
}

/// @brief Compute `(vel_x, vel_y)` from `angle` via `cos`/`sin` and optionally integrate `(pos_fx, pos_fy)`.
inline void p59_4_apply_angle_vel(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, uint32_t angle, uint32_t ret_cos, uint32_t ret_sin, int32_t mul_x, int32_t mul_y, bool integrate) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    namespace g = thor::game;
    c.r[4] = angle;
    call(c, ret_cos, g::P59_4_FUNC_06077988);
    const uint32_t vx = static_cast<uint32_t>(g::p59_4_vel_scale_shr4(static_cast<int32_t>(c.r[0]), mul_x));
    m.st32(obj + g::P59_4_OFF_OBJ_VEL_X, vx);
    c.r[4] = angle;
    call(c, ret_sin, g::P59_4_FUNC_06077948);
    const uint32_t vy = static_cast<uint32_t>(g::p59_4_vel_scale_shr4(static_cast<int32_t>(c.r[0]), mul_y));
    m.st32(obj + g::P59_4_OFF_OBJ_VEL_Y, vy);
    if (integrate) {
        m.st32(obj + g::P59_4_OFF_OBJ_POS_FX, m.ld32(obj + g::P59_4_OFF_OBJ_POS_FX) + vx);
        m.st32(obj + g::P59_4_OFF_OBJ_POS_FY, m.ld32(obj + g::P59_4_OFF_OBJ_POS_FY) + vy);
    }
}

/// @brief Load signed 16-bit `(x, y)` of `a` into `(r4, r5)` and `b` into `(r6, r7)`.
inline void p59_4_load_xy_pair(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t a, uint32_t b) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    namespace g = thor::game;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a + g::P59_4_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a + g::P59_4_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(b + g::P59_4_OFF_OBJ_POS_X)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(b + g::P59_4_OFF_OBJ_POS_Y)));
}

/// @brief Invoke state transition helper `0x0601BF98(obj, state, table)`.
inline void p59_4_state_trans(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t obj, uint32_t state, uint32_t tbl) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = tbl;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, ret_pc, thor::game::P59_4_FUNC_0601BF98);
}

/// @brief Helper for 1-arg `native_jsr(c, ret, fn)` with `c.r[4] = r4`.
inline void p59_5_jsr1(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret, uint32_t fn, uint32_t r4) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = r4;
    call(c, ret, fn);
}

/// @brief Helper for 3-arg `native_jsr(c, ret, fn)` with `c.r[4..6]`.
inline void p59_5_jsr3(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret, uint32_t fn, uint32_t r4, uint32_t r5, uint32_t r6) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = r6;
    c.r[5] = r5;
    c.r[4] = r4;
    call(c, ret, fn);
}

/// @brief Shared implementation for `0x0605170C` and `0x06051B58`.
inline void p59_5_spawn_burst_impl(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t vel_arg1, int32_t max_r13, uint32_t vel_arg2, uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t p5 = c.r[5];
    const int16_t p6 = static_cast<int16_t>(c.r[6]);
    if (static_cast<int16_t>(m.ld16(p5)) <= 0) {
        return;
    }
    c.r[5] = p5;
    p59_5_jsr1(c, m, call, tail, poll, ret1, thor::game::P59_5_FUNC_0601B488, obj);
    const int32_t val = static_cast<int16_t>(c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD58)));
    p59_5_jsr3(c, m, call, tail, poll, ret2, thor::game::P59_5_FUNC_0601B6EC, obj, static_cast<uint32_t>(val), vel_arg1);
    const uint32_t nx = m.ld32(obj + thor::game::P59_5_OFF_OBJ_POS_X) + m.ld32(obj + thor::game::P59_5_OFF_OBJ_VEL_X);
    const uint32_t ny = m.ld32(obj + thor::game::P59_5_OFF_OBJ_POS_Y) + m.ld32(obj + thor::game::P59_5_OFF_OBJ_VEL_Y);
    const int32_t r13 = thor::game::p59_5_clamp_max_i16(static_cast<int16_t>(0x00D0 + (static_cast<int32_t>(p6) << 1)), max_r13);
    const int32_t z_off = thor::game::p59_5_signed_div2(
        static_cast<int8_t>(m.ld8(obj + thor::game::P59_5_OFF_OBJ_BYTE23)) + static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD24)))
        + static_cast<int16_t>(m.ld16(obj + thor::game::P59_5_OFF_OBJ_WORD18));
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(r13));
    c.r[7] = static_cast<uint32_t>(z_off);
    p59_5_jsr3(c, m, call, tail, poll, ret3, thor::game::P59_5_FUNC_06052888, obj,
        static_cast<uint32_t>(static_cast<int16_t>(nx >> 16)),
        static_cast<uint32_t>(static_cast<int16_t>(ny >> 16)));
    c.r[15] += 4u;
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(r13);
    p59_5_jsr3(c, m, call, tail, poll, ret4, thor::game::P59_5_FUNC_0601B6EC, child, static_cast<uint32_t>(val), vel_arg2);
    const int32_t z_vel = static_cast<int32_t>(m.ld32(obj + thor::game::P59_5_OFF_OBJ_VEL_Z));
    m.st32(child + thor::game::P59_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(((z_vel > 0x00046000) ? z_vel : 0x00046000) << 1));
    m.st32(obj + thor::game::P59_5_OFF_OBJ_VEL_Z, 0u);
}

} // namespace thor::runtime::detail
