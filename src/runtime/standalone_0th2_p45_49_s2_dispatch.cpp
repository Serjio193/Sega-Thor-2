/// @file standalone_0th2_p45_49_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 2 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p45_49_helpers.hpp"

#include "thor/game/p45_0th2_2.hpp"
#include "thor/game/p45_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0607DD10`: query `0x060809D0(&slot, 0)` and return `slot == 1 ? 1 : 0`.
 */
inline void p45_2_func_0607DD10(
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
    c.r[5] = 0x0u;
    c.r[15] -= 4u;
    c.r[3] = thor::game::P45_2_ADDR_060809D0;
    c.r[4] = c.r[15];
    call(c, 0x0607DD1Cu, c.r[3]);
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] == 0x1u);
    c.r[0] = thor::game::p45_2_normalize_bool_slot(c.r[0]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607F28C`: call `0x0607CDC8` twice on stack slot and mask result to 24 bits.
 */
inline void p45_2_func_0607F28C(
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
    c.r[15] -= 4u;
    c.r[5] = c.r[15];
    c.r[3] = thor::game::P45_2_ADDR_0607CDC8;
    c.r[4] = 0x0u;
    call(c, 0x0607F298u, c.r[3]);
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[3] = thor::game::P45_2_ADDR_0607CDC8;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]))) & 0xFFu;
    call(c, 0x0607F2A4u, c.r[3]);
    c.r[0] = c.r[15];
    c.r[3] = thor::game::P45_2_MASK_24BIT;
    c.r[0] = thor::game::p45_2_mask_24bit(m.ld32(c.r[0]));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_060138AC` (state-handler jump-table tail dispatch).
 *
 * Reads `int16_t` at `r4`, indexes `0x0608306C + ((id - 5) << 2)`, and tail-jumps
 * to the resolved handler. Preserves `r15` stack balance and internal self-loop targets.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_060138AC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
L_060138AC:
    c.r[0] = thor::game::P45_3_STATE_JUMPTABLE_BASE;
L_060138AE:
    c.r[15] -= 4u;
L_060138B0:
    m.st32(c.r[15], c.r[4]);
L_060138B2:
    c.r[3] = c.r[4];
L_060138B4:
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
L_060138B6:
    c.r[2] -= static_cast<uint32_t>(thor::game::P45_3_STATE_INDEX_BIAS);
L_060138B8:
    c.r[2] <<= 2;
L_060138BA:
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
L_060138BC:
    const uint32_t x = c.r[3];
    c.r[15] += 4u;
    poll();
    switch (x) {
        case 0x060138ACu: goto L_060138AC;
        case 0x060138AEu: goto L_060138AE;
        case 0x060138B0u: goto L_060138B0;
        case 0x060138B2u: goto L_060138B2;
        case 0x060138B4u: goto L_060138B4;
        case 0x060138B6u: goto L_060138B6;
        case 0x060138B8u: goto L_060138B8;
        case 0x060138BAu: goto L_060138BA;
        case 0x060138BCu: goto L_060138BC;
        default:
            tail(c, x);
            return;
    }
}

/**
 * @brief Native override for `f_06030AEE` (calls `0x0601BF98`, stores `int16_t` at `r4 + 0x80`).
 *
 * @param c Active Master SH-2 context (`r4` = object ptr, `r6` = 16-bit value).
 */
