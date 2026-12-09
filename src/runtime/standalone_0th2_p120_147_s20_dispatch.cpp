/// @file standalone_0th2_p120_147_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 20.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606E3F8`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, and `pr`. Calls `0x06070380` (`r14 = 0`), stores result
/// in `r11`, and loops `r13 = 0..31` calling `0x0607041E(r13)` until a non-zero value not equal
/// to `r11` is found. Calls `0x0607039C`, then dispatches on `r0`:
/// - `0` or `1`: tail-jumps to `0x06070404(r14)`
/// - `2`: tail-jumps to `0x0606F518(0x605)`
/// - `3`: tail-jumps to `0x0606F518(0x302)`
/// - otherwise: restores registers and returns.
inline void native_0606E3F8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[12] = P124_2_SUB_0607041E_ADDR;
    c.r[3] = P124_2_SUB_06070380_ADDR;
    {
        const uint32_t target_0380 = c.r[3];
        c.r[14] = 0u; // Delay slot of jsr @r3
        poll();
        call(c, 0x0606E40Au, target_0380);
    }

    c.r[11] = c.r[0];
    c.r[13] = 0u;

L_0606E40E:
    {
        const uint32_t target_041e = c.r[12];
        c.r[4] = c.r[13]; // Delay slot of jsr @r12
        poll();
        call(c, 0x0606E412u, target_041e);
    }

    c.r[14] = c.r[0];
    c.t = (c.r[14] == c.r[11]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0606E420;
    }
    c.t = p124_2_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0606E420;
    }
    goto L_0606E428;

L_0606E420:
    c.r[13] += 1u;
    c.r[2] = P124_2_6E3F8_MAX_SLOTS;
    c.t = p124_2_is_ge(c.r[13], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        poll();
        goto L_0606E40E;
    }

L_0606E428:
    c.r[3] = P124_2_SUB_0607039C_ADDR;
    {
        const uint32_t target_039c = c.r[3];
        poll();
        call(c, 0x0606E42Eu, target_039c);
    }

    c.r[4] = c.r[0]; // Delay slot of bra 0x0606E462
    goto L_0606E462;

L_0606E432:
    c.r[4] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_06070404_ADDR;
    {
        const uint32_t target_0404 = c.r[3];
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, target_0404);
        return;
    }

L_0606E442:
    c.r[4] = P124_2_6E3F8_ARG_302;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_0606F518_ADDR;
    {
        const uint32_t target_f518 = c.r[3];
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, target_f518);
        return;
    }

L_0606E452:
    c.r[4] = P124_2_6E3F8_ARG_605;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_0606F518_ADDR;
    {
        const uint32_t target_f518 = c.r[3];
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, target_f518);
        return;
    }

L_0606E462:
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0606E432;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0606E432;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0606E452;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0606E442;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060210FC`.
/// @details
/// Saves `r14` and `pr`; sets `r14 = r4`. Clears `*(uint16_t*)r14` and returns if
/// `(*(r14 + 8) & 0x180) != 0` or `0x0601985E(r14) != 0`. Otherwise calls `0x0600E380(r14, 0)`.
/// If `r0 == 1`, increments `*(int8_t*)(r14 + 0x62)` and stores `16` at `*(uint16_t*)(r14 + 0x7E)`.
/// Otherwise, if `*(int16_t*)(r14 + 0x58) < 0x100`, adds `8` to `+0x58`/`+0x5A` and `-0x10000`
/// to `+52`, then adds `+64` to `+56` and `+68` to `+60`.
inline void native_060210FC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P124_2_210FC_FLAGS_180;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[2] = m.ld32(c.r[14] + 8u);
    c.t = ((c.r[2] & c.r[3]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[1] = 0u;
        m.st16(c.r[14], c.r[1]);
        goto L_060210FC_RET;
    }

    c.r[3] = P124_2_SUB_0601985E_ADDR;
    {
        const uint32_t target_985e = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0602111Au, target_985e);
    }

    c.t = p124_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = 0u;
        m.st16(c.r[14], c.r[3]);
        goto L_060210FC_RET;
    }

    c.r[2] = P124_2_SUB_0600E380_ADDR;
    c.r[5] = 0u;
    {
        const uint32_t target_e380 = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x06021130u, target_e380);
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P124_2_210FC_OFFSET_62;
        c.r[3] = 0x10u;
        c.r[2] = p124_2_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.r[2] += 1u;
        m.st8(c.r[0] + c.r[14], c.r[2]);
        c.r[0] = P124_2_210FC_OFFSET_7E;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        goto L_060210FC_RET;
    }

    c.r[3] = P124_2_210FC_LIMIT_100;
    c.r[0] = P124_2_210FC_OFFSET_58;
    c.r[2] = p124_2_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = p124_2_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P124_2_210FC_OFFSET_58;
        c.r[1] = p124_2_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[1] += 8u;
        m.st16(c.r[0] + c.r[14], c.r[1]);
        c.r[0] = P124_2_210FC_OFFSET_5A;
        c.r[2] = p124_2_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[2] += 8u;
        m.st16(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = P124_2_210FC_DELTA_NEG_10000;
        c.r[1] = m.ld32(c.r[14] + 52u);
        c.r[1] += c.r[2];
        m.st32(c.r[14] + 52u, c.r[1]);
    }

    c.r[0] = P124_2_210FC_OFFSET_40;
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[0] = m.ld32(c.r[14] + 56u);
    c.r[0] += c.r[3];
    m.st32(c.r[14] + 56u, c.r[0]);
    c.r[2] = m.ld32(c.r[14] + 60u);
    c.r[0] = P124_2_210FC_OFFSET_44;
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[2] += c.r[3];
    m.st32(c.r[14] + 60u, c.r[2]);

L_060210FC_RET:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s20(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606E3F8u: native_0606E3F8(c, m, call, tail, poll); return true;
        case 0x060210FCu: native_060210FC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
