/// @file standalone_0th2_p45_49_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 23 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0605281C` (`timer80` check/decrement -> `0x0600B1E6` or tail `0x0601BF98`).
 */
inline void p49_2_f_0605281C(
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
    c.r[0]  = thor::game::P49_2_OFF_OBJ_TIMER80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = thor::game::P49_2_PARAM_0605281C_R5_A;
        c.r[2] = thor::game::P49_2_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_2_RET_06052832, c.r[2]);
        c.r[3] = static_cast<uint32_t>(thor::game::P49_2_VAL_TIMER80_30);
        c.r[0] = c.r[3] + 98u;
        m.st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = thor::game::P49_2_OFF_OBJ_TIMER80;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))) - 1u;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
        c.t    = (static_cast<int32_t>(c.r[3]) > 0);
        if (!c.t) {
            c.r[5]  = thor::game::P49_2_PARAM_0605281C_R5_B;
            c.r[4]  = c.r[14];
            c.r[3]  = thor::game::P49_2_FUNC_0601BF98;
            c.r[6]  = thor::game::P49_2_ADDR_06085E34;
            c.r[14] = saved_r14;
            tail(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06064346` (conditional target update via `0x0601B488` / `0x0601B18C`, tail `0x0601B6E2`).
 */
inline void p49_2_f_06064346(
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
    c.r[0]  = thor::game::P49_2_OFF_TGT_BYTE64;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P49_2_STACK_FRAME_8;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    c.t    = ((c.r[0] & thor::game::P49_2_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_2_STACK_FRAME_8;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = thor::game::P49_2_FUNC_0601B488;
    c.r[5] = c.r[14];
    call(c, thor::game::P49_2_RET_06064360, c.r[3]);
    c.r[3] = thor::game::P49_2_FUNC_0601B18C;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    m.st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = c.r[0];
    call(c, thor::game::P49_2_RET_0606436A, c.r[3]);
    c.r[1] = thor::game::P49_2_OFF_TGT_BYTE65 + c.r[14];
    c.r[6] = thor::game::P49_2_PARAM_06064346_R6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_2_FUNC_0601B6E2;
    m.st8(c.r[1], c.r[0]);
    c.r[5] = m.ld32(c.r[15] + 4u);
    c.r[15] += thor::game::P49_2_STACK_FRAME_8;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x060668FC` (fixed-point damping toward zero with step `0x24000`).
 */
inline void p49_2_f_060668FC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P49_2_DAMP_STEP_24000;
    poll();
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.t = (static_cast<int32_t>(c.r[4]) >= 0);
        if (!c.t) {
            c.r[5] = 0u - c.r[5];
        }
        c.r[5] += c.r[4];
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] == 0u);
        c.r[6] = 0u;
        if (c.t) {
            c.r[4] = c.r[6];
        } else {
            c.r[0] = c.r[5];
            c.t = (c.r[0] == 0xFFFFFFFFu);
            if (c.t) {
                c.r[4] = c.r[6];
            } else {
                c.r[7] = c.r[4];
                c.r[4] -= c.r[5];
                c.r[7] ^= c.r[4];
                c.t = (static_cast<int32_t>(c.r[7]) >= 0);
                if (!c.t) {
                    c.r[4] = c.r[6];
                }
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060733F6` (overlap-safe 32-bit `memmove` copy; preserves `SH2_POLL`).
 */
inline void p49_2_f_060733F6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.t = (c.r[4] >= c.r[5]);
    if (!c.t) {
        while (true) {
            c.r[6] -= 1u;
            c.t = (static_cast<int32_t>(c.r[6]) >= 0);
            if (!c.t) {
                break;
            }
            poll();
            c.r[2] = c.r[4];
            c.r[4] += 4u;
            c.r[1] = m.ld32(c.r[5]);
            c.r[5] += 4u;
            m.st32(c.r[2], c.r[1]);
        }
    } else {
        c.t = (c.r[4] > c.r[5]);
        if (c.t) {
            c.r[7] = c.r[6] << 2;
            c.r[4] += c.r[7];
            c.r[5] += c.r[7];
            while (true) {
                c.r[6] -= 1u;
                c.t = (static_cast<int32_t>(c.r[6]) >= 0);
                if (!c.t) {
                    break;
                }
                poll();
                c.r[5] -= 4u;
                c.r[2] = m.ld32(c.r[5]);
                c.r[4] -= 4u;
                m.st32(c.r[4], c.r[2]);
            }
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607346C` (three-step longword block copy via `0x060733F6`).
 */
inline void p49_2_f_0607346C(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[13] = c.r[7];
    c.r[12] = c.r[5];
    c.r[11] = c.r[6] - c.r[13];
    c.r[10] = c.r[4];
    c.r[14] = thor::game::P49_2_FUNC_060733F6;
    c.r[6]  = c.r[7];
    call(c, thor::game::P49_2_RET_06073488, c.r[14]);
    c.r[6] = c.r[11];
    c.r[5] = (c.r[13] << 2) + c.r[12];
    c.r[4] = c.r[12];
    call(c, thor::game::P49_2_RET_06073494, c.r[14]);
    c.r[6] = c.r[13];
    c.r[5] = c.r[10];
    c.r[4] = (c.r[11] << 2) + c.r[12];
    call(c, thor::game::P49_2_RET_060734A0, c.r[14]);
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079E50` (guarded `0x0607A70A` call + `0x0D00` store via `0x06088544`).
 */
inline void p49_2_f_06079E50(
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
    c.r[13] = thor::game::P49_2_ADDR_06088520;
    c.r[0]  = m.ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[13], c.r[3]);
        call(c, thor::game::P49_2_RET_06079E6C, thor::game::P49_2_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = m.ld32(thor::game::P49_2_ADDR_06088544);
            c.r[2] = thor::game::P49_2_VAL_0D00;
            m.st16(c.r[3], c.r[2]);
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D850` (table-indexed tail-jump via `0x06082C7C`).
 */
inline void p49_2_f_0607D850(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_2_STACK_FRAME_8;
    m.st32(c.r[15], c.r[5]);
    c.r[3] = c.r[5];
    c.r[2] = m.ld32(c.r[3] + thor::game::P49_2_OFF_OBJ_LONG1C);
    m.st32(c.r[15] + 4u, c.r[2]);
    c.r[0] = c.r[2] << 4;
    c.r[3] = thor::game::P49_2_ADDR_06082C7C;
    c.r[0] += c.r[3];
    c.r[0] = m.ld32(c.r[0] + thor::game::P49_2_OFF_TBL_FUNC8);
    c.r[5] = m.ld32(c.r[15]) + thor::game::P49_2_OFF_OBJ_LONG1C;
    c.r[15] += thor::game::P49_2_STACK_FRAME_8;
    poll();
    tail(c, c.r[0]);
}

/**
 * @brief Native override for `0x06081034` (stack-buffered `0x64` command via `0x06081898` / `0x060818AE`).
 */
inline void p49_2_f_06081034(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_2_STACK_FRAME_16;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 8u;
    m.st32(c.r[15], c.r[5]);
    c.r[3] = thor::game::P49_2_FUNC_06081898;
    call(c, thor::game::P49_2_RET_06081044, c.r[3]);
    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P49_2_VAL_CMD_64;
    m.st8(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4u) & 0xFFu;
    c.r[0] = c.r[3];
    m.st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = c.r[15] + 8u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[3] + 6u, c.r[0]);
    c.r[4] = thor::game::P49_2_PARAM_06081034_R4;
    c.r[3] = thor::game::P49_2_FUNC_060818AE;
    c.r[5] = c.r[15] + 8u;
    call(c, thor::game::P49_2_RET_0608106C, c.r[3]);
    c.r[15] += thor::game::P49_2_STACK_FRAME_16;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s23(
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
        case 0x0605281Cu: p49_2_f_0605281C(c, m, call, tail, poll); return true;
        case 0x06064346u: p49_2_f_06064346(c, m, call, tail, poll); return true;
        case 0x060668FCu: p49_2_f_060668FC(c, m, call, tail, poll); return true;
        case 0x060733F6u: p49_2_f_060733F6(c, m, call, tail, poll); return true;
        case 0x0607346Cu: p49_2_f_0607346C(c, m, call, tail, poll); return true;
        case 0x06079E50u: p49_2_f_06079E50(c, m, call, tail, poll); return true;
        case 0x0607D850u: p49_2_f_0607D850(c, m, call, tail, poll); return true;
        case 0x06081034u: p49_2_f_06081034(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
