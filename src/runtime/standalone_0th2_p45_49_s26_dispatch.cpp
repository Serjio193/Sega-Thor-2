/// @file standalone_0th2_p45_49_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 26 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_4.hpp"
#include "thor/game/p49_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06078FB2` (free-slot linear scan in `0x06088504` table).
 */
inline void p49_4_f_06078FB2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t slot = m.ld32(thor::game::P49_4_ADDR_06088504) + thor::game::P49_4_TABLE_START_0C60;
    int32_t idx   = 0;
    for (;;) {
        const int32_t count = static_cast<int32_t>(m.ld32(m.ld32(thor::game::P49_4_ADDR_06088504)));
        if (idx >= count) {
            break;
        }
        if (m.ld32(slot) == 0u) {
            break;
        }
        slot += thor::game::P49_4_SLOT_STRIDE_A8;
        ++idx;
        poll();
    }
    const int32_t final_count = static_cast<int32_t>(m.ld32(m.ld32(thor::game::P49_4_ADDR_06088504)));
    if (idx == final_count) {
        c.r[0] = 0u;
    } else {
        m.st32(slot, 1u);
        c.r[0] = slot;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607A478` (guarded `0x0607A70A` probe + `0x0B00` status write).
 */
inline void p49_4_f_0607A478(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_4_ADDR_06088520;
    c.r[14] = 0u;
    if (m.ld32(c.r[13]) != 0u) {
        c.r[0] = 1u;
    } else {
        m.st32(c.r[13], 1u);
        call(c, thor::game::P49_4_RET_0607A494, thor::game::P49_4_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            const uint32_t dst = m.ld32(thor::game::P49_4_ADDR_06088544);
            m.st16(dst, thor::game::P49_4_VAL_STATUS_0B00);
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EDE2` (two-stage predicate via `0x0607F550` and `0x0607FC6E`).
 */
inline void p49_4_f_0607EDE2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_4_STACK_FRAME_8;
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st32(c.r[15], c.r[5]);
    c.r[6] = m.ld32(m.ld32(c.r[15] + 4u) + 12u);
    c.r[5] = m.ld32(c.r[5] + thor::game::P49_4_OFF_R5_LONG24);
    c.r[4] = m.ld32(m.ld32(c.r[15]) + thor::game::P49_4_OFF_R5_LONG04);
    call(c, thor::game::P49_4_RET_0607EDF8, thor::game::P49_4_FUNC_0607F550);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
    } else {
        call(c, thor::game::P49_4_RET_0607EE1A, thor::game::P49_4_FUNC_0607FC6E);
        c.r[0] = (c.r[0] != 0u) ? 0u : 1u;
    }
    c.r[15] += thor::game::P49_4_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603E06E` (sub-struct `+0xD4/+6` setup via `0x0601B1BA`, `0x0603C274`, `0x0601BF98`).
 */
inline void p49_5_f_0603E06E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r8  = c.r[8];
    c.r[0] = thor::game::P49_5_OFF_OBJ_BYTE5C;
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P49_5_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[15] -= 4u;
    c.r[8] = c.r[3];
    m.st32(c.r[15], c.r[3]);
    c.r[8] += thor::game::P49_5_OFF_D4_WORD6;
    c.r[3] = thor::game::P49_5_FUNC_0601B1BA;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    call(c, thor::game::P49_5_RET_0603E08A, c.r[3]);
    m.st16(c.r[8], c.r[0]);
    c.r[5] = thor::game::P49_5_PARAM_0603E06E_R5;
    c.r[3] = thor::game::P49_5_FUNC_0603C274;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_5_RET_0603E094, c.r[3]);
    c.r[6] = thor::game::P49_5_ADDR_060859A0;
    c.r[5] = thor::game::P49_5_PARAM_0603E06E_R5_B;
    c.r[2] = thor::game::P49_5_FUNC_0601BF98;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_5_RET_0603E09E, c.r[2]);
    c.r[3] = thor::game::P49_5_VAL_WORD80_16;
    c.r[0] = thor::game::P49_5_OFF_OBJ_WORD80;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[15] += 4u;
    c.r[8]  = saved_r8;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06042620` (timer80 sign check -> flag ORs or `0x06042506` / tail `0x0601BF98`).
 */
