/// @file standalone_0th2_p60_64_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_1.hpp"
#include "thor/game/p61_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06041E4C`.
inline void p61_1_f_06041E4C(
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
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub + 20u);
    call(c, 0x06041E5Eu, thor::game::P61_1_FUNC_0601B488);
    m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[5] = 0x00025C00u;
    c.r[4] = obj;
    call(c, 0x06041E68u, thor::game::P61_1_FUNC_0603C274);

    c.r[6] = thor::game::P61_1_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06041E72u, thor::game::P61_1_FUNC_0601BF98);

    m.st16(obj + thor::game::P61_1_OFF_OBJ_WORD80, 4u);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x06041E82u, thor::game::P61_1_FUNC_0601B18C);
    m.st8(obj + thor::game::P61_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x06045E30`.
inline void p61_1_f_06045E30(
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
    call(c, 0x06045E38u, thor::game::P61_1_FUNC_0601ACF8);
    c.r[0] = static_cast<uint32_t>(thor::game::p61_1_map_06045e30_dir(static_cast<int32_t>(c.r[0])));
}

/// @brief Native override for `0x0604742C`.
inline void p61_1_f_0604742C(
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
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[6] = 0x00BAu;
    c.r[5] = m.ld32(sub);
    call(c, 0x06047440u, thor::game::P61_1_FUNC_06019492);
    if (c.r[0] == 0u) {
        c.r[6] = 0x00AEu;
        c.r[5] = m.ld32(sub);
        c.r[4] = obj;
        call(c, 0x0604744Eu, thor::game::P61_1_FUNC_06019492);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[6] = thor::game::P61_1_TBL_06085A70;
    c.r[5] = 24u;
    c.r[4] = obj;
    call(c, 0x0604745Cu, thor::game::P61_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06053D66`.
inline void p61_1_f_06053D66(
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
    call(c, 0x06053D76u, thor::game::P61_1_FUNC_06009F44);
    const uint32_t roll = c.r[0] & 0x0Fu;
    const uint32_t thresh = static_cast<uint32_t>(m.ld8(obj + thor::game::P61_1_OFF_OBJ_BYTE61)) + 4u;
    const uint32_t ret = (roll > thresh) ? 0u : 1u;
    c.r[6] = thor::game::P61_1_TBL_06085E34;
    c.r[5] = (ret != 0u) ? 15u : 16u;
    c.r[4] = obj;
    call(c, 0x06053D9Cu, thor::game::P61_1_FUNC_0601BF98);
    c.r[0] = ret;
}

/// @brief Native override for `0x06057350`.
inline void p61_1_f_06057350(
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
    const uint32_t sub = c.r[4] + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    const int16_t cur = static_cast<int16_t>(m.ld16(sub + 16u));
    const int16_t off = static_cast<int16_t>(m.ld16(sub + 40u));
    const int16_t target = static_cast<int16_t>(static_cast<int32_t>(c.r[5]) + static_cast<int32_t>(off));
    if (cur == target) {
        return;
    }
    const int16_t next = thor::game::p61_1_approach_i16(cur, target, static_cast<int32_t>(c.r[6]));
    m.st16(sub + 16u, static_cast<uint16_t>(next));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(next));
}

