/// @file standalone_0th2_p120_147_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 26.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p125_0th2_2.hpp"
#include "thor/game/p125_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Evaluate whether a guest entity satisfies a movement-state comparison.
/// @details Inputs are `r4`/`r5`; output is a boolean in `r0`. Reads signed 16-bit fields at
/// offsets `0x0C` and `0x18`, calls `0x060182CA`, and preserves `r11..r13` and `pr`.
inline void native_0602D840([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = P125_2_2D840_OFFSET_D4;

    c.r[0] = p125_2_exts_w(m.ld16(c.r[13] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_2_exts_w(m.ld16(c.r[13] + 12u));
    c.r[3] -= c.r[0];
    c.r[0] = p125_2_exts_w(m.ld16(c.r[12] + 24u));
    c.r[0] += P125_2_2D840_DELTA_40;
    c.t = p125_2_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    {
        const bool take = c.t != 0u;
        c.r[11] += c.r[12]; // Delay slot of bt/s: compute entity field address either way.
        if (take) goto L_0602D864;
    }
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D864:
    c.r[3] = P125_2_SUB_060182CA_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3.
        poll();
        call(c, 0x0602D86Au, target);
    }
    c.r[4] = c.r[0];
    c.r[0] = p125_2_exts_w(m.ld16(c.r[11] + 24u));
    c.r[1] = p125_2_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 1u; goto L_0602D8C2; }

    c.r[0] = p125_2_exts_w(m.ld16(c.r[11] + 24u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D892;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8A6;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B6;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8A6;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B6;
    goto L_0602D8C0;

L_0602D892:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = p125_2_exts_w(m.ld16(c.r[12] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_2_exts_w(m.ld16(c.r[13] + 24u));
    c.t = p125_2_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8A6:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602D8B2;
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
L_0602D8B2:
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8B6:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602D8C0;
    c.r[0] = 0u;
    goto L_0602D8C2;

L_0602D8C0:
    c.r[0] = 1u;
L_0602D8C2:
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Advance an entity's state and animation counters.
/// @details Input entity pointer is `r4`. Updates guest fields at `+0x08`, `+0x08`, `+0x5C`,
/// or `+0x08`/`+0x5C` according to helper results; also calls five SH-2 routines. Retains `r14`,
/// `r13`, `pr`, and `macl`; signed shifts update `T` exactly as SH-2 `shar` does.
inline void native_06047C20([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[14] = P125_2_47C20_OFFSET_D4 + c.r[13];
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[3] = P125_2_SUB_0601A4C6_ADDR;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = P125_2_47C20_ARG_2;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13];
        poll();
        call(c, 0x06047C3Au, target);
    }
    c.r[5] = c.r[0];
    c.t = p125_2_is_zero(c.r[5]) ? 1u : 0u;
    if (c.t != 0u) goto L_06047C52;
    c.r[2] = P125_2_SUB_0601A28C_ADDR;
    c.r[3] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
    c.r[7] = m.ld32(c.r[15] + 4u);
    c.r[6] = m.ld32(c.r[14]);
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[13];
        poll();
        call(c, 0x06047C4Eu, target);
    }
    c.r[15] += 4u;
    m.st32(c.r[14], c.r[0]);

L_06047C52:
    c.r[3] = P125_2_SUB_06077988_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = m.ld32(c.r[14]);
        poll();
        call(c, 0x06047C58u, target);
    }
    c.r[3] = c.r[0];
    c.r[0] <<= 2u;
    c.r[0] += c.r[3];
    c.r[0] <<= 2u;
    c.r[3] = P125_2_SUB_06077948_ADDR;
    c.r[1] = P125_2_47C20_ARG_64;
    c.r[0] <<= 2u;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[1] += c.r[13];
    m.st32(c.r[1], c.r[0]);
    {
        const uint32_t target = c.r[3];
        c.r[4] = m.ld32(c.r[14]);
        poll();
        call(c, 0x06047C76u, target);
    }
    c.r[2] = P125_2_47C20_ARG_69;
    c.macl = c.r[0] * c.r[2];
    c.r[1] = 0x44u;
    c.r[0] = c.macl;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[1] += c.r[13];
    m.st32(c.r[1], c.r[0]);
    c.r[0] = p125_2_exts_w(m.ld16(c.r[14] + P125_2_47C20_OFFSET_08));
    c.r[0] -= 1u;
    m.st16(c.r[14] + P125_2_47C20_OFFSET_08, c.r[0]);
    c.r[0] = p125_2_exts_w(c.r[0]);
    c.t = p125_2_is_pz(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_06047CA6;
    c.r[1] = P125_2_SUB_060193CC_ADDR;
    {
        const uint32_t target = c.r[1];
        c.r[4] = m.ld32(c.r[14]);
        poll();
        call(c, 0x06047C9Cu, target);
    }
    c.r[1] = P125_2_47C20_OFFSET_5C + c.r[13];
    m.st8(c.r[1], c.r[0]);
    c.r[0] = P125_2_47C20_TICK_RESET;
    m.st16(c.r[14] + P125_2_47C20_OFFSET_08, c.r[0]);

L_06047CA6:
    c.r[15] += 4u;
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Recompile `0x0601CD34`; allocate/initialize a guest object and return its address in r0.
/// @details Inputs are `r4..r7`. Calls the observed helpers, initializes object fields at offsets
/// `0x10..0x7A`, runs setup helpers, and returns the created object. Guest memory and stack are
/// modified exactly through Saturn `st8/st16/st32`; no host pointers are formed.
inline void native_0601CD34([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[3] = P125_3_SUB_0601715E_ADDR;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[6]; m.st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7]; m.st16(c.r[15] + 8u, c.r[0]);
    { const uint32_t x = c.r[3]; poll(); call(c, 0x0601CD4Au, x); }
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[14] = c.r[0]; if (k) goto L_0601CDC6; }
    c.r[3] = P125_3_SUB_060146A0_ADDR; c.r[5] = 0xEu;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CD58u, x); }
    c.r[2] = P125_3_1CD34_MAGIC_4880; c.r[0] = 0x7Au;
    c.r[3] = P125_3_SUB_06016B70_ADDR; m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 8u)); c.r[5] = c.r[0];
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CD68u, x); }
    c.r[5] = P125_3_TBL_002C2ED0_ADDR; c.r[2] = P125_3_SUB_060147D4_ADDR;
    { const uint32_t x = c.r[2]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CD70u, x); }
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 4u)); c.r[1] = P125_3_1CD34_OFFSET_58;
    c.r[1] += c.r[14]; c.r[2] = P125_3_1CD34_OFFSET_5A; m.st16(c.r[1], c.r[0]);
    c.r[3] = 0u; c.r[2] += c.r[14]; m.st16(c.r[2], c.r[0]);
    c.r[0] = P125_3_1CD34_OFFSET_5C; m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = m.ld32(c.r[15]) >> 16; m.st16(c.r[14] + P125_3_1CD34_OFFSET_10, c.r[0]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 2u)); m.st16(c.r[14] + P125_3_1CD34_OFFSET_14, c.r[0]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 12u)); m.st32(c.r[15], c.r[0]);
    c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
    if (c.t != 0u) goto L_0601CDA4;
    c.r[3] = P125_3_SUB_0600E1E4_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CD9Cu, x); }
    c.r[0] = p125_3_exts_w(c.r[0]); goto L_0601CDA6;
