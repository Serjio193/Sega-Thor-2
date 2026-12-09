/// @file standalone_0th2_p45_49_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_2.hpp"
#include "thor/game/p46_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0605DA04`: if `0x0601A4C6(r4, 2) != 0`, store `0x0601C4E4(r4, r0)` at `*(r4 + 0xD4)`.
 */
inline void p46_2_func_0605DA04(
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
    c.r[5] = 0x2u;
    c.r[3] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[3] = thor::game::P46_2_ADDR_0601A4C6;
    c.r[4] = c.r[14];
    call(c, 0x0605DA1Cu, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[8] = m.ld32(c.r[15]);
        c.r[3] = thor::game::P46_2_ADDR_0601C4E4;
        c.r[4] = c.r[14];
        call(c, 0x0605DA2Au, c.r[3]);
        m.st32(c.r[8], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060611D6`: if `0x0601A4C6(r4, 2) != 0`, resolve `0x0601C4E4` to `r4+0xD4` and `0x060193CC` byte to `r4+0x5C`.
 */
inline void p46_2_func_060611D6(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P46_2_ADDR_0601A4C6;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[13] += c.r[14];
    c.r[5] = 0x2u;
    call(c, 0x060611E8u, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[3] = thor::game::P46_2_ADDR_0601C4E4;
        c.r[4] = c.r[14];
        call(c, 0x060611F4u, c.r[3]);
        m.st32(c.r[13], c.r[0]);
        c.r[2] = thor::game::P46_2_ADDR_060193CC;
        c.r[4] = c.r[0];
        call(c, 0x060611FCu, c.r[2]);
        c.r[1] = thor::game::P46_2_STRUCT_OFFSET_5C;
        c.r[1] += c.r[14];
        m.st8(c.r[1], c.r[0]);
    }
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606ABA4`: if `*(int16_t*)(r4 + 0x80) < 0`, call `0x0600B1E6(r4, 2)` and copy byte `r4+0xDA` to `r4+0x95`.
 */
inline void p46_2_func_0606ABA4(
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
    c.r[0] = thor::game::P46_2_STRUCT_OFFSET_80;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P46_2_STRUCT_OFFSET_D4;
        c.r[5] = 0x2u;
        c.r[3] = thor::game::P46_2_ADDR_0600B1E6;
        c.r[2] += c.r[14];
        m.st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        call(c, 0x0606ABC2u, c.r[3]);
        c.r[2] = m.ld32(c.r[15]);
        c.r[1] = thor::game::P46_2_STRUCT_OFFSET_95;
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 6u)));
        c.r[1] += c.r[14];
        m.st8(c.r[1], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E67C`: null-checked wrapper around `0x0606F89C` (or `0x0606F518(0x504)` returning `0`).
 */
inline void p46_2_func_0606E67C(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = c.r[5];
    c.r[15] -= 4u;
    c.t = (c.r[4] == 0u);
    c.r[14] = c.r[6]; // Delay slot of `bf/s 0x0606E698`.
    if (c.t) {
        c.r[4] = thor::game::P46_2_ERROR_CODE_504;
        c.r[3] = thor::game::P46_2_ADDR_0606F518;
        call(c, 0x0606E694u, c.r[3]);
        c.r[0] = 0x0u;
    } else {
        c.r[7] = c.r[14];
        c.r[6] = c.r[13];
        c.r[3] = thor::game::P46_2_ADDR_0606F89C;
        c.r[5] = c.r[15];
        call(c, 0x0606E6A2u, c.r[3]);
        c.r[0] = m.ld32(c.r[15]);
    }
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
 * @brief Native override for `0x06078B18`: if `*(r4 + 40) == 0`, call `0x0607E5A0(r4+12, r4+40)` and set `*(r4+8)=1` on `r0==2`.
 */
inline void p46_2_func_06078B18(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[4] += 12u;
    c.r[5] = c.r[4] + 28u;
    c.r[0] = m.ld32(c.r[5]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[3] = thor::game::P46_2_ADDR_0607E5A0;
        call(c, 0x06078B30u, c.r[3]);
        c.t = (c.r[0] == 0x2u);
        c.r[4] = c.r[0]; // Delay slot of `bf/s 0x06078B3A`.
        if (c.t) {
            c.r[3] = 0x1u;
            m.st32(c.r[14] + 8u, c.r[3]);
        }
    }
    c.r[0] = m.ld32(c.r[14] + 8u);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607A642`: `bzero(r4, r5)` tail-jumping into `0x0606EED0` (`memset`).
 */
inline void p46_2_func_0607A642(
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
    m.st32(c.r[15], c.r[5]);
    c.r[6] = c.r[5];
    c.r[5] = 0x0u;
    c.r[3] = thor::game::P46_2_ADDR_0606EED0;
    c.r[15] += 4u;
    c.r[7] = 0x0u;
    c.r[3] = c.r[7];
    c.t = (c.r[3] >= c.r[6]);
    c.r[0] = c.r[4];
    if (!c.t) {
        for (;;) {
            c.r[7] += 1u;
            m.st8(c.r[0], c.r[5]);
            c.t = (c.r[7] >= c.r[6]);
            c.r[0] += 1u;
            if (c.t) {
                break;
            }
            poll();
        }
    }
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0600C97E` (subsystem registration + flag bits 0x20|0x40).
 */
inline void p46_3_fn_0600C97E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = 0x2u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[14] = thor::game::P46_3_0600C97E_REG_FN;
    c.r[4] = 0x8u;
    poll();
    call(c, 0x0600C98Au, c.r[14]);
    c.r[5] = 0x4u;
    c.r[4] = 0x10u;
    poll();
    call(c, 0x0600C990u, c.r[14]);
    c.r[4] = 0x400u;
    c.r[5] = 0x4u;
    poll();
    call(c, 0x0600C996u, c.r[14]);
    c.r[4] = 0x800u;
    c.r[5] = 0x5u;
    poll();
    call(c, 0x0600C99Cu, c.r[14]);
    c.r[3] = thor::game::P46_3_0600C97E_COMMIT_FN;
    c.r[5] = 0x1u;
    c.r[4] = 0x5u;
    poll();
    call(c, 0x0600C9A4u, c.r[3]);
    c.r[4] = thor::game::P46_3_0600C97E_FLAGS_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4])));
    c.r[0] |= thor::game::P46_3_0600C97E_FLAG_MASK_A;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4])));
    c.r[0] |= thor::game::P46_3_0600C97E_FLAG_MASK_B;
    m.st8(c.r[4], c.r[0]);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06034880` (calls `0x0601AF1E`, returns 0 for [-1,0], else 1).
 */
inline void p46_3_fn_06034880(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[5] = c.r[4];
    c.r[3] = thor::game::P46_3_06034880_CALLEE;
    c.r[0] = thor::game::P46_3_06034880_FIELD_OFF;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[4]);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5])));
    poll();
    call(c, 0x06034890u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = static_cast<int32_t>(c.r[4]) > 0;
    if (c.t) {
        c.r[0] = 0x1u;
    } else {
        c.r[3] = 0xFFFFFFFFu;
        c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[3]);
        c.r[0] = c.t ? 0x0u : 0x1u;
    }
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s6(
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
        case 0x0605DA04u: p46_2_func_0605DA04(c, m, call, tail, poll); return true;
        case 0x060611D6u: p46_2_func_060611D6(c, m, call, tail, poll); return true;
        case 0x0606ABA4u: p46_2_func_0606ABA4(c, m, call, tail, poll); return true;
        case 0x0606E67Cu: p46_2_func_0606E67C(c, m, call, tail, poll); return true;
        case 0x06078B18u: p46_2_func_06078B18(c, m, call, tail, poll); return true;
        case 0x0607A642u: p46_2_func_0607A642(c, m, call, tail, poll); return true;
        case 0x0600C97Eu:
            p46_3_fn_0600C97E(c, m, call, tail, poll);
            return true;
        case 0x06034880u:
            p46_3_fn_06034880(c, m, call, tail, poll);
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
