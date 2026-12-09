#pragma once

/// @file standalone_0th2_p65_69_helpers.hpp
/// @brief Shared helper functions for P65..P69 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_1.hpp"
#include "thor/game/p65_0th2_4.hpp"
#include "thor/game/p66_0th2_1.hpp"
#include "thor/game/p66_0th2_2.hpp"
#include "thor/game/p66_0th2_4.hpp"
#include "thor/game/p68_0th2_1.hpp"

namespace thor::runtime::detail {

/// @brief Helper to invoke `0x06020FF6` with 5th argument on the guest stack (`0x0601FE6C`).
inline void p65_1_call_06020FF6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], a4);
    c.r[4] = obj;
    c.r[5] = a1;
    c.r[6] = a2;
    c.r[7] = a3;
    call(c, ret_pc, thor::game::P65_1_FUNC_06020FF6);
    c.r[15] += 4u;
}

/// @brief Helper for `0x0600E284` corner probe and nudge.
inline uint32_t p65_4_probe_corner(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, int32_t thresh, int16_t cx, int16_t cy, uint32_t ret_pc, uint32_t dx, uint32_t dy, uint32_t cur_res) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = static_cast<uint32_t>(cy);
    c.r[5] = static_cast<uint32_t>(cx);
    c.r[4] = obj;
    call(c, ret_pc, thor::game::P65_4_FUNC_0600E158);
    if (static_cast<int32_t>(c.r[0]) > thresh) {
        m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_X32) + dx);
        m.st32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_4_OFF_OBJ_POS_Y32) + dy);
        return 0x00200000u;
    }
    return cur_res;
}

/// @brief Internal helper for `0x06004CF8` (`0x06004D66` pad state & ring buffer update).
inline void p66_1_sub_06004D66(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    int32_t slot, uint32_t pad_st, uint32_t ring_buf) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t raw_btn = 0x0000FFFFu;
    if (slot < 0) {
        m.st16(pad_st, 0x00F0u);
    } else {
        const uint32_t off = static_cast<uint32_t>(slot) << 2;
        const uint32_t ptr = m.ld32(thor::game::P66_1_ADDR_060931F0) + off;
        const int8_t b0 = static_cast<int8_t>(m.ld8(ptr));
        if (b0 == 0) {
            m.st16(pad_st, 0u);
            const uint32_t data_ptr = m.ld32(thor::game::P66_1_ADDR_060931F0) + off + 2u;
            c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(data_ptr + 1u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(data_ptr)));
            call(c, 0x06004DA6u, thor::game::P66_1_FUNC_06004086);
            raw_btn = c.r[0];
        } else {
            m.st16(pad_st, static_cast<uint16_t>(m.ld8(ptr)));
        }
    }
    const uint32_t held = (~raw_btn) & 0x1FFFu;
    const uint32_t prev_held = m.ld16(pad_st + 2u);
    const uint32_t edge = (~prev_held) & held;
    m.st16(pad_st + 4u, static_cast<uint16_t>(edge));
    m.st16(pad_st + 2u, static_cast<uint16_t>(held));
    const uint32_t ring_idx = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(pad_st + 6u))) + 1u) & 0x7Fu;
    m.st16(pad_st + 6u, static_cast<uint16_t>(ring_idx));
    const uint32_t entry_addr = ring_buf + (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(pad_st + 6u))) << 2);
    m.st32(entry_addr, thor::game::p66_1_pack_pad_entry(m.ld16(pad_st + 4u), static_cast<int16_t>(m.ld16(pad_st + 2u))));
    const int16_t count = static_cast<int16_t>(m.ld16(pad_st + 8u));
    m.st16(pad_st + 8u, (count >= 126) ? 127u : static_cast<uint16_t>(count + 1));
}

/// @brief Helper to invoke `0x0606DD04` (`r0 = shift, r1 = val`) and return `c.r[0]`.
inline uint32_t p66_2_scale_div(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t shift, uint32_t val) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[1] = val;
    c.r[0] = shift;
    call(c, ret_pc, thor::game::P66_2_FUNC_0606DD04);
    return c.r[0];
}

/// @brief Helper to invoke `0x06004076` (`r4 = val, r5 = scale`) and return `c.r[0]`.
inline uint32_t p66_2_scale_4076(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t val, uint32_t scale) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = scale;
    c.r[4] = val;
    call(c, ret_pc, thor::game::P66_2_FUNC_06004076);
    return c.r[0];
}

/// @brief Wait loop polling CD status (`0x0600A47C`).
inline void p66_4_wait_cd(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    while (true) {
        uint32_t st = 0u;
        if (m.ld8(thor::game::P66_4_ADDR_06082E28) != 0u) {
            call(c, ret_pc, thor::game::P66_4_FUNC_060798B8);
            st = c.r[0];
        }
        if (st != 2u) {
            break;
        }
        poll();
    }
}

/// @brief Helper for `0x0600A47C` file read (`0x0600A1EC`).
inline void p66_4_read_file(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t handle, uint32_t r5, uint32_t r6) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = handle;
    c.r[5] = r5;
    c.r[6] = r6;
    call(c, ret_pc, thor::game::P66_4_FUNC_0600A1EC);
}

/// @brief Helper for `0x0600A47C` transfer (`0x06004108`).
inline void p66_4_xfer(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t r4, uint32_t r5) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = r4;
    c.r[5] = r5;
    call(c, ret_pc, thor::game::P66_4_FUNC_06004108);
}

/// @brief Helper for `0x0600A47C` decompress (`0x0600A8A6`).
inline void p66_4_decomp(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t dst) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = m.ld32(thor::game::P66_4_ADDR_060B3D14);
    c.r[5] = thor::game::P66_4_ADDR_060D3D18;
    c.r[4] = dst;
    call(c, ret_pc, thor::game::P66_4_FUNC_0600A8A6);
}

/// @brief Helper for `0x06010568` fixed-point scale (`0x06004076`).
inline uint32_t p66_4_scale_w90(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t r4, uint32_t w90) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = r4;
    c.r[5] = w90;
    call(c, ret_pc, thor::game::P66_4_FUNC_06004076);
    return c.r[0];
}

/// @brief Shared velocity-bounce step for `0x0604E968` (`sub + 24` or `sub + 28`).
inline void p68_1_bounce_vel(StandaloneGuestMemory& m, uint32_t sub, uint32_t vel_off, uint32_t& ret) {
    (void)m;
    const int32_t vel = static_cast<int32_t>(m.ld32(sub + vel_off));
    const uint32_t abs_vel = (vel < 0)
        ? (0u - static_cast<uint32_t>(vel))
        : static_cast<uint32_t>(vel);
    m.st32(sub + vel_off, 0u - static_cast<uint32_t>(vel));
    if ((abs_vel >> 16) != 0u) {
        const uint32_t val13 = abs_vel >> 13;
        const int32_t cur = static_cast<int8_t>(m.ld8(sub + 23u));
        m.st8(sub + 23u, static_cast<uint8_t>(cur + thor::game::p68_1_bounce_delta(abs_vel)));
        m.st8(sub + 12u, static_cast<uint8_t>(val13));
        ret = 1u;
    }
}

} // namespace thor::runtime::detail