L_0601CDA4:
    c.r[0] = m.ld32(c.r[15]);
L_0601CDA6:
    c.r[1] = P125_3_1CD34_OFFSET_2A; c.r[3] = P125_3_SUB_0600DEDC_ADDR;
    c.r[1] += c.r[14]; m.st16(c.r[14] + P125_3_1CD34_OFFSET_18, c.r[0]); m.st16(c.r[1], c.r[0]);
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CDB0u, x); }
    c.r[2] = P125_3_SUB_0600B1E6_ADDR; c.r[5] = 0u;
    { const uint32_t x = c.r[2]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CDB8u, x); }
    c.r[3] = P125_3_SUB_06013924_ADDR; c.r[6] = 0x20u; c.r[5] = 0x1Fu;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x0601CDC2u, x); }
L_0601CDC6:
    c.r[0] = c.r[14]; c.r[15] += 16u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

/// @brief Recompile `0x060644C8`; create and initialize an object from `r5..r7` and return it in r0.
/// @details Calls the exact helpers observed in AOT and writes fields including offsets `0x26`,
/// `0x28`, `0x80`, `0xD4`, and `0x114`. The store to the stack slot at `0x0606451C` is the JSR
/// delay-slot effect and executes before entering the callee.
inline void native_060644C8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[0] = c.r[5]; c.r[3] = P125_3_SUB_06019344_ADDR;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 16u;
    m.st32(c.r[15] + 8u, c.r[4]); m.st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[6]; m.st16(c.r[15] + 12u, c.r[0]); m.st16(c.r[15], c.r[7]);
    { const uint32_t x = c.r[3]; c.r[4] = 1u; poll(); call(c, 0x060644E0u, x); }
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[14] = c.r[0]; if (k) goto L_06064552; }
    c.r[13] = P125_3_644C8_OFFSET_D4; c.r[2] = m.ld32(c.r[15] + 8u); c.r[13] += c.r[14];
    c.r[0] = P125_3_644C8_OFFSET_114; c.r[3] = P125_3_SUB_0606DF28_ADDR;
    { const uint32_t x = c.r[3]; c.r[1] = c.r[14]; poll(); call(c, 0x060644F4u, x); }
    c.r[0] = P125_3_644C8_OFFSET_B4; c.r[12] = 1u; c.r[3] = P125_3_SUB_0606DD04_ADDR;
    c.r[1] = 0u; m.st32(c.r[0] + c.r[14], c.r[1]); c.r[0] = P125_3_644C8_OFFSET_26;
    c.r[1] = 0xB3u; m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = P125_3_644C8_OFFSET_28; m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 4u)); m.st16(c.r[13] + 6u, c.r[0]); m.st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 4u)); c.r[1] += c.r[0];
    { const uint32_t x = c.r[3]; c.r[0] = P125_3_644C8_ARG_9; poll(); call(c, 0x06064516u, x); }
    c.r[3] = P125_3_SUB_06009F44_ADDR;
    { const uint32_t x = c.r[3]; m.st16(c.r[13] + 12u, c.r[0]); poll(); call(c, 0x0606451Cu, x); }
    c.t = (c.r[0] & c.r[12]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06064528;
    c.r[0] = 0xFFFFFFFDu; goto L_0606452A;
L_06064528:
    c.r[0] = 3u;
L_0606452A:
    c.r[5] = P125_3_644C8_ARG_33; m.st16(c.r[13] + 14u, c.r[0]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15])); c.r[6] = P125_3_PTR_06086130_ADDR; c.r[3] = c.r[0];
    c.r[0] <<= 2u; c.r[0] += c.r[3]; c.r[3] = P125_3_SUB_0601BF98_ADDR; c.r[0] <<= 2u;
    c.t = c.r[0] >> 31; c.r[0] <<= 1u; m.st16(c.r[13] + 16u, c.r[0]);
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15])); c.r[0] <<= 2u; m.st16(c.r[13] + 18u, c.r[0]);
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x06064546u, x); }
    c.r[0] = p125_3_exts_w(m.ld16(c.r[15] + 12u)); c.r[1] = P125_3_644C8_OFFSET_80;
    c.r[1] += c.r[14]; m.st16(c.r[1], c.r[0]);
