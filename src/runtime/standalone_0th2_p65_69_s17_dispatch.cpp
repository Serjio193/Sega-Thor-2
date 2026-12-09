/// @file standalone_0th2_p65_69_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 17.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p68_0th2_3.hpp"
#include "thor/game/p68_0th2_4.hpp"
#include "thor/game/p68_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060791D0` (28-byte stack frame, balanced `r8/r13/r14/pr`).
inline void p68_3_f_060791D0(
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
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    m.st32(sp, c.r[4]);

    c.r[5] = 0u;
    c.r[4] = 0u;
    call(c, 0x060791E4u, thor::game::P68_3_FUNC_0607E6FE);

    uint32_t early_err = 0u;
    if (thor::game::p68_3_map_early_status(c.r[0], early_err)) {
        c.r[0] = early_err;
        c.r[15] += 28u;
        return;
    }

    const uint32_t buf16 = sp + 16u;
    c.r[2] = buf16;
    call(c, 0x06079216u, thor::game::P68_3_FUNC_0607F28C);

    m.st32(buf16, c.r[0] + 0x00A6u);
    uint32_t r13_val = 0x0800u;
    m.st32(buf16 + 4u, r13_val);
    m.st8(buf16 + 10u, 0u);
    m.st8(buf16 + 11u, 0u);
    m.st8(buf16 + 8u, 0u);
    m.st8(buf16 + 9u, 0u);

    call(c, 0x0607924Eu, thor::game::P68_3_FUNC_06078FB2);

    c.r[4] = c.r[0];
    c.r[6] = 0u;
    c.r[5] = buf16;
    call(c, 0x06079258u, thor::game::P68_3_FUNC_0607917C);
    const uint32_t r14_val = c.r[0];

    if (r14_val != 0u) {
        c.r[7] = r13_val;
        c.r[6] = m.ld32(sp);
        c.r[5] = 1u;
        c.r[4] = r14_val;
        call(c, 0x06079268u, thor::game::P68_3_FUNC_060787A4);
        if (c.r[0] != r13_val) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[15] += 28u;
            return;
        }
        c.r[4] = sp + 4u;
        call(c, 0x06079278u, thor::game::P68_3_FUNC_06078E04);
        r13_val = m.ld32(sp + 12u);
    }

    if (r13_val == 0u) {
        c.r[6] = 6u;
        c.r[5] = thor::game::P68_3_ARG_06082C6C;
        c.r[4] = m.ld32(sp);
        call(c, 0x0607928Cu, thor::game::P68_3_FUNC_0606EE58);
        if (c.r[0] != 0u) {
            r13_val = 0xFFFFFFFDu; // -3
        }
    }

    c.r[4] = r14_val;
    call(c, 0x06079296u, thor::game::P68_3_FUNC_06078498);
    c.r[0] = r13_val;
    c.r[15] += 28u;
}

/// @brief Native override for `0x06080684` (clear state struct pointed to by `[0x06088648]`).
inline void p68_3_f_06080684(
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
    for (int32_t i = 0; i < thor::game::P68_3_CLEAR_LOOP_COUNT; ++i) {
        if (i != 0) {
            poll();
        }
        const uint32_t idx = static_cast<uint32_t>(i);
        m.st8(m.ld32(thor::game::P68_3_ADDR_06088648) + idx, 0u);
        m.st8(m.ld32(thor::game::P68_3_ADDR_06088648) + thor::game::P68_3_CLEAR_PAIR_STRIDE + idx, 0u);
    }
    for (const uint32_t off : thor::game::P68_3_CLEAR_ZERO_OFFSETS) {
        m.st32(m.ld32(thor::game::P68_3_ADDR_06088648) + off, 0u);
    }
    for (const uint32_t off : thor::game::P68_3_CLEAR_NEG1_OFFSETS) {
        m.st32(m.ld32(thor::game::P68_3_ADDR_06088648) + off, 0xFFFFFFFFu);
    }
}

/// @brief Native override for `0x060404A2` (mid-entry velocity/param clamp).
inline void p68_4_f_060404A2(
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
    const uint8_t byte61 = m.ld8(obj + thor::game::P68_4_OFF_OBJ_BYTE61);
    const uint32_t t_in = sh2_get_sr(c) & 1u;
    const int32_t res = thor::game::p68_4_calc_060404A2(c.r[2], c.r[3], t_in, byte61);
    c.r[0] = static_cast<uint32_t>(res);
}

