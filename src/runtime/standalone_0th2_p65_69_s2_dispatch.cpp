/// @file standalone_0th2_p65_69_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_1.hpp"
#include "thor/game/p65_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606B996`.
inline void p65_1_f_0606B996(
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
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    const int16_t w5a = static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    call(c, 0x0606B9B8u, thor::game::P65_1_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        return;
    }
    const uint32_t sp_base = c.r[15] - 36u;
    c.r[15] = sp_base;
    const uint32_t r9 = sp_base + 24u;
    const uint32_t r10 = sp_base + 12u;
    const int32_t facing = static_cast<int8_t>(m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
    const uint32_t f4 = static_cast<uint32_t>(facing << 2);
    const uint32_t f2 = static_cast<uint32_t>(facing << 1);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082B34 + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606B9D4u, thor::game::P65_1_FUNC_06004076);
    m.st32(r9, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082B36 + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606B9E6u, thor::game::P65_1_FUNC_06004076);
    m.st32(r9 + 4u, c.r[0]);
    c.r[4] = 0x00060000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606B9EEu, thor::game::P65_1_FUNC_06004076);
    m.st32(r9 + 8u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082B44 + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BA04u, thor::game::P65_1_FUNC_06004076);
    m.st32(r10, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082B45 + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BA16u, thor::game::P65_1_FUNC_06004076);
    m.st32(r10 + 4u, c.r[0]);
    c.r[4] = 0x00200000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BA1Eu, thor::game::P65_1_FUNC_06004076);
    m.st32(r10 + 8u, c.r[0]);
    const int32_t gw = static_cast<int16_t>(m.ld16(thor::game::P65_1_ADDR_060889BE));
    const uint32_t arg_scale = static_cast<uint32_t>((gw << 4) + 0x0100);
    c.r[4] = 0x0100u;
    c.r[5] = arg_scale;
    call(c, 0x0606BA34u, thor::game::P65_1_FUNC_0600406C);
    const uint32_t arg_a = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = 10u;
    c.r[5] = arg_scale;
    call(c, 0x0606BA40u, thor::game::P65_1_FUNC_0600406C);
    const uint32_t arg_b = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    const uint32_t sp_call = sp_base - 16u;
    m.st32(sp_call + 12u, r10);
    m.st32(sp_call + 8u, r9);
    m.st32(sp_call + 4u, obj + 16u);
    m.st32(sp_call, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 2u))));
    c.r[15] = sp_call;
    c.r[4] = spawn;
    c.r[5] = obj;
    c.r[6] = arg_a;
    c.r[7] = arg_b;
    call(c, 0x0606BA62u, thor::game::P65_1_FUNC_06013A86);
    c.r[15] = sp_base + 36u;
    m.st16(spawn + thor::game::P65_1_OFF_OBJ_WORD58, static_cast<uint16_t>(w5a));
    m.st16(spawn + thor::game::P65_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a));
}

/// @brief Native override for `0x0606BD30`.
inline void p65_1_f_0606BD30(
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
    const int16_t w5a = static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    call(c, 0x0606BD4Cu, thor::game::P65_1_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        return;
    }
    const uint32_t sp_base = c.r[15] - 24u;
    c.r[15] = sp_base;
    const uint32_t r9 = sp_base + 12u;
    const uint32_t r10 = sp_base;
    const int32_t facing = static_cast<int8_t>(m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
    const uint32_t f4 = static_cast<uint32_t>(facing << 2);
    const uint32_t f2 = static_cast<uint32_t>(facing << 1);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082B4C + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BD68u, thor::game::P65_1_FUNC_06004076);
    m.st32(r9, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082B4E + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BD7Au, thor::game::P65_1_FUNC_06004076);
    m.st32(r9 + 4u, c.r[0]);
    m.st32(r9 + 8u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082B5C + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BD92u, thor::game::P65_1_FUNC_06004076);
    m.st32(r10, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082B5D + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BDA4u, thor::game::P65_1_FUNC_06004076);
    m.st32(r10 + 4u, c.r[0]);
    c.r[4] = 0x00100000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    call(c, 0x0606BDACu, thor::game::P65_1_FUNC_06004076);
    m.st32(r10 + 8u, c.r[0]);
    const int32_t gw = static_cast<int16_t>(m.ld16(thor::game::P65_1_ADDR_060889BE));
    c.r[4] = 10u;
    c.r[5] = static_cast<uint32_t>((gw << 4) + 0x0100);
    call(c, 0x0606BDC0u, thor::game::P65_1_FUNC_0600406C);
    c.r[15] = sp_base - 4u;
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[4] = spawn;
    c.r[5] = obj;
    c.r[6] = r9;
    c.r[7] = r10;
    call(c, 0x0606BDD0u, thor::game::P65_1_FUNC_06013B60);
    c.r[15] = sp_base + 24u;
    m.st16(spawn + thor::game::P65_1_OFF_OBJ_WORD58, static_cast<uint16_t>(w5a));
    m.st16(spawn + thor::game::P65_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a));
    m.st8(spawn + thor::game::P65_1_OFF_OBJ_BYTE7, m.ld8(spawn + thor::game::P65_1_OFF_OBJ_BYTE7) | 8u);
}