inline void p45_3_fn_06030AEE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = c.r[6];
    c.r[3] = thor::game::P45_3_06030AEE_CALLEE;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[6] = thor::game::P45_3_06030AEE_CALLEE_R6;
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + 4u, c.r[0]);
    c.r[4] = m.ld32(c.r[15]);
    poll();
    call(c, thor::game::P45_3_06030AEE_RET_PC, c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u)));
    c.r[1] = thor::game::P45_3_06030AEE_FIELD_OFF + c.r[2];
    m.st16(c.r[1], c.r[0]);
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06055718` (calls `0x0601C0B4`, copies `+0x61` and `+0x6C` to linked obj).
 *
 * Preserves `r14`, `r13`, and `pr` on the SH-2 stack.
 *
 * @param c Active Master SH-2 context (`r4` = source object pointer).
 */
inline void p45_3_fn_06055718(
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
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_3_06055718_CALLEE;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[4] = thor::game::P45_3_06055718_LINK_BASE_OFF + c.r[14];
    c.r[13] = m.ld32(c.r[4] + thor::game::P45_3_06055718_LINK_PTR_DISP);
    c.r[4] = c.r[14];
    poll();
    call(c, thor::game::P45_3_06055718_RET_PC, c.r[3]);
    c.r[0] = thor::game::P45_3_06055718_BYTE_FIELD_OFF;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    m.st8(c.r[0] + c.r[13], c.r[2]);
    c.r[0] = thor::game::P45_3_06055718_WORD_FIELD_OFF;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    m.st16(c.r[0] + c.r[13], c.r[3]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_060636DC` (repeat-copy 3x `int16_t` fields from `r4` to `r5`).
 *
 * Preserves exact `r0`, `r5`, `r7`, and `c.t` state, polling on each backward loop edge.
 *
 * @param c Active Master SH-2 context (`r4` = src, `r5` = dst, `r6` = signed 16-bit count).
 */
inline void p45_3_fn_060636DC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[6])));
    c.t = static_cast<int32_t>(c.r[7]) > 0;
    if (c.t) {
        for (;;) {
            c.r[7] -= 1u;
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_X)));
            c.t = static_cast<int32_t>(c.r[7]) > 0;
            m.st16(c.r[5], c.r[0]);
            c.r[5] += 2u;
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_Y)));
            m.st16(c.r[5], c.r[0]);
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_Z)));
            c.r[5] += 2u;
            m.st16(c.r[5], c.r[0]);
            const bool keep_going = c.t;
            c.r[5] += 2u;
            if (!keep_going) {
                break;
            }
            poll();
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0607DE80` (prepends `r4=0`, shifts args, calls `0x0607DD54`).
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_0607DE80(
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
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    m.st32(c.r[15] + 8u, c.r[6]);
    m.st32(c.r[15] + 12u, c.r[7]);
    c.r[3] = m.ld32(c.r[15] + 20u);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 16u);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[7] = m.ld32(c.r[15] + 16u);
    c.r[6] = m.ld32(c.r[15] + 12u);
    c.r[5] = m.ld32(c.r[15] + 8u);
    c.r[4] = thor::game::P45_3_0607DE80_DEFAULT_R4;
    poll();
    call(c, thor::game::P45_3_0607DE80_RET_PC, thor::game::P45_3_0607DE80_CALLEE);
    c.r[15] += 24u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s2(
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
        case 0x0606F45Eu:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F45E);
            return true;

        case 0x0606F47Cu:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F47C);
            return true;

        case 0x0606F49Au:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F49A);
            return true;

        case 0x0606F4B8u:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F4B8);
            return true;

        case 0x0606F4D6u:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F4D6);
            return true;

        case 0x0607DD10u:
            p45_2_func_0607DD10(c, m, call, tail, poll);
            return true;

        case 0x0607F28Cu:
            p45_2_func_0607F28C(c, m, call, tail, poll);
            return true;

        case 0x060138ACu:
            p45_3_fn_060138AC(c, m, call, tail, poll);
            return true;
        case 0x06030AEEu:
            p45_3_fn_06030AEE(c, m, call, tail, poll);
            return true;
        case 0x06055718u:
            p45_3_fn_06055718(c, m, call, tail, poll);
            return true;
        case 0x060636DCu:
            p45_3_fn_060636DC(c, m, call, tail, poll);
            return true;
        case 0x0606F446u:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F446);
            return true;
        case 0x0606F464u:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F464);
            return true;
        case 0x0606F482u:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F482);
            return true;
        case 0x0606F4A0u:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F4A0);
            return true;
        case 0x0606F4BEu:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F4BE);
            return true;
        case 0x0606F4DCu:
            p45_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_3_SLOT_0606F4DC);
            return true;
        case 0x0607DE80u:
            p45_3_fn_0607DE80(c, m, call, tail, poll);
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