/// @brief Native override for `0x060450FA` (velocity damping & position integration).
inline void p68_4_f_060450FA(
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
    const uint16_t r5_w = static_cast<uint16_t>(c.r[5]);
    const int32_t r2_s = static_cast<int32_t>(c.r[2]);
    m.st16(obj + c.r[0], r5_w);
    m.st8(obj + thor::game::P68_4_OFF_OBJ_BYTE7,
        m.ld8(obj + thor::game::P68_4_OFF_OBJ_BYTE7) & 0xEFu);
    m.st16(obj + thor::game::P68_4_OFF_OBJ_WORD8A, r5_w);

    const int32_t vy = thor::game::p68_4_cmp_gt_addc_shar(
        r2_s, static_cast<int32_t>(m.ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32)));
    m.st32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    const int32_t vx = thor::game::p68_4_cmp_gt_addc_shar(
        r2_s, static_cast<int32_t>(m.ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32)));
    m.st32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));

    const uint32_t vy_cur = m.ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_Y32);
    m.st32(obj + thor::game::P68_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P68_4_OFF_OBJ_POS_Y32) + vy_cur);

    const uint32_t vx_cur = m.ld32(obj + thor::game::P68_4_OFF_OBJ_VEL_X32);
    m.st32(obj + thor::game::P68_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P68_4_OFF_OBJ_POS_X32) + vx_cur);
}

/// @brief Native override for `0x0607B7A8` (16.16 fixed-point signed sine/trig lookup).
inline void p68_4_f_0607B7A8(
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
    int32_t ang = static_cast<int32_t>(c.r[4]);
    const bool negate = (static_cast<uint32_t>(ang) & 0x80000000u) != 0u;
    if (negate) {
        ang = -ang;
    }
    c.r[0] = thor::game::P68_4_DEG_360;
    c.r[1] = static_cast<uint32_t>(ang);
    call(c, 0x0607B7C8u, thor::game::P68_4_FUNC_0606DE60);
    const int32_t mod_ang = static_cast<int32_t>(c.r[0]);

    c.r[4] = thor::game::p68_4_trig_fold_input(mod_ang);
    uint32_t ret_pc = 0x0607B7FEu;
    bool invert_quad = false;
    if (mod_ang >= static_cast<int32_t>(thor::game::P68_4_DEG_270)) {
        ret_pc = 0x0607B7D8u;
        invert_quad = true;
    } else if (mod_ang >= static_cast<int32_t>(thor::game::P68_4_DEG_180)) {
        ret_pc = 0x0607B7E8u;
        invert_quad = true;
    }
    call(c, ret_pc, thor::game::P68_4_FUNC_060779D2);
    const int32_t raw_val = invert_quad
        ? -static_cast<int32_t>(c.r[0])
        : static_cast<int32_t>(c.r[0]);
    c.r[0] = static_cast<uint32_t>(thor::game::p68_4_trig_finalize(raw_val, negate));
}

/// @brief Native override for `0x06078EAC` (struct `0x06088504` initialization & slot zeroing).
inline void p68_4_f_06078EAC(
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
    const uint32_t arg = c.r[4];
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504), arg);
    c.r[4] = arg;
    call(c, 0x06078EC0u, thor::game::P68_4_FUNC_06078E94);

    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0094, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B4, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00A8, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B0, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00AC, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00B8, 0u);
    m.st32(m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_00C4, 0u);

    uint32_t slot = m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0C60;
    const int32_t count = static_cast<int32_t>(arg);
    if (count > 0) {
        int32_t i = 0;
        do {
            if (i != 0) {
                poll();
            }
            ++i;
            m.st32(slot, 0u);
            slot += thor::game::P68_4_SLOT_STRIDE;
        } while (i < count);
    }

    const uint32_t p1 = m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_0438;
    m.st32(p1 + 0u, 0u);
    m.st32(p1 + 12u, 0u);
    m.st32(p1 + 8u, 0u);
    m.st32(p1 + 4u, 0u);
    m.st32(p1 + 16u, 0u);

    const uint32_t p2 = m.ld32(thor::game::P68_4_ADDR_06088504) + thor::game::P68_4_STRUCT_OFF_044C;
    m.st32(p2 + 0u, 0u);
    m.st32(p2 + 12u, 0u);
    m.st32(p2 + 8u, 0u);
    m.st32(p2 + 4u, 0u);
    m.st32(p2 + 16u, 0u);
}

