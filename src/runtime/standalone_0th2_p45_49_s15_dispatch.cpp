/// @file standalone_0th2_p45_49_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 15 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0605974E` (probe `+0xD4` via `0x06019492`, decrement `+0x1E` by 10, call `0x0601BF98`).
 */
inline void p48_1_f_0605974E(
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
    c.r[6]  = thor::game::P48_1_OFF_OBJ_LONGC0;
    c.r[13] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = m.ld32(c.r[13]);
    c.r[3]  = thor::game::P48_1_FUNC_06019492;
    call(c, thor::game::P48_1_RET_06059762, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = 0u;
    } else {
        c.r[0] = thor::game::P48_1_OFF_D4_BYTE1E;
        c.r[6] = thor::game::P48_1_ADDR_06085F40;
        c.r[5] = thor::game::P48_1_PARAM_0605974E_R5;
        c.r[2] = thor::game::P48_1_FUNC_0601BF98;
        c.r[3] = static_cast<uint32_t>(
            static_cast<int8_t>(m.ld8(c.r[0] + c.r[13])) + thor::game::P48_1_DELTA_BYTE1E_NEG10);
        m.st8(c.r[0] + c.r[13], c.r[3]);
        c.r[4] = c.r[14];
        call(c, thor::game::P48_1_RET_06059778, c.r[2]);
        c.r[0] = 1u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06062F12` (conditional `0x0601B18C` -> `+0x65` and halved `+0xD4/+12,+16` -> `+0x40,+0x44`).
 */
inline void p48_1_f_06062F12(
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
        c.r[13] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[4];
        c.r[3]  = thor::game::P48_1_FUNC_0601B18C;
        c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P48_1_OFF_D4_WORD8))));
        c.r[4]  = c.r[0];
        call(c, thor::game::P48_1_RET_06062F2E, c.r[3]);

        m.st8(thor::game::P48_1_OFF_TGT_BYTE65 + c.r[14], c.r[0]);
        c.r[3] = thor::game::p48_1_shar1(m.ld32(c.r[13] + thor::game::P48_1_OFF_D4_LONG12));
        m.st32(thor::game::P48_1_OFF_TGT_LONG40 + c.r[14], c.r[3]);
        c.r[2] = thor::game::p48_1_shar1(m.ld32(c.r[13] + thor::game::P48_1_OFF_D4_LONG16));
        m.st32(thor::game::P48_1_OFF_TGT_LONG44 + c.r[14], c.r[2]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A1A8` (check `timer80` sign -> `0x0600B1E6`/`0x060180C8` or `0x0606A0EA`/`0x0600E380`).
 */
inline void p48_1_f_0606A1A8(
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
    c.r[0]  = thor::game::P48_1_OFF_OBJ_TIMER80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[2] = thor::game::P48_1_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_1_RET_0606A1BE, c.r[2]);
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P48_1_FUNC_060180C8;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P48_1_RET_0606A1CC, thor::game::P48_1_FUNC_0606A0EA);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[5]  = 0u;
        c.r[3]  = thor::game::P48_1_FUNC_0600E380;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E4A4` (validate `r4`/`r6` -> `0x0606F518`, else `0x0606FA02` and store `r5`/`r6`).
 */
inline void p48_1_f_0606E4A4(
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
    c.r[13] = c.r[5];
    c.r[14] = c.r[6];
    c.t     = (c.r[4] == 0u);
    if (c.t) {
        c.r[4]  = thor::game::P48_1_ERR_0504;
        c.r[3]  = thor::game::P48_1_FUNC_0606F518;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.t = (static_cast<int32_t>(c.r[14]) > 0);
    if (!c.t) {
        c.r[4]  = thor::game::P48_1_ERR_0503;
        c.r[3]  = thor::game::P48_1_FUNC_0606F518;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_1_FUNC_0606FA02;
    call(c, thor::game::P48_1_RET_0606E4D4, c.r[3]);
    c.r[4] = c.r[0];
    m.st32(c.r[4] + 12u, c.r[13]);
    m.st32(c.r[4] + 16u, c.r[14]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606F574` (clear global state words and invoke 5 reset helpers).
 */
inline void p48_1_f_0606F574(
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
    c.r[2]  = 1u;
    c.r[14] = 0u;
    m.st32(thor::game::P48_1_ADDR_06086528, 0u);
    m.st32(thor::game::P48_1_ADDR_060B1C6C, 0u);
    m.st32(thor::game::P48_1_ADDR_060B1CF0, 0u);
    m.st32(thor::game::P48_1_ADDR_060B1CF4, 1u);
    c.r[3] = thor::game::P48_1_ADDR_060B1CF8;
    m.st32(c.r[3], 0u);

    c.r[3] = thor::game::P48_1_FUNC_060711D0;
    call(c, thor::game::P48_1_RET_0606F596, c.r[3]);
    c.r[3] = thor::game::P48_1_FUNC_06071EE8;
    call(c, thor::game::P48_1_RET_0606F59C, c.r[3]);
    call(c, thor::game::P48_1_RET_0606F5A0, thor::game::P48_1_FUNC_0606F55E);
    call(c, thor::game::P48_1_RET_0606F5A4, thor::game::P48_1_FUNC_0606F508);

    c.r[1] = thor::game::P48_1_ADDR_06082C18;
    c.r[0] = thor::game::P48_1_ADDR_06086508;
    c.r[2] = thor::game::P48_1_FUNC_0606ECBC;
    call(c, thor::game::P48_1_RET_0606F5AE, c.r[2]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06071EB4` (`strncpy`-style bounded copy + zero-pad with `SH2_POLL` on loop edges).
 */
inline void p48_1_f_06071EB4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    c.r[7]  = c.r[4];
    c.r[1]  = c.r[5];
    c.r[13] = 0u;
    c.r[5]  = 0u;
    goto loop_copy_cond;

loop_copy_body:
    c.r[3]  = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
    c.r[1] += 1u;
    c.r[5] += 1u;
    m.st8(c.r[7], c.r[3]);
    c.r[7] += 1u;

loop_copy_cond:
    c.t = (c.r[5] >= c.r[6]);
    if (!c.t) {
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
        c.t    = (c.r[3] == 0u);
        if (!c.t) {
            poll();
            goto loop_copy_body;
        }
    }

    c.t = (c.r[5] >= c.r[6]);
    if (!c.t) {
    loop_pad_body:
        c.r[5] += 1u;
        m.st8(c.r[7], c.r[13]);
        c.t     = (c.r[5] >= c.r[6]);
        c.r[7] += 1u;
        if (!c.t) {
            poll();
            goto loop_pad_body;
        }
    }

    c.r[0]  = c.r[4];
    c.r[13] = saved_r13;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0608117C` (16-byte stack-framed `0x70` command dispatch via `0x06081898` & `0x060818AE`).
 */
inline void p48_1_f_0608117C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P48_1_STACK_FRAME_16;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 8u;
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[3] = thor::game::P48_1_FUNC_06081898;
    call(c, thor::game::P48_1_RET_0608118C, c.r[3]);

    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P48_1_VAL_CMD_70;
    c.r[5] = c.r[15] + 8u;
    m.st8(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4u);
    m.st32(c.r[2] + 4u, c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    c.r[3] = c.r[15] + 8u;
    m.st8(c.r[3] + 4u, c.r[0]);

    c.r[4] = thor::game::P48_1_PARAM_0608117C_R4;
    c.r[3] = thor::game::P48_1_FUNC_060818AE;
    call(c, thor::game::P48_1_RET_060811B0, c.r[3]);

    c.r[15] += thor::game::P48_1_STACK_FRAME_16;
    c.pr     = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc     = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s15(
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
        case 0x0605974Eu: p48_1_f_0605974E(c, m, call, tail, poll); return true;
        case 0x06062F12u: p48_1_f_06062F12(c, m, call, tail, poll); return true;
        case 0x0606A1A8u: p48_1_f_0606A1A8(c, m, call, tail, poll); return true;
        case 0x0606E4A4u: p48_1_f_0606E4A4(c, m, call, tail, poll); return true;
        case 0x0606F574u: p48_1_f_0606F574(c, m, call, tail, poll); return true;
        case 0x06071EB4u: p48_1_f_06071EB4(c, m, call, tail, poll); return true;
        case 0x0608117Cu: p48_1_f_0608117C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
