/// @file standalone_0th2_p45_49_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 14 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p47_0th2_5.hpp"
#include "thor/game/p48_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06063150` (timer `+0x80` check -> `0x0600B1E6(16)`, else `0x06061352` + flag-bit-0 clear).
 */
inline void p47_5_f_06063150(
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
    c.r[0] = thor::game::P47_5_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_16;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P47_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        tail(c, c.r[2]);
        return;
    }
    c.r[2] = thor::game::P47_5_FUNC_06061352;
    c.r[4] = c.r[14];
    call(c, thor::game::P47_5_RET_06063170, c.r[2]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT0_MASK) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            m.st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060809D0` (mask interrupts, read byte at `0x06088668 + r5` to `*r4`, restore SR).
 */
inline void p47_5_f_060809D0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_imask = thor::game::p47_5_sr_extract_imask(sh2_get_sr(c));
    c.r[6] = saved_imask;
    c.r[3] = thor::game::P47_5_SR_IMASK_CLEAR;
    sh2_set_sr(c, thor::game::p47_5_sr_with_imask(sh2_get_sr(c), 0xFu));
    poll();
    c.r[2] = thor::game::P47_5_ADDR_BYTE_TABLE;
    c.r[5] += c.r[2];
    c.r[3] = static_cast<uint32_t>(m.ld8(c.r[5])) & 0xFFu;
    m.st32(c.r[4], c.r[3]);
    c.r[2] = sh2_get_sr(c) & thor::game::P47_5_SR_IMASK_CLEAR;
    c.r[0] = thor::game::p47_5_sr_with_imask(c.r[2], saved_imask);
    sh2_set_sr(c, c.r[0]);
    poll();
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604B852` (call `0x0600E380(5)`, conditional `0x06013924`, flag-bit-0 clear).
 */
inline void p47_5_f_0604B852(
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
    c.r[3] = thor::game::P47_5_FUNC_0600E380;
    c.r[5] = thor::game::P47_5_PARAM_R5_5;
    call(c, thor::game::P47_5_RET_0604B85E, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_5_OFF_OBJ_STATE52))));
    c.t = (c.r[0] == thor::game::P47_5_STATE_ACTIVE_4);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT2_MASK) == 0u;
        if (!c.t) {
            c.r[3] = thor::game::P47_5_FUNC_06013924;
            c.r[6] = thor::game::P47_5_PARAM_0604B852_R6;
            c.r[5] = thor::game::P47_5_PARAM_0604B852_R5;
            c.r[4] = c.r[14];
            call(c, thor::game::P47_5_RET_0604B878, c.r[3]);
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
    c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT0_MASK) == 0u;
    if (!c.t) {
        c.r[3] = 0u;
        m.st16(c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06058C02` (sub-struct `+0xD4` word24/26 update via `0x0601B488`/`0x0601AA14`/`0x0601B44C`).
 */
inline void p47_5_f_06058C02(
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
    const uint32_t saved_r12 = c.r[12];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_5_FUNC_0601B488;
    c.r[13] = c.r[14] + thor::game::P47_5_OFF_SUBSTRUCT_D4;
    c.r[12] = m.ld32(c.r[13]);
    c.r[5] = c.r[12];
    call(c, thor::game::P47_5_RET_06058C18, c.r[3]);
    m.st16(c.r[13] + thor::game::P47_5_OFF_WORD24, c.r[0]);
    c.r[5] = c.r[12];
    c.r[3] = thor::game::P47_5_FUNC_0601AA14;
    c.r[4] = c.r[14];
    call(c, thor::game::P47_5_RET_06058C22, c.r[3]);
    c.r[6] = c.r[0];
    c.r[3] = thor::game::P47_5_FUNC_0601B44C;
    c.r[4] = 0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P47_5_OFF_WORD24))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[12] + thor::game::P47_5_OFF_WORD24))));
    call(c, thor::game::P47_5_RET_06058C32, c.r[3]);
    m.st16(c.r[13] + thor::game::P47_5_OFF_WORD26, c.r[0]);
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601A994` (object init via `0x0601A7A4`/`0x0601A8B8` and tail-call `0x06013924`).
 */
inline void p48_1_f_0601A994(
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
    call(c, thor::game::P48_1_RET_0601A99C, thor::game::P48_1_FUNC_0601A7A4);

    c.r[2] = thor::game::P48_1_ADDR_002FD698;
    c.r[6] = 0u;
    c.r[5] = thor::game::P48_1_ADDR_002F3E0C;
    c.r[0] = thor::game::P48_1_OFF_OBJ_LONGA4;
    m.st32(c.r[0] + c.r[14], c.r[2]);
    c.r[4] = c.r[14];
    call(c, thor::game::P48_1_RET_0601A9AA, thor::game::P48_1_FUNC_0601A8B8);

    c.r[2] = thor::game::P48_1_VAL_BYTE5F_2;
    c.r[3] = thor::game::P48_1_FUNC_06013924;
    m.st8(thor::game::P48_1_OFF_OBJ_BYTE5F + c.r[14], c.r[2]);
    c.r[4] = 0u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u)))
           | thor::game::P48_1_MASK_SET_BYTE7_19;
    c.r[6] = thor::game::P48_1_PARAM_0601A994_R6;
    c.r[5] = thor::game::P48_1_PARAM_0601A994_R5;
    m.st8(c.r[14] + 7u, c.r[0]);
    m.st32(c.r[14] + thor::game::P48_1_OFF_OBJ_LONG30, 0u);
    m.st8(thor::game::P48_1_OFF_OBJ_BYTE5C + c.r[14], 0u);
    c.r[0]  = 0u;
    c.r[4]  = c.r[14];
    m.st8(c.r[14] + thor::game::P48_1_OFF_OBJ_BYTE4, 0u);
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060356FC` (update `+0xD4/+8` 16-bit field via `0x0601B5C6` & `0x0601B1BA` -> `0x060356B8`).
 */
inline void p48_1_f_060356FC(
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
    const uint32_t saved_r8  = c.r[8];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P48_1_STACK_FRAME_8;

    c.r[7]  = 1u;
    c.r[6]  = thor::game::P48_1_PARAM_060356FC_R6;
    c.r[14] = c.r[4];
    c.r[13] = c.r[14];
    c.r[3]  = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[14];
    m.st32(c.r[15] + 4u, c.r[3]);
    c.r[5]  = static_cast<uint32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P48_1_OFF_OBJ_BYTE5C + c.r[13])));
    c.r[4]  = c.r[14];
    c.r[3]  = thor::game::P48_1_FUNC_0601B5C6;
    call(c, thor::game::P48_1_RET_0603571E, c.r[3]);

    m.st32(c.r[15], c.r[0]);
    c.r[8] = m.ld32(c.r[15] + 4u) + thor::game::P48_1_OFF_D4_WORD8;
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = thor::game::P48_1_FUNC_0601B1BA;
    call(c, thor::game::P48_1_RET_0603572A, c.r[3]);

    c.r[4] = c.r[13];
    m.st16(c.r[8], c.r[0]);
    c.r[15] += thor::game::P48_1_STACK_FRAME_8;
    c.pr     = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8]   = saved_r8;
    c.r[13]  = saved_r13;
    c.r[14]  = saved_r14;
    tail(c, thor::game::P48_1_FUNC_060356B8);
}

/**
 * @brief Native override for `0x060437CE` (test `+0xD4/+4` bit 2 and `@(+0xC0)` state in `{1, 12, 13}` -> `0x0604380A`).
 */
inline void p48_1_f_060437CE(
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
    c.r[5] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[4];
    c.r[0] = static_cast<uint32_t>(
        static_cast<uint8_t>(m.ld8(c.r[5] + thor::game::P48_1_OFF_D4_BYTE4)));
    c.t = ((c.r[0] & thor::game::P48_1_MASK_TST_D4_B4_04) == 0u);
    if (!c.t) {
        c.r[14] = m.ld32(thor::game::P48_1_OFF_OBJ_LONGC0 + c.r[4]);
        const int16_t state = static_cast<int16_t>(m.ld16(c.r[14]));
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state));
        c.r[5] = c.r[0];
        if (thor::game::p48_1_is_active_state(state)) {
            c.r[5] = c.r[14];
            call(c, thor::game::P48_1_RET_060437FA, thor::game::P48_1_FUNC_0604380A);
            c.r[0]  = 1u;
            c.r[14] = saved_r14;
            c.pc    = c.pr;
            return;
        }
    }
    c.r[0]  = 0u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06051ABC` (conditional target update via `0x0601B488`/`0x0601B18C` -> `0x0601B6E2`).
 */
