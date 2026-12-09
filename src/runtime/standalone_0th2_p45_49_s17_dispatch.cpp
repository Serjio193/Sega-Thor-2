/// @file standalone_0th2_p45_49_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 17 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_2.hpp"
#include "thor/game/p48_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x060733C2` (overlap-safe byte copy / `memmove(r4, r5, r6)`).
 */
inline void p48_2_f_060733C2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (c.r[4] < c.r[5]) {
        for (;;) {
            c.r[6] -= 1u;
            c.t = static_cast<int32_t>(c.r[6]) >= 0;
            if (!c.t) {
                break;
            }
            poll();
            c.r[2] = c.r[4];
            c.r[4] += 1u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[5]))));
            c.r[5] += 1u;
            m.st8(c.r[2], c.r[1]);
        }
    } else if (c.r[4] > c.r[5]) {
        c.r[4] += c.r[6];
        c.r[5] += c.r[6];
        for (;;) {
            c.r[6] -= 1u;
            c.t = static_cast<int32_t>(c.r[6]) >= 0;
            if (!c.t) {
                break;
            }
            poll();
            c.r[5] -= 1u;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[5]))));
            c.r[4] -= 1u;
            m.st8(c.r[4], c.r[2]);
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607342E` (3-step buffer rotation via `0x060733C2`).
 */
inline void p48_2_f_0607342E(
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
    c.r[14] = thor::game::P48_2_FUNC_060733C2;

    c.r[6] = c.r[7];
    call(c, thor::game::P48_2_RET_0607344A, c.r[14]);

    c.r[6] = c.r[11];
    c.r[5] = c.r[13] + c.r[12];
    c.r[4] = c.r[12];
    call(c, thor::game::P48_2_RET_06073454, c.r[14]);

    c.r[6] = c.r[13];
    c.r[5] = c.r[10];
    c.r[4] = c.r[11] + c.r[12];
    call(c, thor::game::P48_2_RET_0607345E, c.r[14]);

    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077948` (fold 16.16 angle into `[0, 90 deg]`, call `0x060779D2`, restore sign).
 */
