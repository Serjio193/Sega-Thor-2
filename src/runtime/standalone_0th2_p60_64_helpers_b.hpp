#pragma once

/// @file standalone_0th2_p60_64_helpers_b.hpp
/// @brief Shared helper functions for P63_4..P64 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_4.hpp"
#include "thor/game/p63_0th2_5.hpp"
#include "thor/game/p64_0th2_1.hpp"
#include "thor/game/p64_0th2_3.hpp"

namespace thor::runtime::detail {

/// @brief Read signed 16-bit guest word.
inline int16_t p63_4_i16(StandaloneGuestMemory& m, uint32_t addr) {
    (void)m;
 return static_cast<int16_t>(m.ld16(addr)); 
}

/// @brief Read signed 16-bit guest word sign-extended to 32-bit unsigned.
inline uint32_t p63_4_sext16(StandaloneGuestMemory& m, uint32_t addr) {
    (void)m;
 return static_cast<uint32_t>(static_cast<int32_t>(p63_4_i16(m, addr))); 
}

/// @brief Call `0x0601BF98` (state transition) with `(obj, state, tbl)`.
inline void p63_4_set_state(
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
    call(c, ret_pc, thor::game::P63_4_FUNC_0601BF98);
}

/// @brief Shared projectile-pair spawn helper for `0x06055B58` and `0x0605570C`.
inline void p63_5_spawn_proj_pair(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t speed1, int16_t max_scale, uint32_t spawn_fn, uint32_t speed2, uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    if (static_cast<int16_t>(m.ld16(arg1)) <= 0) {
        return;
    }
    c.r[5] = arg1;
    c.r[4] = obj;
    call(c, ret1, thor::game::P63_5_FUNC_0601B488);
    const uint32_t aim = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_WORD58)));
    c.r[6] = speed1;
    c.r[5] = aim;
    c.r[4] = obj;
    call(c, ret2, thor::game::P63_5_FUNC_0601B6EC);

    const uint32_t px = m.ld32(obj + thor::game::P63_5_OFF_OBJ_POS_X) + m.ld32(obj + thor::game::P63_5_OFF_OBJ_OFF_X);
    const uint32_t py = m.ld32(obj + thor::game::P63_5_OFF_OBJ_POS_Y) + m.ld32(obj + thor::game::P63_5_OFF_OBJ_OFF_Y);
    const int32_t scale = thor::game::p63_5_clamp_scale(arg2, max_scale);
    const int32_t z_sum = static_cast<int8_t>(m.ld8(obj + thor::game::P63_5_OFF_OBJ_BYTE23))
        + static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_WORD24));
    const int32_t pz = thor::game::p63_5_half_trunc(z_sum) + static_cast<int16_t>(m.ld16(obj + thor::game::P63_5_OFF_OBJ_POS_Z));

    // Pass 5th arg (`scale`) on guest stack as expected by `spawn_fn`.
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(scale));
    c.r[7] = static_cast<uint32_t>(pz);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(py >> 16));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(px >> 16));
    c.r[4] = obj;
    call(c, ret3, spawn_fn);
    c.r[15] += 4u;

    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(scale);
    c.r[6] = speed2;
    c.r[5] = aim;
    c.r[4] = spawned;
    call(c, ret4, thor::game::P63_5_FUNC_0601B6EC);

    const int32_t vel_z = static_cast<int32_t>(m.ld32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z));
    m.st32(spawned + thor::game::P63_5_OFF_OBJ_VEL_Z, thor::game::p63_5_clamp_vel_z(vel_z));
    m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z, 0u);
}

