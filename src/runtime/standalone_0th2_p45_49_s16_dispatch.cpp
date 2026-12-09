/// @file standalone_0th2_p45_49_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 16 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0601D0E6` (write 2-word entries into `r5` buffer when `@r5 == -2`).
 */
inline void p48_2_f_0601D0E6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.t = (c.r[5] & c.r[5]) == 0u;
    if (c.t) {
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5]))));
    c.t = c.r[0] == thor::game::P48_2_MAGIC_NEG2;
    if (!c.t) {
        c.pc = c.pr;
        return;
    }
    c.r[5] += 2u;
    c.r[2] = 0u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5]))));
    c.r[5] += 2u;
    m.st16(c.r[5], c.r[2]);
    c.r[6] = c.r[7];
    c.t = static_cast<int32_t>(c.r[6]) > 0;
    c.r[5] += 2u;
    if (!c.t) {
        c.pc = c.pr;
        return;
    }
    for (;;) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD16))));
        c.r[6] -= 1u;
        m.st16(c.r[5], c.r[0]);
        c.r[5] += 2u;
        const auto w24 = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD24));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(w24) >> 1);
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        const auto w20 = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD20));
        c.r[0] = thor::game::p48_2_calc_delta_0601D0E6(w20, w24);
        m.st16(c.r[5], c.r[0]);
        c.r[5] += 2u;
        if (!c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603F4E2` (timer80 check -> `0x0600B1E6(0)` or `0x0601CE64` + tail `0x0601BF98`).
 */
inline void p48_2_f_0603F4E2(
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
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_2_RET_0603F4F8, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE7_10;
        m.st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P48_2_FUNC_0601CE64;
    c.r[4] = c.r[14];
    call(c, thor::game::P48_2_RET_0603F534, c.r[3]);
    c.r[6] = thor::game::P48_2_ADDR_060859F0;
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P48_2_FUNC_0601BF98;
    c.r[14] = saved_r14;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x060500B2` (call `0x0601B488`, `0x0601B18C`, `0x06004076`, tail `0x0601B6E2`).
 */
inline void p48_2_f_060500B2(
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
    c.r[3] = thor::game::P48_2_FUNC_0601B488;
    call(c, thor::game::P48_2_RET_060500BE, c.r[3]);

    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[2] = thor::game::P48_2_FUNC_0601B18C;
    c.r[4] = c.r[13];
    call(c, thor::game::P48_2_RET_060500C6, c.r[2]);

    c.r[1] = thor::game::P48_2_OFF_TGT_BYTE5C + c.r[14];
    c.r[3] = thor::game::P48_2_PARAM_060500B2_BASE;
    c.r[4] = thor::game::P48_2_PARAM_060500B2_R4;
    m.st8(c.r[1], c.r[0]);

    c.r[2] = thor::game::P48_2_FUNC_06004076;
    const auto b61 = static_cast<int8_t>(m.ld8(thor::game::P48_2_OFF_TGT_BYTE61 + c.r[14]));
    c.r[5] = thor::game::p48_2_calc_slot_offset(b61);
    c.t = false;
    call(c, thor::game::P48_2_RET_060500E2, c.r[2]);

    c.r[6] = c.r[0];
    c.r[5] = c.r[13];
    c.r[3] = thor::game::P48_2_FUNC_0601B6E2;
    c.r[4] = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060521DE` (if bit1 of `@(0x64, r5)` clear, call `0x0601B488` & `0x0601B18C`, tail `0x0601B6E2`).
 */
inline void p48_2_f_060521DE(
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
    c.r[14] = c.r[5];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P48_2_OFF_TGT_BYTE64 + c.r[14]))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE64_02) == 0u;
    if (!c.t) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[2] = thor::game::P48_2_FUNC_0601B488;
    c.r[5] = c.r[14];
    call(c, thor::game::P48_2_RET_060521F4, c.r[2]);
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[3] = thor::game::P48_2_FUNC_0601B18C;
    c.r[4] = c.r[13];
    call(c, thor::game::P48_2_RET_060521FC, c.r[3]);
    c.r[6] = thor::game::P48_2_PARAM_060521DE_R6;
    c.r[5] = c.r[13];
    c.r[3] = thor::game::P48_2_FUNC_0601B6E2;
    c.r[1] = thor::game::P48_2_OFF_TGT_BYTE65 + c.r[14];
    c.r[4] = c.r[14];
    m.st8(c.r[1], c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06059C82` (timer80 sign check -> `0x0600B1E6(24)` or tail `0x0601BF98`).
 */
inline void p48_2_f_06059C82(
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
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[5] = thor::game::P48_2_PARAM_06059C82_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_2_RET_06059C98, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE7_11;
        m.st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P48_2_PARAM_06059C82_R5;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P48_2_FUNC_0601BF98;
    c.r[6] = thor::game::P48_2_ADDR_06085F40;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06064784` (timer80 check -> `0x0600B1E6(31)` & flag/field clear).
 */
inline void p48_2_f_06064784(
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
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P48_2_PARAM_06064784_R5;
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_2_RET_0606479A, c.r[2]);
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
        c.r[0] &= thor::game::P48_2_MASK_CLR_BYTE5_F7;
        m.st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE6))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE6_98;
        m.st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE6, c.r[0]);
        c.r[0] = thor::game::P48_2_OFF_OBJ_LONGB4;
        m.st32(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
        c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            m.st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606AE40` (timer80 sign check -> `0x0600B1E6(8)`, copy `+0xD4+6` to `+0x95`).
 */
inline void p48_2_f_0606AE40(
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
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_OFF_SUBSTRUCT_D4 + c.r[14];
        c.r[5] = thor::game::P48_2_PARAM_0606AE40_R5;
        c.r[3] = thor::game::P48_2_FUNC_0600B1E6;
        m.st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        call(c, thor::game::P48_2_RET_0606AE5E, c.r[3]);
        c.r[2] = m.ld32(c.r[15]);
        c.r[1] = thor::game::P48_2_OFF_OBJ_BYTE95 + c.r[14];
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[2] + thor::game::P48_2_OFF_D4_BYTE6))));
        m.st8(c.r[1], c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] &= thor::game::P48_2_MASK_CLR_BYTE7_FE;
        m.st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s16(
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
        case 0x0601D0E6u: p48_2_f_0601D0E6(c, m, call, tail, poll); return true;
        case 0x0603F4E2u: p48_2_f_0603F4E2(c, m, call, tail, poll); return true;
        case 0x060500B2u: p48_2_f_060500B2(c, m, call, tail, poll); return true;
        case 0x060521DEu: p48_2_f_060521DE(c, m, call, tail, poll); return true;
        case 0x06059C82u: p48_2_f_06059C82(c, m, call, tail, poll); return true;
        case 0x06064784u: p48_2_f_06064784(c, m, call, tail, poll); return true;
        case 0x0606AE40u: p48_2_f_0606AE40(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