/// @brief Native override for `0x0605D39C`.
inline void p61_1_f_0605D39C(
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
    const uint32_t sub = obj + thor::game::P61_1_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub);
    call(c, 0x0605D3AEu, thor::game::P61_1_FUNC_0601AA98);
    if (static_cast<int16_t>(c.r[0]) > 50) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x0605D3BCu, thor::game::P61_1_FUNC_0605D3E0);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[6] = thor::game::P61_1_TBL_06085F40;
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x0605D3CEu, thor::game::P61_1_FUNC_0601BF98);
    m.st16(sub + 18u, 16u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060086DC` (VDP1/screen init and VRAM fill).
inline void p61_2_f_060086DC(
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
    c.r[4] = thor::game::P61_2_PTR_06096508;
    call(c, 0x060086E6u, thor::game::P61_2_FUNC_060739A8);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0x00EFu);
    c.r[7] = 0x015Fu;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = 0u;
    call(c, 0x060086F6u, thor::game::P61_2_FUNC_06073B32);
    c.r[15] += 4u;
    const uint32_t vdp_ptr = m.ld32(thor::game::P61_2_PTR_06096508);
    m.st16(vdp_ptr, 0x8000u);
    uint32_t dst = thor::game::P61_2_VRAM_25C04000;
    m.st16(dst, 0u);
    dst += 2u;
    for (int32_t rem = 15; rem > 0; rem -= 3) {
        if (rem != 15) {
            poll();
        }
        m.st16(dst, 0x23FEu);
        m.st16(dst + 2u, 0x23FEu);
        m.st16(dst + 4u, 0x23FEu);
        dst += 6u;
    }
}

/// @brief Native override for `0x0600AD50`.
inline void p61_2_f_0600AD50(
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
    const int8_t flag = static_cast<int8_t>(c.r[4]);
    const int8_t idx = static_cast<int8_t>(m.ld8(thor::game::P61_2_ADDR_06093206));
    const uint32_t y = static_cast<uint32_t>(thor::game::p61_2_row_y_from_idx(idx));
    c.r[15] -= 4u;
    m.st32(c.r[15], 5u);
    c.r[7] = 2u;
    c.r[6] = y;
    c.r[5] = 0x00A0u;
    c.r[4] = (flag == 0) ? thor::game::P61_2_TBL_06082D30 : thor::game::P61_2_TBL_06082D70;
    const uint32_t ret_pc = (flag == 0) ? 0x0600AD7Au : 0x0600AD8Eu;
    call(c, ret_pc, thor::game::P61_2_FUNC_06004E34);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0602A608`.
inline void p61_2_f_0602A608(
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
    const uint32_t ref = thor::game::P61_2_PTR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + thor::game::P61_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(ref + thor::game::P61_2_OFF_OBJ_POS_X)));
    call(c, 0x0602A626u, thor::game::P61_2_FUNC_0606BEAC);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 240) {
        c.r[4] = obj;
        call(c, 0x0602A634u, thor::game::P61_2_FUNC_0602A686);
        c.r[0] = 1u;
        return;
    }
    if (dist > 64) {
        c.r[4] = obj;
        call(c, 0x0602A642u, thor::game::P61_2_FUNC_0602A650);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602D88E`.
inline void p61_2_f_0602D88E(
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
    const uint16_t timer = static_cast<uint16_t>(c.r[5]);
    c.r[4] = obj;
    call(c, 0x0602D89Cu, thor::game::P61_2_FUNC_06009F44);
    m.st16(obj + thor::game::P61_2_OFF_OBJ_WORD4C, thor::game::p61_2_word4c_from_rng(c.r[0]));
    m.st16(obj + thor::game::P61_2_OFF_OBJ_WORD7E, 0u);
    m.st16(obj + thor::game::P61_2_OFF_OBJ_WORD80, timer);
}

/// @brief Native override for `0x060384B8`.
inline void p61_2_f_060384B8(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    call(c, 0x060384CAu, thor::game::P61_2_FUNC_06009F44);
    c.r[4] = c.r[0] & 3u;
    call(c, 0x060384D2u, thor::game::P61_2_FUNC_0601B1BA);
    c.r[5] = 12u;
    c.r[4] = c.r[0];
    call(c, 0x060384DAu, thor::game::P61_2_FUNC_0601B274);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = m.ld8(obj + thor::game::P61_2_OFF_OBJ_BYTE61);
    m.st32(sub + 4u, thor::game::p61_2_speed_from_param(param));
}

/// @brief Native override for `0x0603C008`.
inline void p61_2_f_0603C008(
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
    const uint32_t sub = obj + thor::game::P61_2_OFF_SUBSTRUCT_D4;
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_2_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    call(c, 0x0603C028u, thor::game::P61_2_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0603C036u, thor::game::P61_2_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        m.st32(sub, c.r[0]);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s6(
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
        case 0x06041E4Cu: p61_1_f_06041E4C(c, m, call, tail, poll); return true;
        case 0x06045E30u: p61_1_f_06045E30(c, m, call, tail, poll); return true;
        case 0x0604742Cu: p61_1_f_0604742C(c, m, call, tail, poll); return true;
        case 0x06053D66u: p61_1_f_06053D66(c, m, call, tail, poll); return true;
        case 0x06057350u: p61_1_f_06057350(c, m, call, tail, poll); return true;
        case 0x0605D39Cu: p61_1_f_0605D39C(c, m, call, tail, poll); return true;
        case 0x060086DCu: p61_2_f_060086DC(c, m, call, tail, poll); return true;
        case 0x0600AD50u: p61_2_f_0600AD50(c, m, call, tail, poll); return true;
        case 0x0602A608u: p61_2_f_0602A608(c, m, call, tail, poll); return true;
        case 0x0602D88Eu: p61_2_f_0602D88E(c, m, call, tail, poll); return true;
        case 0x060384B8u: p61_2_f_060384B8(c, m, call, tail, poll); return true;
        case 0x0603C008u: p61_2_f_0603C008(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
