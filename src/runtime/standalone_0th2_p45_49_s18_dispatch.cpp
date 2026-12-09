/// @file standalone_0th2_p45_49_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 18 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_3.hpp"
#include "thor/game/p48_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x060629AC` (if `@0x06088B0A & 1`, init `+0xD4` via `0x0601C68C` & `0x0601CA3A`).
 */
inline void p48_3_f_060629AC(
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
    c.r[3] = thor::game::P48_3_OFF_SUBSTRUCT_D4;
    c.r[2] = thor::game::P48_3_ADDR_06088B0A;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[2]))));
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[14] += c.r[3];
    if (!c.t) {
        c.r[4] = c.r[14] + 4u;
        c.r[1] = thor::game::P48_3_FUNC_0601C68C;
        call(c, thor::game::P48_3_RET_060629CA, c.r[1]);

        c.r[6] = thor::game::P48_3_PARAM_060629AC_R6;
        c.r[2] = thor::game::P48_3_FUNC_0601CA3A;
        c.r[5] = c.r[14];
        c.r[3] = thor::game::P48_3_PARAM_060629AC_STACK;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14]))));
        c.r[4] = m.ld32(c.r[15] + 4u);
        c.r[5] += 4u;
        call(c, thor::game::P48_3_RET_060629DC, c.r[2]);
        c.r[15] += 4u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A48C` (timer80 sign check -> `0x0600B1E6` + `0x060180B8`, or `0x0601BF98`).
 */
inline void p48_3_f_0606A48C(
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
        call(c, thor::game::P48_3_RET_0606A4A2, c.r[2]);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_3_FUNC_060180B8;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE5_01) == 0u;
    if (!c.t) {
        c.r[6] = thor::game::P48_3_ADDR_0608641C;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_3_FUNC_0601BF98;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E31A` (validate `r4 != 0` and `r5 in [0,7]`, store `r5` to `*(0x0606FA02()) + 24`).
 */
inline void p48_3_f_0606E31A(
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
    c.t = (c.r[4] & c.r[4]) == 0u;
    c.r[14] = c.r[5];
    if (c.t) {
        c.r[4] = thor::game::P48_3_ERR_NULL_PTR;
        c.r[3] = thor::game::P48_3_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    if (!thor::game::p48_3_is_valid_channel_index(static_cast<int32_t>(c.r[14]))) {
        c.r[4] = thor::game::P48_3_ERR_BAD_INDEX;
        c.r[3] = thor::game::P48_3_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_3_FUNC_0606FA02;
    call(c, thor::game::P48_3_RET_0606E348, c.r[3]);
    c.r[4] = c.r[0];
    m.st32(c.r[4] + thor::game::P48_3_OFF_CHAN_LONG24, c.r[14]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077988` (fold 16.16 angle in `r4`, call `0x060779CC`, conditionally negate `r0`).
 */
inline void p48_3_f_06077988(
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
    bool negate = false;
    const int32_t folded = thor::game::p48_3_fold_angle_fp16(static_cast<int32_t>(c.r[4]), negate);
    c.r[4] = static_cast<uint32_t>(folded);
    c.r[14] = negate ? 1u : 0u;
    c.r[3] = thor::game::P48_3_FUNC_060779CC;
    call(c, thor::game::P48_3_RET_060779B4, c.r[3]);
    if (c.r[14] != 0u) {
        c.r[0] = 0u - c.r[0];
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607B29C` (copy even-indexed bytes from `*0x060885C0` up to `r4` into `*0x06088590`).
 */
inline void p48_3_f_0607B29C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P48_3_ADDR_06088584;
    c.r[1] = 1u;
    c.r[0] = thor::game::P48_3_ADDR_06088588;
    c.r[3] = m.ld32(c.r[5]);
    c.r[2] = thor::game::P48_3_ADDR_0608858C;
    m.st32(c.r[2], c.r[3]);
    c.r[6] = thor::game::P48_3_ADDR_06088590;
    c.r[3] = m.ld32(c.r[5]);
    c.r[5] = thor::game::P48_3_ADDR_060885C0;
    m.st32(c.r[6], c.r[3]);
    m.st8(c.r[0], c.r[1]);

    for (;;) {
        c.r[3] = m.ld32(c.r[5]);
        c.t = c.r[3] >= c.r[4];
        if (c.t) {
            break;
        }
        poll();
        c.r[2] = m.ld32(c.r[6]);
        c.r[3] = m.ld32(c.r[5]);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3]))));
        m.st8(c.r[2], c.r[1]);
        c.r[3] = m.ld32(c.r[6]) + 1u;
        m.st32(c.r[6], c.r[3]);
        c.r[2] = m.ld32(c.r[5]) + 2u;
        m.st32(c.r[5], c.r[2]);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081392` (stack-framed command `0x31` via `0x06081898` & `0x060818AA`, store byte `+8` to `*r4`).
 */
inline void p48_3_f_06081392(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P48_3_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12u;
    c.r[3] = thor::game::P48_3_FUNC_06081898;
    call(c, thor::game::P48_3_RET_060813A0, c.r[3]);

    c.r[2] = c.r[15] + 12u;
    c.r[3] = thor::game::P48_3_VAL_BYTE_31;
    c.r[6] = c.r[15] + 4u;
    c.r[5] = c.r[15] + 12u;
    m.st8(c.r[2], c.r[3]);
    c.r[3] = thor::game::P48_3_FUNC_060818AA;
    c.r[4] = 0u;
    call(c, thor::game::P48_3_RET_060813B6, c.r[3]);

    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = c.r[15] + 4u;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 4u))));
    c.r[1] = c.r[0] & 0xFFu;
    m.st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P48_3_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06004ECA` (VDP2 VRAM rectangular zero-fill).
 */