L_06064552:
    c.r[15] += 16u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

/// @brief Recompile `0x06079484`; validate the current player object and return status in r0.
/// @details Reads the active-object pointer at `*(0x06088504 + 0xB4)`. It returns 1 for a
/// different non-null object, 6 when helper `0x06078690` reports bit `0x40`, and otherwise calls
/// the observed object helpers. The temporary stack slot passed as `r5` to `0x0607D9E0` stores its
/// return value. The final active pointer is set or cleared only under the exact comparisons.
inline void native_06079484([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 8u;
    c.r[13] = P125_3_PTR_06088504_ADDR; c.r[0] = P125_3_79484_OFFSET_B4;
    c.r[4] = m.ld32(c.r[13]); c.r[4] = m.ld32(c.r[0] + c.r[4]); c.t = (c.r[4] == c.r[14]) ? 1u : 0u;
    if (c.t != 0u) goto L_060794A2;
    c.t = p125_3_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) goto L_060794A2;
    c.r[0] = P125_3_79484_RESULT_1; goto L_0607950C;
L_060794A2:
    c.r[3] = c.r[15]; c.r[7] = 0u; c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7]; c.r[5] = c.r[7];
    { const uint32_t x = P125_3_SUB_06078690_ADDR; c.r[4] = c.r[14]; poll(); call(c, 0x060794ACu, x); }
    c.r[15] += 4u; c.r[0] = m.ld32(c.r[15]); c.t = (c.r[0] & P125_3_79484_MASK_40) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_060794BC;
    c.r[0] = P125_3_79484_RESULT_6; goto L_0607950C;
L_060794BC:
    c.r[4] = c.r[14]; c.r[3] = P125_3_SUB_0607E11C_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] += 108u; poll(); call(c, 0x060794C0u, x); }
    c.r[4] = c.r[0]; c.t = p125_3_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) goto L_060794D4;
    c.r[3] = P125_3_SUB_0607DA62_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x060794CCu, x); }
    goto L_060794DE;
L_060794D4:
    c.r[5] = c.r[15]; c.r[3] = P125_3_SUB_0607D9E0_ADDR; c.r[5] += 4u;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; poll(); call(c, 0x060794DAu, x); }
L_060794DE:
    c.t = (c.r[0] == P125_3_79484_RESULT_6) ? 1u : 0u;
    { const bool k = c.t == 0u; c.r[4] = c.r[0]; if (k) goto L_060794FA; }
    c.r[3] = m.ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[2] == c.r[14]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607950A;
    c.r[2] = m.ld32(c.r[13]); c.r[3] = 0u; c.r[0] = P125_3_79484_OFFSET_B4; m.st32(c.r[0] + c.r[2], c.r[3]);
    goto L_0607950A;
L_060794FA:
    c.r[2] = m.ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) goto L_0607950A;
    c.r[3] = m.ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; m.st32(c.r[0] + c.r[3], c.r[14]);
L_0607950A:
    c.r[0] = c.r[4];
L_0607950C:
    c.r[15] += 8u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

} // namespace

bool dispatch_0th2_p120_147_s26(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602D840u: native_0602D840(c, m, call, tail, poll); return true;
        case 0x06047C20u: native_06047C20(c, m, call, tail, poll); return true;
        case 0x0601CD34u: native_0601CD34(c, m, call, tail, poll); return true;
        case 0x060644C8u: native_060644C8(c, m, call, tail, poll); return true;
        case 0x06079484u: native_06079484(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
