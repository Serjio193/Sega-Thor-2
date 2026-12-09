/// @file standalone_0th2_p60_64_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 21.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_2.hpp"
#include "thor/game/p63_0th2_3.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060684C8`.
inline void p63_2_f_060684C8(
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
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    const int16_t arg3 = static_cast<int16_t>(c.r[7]);
    c.r[4] = 1u;
    call(c, 0x060684E4u, thor::game::P63_2_FUNC_06019344);
    const uint32_t slot = c.r[0];
    if (slot == 0u) {
        return;
    }
    const uint32_t sub = slot + thor::game::P63_2_OFF_SUBSTRUCT_D4;
    c.r[2] = arg0;
    c.r[1] = slot;
    c.r[0] = 0x0114u;
    call(c, 0x060684F8u, thor::game::P63_2_FUNC_0606DF28);
    m.st32(slot + thor::game::P63_2_OFF_OBJ_LONGB4, 0u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_W, 1u);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_HALF_H, 1u);
    m.st16(sub + 6u, static_cast<uint16_t>(arg1));
    m.st16(sub + 8u, static_cast<uint16_t>(arg1));
    c.r[1] = static_cast<uint32_t>(0x00B3 + static_cast<int32_t>(arg1));
    c.r[0] = 9u;
    call(c, 0x0606851Au, thor::game::P63_2_FUNC_0606DD04);
    m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    call(c, 0x06068520u, thor::game::P63_2_FUNC_06009F44);
    m.st16(sub + 14u, ((c.r[0] & 1u) != 0u) ? 0xFFFDu : 3u);
    m.st16(sub + 16u, static_cast<uint16_t>(static_cast<int32_t>(arg3) * 40));
    m.st16(sub + 18u, static_cast<uint16_t>(static_cast<int32_t>(arg3) << 2));
    c.r[6] = thor::game::P63_2_TBL_06086130;
    c.r[5] = 33u;
    c.r[4] = slot;
    call(c, 0x0606854Au, thor::game::P63_2_FUNC_0601BF98);
    m.st16(slot + thor::game::P63_2_OFF_OBJ_WORD80, static_cast<uint16_t>(arg2));
}