/// @brief Shared state-check helper for `0x0603AA44` and `0x0603AE1C`.
inline void p63_5_state_check(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t tick_arg, uint32_t anim_arg, uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t ret4) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P63_5_OFF_SUBSTRUCT_D4;
    c.r[5] = tick_arg;
    c.r[4] = obj;
    call(c, ret1, thor::game::P63_5_FUNC_0603528A);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, ret2, thor::game::P63_5_FUNC_06018754);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 6u || st == 8u || st == 11u) {
        c.r[0] = 0u;
        return;
    }
    if (st == 1u || st == 5u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z, 0u);
    if ((m.ld16(obj + thor::game::P63_5_OFF_OBJ_WORD8A) & 4u) == 0u) {
        if (static_cast<int8_t>(m.ld8(sub + 15u)) != 0) {
            m.st16(obj + thor::game::P63_5_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
        } else {
            m.st32(obj + thor::game::P63_5_OFF_OBJ_VEL_Z, 0u);
            c.r[0] = 2u;
        }
        return;
    }
    c.r[5] = anim_arg;
    c.r[4] = obj;
    call(c, ret3, thor::game::P63_5_FUNC_0600B1E6);
    c.r[6] = thor::game::P63_5_TBL_060857BC;
    c.r[5] = 39u;
    c.r[4] = obj;
    call(c, ret4, thor::game::P63_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Shared step for `0x002E3DD0` unrolled save-slot draw loop.
inline void p64_1_draw_slot_entry(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    int32_t idx, uint32_t ret1, uint32_t ret2, uint32_t ret3) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = 1u;
    c.r[1] = static_cast<uint32_t>(idx);
    call(c, ret1, thor::game::P64_1_FUNC_0606E008);
    const int32_t mask = static_cast<int8_t>(m.ld8(thor::game::P64_1_ADDR_060886F2));
    const int32_t r7 = ((static_cast<int32_t>(c.r[0]) & mask) == 0) ? 1 : 7;
    const uint32_t slot_y = static_cast<uint32_t>(idx * 10);
    c.r[7] = static_cast<uint32_t>(r7);
    c.r[6] = slot_y + 90u;
    c.r[5] = 0x0090u;
    c.r[4] = thor::game::P64_1_ADDR_002EC2DC + static_cast<uint32_t>(static_cast<int8_t>(idx * 5));
    call(c, ret2, thor::game::P64_1_FUNC_002E36AA);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 10u;
    c.r[6] = 36u;
    c.r[5] = slot_y + 89u;
    c.r[4] = 0x008Eu;
    call(c, ret3, thor::game::P64_1_FUNC_060053E4);
    c.r[15] += 4u;
}

/// @brief Probe 3 BUP save slots (`'0'`..`'2'`) on device `dev` (`0x002EA1B4`).
inline uint32_t p64_1_bup_probe_slots(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t dev, uint32_t ret_pc) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t found = 0u;
    for (uint32_t ch = 48u; ch < 51u; ++ch) {
        if (ch != 48u) {
            poll();
        }
        m.st8(thor::game::P64_1_ADDR_002FD504 + 10u, static_cast<uint8_t>(ch));
        c.r[6] = thor::game::P64_1_ADDR_06088680;
        c.r[5] = thor::game::P64_1_ADDR_002FD504;
        c.r[4] = dev;
        const uint32_t bup_tbl = m.ld32(thor::game::P64_1_PTR_BIOS_06000354);
        call(c, ret_pc, m.ld32(bup_tbl + 20u));
        if (c.r[0] == 0u) {
            found = 1u;
        }
    }
    return found;
}

/// @brief Shared hit action for `0x002EB454`.
inline void p64_1_hit_002EB454(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, uint32_t sub, uint32_t r1, uint32_t r2, uint32_t r3) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
    c.r[4] = obj;
    call(c, r1, thor::game::P64_1_FUNC_002EB3E4);
    m.st8(thor::game::P64_1_ADDR_060886F5,
        static_cast<uint8_t>(static_cast<int8_t>(m.ld8(thor::game::P64_1_ADDR_060886F5)) - 1));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
    call(c, r2, thor::game::P64_1_FUNC_060181E4);
    m.st8(thor::game::P64_1_ADDR_06088B0F, 5u);
    c.r[6] = 32u;
    c.r[5] = 114u;
    c.r[4] = obj;
    call(c, r3, thor::game::P64_1_FUNC_06013924);
    m.st16(obj, 0u);
}

