/// @file standalone_0th2_p45_49_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p45_0th2_5.hpp"
#include "thor/game/p46_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0601C652` (clamp-add `int16` delta to stride-6 array until sentinel `< 0`).
 */
inline void p46_1_f_0601C652(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = 0u;
    c.r[7] = static_cast<uint32_t>(thor::game::P46_1_CLAMP_MAX);
    const int16_t delta = static_cast<int16_t>(c.r[5]);
    for (;;) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
        c.t = static_cast<int32_t>(c.r[2]) >= 0;
        if (!c.t) {
            break;
        }
        poll();
        const int16_t cur = static_cast<int16_t>(m.ld16(c.r[4]));
        const int16_t clamped = thor::game::p46_1_clamp_add_0_90(cur, delta);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(clamped));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(delta));
        c.t = true; // Matches final cmp/gt or cmp/pz before store path.
        m.st16(c.r[4], c.r[6]);
        c.r[4] += thor::game::P46_1_ENTRY_STRIDE_6;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06037680` (check `@(0x80, r4) < 0` -> tail `0x06035D5C`, else `0x06036C34` + tail `0x06035DAA`).
 */
inline void p46_1_f_06037680(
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
    c.r[0] = thor::game::P46_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_1_PARAM_ERR_41;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P46_1_FUNC_06035D5C;
        c.r[14] = saved_r14;
        tail(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P46_1_RET_0603769E, thor::game::P46_1_FUNC_06036C34);
    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_1_FUNC_06035DAA;
    c.r[6] = thor::game::P46_1_PARAM_06037680_R6;
    c.r[7] = thor::game::P46_1_PARAM_06037680_R7;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603F6EE` (sub-struct `+0xD4` word12/14 update via 3 helper calls).
 */
inline void p46_1_f_0603F6EE(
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
    const uint32_t saved_r4 = c.r[4];
    c.r[14] = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[3] = thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_1_OFF_D4_WORD12))));
    c.r[4] = c.r[0];
    c.r[2] = thor::game::P46_1_FUNC_0601B18C;
    call(c, thor::game::P46_1_RET_0603F704, c.r[2]);

    c.r[4] = saved_r4;
    c.r[6] = thor::game::P46_1_PARAM_0603F6EE_R6;
    c.r[3] = thor::game::P46_1_FUNC_0601B5C6;
    c.r[5] = c.r[0];
    c.r[7] = thor::game::P46_1_PARAM_0603F6EE_R7;
    call(c, thor::game::P46_1_RET_0603F710, c.r[3]);

    c.r[2] = thor::game::P46_1_FUNC_0601B1BA;
    c.r[4] = c.r[0];
    call(c, thor::game::P46_1_RET_0603F716, c.r[2]);

    m.st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD12, c.r[0]);
    m.st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD14, c.r[0]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604FA82` (if `*(int16_t*)0x06088B0A & 1`, call `0x0601CA9E` with stack arg).
 */
inline void p46_1_f_0604FA82(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t sub_ptr = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[2] = thor::game::P46_1_ADDR_FLAG_06088B0A;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[2]))));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P46_1_PARAM_0604FA82_STK;
        c.r[6] = thor::game::P46_1_PARAM_0604FA82_R6;
        c.r[1] = thor::game::P46_1_FUNC_0601CA9E;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]); // 5th argument passed on stack at @r15.
        c.r[7] = thor::game::P46_1_PARAM_0604FA82_R7;
        c.r[5] = sub_ptr + thor::game::P46_1_OFF_D4_WORD12;
        call(c, thor::game::P46_1_RET_0604FAA4, c.r[1]);
        c.r[15] += 4u;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06057C1C` (conditional store of `0x0601C4E4` result to `@(0xD4, r4)`).
 */
