#pragma once

/// @file standalone_0th2_p60_64_helpers_a.hpp
/// @brief Shared helper functions for P60..P63_3 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_4.hpp"
#include "thor/game/p62_0th2_2.hpp"
#include "thor/game/p62_0th2_3.hpp"
#include "thor/game/p62_0th2_4.hpp"
#include "thor/game/p62_0th2_5.hpp"
#include "thor/game/p63_0th2_1.hpp"
#include "thor/game/p63_0th2_3.hpp"

namespace thor::runtime::detail {

/// @brief Shared countdown/flag step for `0x0606C2D2` and `0x0606F4F8`.
inline void p61_4_step_countdown_flag(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc, uint32_t flag_arg) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P61_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P61_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = flag_arg;
        c.r[4] = obj;
        call(c, ret_pc, thor::game::P61_4_FUNC_060180B8);
        m.st8(obj + thor::game::P61_4_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
}

/// @brief Shared state-switch transition helper for `0x0603A178` and `0x0603B008`.
inline void p61_4_state_branch_3_or_4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_probe, uint32_t ret_case4, uint32_t ret_case3, uint32_t state3) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    call(c, ret_probe, thor::game::P61_4_FUNC_06018BD4);
    if (c.r[0] == 3u) {
        c.r[6] = thor::game::P61_4_TBL_060857BC;
        c.r[5] = state3;
        c.r[4] = obj;
        call(c, ret_case3, thor::game::P61_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_4_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        call(c, ret_case4, thor::game::P61_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Helper for shared `obj[56]+=obj[64]; obj[60]+=obj[68]` epilogue (`0x0605617A`/`0x0605651E`).
inline void p62_2_accum_vel(StandaloneGuestMemory& m, uint32_t obj) {
    (void)m;
    m.st32(obj + thor::game::P62_2_OFF_OBJ_VEL_X,
        m.ld32(obj + thor::game::P62_2_OFF_OBJ_VEL_X) + m.ld32(obj + thor::game::P62_2_OFF_OBJ_ACCEL_X));
    m.st32(obj + thor::game::P62_2_OFF_OBJ_VEL_Y,
        m.ld32(obj + thor::game::P62_2_OFF_OBJ_VEL_Y) + m.ld32(obj + thor::game::P62_2_OFF_OBJ_ACCEL_Y));
}

/// @brief Shared step/hit-flag tick used by `0x0606AC20`, `0x0606BFCC`, `0x0606C1E6`, `0x0606C7E6`.
inline void p62_3_hit_step_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret1, uint8_t hit_mask, uint32_t state, uint32_t tbl, uint32_t ret2) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, ret1, thor::game::P62_3_FUNC_060180B8);
        const uint8_t b66 = m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        if ((b66 & hit_mask) != 0u) {
            c.r[6] = tbl;
            c.r[5] = state;
            c.r[4] = obj;
            call(c, ret2, thor::game::P62_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Shared Z-velocity clamp and step-62 countdown (`0x0606D8AA`/`DEE6`/`F124`).
inline bool p62_4_step_countdown(StandaloneGuestMemory& m, uint32_t obj) {
    (void)m;
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_4_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_4_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            return true;
        }
    }
    return false;
}

/// @brief Shared projectile-spawn step for `0x060351EC` and `0x0603526C`.
inline void p62_5_spawn_proj_common(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t base, uint16_t timer, uint32_t ret1, uint32_t ret2, uint32_t ret3) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    const uint32_t ptr = m.ld32(sub + 12u);
    if (static_cast<int16_t>(m.ld16(ptr)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t b61 = static_cast<uint32_t>(m.ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE61));
    const uint32_t proj_id = (b61 << 11) + base;
    c.r[5] = obj;
    c.r[4] = ptr;
    call(c, ret1, thor::game::P62_5_FUNC_0601B488);
    c.r[6] = proj_id;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, ret2, thor::game::P62_5_FUNC_06034B58);
    const uint32_t next_state = thor::game::p62_5_sub_state_from_flags(static_cast<int8_t>(m.ld8(sub)));
    c.r[6] = thor::game::P62_5_TBL_060856EC;
    c.r[5] = next_state;
    c.r[4] = obj;
    call(c, ret3, thor::game::P62_5_FUNC_0601BF98);
    m.st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, timer);
    c.r[0] = 1u;
}

/// @brief Shared Z-band and facing-direction check for `0x0602F934` and `0x06031840`.
inline void p63_1_check_actor_z_dir(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    int32_t z_margin, uint32_t sub_off, uint32_t ret_pc) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P63_1_OFF_OBJ_POS_Z));
    const int16_t other_z = static_cast<int16_t>(m.ld16(other + thor::game::P63_1_OFF_OBJ_POS_Z));
    const int32_t other_rel = other_z - static_cast<int16_t>(m.ld16(other + 12u));
    if ((obj_z + z_margin) < other_rel) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = other;
    call(c, ret_pc, thor::game::P63_1_FUNC_060182CA);
    const int16_t other_dir = static_cast<int16_t>(c.r[0]);
    const int16_t sub_dir = static_cast<int16_t>(
        m.ld16(obj + thor::game::P63_1_OFF_SUBSTRUCT_D4 + sub_off));
    c.r[0] = thor::game::p63_1_check_dir_relation(sub_dir, other_dir, obj_z, other_z);
}

/// @brief Shared helper for `0x0602DAF4` (`sub_off=18`) and `0x0602FA9C` (`sub_off=10`).
inline void p63_3_clear_flag_bits(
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
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    call(c, ret1, thor::game::P63_3_FUNC_060182CA);
    const uint32_t s1 = c.r[0];
    if ((m.ld32(thor::game::P63_3_ADDR_060917CC) & 0x00800000u) == 0u) {
        return;
    }
    if (s1 == 2u || s1 == 4u) {
        return;
    }
    const int16_t s2 = static_cast<int16_t>(m.ld16(sub + sub_off));
    if (s2 == 2 || s2 == 4) {
        return;
    }
    if (s1 == 0u && s2 == 0) {
        call(c, ret2, thor::game::P63_3_FUNC_060192C0);
        const int32_t v = static_cast<int16_t>(c.r[0]);
        if (v <= static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18))) {
            return;
        }
        const int32_t lim = static_cast<int16_t>(m.ld16(other + thor::game::P63_3_OFF_OBJ_WORD18))
            - static_cast<int16_t>(m.ld16(other + 12u));
        if (v <= lim) {
            return;
        }
    }
    uint32_t mask = 1u;
    uint32_t bit = 2u;
    for (int32_t i = 19; i > 0; --i) {
        if (i != 19) {
            poll();
        }
        if ((bit & m.ld32(thor::game::P63_3_ADDR_060917CC)) == 0u) {
            m.st32(thor::game::P63_3_ADDR_060917CC, m.ld32(thor::game::P63_3_ADDR_060917CC) & mask);
            m.st32(thor::game::P63_3_ADDR_060917D0, m.ld32(thor::game::P63_3_ADDR_060917D0) & mask);
            return;
        }
        mask |= bit;
        bit <<= 1;
    }
}

} // namespace thor::runtime::detail
