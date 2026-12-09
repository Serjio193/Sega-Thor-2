/// @file standalone_0th2_p45_49_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_1.hpp"
#include "thor/game/p46_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0606E1C4` (null-checked descriptor validation + tail `0x0606F81C`).
 */
inline void p46_1_f_0606E1C4(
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
        c.r[4] = thor::game::P46_1_ERR_CODE_504;
        c.r[3] = thor::game::P46_1_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[2] + thor::game::P46_1_OFF_DESC_LONG140);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = thor::game::P46_1_ERR_CODE_202;
        c.r[3] = thor::game::P46_1_FUNC_0606F518;
        call(c, thor::game::P46_1_RET_0606E1EA, c.r[3]);
    }
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_1_FUNC_0606F81C;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06078A44` (null-checked handle test via `0x0607907E`).
 */
inline void p46_1_f_06078A44(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r4 = c.r[4];
    c.r[0] = c.r[4];
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P46_1_ERR_NULL_HANDLE;
        tail(c, thor::game::P46_1_FUNC_0607907E);
        return;
    }
    c.r[4] = 0u;
    call(c, thor::game::P46_1_RET_06078A5C, thor::game::P46_1_FUNC_0607907E);
    c.r[0] = m.ld32(saved_r4 + thor::game::P46_1_OFF_HANDLE_WORD8);
    c.t = (c.r[0] == 0u);
    c.r[0] = c.t ? 1u : 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079AFA` (16-byte stack-buffer lookup + MSB `0x80000000` flag set).
 */
inline void p46_1_f_06079AFA(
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
    m.st32(c.r[15] + 8u, c.r[4]);
    m.st32(c.r[15] + 12u, c.r[5]);
    c.r[4] = c.r[15] + 4u;
    c.r[5] = c.r[15];
    call(c, thor::game::P46_1_RET_06079B0A, thor::game::P46_1_FUNC_0607A65C);
    c.r[6] = m.ld32(c.r[15] + 12u);
    c.r[5] = m.ld32(c.r[15] + 8u);
    c.r[4] = m.ld32(c.r[15] + 4u);
    call(c, thor::game::P46_1_RET_06079B12, thor::game::P46_1_FUNC_0607A704);
    c.r[2] = m.ld32(c.r[15]);
    c.r[1] = thor::game::P46_1_MSB_FLAG_MASK;
    c.r[3] = m.ld32(c.r[2]) | c.r[1];
    m.st32(c.r[2], c.r[3]);
    c.r[15] += 16u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0600C944`: register 4 masks via `0x06075824`, call `0x06075AA4(3,1)`, set bits `0x60` at `0x06087EA4`.
 */
inline void p46_2_func_0600C944(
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
    c.r[5] = 0x4u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = thor::game::P46_2_ADDR_06075824;
    c.r[4] = 0x8u;
    call(c, 0x0600C950u, c.r[14]);
    c.r[5] = 0x2u;
    c.r[4] = 0x10u;
    call(c, 0x0600C956u, c.r[14]);
    c.r[4] = 0x400u;
    c.r[5] = 0x2u;
    call(c, 0x0600C95Cu, c.r[14]);
    c.r[4] = 0x800u;
    c.r[5] = 0x3u;
    call(c, 0x0600C962u, c.r[14]);
    c.r[5] = 0x1u;
    c.r[3] = thor::game::P46_2_ADDR_06075AA4;
    c.r[4] = 0x3u;
    call(c, 0x0600C96Au, c.r[3]);
    c.r[4] = thor::game::P46_2_WRAM_06087EA4;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4])));
    c.r[0] |= 0x20u;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4])));
    c.r[0] |= 0x40u;
    m.st8(c.r[4], c.r[0]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601D714`: scan 64-entry table at `0x06088D14` (stride `0x114`) for active entry matching `(int8_t)r4`.
 */
inline void p46_2_func_0601D714(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P46_2_WRAM_06088D14;
    c.r[6] = thor::game::P46_2_TABLE_ENTRIES;
    c.r[7] = 0x0u;
    for (;;) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
        c.t = static_cast<int32_t>(c.r[3]) > 0;
        if (c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[5] + 4u)));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[4])));
            c.t = (c.r[0] == c.r[3]);
            if (c.t) {
                c.r[0] = c.r[7];
                c.pc = c.pr;
                return;
            }
        }
        c.r[3] = thor::game::P46_2_ENTRY_STRIDE;
        c.r[6] -= 1u;
        c.r[5] += c.r[3];
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        c.r[7] += 1u;
        if (!c.t) {
            break;
        }
        poll();
    }
    c.r[0] = 0xFFFFFFFFu;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06037884`: branch on `*(int16_t*)(r4 + 0x80) >= 0` to tail-call `0x06035DAA` or `0x06035D5C`.
 */
inline void p46_2_func_06037884(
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
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = 0x27u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P46_2_ADDR_06035D5C;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    call(c, 0x060378A2u, thor::game::P46_2_ADDR_06036E1C);
    c.r[5] = c.r[0];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_2_ADDR_06035DAA;
    c.r[6] = 0xFFFFFFFFu;
    c.r[7] = 0x23u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06040AF4`: query `0x0601B18C(*(int16_t*)(r4 + 0xE4))`, pass to `0x0601ACF8`, return `r0 >= 3`.
 */