inline void p48_2_f_06077948(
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
    bool neg = false;
    c.r[4] = thor::game::p48_2_fold_angle(c.r[4], neg);
    c.r[14] = neg ? 1u : 0u;
    c.r[3] = thor::game::P48_2_FUNC_060779D2;
    call(c, thor::game::P48_2_RET_06077970, c.r[3]);
    c.t = (c.r[14] & c.r[14]) == 0u;
    if (!c.t) {
        c.r[0] = 0u - c.r[0];
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060811B8` (build 16-byte stack frame via `0x06081898` & `0x060818AE`).
 */
inline void p48_2_f_060811B8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 8u;
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[3] = thor::game::P48_2_FUNC_06081898;
    call(c, thor::game::P48_2_RET_060811C8, c.r[3]);

    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P48_2_TAG_060811B8_71;
    m.st8(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4u);
    m.st32(c.r[2] + 4u, c.r[3]);

    c.r[3] = c.r[15] + 8u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    m.st8(c.r[3] + 4u, c.r[0]);

    c.r[5] = c.r[15] + 8u;
    c.r[4] = thor::game::P48_2_PARAM_060811B8_R4;
    c.r[3] = thor::game::P48_2_FUNC_060818AE;
    call(c, thor::game::P48_2_RET_060811EC, c.r[3]);

    c.r[15] += 16u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06024DB8` (4-stage predicate chain; if all 0, decrement `@(0x80, r4)` and tail-call `0x06024546` at 0).
 */
inline void p48_3_f_06024DB8(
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

    call(c, thor::game::P48_3_RET_06024DC0, thor::game::P48_3_FUNC_06024D22);
    if (c.r[0] == 0u) {
        c.r[4] = c.r[14];
        call(c, thor::game::P48_3_RET_06024DC8, thor::game::P48_3_FUNC_06024604);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, thor::game::P48_3_RET_06024DD0, thor::game::P48_3_FUNC_060248FC);
            if (c.r[0] == 0u) {
                c.r[4] = c.r[14];
                call(c, thor::game::P48_3_RET_06024DD8, thor::game::P48_3_FUNC_0602483A);
                if (c.r[0] == 0u) {
                    const uint32_t off = thor::game::P48_3_OFF_OBJ_TIMER80;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                        static_cast<int16_t>(m.ld16(off + c.r[14]))) - 1);
                    m.st16(off + c.r[14], c.r[3]);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
                    c.t = (c.r[3] & c.r[3]) == 0u;
                    if (c.t) {
                        c.r[4] = c.r[14];
                        c.r[14] = saved_r14;
                        tail(c, thor::game::P48_3_FUNC_06024546);
                        return;
                    }
                }
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060408D8` (timer80 sign check -> `0x0600B1E6` + bit4 `@(7,r4)`, or `0x0601CE64` + `0x0601BF98`).
 */
inline void p48_3_f_060408D8(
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
    c.r[0] = thor::game::P48_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = 1u;
        c.r[2] = thor::game::P48_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_3_RET_060408EE, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE7)))) | thor::game::P48_3_MASK_SET_BYTE7_10;
        m.st8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE7, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE5))));
        c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = thor::game::P48_3_FUNC_0601CE64;
            c.r[4] = c.r[14];
            call(c, thor::game::P48_3_RET_0604092C, c.r[3]);
            c.r[6] = thor::game::P48_3_ADDR_06085A3C;
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P48_3_FUNC_0601BF98;
            c.r[14] = saved_r14;
            tail(c, c.r[2]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060523AA` (if bit 1 of `@(0x64, r5)` clear, call `0x0601B488`, `0x0601B18C`, store `@(0x65, r5)`, tail-call `0x0601B6E2`).
 */
inline void p48_3_f_060523AA(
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
        static_cast<int8_t>(m.ld8(thor::game::P48_3_OFF_TGT_BYTE64 + c.r[14]))));
    c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE64_02) == 0u;
    if (c.t) {
        c.r[2] = thor::game::P48_3_FUNC_0601B488;
        c.r[5] = c.r[14];
        call(c, thor::game::P48_3_RET_060523C0, c.r[2]);

        c.r[3] = thor::game::P48_3_FUNC_0601B18C;
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        call(c, thor::game::P48_3_RET_060523C8, c.r[3]);

        c.r[6] = thor::game::P48_3_PARAM_060523AA_R6;
        c.r[5] = c.r[13];
        c.r[3] = thor::game::P48_3_FUNC_0601B6E2;
        c.r[1] = thor::game::P48_3_OFF_TGT_BYTE65 + c.r[14];
        c.r[4] = c.r[14];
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

/**
 * @brief Native override for `0x060544C8` (if `@0x06088B0A & 1`, call `0x0601CA9E` on `+0xD4` sub-struct).
 */
inline void p48_3_f_060544C8(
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
    c.r[2] = 1u;
    c.r[3] = thor::game::P48_3_ADDR_06088B0A;
    c.r[14] = thor::game::P48_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    const int16_t flags = static_cast<int16_t>(m.ld16(c.r[3]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(flags));
    c.t = (c.r[2] & c.r[5]) == 0u;
    c.r[14] += c.r[4];
    if (!c.t) {
        c.r[2] = thor::game::P48_3_PARAM_060544C8_BASE;
        c.r[6] = thor::game::P48_3_PARAM_060544C8_R6;
        c.r[1] = thor::game::P48_3_MASK_060544C8_BITS;
        c.r[5] = thor::game::p48_3_compute_544c8_id(flags);
        m.st32(c.r[15], c.r[5]);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[5]);
        c.r[5] = c.r[14] + thor::game::P48_3_OFF_D4_NEXT26;
        c.r[3] = thor::game::P48_3_FUNC_0601CA9E;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_3_OFF_D4_WORD24))));
        c.r[7] = c.r[0];
        call(c, thor::game::P48_3_RET_060544FA, c.r[3]);
        c.r[15] += 4u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s17(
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
        case 0x060733C2u: p48_2_f_060733C2(c, m, call, tail, poll); return true;
        case 0x0607342Eu: p48_2_f_0607342E(c, m, call, tail, poll); return true;
        case 0x06077948u: p48_2_f_06077948(c, m, call, tail, poll); return true;
        case 0x060811B8u: p48_2_f_060811B8(c, m, call, tail, poll); return true;
        case 0x06024DB8u: p48_3_f_06024DB8(c, m, call, tail, poll); return true;
        case 0x060408D8u: p48_3_f_060408D8(c, m, call, tail, poll); return true;
        case 0x060523AAu: p48_3_f_060523AA(c, m, call, tail, poll); return true;
        case 0x060544C8u: p48_3_f_060544C8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