/// @brief Native override for `0x0606DC20`.
inline void p65_1_f_0606DC20(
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
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const int32_t a2_shift = static_cast<int32_t>(c.r[6]) >> 12;
    const uint32_t a3 = c.r[7];
    c.r[4] = a3;
    call(c, 0x0606DC5Cu, thor::game::P65_1_FUNC_06077988);
    const int32_t dx_step = (static_cast<int32_t>(c.r[0]) * a2_shift) >> 4;
    const int32_t px = static_cast<int32_t>(m.ld32(a1 + thor::game::P65_1_OFF_OBJ_POS_X)) + dx_step;
    c.r[1] = static_cast<uint32_t>(173 * a2_shift);
    c.r[0] = 0x00C8u;
    call(c, 0x0606DC7Eu, thor::game::P65_1_FUNC_0606DD04);
    const int32_t y_scale = static_cast<int32_t>(c.r[0]);
    c.r[4] = a3;
    call(c, 0x0606DC86u, thor::game::P65_1_FUNC_06077948);
    const int32_t dy_step = (static_cast<int32_t>(c.r[0]) * y_scale) >> 4;
    const int32_t py = static_cast<int32_t>(m.ld32(a1 + thor::game::P65_1_OFF_OBJ_POS_Y)) + dy_step;
    const int32_t dx = px - static_cast<int32_t>(m.ld32(a0 + thor::game::P65_1_OFF_OBJ_POS_X));
    const int32_t dy = py - static_cast<int32_t>(m.ld32(a0 + thor::game::P65_1_OFF_OBJ_POS_Y));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(dy));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(dx));
    call(c, 0x0606DCC2u, thor::game::P65_1_FUNC_0606BFBC);
    c.r[0] = thor::game::p65_1_wrap_angle_fx16(static_cast<int16_t>(c.r[0]));
}

/// @brief Native override for `0x0600F8CC` (player/actor motion & checkpoint reset).
inline void p65_2_f_0600F8CC(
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
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD4C)) < 18) {
        if ((m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD8A) & 2u) != 0u) {
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD50, m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD50) + 1u);
            c.r[5] = 0x2000u;
            c.r[4] = m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32);
            call(c, 0x0600F90Cu, thor::game::P65_2_FUNC_06012F3A);
            m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32, c.r[0]);
            c.r[5] = 0x2000u;
            c.r[4] = m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32);
            call(c, 0x0600F91Cu, thor::game::P65_2_FUNC_06012F3A);
            m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32, c.r[0]);
        }
        const int8_t b99 = static_cast<int8_t>(m.ld8(obj + thor::game::P65_2_OFF_OBJ_BYTE63) - 1u);
        m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE63, static_cast<uint8_t>(b99));
        if (b99 == 0) {
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD4C, m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD4C) + 4u);
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD8A, 0u);
        c.r[4] = obj;
        call(c, 0x0600F94Cu, thor::game::P65_2_FUNC_06012D90);
        const uint32_t gptr = m.ld32(thor::game::P65_2_ADDR_06094F48);
        if (m.ld8(gptr + 12u) != 0u) {
            m.st8(gptr + 12u, 0u);
            m.st8(obj + thor::game::P65_2_OFF_OBJ_FLAGS6, m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS6) & 0xBFu);
            m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_X, static_cast<uint32_t>(m.ld16(m.ld32(thor::game::P65_2_ADDR_06094F48) + 24u)) << 16);
            m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Y, static_cast<uint32_t>(m.ld16(m.ld32(thor::game::P65_2_ADDR_06094F48) + 26u)) << 16);
            m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Z, m.ld32(m.ld32(thor::game::P65_2_ADDR_06094F48) + 28u));
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD2A, m.ld16(obj + thor::game::P65_2_OFF_OBJ_POS_Z));
            c.r[4] = obj;
            call(c, 0x0600F984u, thor::game::P65_2_FUNC_0600DEDC);
            m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD80, 0u);
            c.r[6] = 0u;
            c.r[5] = 31u;
            c.r[4] = obj;
            call(c, 0x0600F992u, thor::game::P65_2_FUNC_0600B204);
            if (obj == thor::game::P65_2_ARR_06088D14) {
                m.st8(thor::game::P65_2_ADDR_06088B10, 2u);
                m.st16(thor::game::P65_2_ADDR_06094F50, m.ld16(thor::game::P65_2_ADDR_06096A60));
                m.st16(thor::game::P65_2_ADDR_06094F52, m.ld16(thor::game::P65_2_ADDR_06096A64));
            }
        }
    }
}