/// @brief Shared target-lock tail for `0x06028760`.
inline void p64_1_apply_target_06028760(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, uint32_t sub, uint32_t tgt, uint16_t timer, uint32_t r1, uint32_t r2) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X)));
    c.r[4] = obj;
    call(c, r1, thor::game::P64_1_FUNC_06019D30);
    m.st32(obj + thor::game::P64_1_OFF_OBJ_VEL_X32, m.ld32(obj + thor::game::P64_1_OFF_OBJ_VEL_X32) << 1);
    m.st32(obj + thor::game::P64_1_OFF_OBJ_VEL_Y32, m.ld32(obj + thor::game::P64_1_OFF_OBJ_VEL_Y32) << 1);
    m.st16(sub + 24u, m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X));
    m.st16(sub + 26u, m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y));
    c.r[5] = tgt;
    c.r[4] = obj;
    call(c, r2, thor::game::P64_1_FUNC_0601B23A);
    m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, 14u);
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD80, timer);
    m.st16(sub + 20u, 0u);
    c.r[0] = 1u;
}

/// @brief Tail-called continuation `0x0602DA18` for `0x0602D9C0`.
inline void p64_1_sub_0602DA18(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, uint32_t other) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const int16_t dx = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_X)) -
        static_cast<int16_t>(m.ld16(other + thor::game::P64_1_OFF_OBJ_POS_X)));
    const int16_t dy = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Y)) -
        static_cast<int16_t>(m.ld16(other + thor::game::P64_1_OFF_OBJ_POS_Y)));
    const int16_t steps_y = thor::game::p64_1_tile_steps_p1(dy);
    const int16_t steps_x = thor::game::p64_1_tile_steps_p1(dx);
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x0602DA76u, thor::game::P64_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    int16_t steps = static_cast<int16_t>(dy < 0 ? -dy : dy);
    if (dir == 0 || dir == 2) {
        c.r[5] = static_cast<uint32_t>(dir);
        steps = steps_y;
    } else if (dir == 1 || dir == 3) {
        c.r[5] = static_cast<uint32_t>(dir);
        steps = steps_x;
    }
    c.r[6] = static_cast<uint32_t>(steps);
    c.r[4] = obj;
    call(c, 0x0602DAA6u, thor::game::P64_1_FUNC_06018F90);
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x0602DAB0u, 0x0602DAF4u);
    c.r[4] = m.ld32(thor::game::P64_1_ADDR_060917CC);
    call(c, 0x0602DAB8u, thor::game::P64_1_FUNC_060192C0);
    const int16_t h = static_cast<int16_t>(c.r[0]);
    const int16_t oz = static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z));
    c.r[0] = (h > (oz + 80)) ? 0u : 1u;
}

/// @brief Shared 2-actor probe loop for `0x0602D73C`.
inline bool p64_3_try_pair_probe(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj, uint32_t sub, uint32_t probe_fn, uint32_t ret_probe, uint32_t ret_dir, uint32_t ret_move, uint32_t xor_dir) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t actor = thor::game::P64_3_ARR_06088D14;
    for (int32_t count = 2; count > 0; --count) {
        if (count != 2) {
            poll();
        }
        c.r[5] = actor;
        c.r[4] = obj;
        call(c, ret_probe, probe_fn);
        if (c.r[0] != 0u) {
            c.r[5] = actor;
            c.r[4] = obj;
            call(c, ret_dir, thor::game::P64_3_FUNC_0601B23A);
            m.st8(obj + thor::game::P64_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] ^ xor_dir));
            c.r[5] = 0x00018000u;
            c.r[4] = obj;
            call(c, ret_move, thor::game::P64_3_FUNC_0601980E);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD7E, 16u);
            m.st16(obj + thor::game::P64_3_OFF_OBJ_WORD4C, 1u);
            m.st16(sub + 16u, 60u);
            m.st32(sub, actor);
            return true;
        }
        actor += 0x114u;
    }
    return false;
}

} // namespace thor::runtime::detail