inline void p48_4_f_06004ECA(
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
    c.r[4] &= 0xFFFFu;
    c.r[3] = thor::game::P48_4_VDP2_VRAM_BASE;
    c.r[1] = thor::game::P48_4_VRAM_ROW_STRIDE;
    c.r[14] = (c.r[5] & 0xFFFFu) << thor::game::P48_4_VRAM_ROW_SHIFT;
    c.r[14] += c.r[4] + c.r[3];
    c.r[5] = c.r[7] & 0xFFFFu;
    c.r[0] = 0u;
    while (static_cast<int32_t>(c.r[5]) > 0) {
        c.r[4] = c.r[6] & 0xFFFFu;
        c.r[7] = c.r[14];
        if (static_cast<int32_t>(c.r[4]) > 0) {
            for (;;) {
                c.r[4] -= 1u;
                m.st32(c.r[7], c.r[0]);
                c.t = static_cast<int32_t>(c.r[4]) > 0;
                c.r[7] += 4u;
                if (!c.t) {
                    break;
                }
                poll();
            }
        }
        c.r[14] += c.r[1];
        c.r[5] -= 1u;
        if (static_cast<int32_t>(c.r[5]) > 0) {
            poll();
        }
    }
    c.t = false;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06040940` (sub-struct +0xD4/+2 countdown -> byte65 toggle & 0x0601BF98).
 */
inline void p48_4_f_06040940(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
    const int32_t cur = static_cast<int16_t>(m.ld16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2));
    c.r[0] = static_cast<uint32_t>(cur);
    if (cur > 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2)) - 1);
        m.st16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2, static_cast<uint16_t>(next));
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(next));
        c.t = next > 0;
        if (next <= 0) {
            c.r[6] = thor::game::P48_4_ADDR_06085A3C;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE5C)))) ^
                thor::game::P48_4_MASK_XOR_BYTE5C_02;
            c.r[1] = c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE65;
            m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));
            c.r[3] = thor::game::P48_4_FUNC_0601BF98;
            c.r[5] = thor::game::P48_4_PARAM_06040940_R5;
            call(c, thor::game::P48_4_RET_0604096C, c.r[3]);
            c.r[0] = 1u;
            c.pc = c.pr;
            return;
        }
    } else {
        c.t = false;
    }
    c.r[0] = 0u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s18(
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
        case 0x060629ACu: p48_3_f_060629AC(c, m, call, tail, poll); return true;
        case 0x0606A48Cu: p48_3_f_0606A48C(c, m, call, tail, poll); return true;
        case 0x0606E31Au: p48_3_f_0606E31A(c, m, call, tail, poll); return true;
        case 0x06077988u: p48_3_f_06077988(c, m, call, tail, poll); return true;
        case 0x0607B29Cu: p48_3_f_0607B29C(c, m, call, tail, poll); return true;
        case 0x06081392u: p48_3_f_06081392(c, m, call, tail, poll); return true;
        case 0x06004ECAu: p48_4_f_06004ECA(c, m, call, tail, poll); return true;
        case 0x06040940u: p48_4_f_06040940(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