/// @brief Native override for `0x0603BED6` (set object flags and reset timer fields).
inline void p68_5_f_0603BED6(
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
    m.st8(obj + thor::game::P68_5_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(m.ld8(obj + thor::game::P68_5_OFF_OBJ_BYTE7) | 1u));
    m.st8(obj + thor::game::P68_5_OFF_OBJ_BYTE5,
        static_cast<uint8_t>(m.ld8(obj + thor::game::P68_5_OFF_OBJ_BYTE5) | 8u));
    m.st16(obj + thor::game::P68_5_OFF_OBJ_WORD72, 0u);
    m.st16(obj + thor::game::P68_5_OFF_OBJ_WORD80, 40u);
}

/// @brief Native override for `0x060339DE` (Z-band / word12 threshold check).
inline void p68_5_f_060339DE(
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
    const uint32_t target = m.ld32(obj + c.r[5]);
    const int16_t obj_word12 = static_cast<int16_t>(m.ld16(obj + thor::game::P68_5_OFF_OBJ_WORD0C));
    if (target == 0u) {
        c.r[0] = (obj_word12 <= 24) ? 1u : 0u;
        return;
    }
    const int16_t target_head = static_cast<int16_t>(m.ld16(target));
    const int16_t target_z = static_cast<int16_t>(m.ld16(target + thor::game::P68_5_OFF_OBJ_POS_Z));
    const int16_t target_h = static_cast<int16_t>(m.ld16(target + thor::game::P68_5_OFF_OBJ_WORD24));
    const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P68_5_OFF_OBJ_POS_Z));
    c.r[0] = thor::game::p68_5_check_z_or_word12(
        target, target_head, target_z, target_h, obj_z, obj_word12);
}

/// @brief Native override for `0x0607B844` (16.16 fixed-point cosine via quadrant reduction).
inline void p68_5_f_0607B844(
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
    const uint32_t abs_angle = thor::game::p68_5_abs_angle(c.r[4]);
    c.r[0] = thor::game::P68_5_ANGLE_360;
    c.r[1] = abs_angle;
    call(c, 0x0607B860u, thor::game::P68_5_FUNC_0606DE60);
    const int32_t norm = static_cast<int32_t>(c.r[0]);
    if (norm == 0) {
        c.r[0] = thor::game::P68_5_FIXED_ONE;
        return;
    }
    if (norm >= static_cast<int32_t>(thor::game::P68_5_ANGLE_270)) {
        c.r[4] = thor::game::P68_5_ANGLE_360 - static_cast<uint32_t>(norm);
        call(c, 0x0607B87Au, thor::game::P68_5_FUNC_060779CC);
        return;
    }
    if (norm > static_cast<int32_t>(thor::game::P68_5_ANGLE_180)) {
        c.r[4] = static_cast<uint32_t>(norm) + thor::game::P68_5_ANGLE_NEG_180;
        call(c, 0x0607B88Au, thor::game::P68_5_FUNC_060779CC);
        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        return;
    }
    if (norm == static_cast<int32_t>(thor::game::P68_5_ANGLE_180)) {
        c.r[0] = thor::game::P68_5_FIXED_NEG_ONE;
        return;
    }
    if (norm >= static_cast<int32_t>(thor::game::P68_5_ANGLE_90)) {
        c.r[4] = thor::game::P68_5_ANGLE_180 - static_cast<uint32_t>(norm);
        call(c, 0x0607B8A4u, thor::game::P68_5_FUNC_060779CC);
        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        return;
    }
    c.r[4] = static_cast<uint32_t>(norm);
    call(c, 0x0607B8ACu, thor::game::P68_5_FUNC_060779CC);
}

} // namespace

bool dispatch_0th2_p65_69_s17(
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
        case 0x060791D0u: p68_3_f_060791D0(c, m, call, tail, poll); return true;
        case 0x06080684u: p68_3_f_06080684(c, m, call, tail, poll); return true;
        case 0x060404A2u: p68_4_f_060404A2(c, m, call, tail, poll); return true;
        case 0x060450FAu: p68_4_f_060450FA(c, m, call, tail, poll); return true;
        case 0x0607B7A8u: p68_4_f_0607B7A8(c, m, call, tail, poll); return true;
        case 0x06078EACu: p68_4_f_06078EAC(c, m, call, tail, poll); return true;
        case 0x0603BED6u: p68_5_f_0603BED6(c, m, call, tail, poll); return true;
        case 0x060339DEu: p68_5_f_060339DE(c, m, call, tail, poll); return true;
        case 0x0607B844u: p68_5_f_0607B844(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