inline void p49_5_f_06042620(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P49_5_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 6u))) | thor::game::P49_5_MASK_SET_BYTE6_40;
        m.st8(c.r[14] + 6u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u))) | thor::game::P49_5_MASK_SET_BYTE5_08;
        m.st8(c.r[14] + 5u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))) | thor::game::P49_5_MASK_SET_BYTE7_11;
        m.st8(c.r[14] + 7u, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P49_5_PARAM_06042620_R5;
    c.r[6] = thor::game::P49_5_PARAM_06042620_R6;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_5_RET_0604264A, thor::game::P49_5_FUNC_06042506);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P49_5_PARAM_06042620_R5_B;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_5_FUNC_0601BF98;
    c.r[6] = thor::game::P49_5_ADDR_06085A70;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060547B4` (bit-1 check on `+0x64` -> `0x0601B488`/`0x0601B18C`/tail `0x0601B6E2`).
 */
inline void p49_5_f_060547B4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[0]  = thor::game::P49_5_OFF_TGT_BYTE64;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    c.t = ((c.r[0] & thor::game::P49_5_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = thor::game::P49_5_FUNC_0601B488;
    c.r[5] = c.r[14];
    call(c, thor::game::P49_5_RET_060547CE, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[3] = thor::game::P49_5_FUNC_0601B18C;
    m.st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = c.r[0];
    call(c, thor::game::P49_5_RET_060547D8, c.r[3]);
    c.r[6] = thor::game::P49_5_PARAM_060547B4_R6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_5_FUNC_0601B6E2;
    c.r[1] = thor::game::P49_5_OFF_TGT_BYTE65 + c.r[14];
    m.st8(c.r[1], c.r[0]);
    c.r[5] = m.ld32(c.r[15] + 4u);
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605FF98` (object update via `0x0600E380` + conditional `+0xD4`/`+0x4C`/`+0x7E` writes).
 */
inline void p49_5_f_0605FF98(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P49_5_FUNC_0600E380;
    c.r[13] = thor::game::P49_5_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = 0u;
    call(c, thor::game::P49_5_RET_0605FFAA, c.r[3]);
    c.t = (c.r[0] == 1u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P49_5_OFF_D4_WORD24))));
        c.t = (c.r[0] == 2u);
        if (c.t) {
            c.r[0] = thor::game::P49_5_VAL_D4_W14_A0;
            m.st16(c.r[13] + thor::game::P49_5_OFF_D4_WORD14, c.r[0]);
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u)));
    c.t = ((c.r[0] & thor::game::P49_5_MASK_TST_BYTE5_01) == 0u);
    if (!c.t) {
        c.r[3] = thor::game::P49_5_VAL_WORD4C_2;
        c.r[0] = thor::game::P49_5_OFF_OBJ_WORD4C;
        c.r[2] = thor::game::P49_5_VAL_WORD7E_12;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = thor::game::P49_5_OFF_OBJ_WORD7E;
        m.st16(c.r[0] + c.r[14], c.r[2]);
        c.r[0] = thor::game::P49_5_VAL_D4_W28_40;
        m.st16(c.r[13] + thor::game::P49_5_OFF_D4_WORD28, c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E264` (null-checked vtable `+0x164` tail dispatch).
 */
inline void p49_5_f_0606E264(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_5_ERR_0504;
        c.r[3] = thor::game::P49_5_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = thor::game::P49_5_OFF_VTABLE_164;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    poll();
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p45_49_s26(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x06078FB2u: p49_4_f_06078FB2(c, m, call, tail, poll); return true;
        case 0x0607A478u: p49_4_f_0607A478(c, m, call, tail, poll); return true;
        case 0x0607EDE2u: p49_4_f_0607EDE2(c, m, call, tail, poll); return true;
        case 0x0603E06Eu: p49_5_f_0603E06E(c, m, call, tail, poll); return true;
        case 0x06042620u: p49_5_f_06042620(c, m, call, tail, poll); return true;
        case 0x060547B4u: p49_5_f_060547B4(c, m, call, tail, poll); return true;
        case 0x0605FF98u: p49_5_f_0605FF98(c, m, call, tail, poll); return true;
        case 0x0606E264u: p49_5_f_0606E264(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
