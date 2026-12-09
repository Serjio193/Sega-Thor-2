/// @file standalone_0th2_p60_64_s30_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 30.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p64_0th2_4.hpp"
#include "thor/game/p64_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060718F0` (spawn aimed projectile/effect child).
inline void p64_4_f_060718F0(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    c.r[6] = 31u;
    c.r[5] = 66u;
    c.r[4] = obj;
    call(c, 0x06071910u, thor::game::P64_4_FUNC_06013924);
    c.r[4] = 0x00F0u;
    call(c, 0x06071918u, thor::game::P64_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    call(c, 0x06071926u, thor::game::P64_4_FUNC_06019386);
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE1E, 2u);
    const uint32_t child_sub = child + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    m.st16(child_sub + 38u, static_cast<uint16_t>(m.ld16(child_sub + 38u) + 1u));
    m.st8(child_sub + 43u, 1u);
    m.st32(child_sub + 12u, obj);
    m.st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B4, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B0, 0u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD8A, 0u);
    m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 9u));
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 0u);

    if (static_cast<int16_t>(m.ld16(sub + 38u)) == 9) {
        m.st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, 12u);
        m.st16(child + thor::game::P64_4_OFF_OBJ_WORD74, 0x0080u);
        m.st16(child + thor::game::P64_4_OFF_OBJ_WORD72, 0x0080u);
        m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) & 0xEFu));
        m.st16(child + thor::game::P64_4_OFF_OBJ_WORD02, static_cast<uint16_t>(m.ld16(child + thor::game::P64_4_OFF_OBJ_WORD02) | 4u));
    } else {
        m.st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, 9u);
        m.st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(m.ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 16u));
    }
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 3u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD7C, m.ld16(sub + 20u));
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    m.st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
    m.st16(child + thor::game::P64_4_OFF_OBJ_WORD80, 16u);

    const int32_t scaled = static_cast<int32_t>(arg1 * 0x0002A000u) >> 12;
    c.r[4] = m.ld32(sub);
    call(c, 0x060719D8u, thor::game::P64_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(c.r[0] * static_cast<uint32_t>(scaled)) >> 4;
    m.st32(child + thor::game::P64_4_OFF_OBJ_WORD38, static_cast<uint32_t>(vx));

    c.r[0] = 0x00C8u;
    c.r[1] = static_cast<uint32_t>(scaled) * 0x00ADu;
    call(c, 0x060719F4u, thor::game::P64_4_FUNC_0606DD04);
    const uint32_t r8_val = c.r[0];

    c.r[4] = m.ld32(sub);
    call(c, 0x060719FCu, thor::game::P64_4_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(c.r[0] * r8_val) >> 4;
    m.st32(child + thor::game::P64_4_OFF_OBJ_WORD3C, static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x06071C20` (angle from projected target offset).
inline void p64_4_f_06071C20(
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
    const uint32_t target = c.r[5];
    const int32_t s16_val = static_cast<int32_t>(c.r[6]) >> 12;
    const uint32_t ang_arg = c.r[7];

    c.r[4] = ang_arg;
    call(c, 0x06071C5Cu, thor::game::P64_4_FUNC_06077988);
    const int32_t dx = static_cast<int32_t>(c.r[0] * static_cast<uint32_t>(s16_val)) >> 4;
    const uint32_t px = m.ld32(target + thor::game::P64_4_OFF_OBJ_POS_X) + static_cast<uint32_t>(dx);

    c.r[0] = 0x00C8u;
    c.r[1] = static_cast<uint32_t>(0x00AD * s16_val);
    call(c, 0x06071C7Eu, thor::game::P64_4_FUNC_0606DD04);
    const uint32_t scaled_r8 = c.r[0];

    c.r[4] = ang_arg;
    call(c, 0x06071C88u, thor::game::P64_4_FUNC_06077948);
    const int32_t dy = static_cast<int32_t>(c.r[0] * scaled_r8) >> 4;
    const uint32_t py = m.ld32(target + thor::game::P64_4_OFF_OBJ_POS_Y) + static_cast<uint32_t>(dy);

    const uint32_t diff_x = px - m.ld32(obj + thor::game::P64_4_OFF_OBJ_POS_X);
    const uint32_t diff_y = py - m.ld32(obj + thor::game::P64_4_OFF_OBJ_POS_Y);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(diff_x >> 16)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(diff_y >> 16)));
    call(c, 0x06071CC2u, thor::game::P64_4_FUNC_0606BFBC);

    const int16_t ang = thor::game::p64_4_wrap_angle_180(static_cast<int16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(ang)) << 16;
}

/// @brief Native override for `0x06012AEC` (elemental/affinity damage evaluation).
inline void p64_5_f_06012AEC(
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
    const uint32_t out_ptr = m.ld32(c.r[15]);
    const uint32_t obj = c.r[5];
    const uint32_t power = c.r[6];
    const uint8_t atk_mask = static_cast<uint8_t>(c.r[7]);
    const uint8_t def_mask = m.ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE5E);
    const int16_t defense = static_cast<int16_t>(m.ld16(obj + thor::game::P64_5_OFF_OBJ_WORD6E));
    const auto res = thor::game::p64_5_eval_element_mask(atk_mask, def_mask, power, defense);
    if (res.set_flags != 0u) {
        m.st8(obj + thor::game::P64_5_OFF_OBJ_BYTE64,
            m.ld8(obj + thor::game::P64_5_OFF_OBJ_BYTE64) | res.set_flags);
    }
    if (res.write_out) {
        m.st16(out_ptr, res.out_code);
    }
    c.r[0] = res.ret_val;
}

/// @brief Native override for `0x060137D6` (score/rank accumulator).
inline void p64_5_f_060137D6(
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
    c.r[4] = 0u;
    call(c, 0x060137E4u, thor::game::P64_5_FUNC_0601813A);
    int32_t total = (c.r[0] != 0u) ? 0x0640 : 0;
    const uint8_t flags = m.ld8(thor::game::P64_5_ADDR_060886F2);
    uint32_t mask = 1u;
    for (uint32_t i = 0u; i < 6u; ++i) {
        if (i == 4u || i == 5u) {
            poll();
        }
        if ((flags & static_cast<uint8_t>(mask)) != 0u) {
            total += 0x00F0;
        }
        mask <<= 1;
        const int32_t val = static_cast<int8_t>(m.ld8(thor::game::P64_5_ADDR_060886FC + i));
        total += val * 80;
    }
    const uint32_t base = thor::game::P64_5_ARR_06088D14;
    m.st16(base + 120u, static_cast<uint16_t>(total));
    const int16_t best = static_cast<int16_t>(m.ld16(base + 118u));
    if (best > static_cast<int16_t>(total)) {
        m.st16(base + 118u, static_cast<uint16_t>(total));
    }
}

/// @brief Native override for `0x06027F24` (paired object/trail initialization).
inline void p64_5_f_06027F24(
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
    const uint32_t obj2 = thor::game::P64_5_OBJ_06089164;
    const uint32_t sub1 = obj + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    const uint32_t sub2 = obj2 + thor::game::P64_5_OFF_SUBSTRUCT_D4;
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD7E, 1u);
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    m.st8(obj + thor::game::P64_5_OFF_OBJ_BYTE5C, 2u);
    m.st16(obj + thor::game::P64_5_OFF_OBJ_WORD80, 30u);
    c.r[5] = obj2;
    c.r[4] = obj;
    call(c, 0x06027F5Eu, thor::game::P64_5_FUNC_06019386);
    c.r[6] = 0u;
    c.r[5] = thor::game::P64_5_CONST_002EF60A;
    c.r[4] = obj2;
    call(c, 0x06027F68u, thor::game::P64_5_FUNC_06019A34);
    m.st8(obj2 + thor::game::P64_5_OFF_OBJ_BYTE5C, 0u);
    m.st16(obj2 + thor::game::P64_5_OFF_OBJ_WORD4C, 0u);
    m.st8(obj2 + thor::game::P64_5_OFF_OBJ_BYTE1E, 2u);
    const uint16_t px = m.ld16(obj + thor::game::P64_5_OFF_OBJ_POS_X);
    const uint16_t py = m.ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Y);
    const uint16_t pz = m.ld16(obj + thor::game::P64_5_OFF_OBJ_POS_Z);
    for (uint32_t i = 0u; i < 10u; ++i) {
        m.st16(sub2 + i * 6u + 0u, px);
        m.st16(sub2 + i * 6u + 2u, py);
        m.st16(sub2 + i * 6u + 4u, pz);
    }
    m.st16(sub1 + 14u, px);
    m.st16(sub1 + 16u, py);
    m.st16(sub1 + 18u, pz);
    m.st16(sub1 + 20u, 1u);
    m.st16(sub1 + 22u, 1u);
    m.st32(obj + thor::game::P64_5_OFF_OBJ_POS_Y32, 0x00010000u);
    m.st32(obj + 0xB0u, thor::game::P64_5_FUNC_0602436C);
    m.st32(obj2 + 0xB4u, thor::game::P64_5_FUNC_0602436C);
}

/// @brief Native override for `0x06029BB8` (8-way projectile/child spawn loop).
inline void p64_5_f_06029BB8(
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
    const uint32_t parent = c.r[4];
    uint32_t off = 0u;
    for (int32_t idx = 1; idx < 9; ++idx) {
        if (idx != 1) {
            poll();
        }
        c.r[4] = 60u;
        call(c, 0x06029BD8u, thor::game::P64_5_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child == 0u) {
            break;
        }
        c.r[4] = 64u;
        call(c, 0x06029BE4u, thor::game::P64_5_FUNC_060186F0);
        c.r[5] = child;
        c.r[4] = parent;
        call(c, 0x06029BECu, thor::game::P64_5_FUNC_06019386);
        c.r[6] = 0u;
        c.r[5] = thor::game::P64_5_CONST_002EF60A;
        c.r[4] = child;
        call(c, 0x06029BF6u, thor::game::P64_5_FUNC_06019A34);
        m.st16(child + 2u, 0x0080u);
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD26, 4u);
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD28, 3u);
        m.st8(child + thor::game::P64_5_OFF_OBJ_BYTE5C, 0u);
        m.st8(child + thor::game::P64_5_OFF_OBJ_BYTE1E, 3u);
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD7E, 20u);
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD80, 15u);
        m.st32(child + thor::game::P64_5_OFF_OBJ_VEL_X32,
            m.ld32(thor::game::P64_5_TBL_060852B0 + off));
        m.st32(child + thor::game::P64_5_OFF_OBJ_VEL_Y32,
            m.ld32(thor::game::P64_5_TBL_060852D0 + off));
        c.r[5] = static_cast<uint32_t>(idx);
        c.r[4] = child;
        call(c, 0x06029C32u, thor::game::P64_5_FUNC_0600B1E6);
        const uint16_t anim_off = thor::game::p64_5_calc_anim_offset(
            m.ld8(parent + thor::game::P64_5_OFF_OBJ_BYTE61));
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD5A, anim_off);
        m.st16(child + thor::game::P64_5_OFF_OBJ_WORD58, anim_off);
        const uint32_t sub = child + thor::game::P64_5_OFF_SUBSTRUCT_D4;
        m.st32(sub, 0u);
        m.st32(sub + 4u, m.ld32(thor::game::P64_5_TBL_060852F0 + off));
        m.st16(sub + 8u, 0u);
        m.st16(sub + 10u, 0x0258u);
        off += 4u;
    }
}

} // namespace

bool dispatch_0th2_p60_64_s30(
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
        case 0x060718F0u: p64_4_f_060718F0(c, m, call, tail, poll); return true;
        case 0x06071C20u: p64_4_f_06071C20(c, m, call, tail, poll); return true;
        case 0x06012AECu: p64_5_f_06012AEC(c, m, call, tail, poll); return true;
        case 0x060137D6u: p64_5_f_060137D6(c, m, call, tail, poll); return true;
        case 0x06027F24u: p64_5_f_06027F24(c, m, call, tail, poll); return true;
        case 0x06029BB8u: p64_5_f_06029BB8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