inline void p46_1_f_06057C1C(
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
    const uint32_t saved_r8 = c.r[8];
    c.r[5] = 2u;
    c.r[14] = c.r[4];
    const uint32_t out_ptr = c.r[14] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[3] = thor::game::P46_1_FUNC_0601A4C6;
    c.r[4] = c.r[14];
    call(c, thor::game::P46_1_RET_06057C34, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[8] = out_ptr;
        c.r[3] = thor::game::P46_1_FUNC_0601C4E4;
        c.r[4] = c.r[14];
        call(c, thor::game::P46_1_RET_06057C42, c.r[3]);
        m.st32(c.r[8], c.r[0]);
    }
    c.r[8] = saved_r8;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06060606` (shared tail: `macl >> 4` store, `jsr @r3`, scaled store, pop frame).
 */
inline void p46_1_f_06060606(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[1] += c.r[14];
    c.t = ((c.macl >> 3) & 1u) != 0u;
    c.r[0] = thor::game::p46_1_sar4(c.macl);
    m.st32(c.r[1], c.r[0]);
    c.r[4] = m.ld32(c.r[13]);
    call(c, thor::game::P46_1_RET_06060618, c.r[3]);
    c.r[2] = thor::game::P46_1_SCALE_MUL_35;
    c.r[1] = thor::game::P46_1_OFF_OUT_68 + c.r[14];
    c.macl = c.r[0] * c.r[2];
    c.t = ((c.macl >> 3) & 1u) != 0u;
    c.r[0] = thor::game::p46_1_sar4(c.macl);
    m.st32(c.r[1], c.r[0]);
    // Shared tail epilogue: pops macl, pr, r13, r14 pushed by caller/predecessor.
    c.macl = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606859E` (check `+(0xD4+6)` flags, clear `+(0xD4+4)` after optional `0x060181E4`).
 */
inline void p46_1_f_0606859E(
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
    c.r[3] = thor::game::P46_1_FLAG_BIT6_MASK;
    c.r[14] = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_1_OFF_D4_BYTE6))));
    c.r[5] = c.r[0];
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[5])));
    c.t = (c.r[3] & c.r[4]) == 0u;
    if (c.t) {
        c.r[1] = thor::game::P46_1_FLAG_BIT0_MASK;
        c.t = (c.r[4] & c.r[1]) == 0u;
        if (!c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_1_OFF_D4_WORD4))));
            c.r[4] = c.r[0];
            c.r[3] = thor::game::P46_1_FUNC_060181E4;
            call(c, thor::game::P46_1_RET_060685C0, c.r[3]);
        }
        c.r[0] = 0u;
        m.st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD4, c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s4(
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
        case 0x06074EB0u: {
            c.r[0] = thor::game::P45_5_kDestBase_06086F68;
            c.r[7] = thor::game::P45_5_kWordCount_06074EB0;
            c.r[5] = 0u;
            for (;;) {
                c.r[6] = c.r[5] & 0xFFFFu;
                c.r[3] = c.r[0];
                c.t = c.r[6] >> 31;
                c.r[6] <<= 1u;
                c.r[5] += 1u;
                c.r[3] += thor::game::P45_5_kDestOffset_06074EB0;
                c.r[2] = c.r[6];
                c.r[3] += c.r[6];
                c.r[2] += c.r[4];
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[2]))));
                m.st16(c.r[3], c.r[1]);
                c.r[3] = c.r[5] & 0xFFFFu;
                c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                poll();
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607E0D4u: {
            c.r[15] -= 4u;
            c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[7] = c.r[5];
                c.r[2] = m.ld32(c.r[6]);
                c.r[6] = 0u;
                m.st32(c.r[15], c.r[2]);
                c.t = (static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u;
                c.r[5] = c.r[6];
                if (c.t == 0u) {
                    for (;;) {
                        c.r[0] = c.r[15];
                        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                            static_cast<int8_t>(m.ld8(c.r[0] + c.r[5]))));
                        c.r[5] += 1u;
                        m.st8(c.r[7], c.r[3]);
                        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u;
                        c.r[7] += 1u;
                        if (c.t != 0u) {
                            break;
                        }
                        poll();
                    }
                }
            }
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06081328u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 8u;
            c.r[3] = thor::game::P45_5_kCallee_06081898;
            c.r[4] = c.r[15];
            poll();
            call(c, 0x06081332u, c.r[3]);
            c.r[2] = c.r[15];
            c.r[3] = thor::game::P45_5_kCmdTag_06081328;
            m.st8(c.r[2], c.r[3]);
            c.r[4] = thor::game::P45_5_kCmdParam_06081328;
            c.r[3] = thor::game::P45_5_kCallee_06077F82;
            poll();
            call(c, 0x06081340u, c.r[3]);
            c.r[4] = thor::game::P45_5_kCmdParam_06081328;
            c.r[3] = thor::game::P45_5_kCallee_060818AE;
            c.r[5] = c.r[15];
            poll();
            call(c, 0x06081348u, c.r[3]);
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C652u: p46_1_f_0601C652(c, m, call, tail, poll); return true;
        case 0x06037680u: p46_1_f_06037680(c, m, call, tail, poll); return true;
        case 0x0603F6EEu: p46_1_f_0603F6EE(c, m, call, tail, poll); return true;
        case 0x0604FA82u: p46_1_f_0604FA82(c, m, call, tail, poll); return true;
        case 0x06057C1Cu: p46_1_f_06057C1C(c, m, call, tail, poll); return true;
        case 0x06060606u: p46_1_f_06060606(c, m, call, tail, poll); return true;
        case 0x0606859Eu: p46_1_f_0606859E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