inline void p46_2_func_06040AF4(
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
    c.r[3] = c.r[4];
    c.r[2] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    c.r[2] += c.r[3];
    m.st32(c.r[15] + 4u, c.r[2]);
    c.r[4] = c.r[2];
    c.r[3] = thor::game::P46_2_ADDR_0601B18C;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 16u)));
    c.r[4] = c.r[0];
    call(c, 0x06040B0Cu, c.r[3]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_2_ADDR_0601ACF8;
    call(c, 0x06040B16u, c.r[3]);
    c.r[2] = 0x3u;
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2]);
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.t ? 1u : 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06051FFC`: query `0x06019344(1)`, optionally init via `0x0606DF28`/`0x0601BF98`, tail-call `0x0601BF98`.
 */
inline void p46_2_func_06051FFC(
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
    c.r[3] = thor::game::P46_2_ADDR_06019344;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 0x1u;
    call(c, 0x06052008u, c.r[3]);
    c.t = (c.r[0] == 0u);
    c.r[4] = c.r[0]; // Delay slot of `bt/s 0x06052020`.
    if (!c.t) {
        c.r[2] = m.ld32(c.r[15]);
        c.r[0] = thor::game::P46_2_ENTRY_STRIDE;
        c.r[3] = thor::game::P46_2_ADDR_0606DF28;
        c.r[1] = c.r[4];
        call(c, 0x06052018u, c.r[3]);
        c.r[6] = thor::game::P46_2_WRAM_06085E34;
        c.r[2] = thor::game::P46_2_ADDR_0601BF98;
        c.r[5] = 0x1Fu;
        call(c, 0x06052020u, c.r[2]);
    }
    c.r[6] = thor::game::P46_2_WRAM_06085E34;
    c.r[5] = 0x1Fu;
    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = thor::game::P46_2_ADDR_0601BF98;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p45_49_s5(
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
        case 0x0606E1C4u: p46_1_f_0606E1C4(c, m, call, tail, poll); return true;
        case 0x06078A44u: p46_1_f_06078A44(c, m, call, tail, poll); return true;
        case 0x06079AFAu: p46_1_f_06079AFA(c, m, call, tail, poll); return true;
        case 0x0600C944u: p46_2_func_0600C944(c, m, call, tail, poll); return true;
        case 0x0601D714u: p46_2_func_0601D714(c, m, call, tail, poll); return true;
        case 0x06037884u: p46_2_func_06037884(c, m, call, tail, poll); return true;
        case 0x06040AF4u: p46_2_func_06040AF4(c, m, call, tail, poll); return true;
        case 0x06051FFCu: p46_2_func_06051FFC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