/// @brief Native override for `0x06011A90` (projectile/effect spawn on charge).
inline void p65_2_f_06011A90(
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
    const int16_t w90 = static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD5A));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD52)) == 8 &&
        (m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 4u) != 0u &&
        m.ld8(thor::game::P65_2_ADDR_060886F4) != 0u) {
        m.st8(thor::game::P65_2_ADDR_060886F4, m.ld8(thor::game::P65_2_ADDR_060886F4) - 1u);
        c.r[15] -= 28u;
        const uint32_t sp = c.r[15];
        const uint32_t r12 = sp + 16u;
        const uint32_t r11 = sp + 4u;
        m.st32(r12, 0u);
        m.st32(r12 + 4u, 0u);
        m.st32(r12 + 8u, 0u);

        const uint32_t dir_off = static_cast<uint32_t>(m.ld8(obj + thor::game::P65_2_OFF_OBJ_BYTE5C)) << 1;
        c.r[5] = static_cast<uint32_t>(w90);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_2_TBL_06082556 + dir_off))) << 16;
        call(c, 0x06011AE0u, thor::game::P65_2_FUNC_06004076);
        m.st32(r11, c.r[0]);

        c.r[5] = static_cast<uint32_t>(w90);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_2_TBL_06082557 + dir_off))) << 16;
        call(c, 0x06011AF4u, thor::game::P65_2_FUNC_06004076);
        m.st32(r11 + 4u, c.r[0]);
        m.st32(r11 + 8u, 0x00020000u);

        uint32_t slot = thor::game::P65_2_ADDR_06089050;
        bool ok = true;
        if (m.ld16(slot) != 0u) {
            call(c, 0x06011B08u, thor::game::P65_2_FUNC_060138C0);
            ok = (c.r[0] != 0u);
            if (ok) {
                slot = c.r[0];
            }
        }
        if (ok) {
            c.r[15] -= 16u;
            m.st32(c.r[15] + 12u, r11);
            m.st32(c.r[15] + 8u, r12);
            m.st32(c.r[15] + 4u, obj + thor::game::P65_2_OFF_OBJ_POS_X);
            m.st32(c.r[15], 100u);
            const uint32_t idx = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_2_ADDR_06088707))) << 1;
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_2_TBL_06083060 + idx)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_2_TBL_06083058 + idx)));
            c.r[5] = obj;
            c.r[4] = slot;
            call(c, 0x06011B38u, thor::game::P65_2_FUNC_06013A86);
            c.r[15] += 16u;
            m.st16(slot + thor::game::P65_2_OFF_OBJ_WORD58, m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD5A));
            m.st16(slot + thor::game::P65_2_OFF_OBJ_WORD5A, m.ld16(obj + thor::game::P65_2_OFF_OBJ_WORD5A));
        }
        c.r[15] += 28u;
    }
    if ((m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x06011B58u, thor::game::P65_2_FUNC_0600B204);
    }
}

} // namespace

bool dispatch_0th2_p65_69_s2(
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
        case 0x0606B996u: p65_1_f_0606B996(c, m, call, tail, poll); return true;
        case 0x0606BD30u: p65_1_f_0606BD30(c, m, call, tail, poll); return true;
        case 0x0606DC20u: p65_1_f_0606DC20(c, m, call, tail, poll); return true;
        case 0x0600F8CCu: p65_2_f_0600F8CC(c, m, call, tail, poll); return true;
        case 0x06011A90u: p65_2_f_06011A90(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