/// @brief Native override for `0x0601202C` (2D tile collision mask OR-accumulator).
inline void p63_3_f_0601202C(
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
    const int16_t x = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    const int16_t hw = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_HALF_W));
    const int16_t min_tx = static_cast<int16_t>(static_cast<int16_t>(x - hw) >> 3);
    const int16_t max_tx = static_cast<int16_t>(static_cast<int16_t>(x + hw) >> 3);
    const int16_t count_x = static_cast<int16_t>((max_tx - min_tx) + 1);
    const int16_t y = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    const int16_t hh = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_HALF_H));
    const int16_t min_ty = static_cast<int16_t>(static_cast<int16_t>(y - hh) >> 3);
    const int16_t max_ty = static_cast<int16_t>(static_cast<int16_t>(y + hh) >> 3);
    const int16_t count_y = static_cast<int16_t>((max_ty - min_ty) + 1);
    uint32_t row_addr = thor::game::p63_3_tile_grid_addr(min_tx, min_ty);
    uint32_t acc = 0u;
    for (int32_t ry = 0; ry < count_y; ++ry) {
        if (ry != 0) {
            poll();
        }
        uint32_t p = row_addr;
        for (int32_t rx = 0; rx < count_x; ++rx) {
            if (rx != 0) {
                poll();
            }
            acc |= m.ld32(p);
            p += 4u;
        }
        row_addr += 0x0200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0601E28C` (step angle toward target with optional PRNG jitter).
inline void p63_3_f_0601E28C(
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
    const uint32_t obj_a = c.r[4];
    const uint32_t obj_b = c.r[5];
    const int32_t cur_fx = static_cast<int32_t>(c.r[6]);
    const int32_t base_step = static_cast<int32_t>(c.r[7]);
    const uint32_t rng_mask = m.ld32(c.r[15]);
    const int16_t dx = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj_a + thor::game::P63_3_OFF_OBJ_POS_X))
        - static_cast<int16_t>(m.ld16(obj_b + thor::game::P63_3_OFF_OBJ_POS_X)));
    const int16_t dy = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj_a + thor::game::P63_3_OFF_OBJ_POS_Y))
        - static_cast<int16_t>(m.ld16(obj_b + thor::game::P63_3_OFF_OBJ_POS_Y)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(dx));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(dy));
    call(c, 0x0601E2BCu, thor::game::P63_3_FUNC_0606BFBC);
    const int16_t target_deg = static_cast<int16_t>(c.r[0]);
    const int32_t biased = cur_fx + thor::game::P63_3_ANGLE_180_FX;
    const int32_t target_fx = static_cast<int32_t>(target_deg) << 16;
    int32_t diff_cw = target_fx - biased;
    if (diff_cw < 0) {
        diff_cw += thor::game::P63_3_ANGLE_360_FX;
    }
    int32_t diff_ccw = biased - target_fx;
    if (diff_ccw < 0) {
        diff_ccw += thor::game::P63_3_ANGLE_360_FX;
    }
    int32_t step = base_step;
    if (rng_mask != 0u) {
        const uint32_t ret_pc = (diff_cw > diff_ccw) ? 0x0601E2E6u : 0x0601E302u;
        call(c, ret_pc, thor::game::P63_3_FUNC_06009F44);
        step = static_cast<int32_t>(c.r[0] & rng_mask) + base_step;
    }
    c.r[0] = static_cast<uint32_t>(thor::game::p63_3_step_angle_fx(cur_fx, target_deg, step));
}

/// @brief Native override for `0x06023514` (sub-tick proximity check & tail state update).
inline void p63_3_f_06023514(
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
    const uint32_t sub = obj + thor::game::P63_3_OFF_SUBSTRUCT_D4;
    call(c, 0x06023522u, thor::game::P63_3_FUNC_060235C8);
    const int16_t dx = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X))
        - static_cast<int16_t>(m.ld16(sub + 4u)));
    const int16_t dy = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y))
        - static_cast<int16_t>(m.ld16(sub + 6u)));
    if (dx >= -6 && dx <= 6 && dy >= -6 && dy <= 6) {
        // Inline continuation `0x0602359A`.
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 0u);
        m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C, m.ld8(thor::game::P63_3_ADDR_06088D14 + 92u));
        m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD80, 0u);
        return;
    }
    // Inline continuation `0x06023564`.
    c.r[4] = obj;
    call(c, 0x06023574u, thor::game::P63_3_FUNC_0601A250);
    m.st32(sub, c.r[0]);
    m.st16(sub + 8u, 0u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 1u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 2u);
    m.st16(sub + 26u, m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    m.st16(sub + 28u, m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    m.st16(sub + 30u, 30u);
}

/// @brief Native override for `0x06026204` (projectile/object init with directional velocity).
inline void p63_3_f_06026204(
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
    const uint16_t param5 = static_cast<uint16_t>(c.r[5]);
    const int32_t param6 = static_cast<int32_t>(c.r[6]);
    const uint32_t saved_macl = c.macl;
    c.r[5] = 0x002F0112u;
    c.r[6] = 0u;
    c.r[4] = obj;
    call(c, 0x0602621Eu, thor::game::P63_3_FUNC_06019A34);
    m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE07, m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE07) & 0xF7u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD4C, 0u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD7E, 8u);
    m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE1E, 2u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD02, 128u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_HALF_W, 8u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_HALF_H, 6u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD58, 60u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD5A, 60u);
    const uint32_t tbl = thor::game::P63_3_TBL_060851B4 + (static_cast<uint32_t>(param5 & 7u) << 3);
    const int32_t vx = static_cast<int32_t>(m.ld32(tbl));
    const int32_t vy = static_cast<int32_t>(m.ld32(tbl + 4u));
    c.r[4] = tbl + 4u;
    c.r[1] = static_cast<uint32_t>(param6 * vx);
    c.r[0] = 0x0100u;
    call(c, 0x0602626Cu, thor::game::P63_3_FUNC_0606DD04);
    m.st32(obj + thor::game::P63_3_OFF_OBJ_VEL_X, c.r[0]);
    c.r[1] = static_cast<uint32_t>(param6 * vy);
    c.r[0] = 0x0100u;
    call(c, 0x06026280u, thor::game::P63_3_FUNC_0606DD04);
    m.st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Y, c.r[0]);
    m.st32(obj + thor::game::P63_3_OFF_OBJ_VEL_Z, 0x00080000u);
    m.st16(obj + thor::game::P63_3_OFF_OBJ_WORD80, static_cast<uint16_t>(param5 & 1u));
    c.macl = saved_macl;
}

/// @brief Native override for `0x0602DAF4`.
inline void p63_3_f_0602DAF4(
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
    p63_3_clear_flag_bits(c, m, call, tail, poll, 18u, 0x0602DB16u, 0x0602DB4Cu);
}

/// @brief Native override for `0x0602FA9C`.
inline void p63_3_f_0602FA9C(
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
    p63_3_clear_flag_bits(c, m, call, tail, poll, 10u, 0x0602FABE, 0x0602FAF4u);
}

/// @brief Native override for `0x0604237E` (camera-bounds visibility/overlap test).
inline void p63_3_f_0604237E(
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
    call(c, 0x0604238Au, thor::game::P63_3_FUNC_0601985E);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P63_3_ADDR_06096A60));
    const int16_t obj_x = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
    const int16_t x_min = static_cast<int16_t>(obj_x + static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE1F)));
    const int16_t x_max = static_cast<int16_t>(obj_x + static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE20)));
    const int32_t cx_lo = cam_x - 80;
    const int32_t cx_hi = cam_x + 400;
    if (x_max <= cx_lo || x_min >= cx_hi) {
        c.r[0] = 0u;
        return;
    }
    const int16_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P63_3_ADDR_06096A64));
    int16_t cy_lo = cam_y;
    int32_t cy_hi = cam_y + 0x0100;
    if (x_max > (cx_lo + 80) && x_min < (cx_hi - 80)) {
        cy_lo = static_cast<int16_t>(cam_y - 80);
        cy_hi = cam_y + 0x0150;
    }
    const int16_t obj_y = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y));
    const int16_t y_hi = static_cast<int16_t>(obj_y + static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE22)));
    const int16_t y_lo = static_cast<int16_t>(obj_y
        - (static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18)) >> 1)
        - static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD24)));
    c.r[0] = (y_hi > cy_lo && y_lo < cy_hi) ? 1u : 0u;
}

/// @brief Native override for `0x06042438` (clamp/flip direction against camera edge).
inline void p63_3_f_06042438(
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
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    int32_t r6 = static_cast<int32_t>(c.r[6]);
    int32_t flips = 0;
    while (true) {
        if (flips != 0) {
            poll();
        }
        switch (static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C))) {
            case 0:
                r6 = 0x01A0;
                r5 = static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y))
                    - (static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD18)) >> 1)
                    - static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_WORD24));
                break;
            case 1:
                r6 = 0x01E0;
                r5 = static_cast<int16_t>(m.ld16(thor::game::P63_3_ADDR_06096A54))
                    - (static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE20))
                    + static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X)));
                break;
            case 2:
                r6 = 0x01A0;
                r5 = static_cast<int16_t>(m.ld16(thor::game::P63_3_ADDR_06096A58))
                    - (static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE22))
                    + static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_Y)));
                break;
            case 3:
                r6 = 0x01E0;
                r5 = static_cast<int8_t>(m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE1F))
                    + static_cast<int16_t>(m.ld16(obj + thor::game::P63_3_OFF_OBJ_POS_X));
                break;
            default:
                break;
        }
        if (r5 >= r6) {
            break;
        }
        ++flips;
        m.st8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C,
            m.ld8(obj + thor::game::P63_3_OFF_OBJ_BYTE5C) ^ 2u);
        if (flips > 1) {
            break;
        }
    }
    c.r[0] = (flips > 1) ? 1u : 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s21(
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
        case 0x060684C8u: p63_2_f_060684C8(c, m, call, tail, poll); return true;
        case 0x0601202Cu: p63_3_f_0601202C(c, m, call, tail, poll); return true;
        case 0x0601E28Cu: p63_3_f_0601E28C(c, m, call, tail, poll); return true;
        case 0x06023514u: p63_3_f_06023514(c, m, call, tail, poll); return true;
        case 0x06026204u: p63_3_f_06026204(c, m, call, tail, poll); return true;
        case 0x0602DAF4u: p63_3_f_0602DAF4(c, m, call, tail, poll); return true;
        case 0x0602FA9Cu: p63_3_f_0602FA9C(c, m, call, tail, poll); return true;
        case 0x0604237Eu: p63_3_f_0604237E(c, m, call, tail, poll); return true;
        case 0x06042438u: p63_3_f_06042438(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
