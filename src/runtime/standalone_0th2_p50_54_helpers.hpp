#pragma once

/// @file standalone_0th2_p50_54_helpers.hpp
/// @brief Shared multi-caller dispatch helpers extracted from P50..P54 standalone ports.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_3.hpp"
#include "thor/game/p52_0th2_3.hpp"
#include "thor/game/p54_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief Shared command-packet dispatch helper for `0x06079BE4` (`0x8200`) and `0x0607A308` (`0x8600`).
inline void p51_3_send_cmd_pair(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t ret_pc, uint16_t cmd_word) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14]  = thor::game::P51_3_ADDR_06088520;
    m.st8(c.r[15], c.r[4]);
    c.r[0]  = m.ld32(c.r[14]);
    c.t     = (c.r[0] == 0u);
    c.r[13] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[14], c.r[3]);
        call(c, ret_pc, thor::game::P51_3_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[14], c.r[13]);
            c.r[0] = 1u;
        } else {
            c.r[4] = thor::game::P51_3_ADDR_06088544;
            c.r[3] = m.ld32(c.r[4]) + 2u;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
            m.st8(c.r[3], c.r[2]);
            c.r[3] = m.ld32(c.r[4]);
            c.r[2] = static_cast<uint32_t>(cmd_word);
            m.st16(c.r[3], c.r[2]);
            m.st32(c.r[14], c.r[13]);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13]  = saved_r13;
    c.r[14]  = saved_r14;
    c.pc     = c.pr;
}

/// @brief Shared GFS queue submit helper for `0x0607F550` (`off=0x328`, `fn=0x0607FFF4`) & `0x0607F5EA` (`off=0x338`, `fn=0x06080084`).
inline void p52_3_gfs_submit(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t q_off, uint32_t submit_fn, uint32_t ret_pc) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t mgr = m.ld32(thor::game::P52_3_PTR_06088648);
    if (m.ld32(mgr + q_off) != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.pc = c.pr;
        return;
    }
    if (m.ld32(mgr + 52u) != 0xFFFFFFFFu && q_off == 0x328u) {
        c.r[0] = 0xFFFFFFFBu;
        c.pc = c.pr;
        return;
    }
    if (q_off == 0x328u) {
        m.st32(mgr + 52u, c.r[4]);
    } else if (m.ld32(mgr + 52u) == c.r[4]) {
        c.r[0] = 0xFFFFFFFBu;
        c.pc = c.pr;
        return;
    }
    m.st32(mgr + q_off, 1u);
    m.st32(mgr + q_off + 4u, c.r[4]);
    m.st32(mgr + q_off + 8u, c.r[5]);
    m.st32(mgr + q_off + 12u, c.r[6]);
    c.r[15] -= 4u;
    c.r[4] = c.r[15];
    call(c, ret_pc, submit_fn);
    c.r[15] += 4u;
    c.r[0] = 0u;
    c.pc = c.pr;
}

/// @brief Shared chase-steering helper for `0x0606645C` and `0x06066706`.
inline void p54_4_chase_actor(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t speed) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t target = c.r[4];
    const uint32_t self = c.r[5];
    if ((m.ld8(self + thor::game::P54_4_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(self + thor::game::P54_4_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(self + thor::game::P54_4_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P54_4_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P54_4_OFF_OBJ_POS_X)));
    call(c, ret1, thor::game::P54_4_FUNC_0601B44C);
    const uint32_t angle = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = angle;
    call(c, ret2, thor::game::P54_4_FUNC_0601B18C);
    m.st8(self + thor::game::P54_4_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[6] = speed;
    c.r[5] = angle;
    c.r[4] = self;
    call(c, ret3, thor::game::P54_4_FUNC_0601B6E2);
    m.st32(target + thor::game::P54_4_OFF_OBJ_DX,
        m.ld32(target + thor::game::P54_4_OFF_OBJ_DX) - m.ld32(self + thor::game::P54_4_OFF_OBJ_DX));
    m.st32(target + thor::game::P54_4_OFF_OBJ_DY,
        m.ld32(target + thor::game::P54_4_OFF_OBJ_DY) - m.ld32(self + thor::game::P54_4_OFF_OBJ_DY));
}

} // namespace thor::runtime::detail