inline void p48_1_f_06051ABC(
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
    c.r[0]  = static_cast<uint32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P48_1_OFF_TGT_BYTE64 + c.r[14])));
    c.t = ((c.r[0] & thor::game::P48_1_MASK_TST_BYTE64_02) == 0u);
    if (c.t) {
        c.r[2] = thor::game::P48_1_FUNC_0601B488;
        c.r[5] = c.r[14];
        call(c, thor::game::P48_1_RET_06051AD2, c.r[2]);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[3]  = thor::game::P48_1_FUNC_0601B18C;
        c.r[4]  = c.r[13];
        call(c, thor::game::P48_1_RET_06051ADA, c.r[3]);
        c.r[1]  = thor::game::P48_1_OFF_TGT_BYTE65 + c.r[14];
        c.r[6]  = thor::game::P48_1_PARAM_06051ABC_R6;
        c.r[5]  = c.r[13];
        c.r[3]  = thor::game::P48_1_FUNC_0601B6E2;
        c.r[4]  = c.r[14];
        m.st8(c.r[1], c.r[0]);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s14(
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
        case 0x06063150u: p47_5_f_06063150(c, m, call, tail, poll); return true;
        case 0x060809D0u: p47_5_f_060809D0(c, m, call, tail, poll); return true;
        case 0x0604B852u: p47_5_f_0604B852(c, m, call, tail, poll); return true;
        case 0x06058C02u: p47_5_f_06058C02(c, m, call, tail, poll); return true;
        case 0x0601A994u: p48_1_f_0601A994(c, m, call, tail, poll); return true;
        case 0x060356FCu: p48_1_f_060356FC(c, m, call, tail, poll); return true;
        case 0x060437CEu: p48_1_f_060437CE(c, m, call, tail, poll); return true;
        case 0x06051ABCu: p48_1_f_06051ABC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
