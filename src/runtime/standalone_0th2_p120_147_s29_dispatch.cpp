/// @file standalone_0th2_p120_147_s29_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 29.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p126_0th2_1.hpp"
#include "thor/game/p126_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Initialize the guest's fixed video-memory/MMIO regions.
/// @details No input registers are consumed. Writes a 16-bit value to
/// `0x25C00000`, clears guest longword ranges at `0x25E00000` and `0x25E30000`,
/// fills the `0x25E20000` and `0x25E40000` regions, then copies 256 halfwords
/// from guest address `0x002FCDB6` to `0x25F00000`. Loop polls match AOT
/// backward edges; this routine intentionally retains every guest register
/// update and store width.
inline void native_060049B8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[2] = 0xFFFF8000u;
    c.r[4] = 0u;
    c.r[5] = 0x8000u;
    c.r[0] = P126_1_MMIO_INIT_WORD;
    c.r[6] = P126_1_MMIO_ZERO_LONGS;
    m.st16(c.r[0], c.r[2]);
    c.r[7] = c.r[4]; // Delay slot of bra 0x060049CC.
    goto L_060049CC;
L_060049C8:
    m.st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_060049CC:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x060049CE.
    if (c.t == 0u) { poll(); goto L_060049C8; }
    c.r[7] = 0x2000u;
    c.r[6] = P126_1_MMIO_ZERO_REGION;
    c.r[5] = c.r[4]; // Delay slot of bra 0x060049DE.
    goto L_060049DE;
L_060049DA:
    m.st32(c.r[6], c.r[5]);
    c.r[6] += 4u;
L_060049DE:
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    c.r[7] -= 1u; // Delay slot of bf/s 0x060049E0.
    if (c.t == 0u) { poll(); goto L_060049DA; }
    c.r[6] = 0x00102400u;
    c.r[7] = 0x4000u;
    c.r[5] = P126_1_MMIO_COPY_REGION;
    goto L_060049F2;
L_060049EE:
    m.st32(c.r[5], c.r[6]);
    c.r[5] += 4u;
L_060049F2:
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    c.r[7] -= 1u; // Delay slot of bf/s 0x060049F4.
    if (c.t == 0u) { poll(); goto L_060049EE; }
    c.r[6] = P126_1_MMIO_ZERO_WORDS;
    c.r[7] = 0u;
    c.r[5] = 8u; // Delay slot of bra 0x06004A04.
    goto L_06004A04;
L_06004A00:
    m.st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_06004A04:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x06004A06.
    if (c.t == 0u) { poll(); goto L_06004A00; }
    c.r[7] = c.r[4];
    c.r[6] = 0x25E48000u;
    c.r[5] = 16u; // Delay slot of bra 0x06004A16.
    goto L_06004A16;
L_06004A12:
    m.st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_06004A16:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x06004A18.
    if (c.t == 0u) { poll(); goto L_06004A12; }
    c.r[7] = 0x25F00000u;
    c.r[5] = c.r[4];
    c.r[4] = 0x400u;
    c.r[6] = c.r[7]; // Delay slot of bra 0x06004A8C.
    goto L_06004A8C;
L_06004A88:
    m.st16(c.r[6], c.r[5]);
    c.r[6] += 2u;
L_06004A8C:
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    c.r[4] -= 1u; // Delay slot of bf/s 0x06004A8E.
    if (c.t == 0u) { poll(); goto L_06004A88; }
    c.r[6] = c.r[7];
    c.r[4] = 0x100u;
    c.r[5] = 0x002FCDB6u;
L_06004A98:
    c.r[2] = p126_1_exts_w(m.ld16(c.r[5])); c.r[5] += 2u;
    c.r[4] -= 2u;
    m.st16(c.r[6], c.r[2]);
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    c.r[2] = p126_1_exts_w(m.ld16(c.r[5])); c.r[5] += 2u; // Following mov.w.
    c.r[6] += 2u;
    m.st16(c.r[6], c.r[2]);
    c.r[6] += 2u; // Delay slot of bf/s 0x06004AA6.
    if (c.t == 0u) { poll(); goto L_06004A98; }
    c.pc = c.pr;
}

/// @brief Configure guest VDP2 state while preserving the previous SH-2 mask.
/// @details Input `r4` is a guest state-record address used for later stores.
/// Saves `r14`, `r13`, `pr`, and the current SR interrupt mask in a guest stack
/// slot; raises the SR mask to `0xF`, calls
/// `0x06073A64(0,0,0)`, writes five halfwords beginning at `0x25D00002`, calls
/// `0x06073B32`, writes byte controls at `0x25C00000`, restores the saved mask,
/// sets guest flag `0x06086AC0`, then restores saved registers. Poll follows
/// each `ldc sr` exactly as in the AOT. MMIO writes and helper side effects are
/// kept in original order.
inline void native_060739A8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[13] = 0x06086F4Au;
    c.r[14] = c.r[4];
    c.r[0] = sh2_get_sr(c); c.r[0] >>= 2u; c.r[0] >>= 2u; c.r[0] &= 0xFu;
    m.st32(c.r[15], c.r[0]);
    c.r[0] = sh2_get_sr(c);
    c.r[3] = P126_1_INT_MASK;
    c.r[0] &= c.r[3]; c.r[0] |= 0xF0u;
    sh2_set_sr(c, c.r[0] & P126_1_SR_VALID_MASK); poll();
    c.r[2] = 0u; c.r[6] = c.r[2]; c.r[5] = c.r[2];
    m.st16(c.r[13], c.r[2]);
    c.r[4] = c.r[2]; // Delay slot of bsr 0x06073A64.
    poll();
    call(c, 0x060739D4u, P126_1_SUB_06073A64);
    c.r[2] = p126_1_exts_w(m.ld16(c.r[13]));
    c.r[6] = 0u;
    c.r[3] = 0x25D00002u;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 2u; c.r[3] += 2u; m.st16(c.r[3], c.r[2]);
    c.r[3] += 2u; c.r[2] = 0x8000u; m.st16(c.r[3], c.r[2]);
    c.r[2] = 0u; c.r[3] += 2u; m.st16(c.r[3], c.r[2]);
    c.r[3] += 2u; c.r[2] = 0xFFFFu; m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x06086F44u; c.r[2] = m.ld32(c.r[2]);
    c.r[2] -= 1u; c.r[2] &= 0xFFFFu;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[2]);
    c.r[7] = P126_1_WORK_FLAG; c.r[4] = 0x8000u;
    c.r[7] = m.ld32(c.r[7]); c.r[7] -= 1u; c.r[7] &= 0xFFFFu;
    c.r[5] = c.r[6]; // Delay slot of bsr 0x06073B32.
    poll();
    call(c, 0x06073A0Cu, P126_1_SUB_06073B32);
    c.r[2] = 0x25C00000u; m.st32(c.r[14], c.r[2]);
    c.r[3] = c.r[2]; c.r[2] = 0x80u; m.st8(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[14]); c.r[3] += 1u; c.r[2] = 0u; m.st8(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[15] + 4u); c.r[0] &= 0xFu; c.r[0] <<= 2u; c.r[0] <<= 2u;
    c.r[3] = sh2_get_sr(c); c.r[2] = P126_1_INT_MASK; c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    sh2_set_sr(c, c.r[0] & P126_1_SR_VALID_MASK); poll();
    c.r[3] = 1u; c.r[2] = 0x06086AC0u; m.st32(c.r[2], c.r[3]);
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Copy a byte count from guest `r2` to guest `r1`, returning with `r3` restored.
/// @details Input `r0` is the byte count; counts through 64 use an AOT-derived dispatch table
/// at `0x0606DF84` to enter exact unrolled copy tails. Larger counts use the paired-long loop.
/// Copies use guest `ld32/st32` and advance the source/destination in the original order. The
/// fallback indirect transfer remains `sh2_call`; the loop poll stays on its original backedge.
inline void native_0606DF28([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
    c.r[3] = P126_2_COPY_UNROLLED_LIMIT;
    c.t = c.r[3] >= c.r[0] ? 1u : 0u;
    if (c.t) {
        c.r[3] = P126_2_COPY_JUMPTABLE_0606DF84;
        c.r[3] = m.ld32(c.r[0] + c.r[3]);
        switch (c.r[3]) {
            case 0x0606DF7Eu: goto L_0606DF7E;
            case 0x0606DF7Au: goto L_0606DF7A;
            case 0x0606DF76u: goto L_0606DF76;
            case 0x0606DF72u: goto L_0606DF72;
            case 0x0606DF6Eu: goto L_0606DF6E;
            case 0x0606DF6Au: goto L_0606DF6A;
            case 0x0606DF66u: goto L_0606DF66;
            case 0x0606DF62u: goto L_0606DF62;
            case 0x0606DF5Eu: goto L_0606DF5E;
            case 0x0606DF5Au: goto L_0606DF5A;
            case 0x0606DF56u: goto L_0606DF56;
            case 0x0606DF52u: goto L_0606DF52;
            case 0x0606DF4Eu: goto L_0606DF4E;
            case 0x0606DF4Au: goto L_0606DF4A;
            case 0x0606DF46u: goto L_0606DF46;
            case 0x0606DF42u: goto L_0606DF42;
            case 0x0606DF3Eu: goto L_0606DF3E;
            default: tail(c, c.r[3]); return;
        }
    }

    c.r[15] -= 4u; m.st32(c.r[15], c.r[2]);
    c.r[3] = c.r[2] + c.r[0];
L_0606DFCE:
    c.r[0] = m.ld32(c.r[2]); c.r[2] += 4u;
    c.t = c.r[3] >= c.r[2] ? 1u : 0u;
    if (!c.t) goto L_0606DFE2;
    m.st32(c.r[1], c.r[0]);
    c.r[0] = m.ld32(c.r[2]); c.r[2] += 4u;
    c.t = c.r[3] >= c.r[2] ? 1u : 0u;
    if (!c.t) goto L_0606DFE2;
    m.st32(c.r[1] + 4u, c.r[0]);
    c.r[1] += 8u; // Delay slot of the backedge branch.
    poll();
    goto L_0606DFCE;

L_0606DF3E:
    c.r[0] = m.ld32(c.r[2] + 60u); m.st32(c.r[1] + 60u, c.r[0]);
L_0606DF42:
    c.r[0] = m.ld32(c.r[2] + 56u); m.st32(c.r[1] + 56u, c.r[0]);
L_0606DF46:
    c.r[0] = m.ld32(c.r[2] + 52u); m.st32(c.r[1] + 52u, c.r[0]);
L_0606DF4A:
    c.r[0] = m.ld32(c.r[2] + 48u); m.st32(c.r[1] + 48u, c.r[0]);
L_0606DF4E:
    c.r[0] = m.ld32(c.r[2] + 44u); m.st32(c.r[1] + 44u, c.r[0]);
L_0606DF52:
    c.r[0] = m.ld32(c.r[2] + 40u); m.st32(c.r[1] + 40u, c.r[0]);
L_0606DF56:
    c.r[0] = m.ld32(c.r[2] + 36u); m.st32(c.r[1] + 36u, c.r[0]);
L_0606DF5A:
    c.r[0] = m.ld32(c.r[2] + 32u); m.st32(c.r[1] + 32u, c.r[0]);
L_0606DF5E:
    c.r[0] = m.ld32(c.r[2] + 28u); m.st32(c.r[1] + 28u, c.r[0]);
L_0606DF62:
    c.r[0] = m.ld32(c.r[2] + 24u); m.st32(c.r[1] + 24u, c.r[0]);
L_0606DF66:
    c.r[0] = m.ld32(c.r[2] + 20u); m.st32(c.r[1] + 20u, c.r[0]);
L_0606DF6A:
    c.r[0] = m.ld32(c.r[2] + 16u); m.st32(c.r[1] + 16u, c.r[0]);
L_0606DF6E:
    c.r[0] = m.ld32(c.r[2] + 12u); m.st32(c.r[1] + 12u, c.r[0]);
L_0606DF72:
    c.r[0] = m.ld32(c.r[2] + 8u); m.st32(c.r[1] + 8u, c.r[0]);
L_0606DF76:
    c.r[0] = m.ld32(c.r[2] + 4u); m.st32(c.r[1] + 4u, c.r[0]);
L_0606DF7A:
    c.r[0] = m.ld32(c.r[2]); m.st32(c.r[1], c.r[0]);
L_0606DF7E:
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_0606DFE2:
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Pack `r4..r7` and stack word `SP+2` into guest staging words and three MMIO outputs.
/// @details Preserves the AOT's conditional coordinate shifts driven by WRAM words
/// `0x06086AD2` and `0x06086F4C`. It stores five inputs at `0x06086AC8..0x06086AD0`, writes
/// the first input to `0x25D00006`, and writes each packed low 16-bit pair to both its WRAM
/// staging word (`0x06086AC4` / `0x06086AC6`) and MMIO (`0x25D00008` / `0x25D0000A`).
/// The final `r3` store is the RTS delay slot. There are no calls or loops, so no poll is due.
inline void native_06073B32([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = p126_2_exts_w(m.ld16(c.r[15] + 2u));
    c.r[3] = P126_2_STAGE_06086AC8; c.r[1] = c.r[0];
    m.st16(c.r[3], c.r[4]);
    c.r[3] = P126_2_STAGE_06086ACA; m.st16(c.r[3], c.r[5]);
    c.r[3] = P126_2_STAGE_06086ACC; m.st16(c.r[3], c.r[6]);
    c.r[3] = P126_2_STAGE_06086ACE; m.st16(c.r[3], c.r[7]);
    c.r[3] = P126_2_STAGE_06086AD0; m.st16(c.r[3], c.r[1]);
    c.r[3] = P126_2_MMIO_25D00006; m.st16(c.r[3], c.r[4]);

    c.r[0] = P126_2_CTRL_06086AD2;
    c.r[0] = p126_2_exts_w(m.ld16(c.r[0]));
    c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073B88;
    c.r[5] &= 0xFFFFu;
    c.r[5] >>= 2u;
    c.r[5] >>= 2u;
    c.r[5] >>= 2u;
    goto L_06073B8E;
L_06073B88:
    c.r[5] &= 0xFFFFu;
    c.r[5] >>= 2u;
    c.t = c.r[5] & 1u; c.r[5] >>= 1u;
L_06073B8E:
    c.r[0] = P126_2_CTRL_06086F4C;
    c.r[0] = p126_2_exts_w(m.ld16(c.r[0]));
    c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073B9C;
    c.r[6] &= 0xFFFFu;
    c.t = c.r[6] & 1u; c.r[6] >>= 1u;
L_06073B9C:
    c.r[4] = P126_2_STAGE_06086AC4;
    c.r[5] &= 0xFFFFu;
    c.r[6] &= 0xFFFFu;
    c.r[5] <<= 9u;
    c.t = c.r[5] >> 31; c.r[5] <<= 1u;
    c.r[5] += c.r[6];
    c.r[5] &= 0xFFFFu;
    m.st16(c.r[4], c.r[5]);
    c.r[3] = p126_2_exts_w(m.ld16(c.r[4]));
    c.r[2] = P126_2_MMIO_25D00008; m.st16(c.r[2], c.r[3]);

    c.r[0] = P126_2_CTRL_06086AD2;
    c.r[0] = p126_2_exts_w(m.ld16(c.r[0])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    {
        const bool shift_short = c.t != 0u;
        c.r[7] += 1u; // Delay slot of bt/s: increment before either coordinate path.
        if (shift_short) goto L_06073BC6;
    }
    c.r[7] &= 0xFFFFu; c.r[7] >>= 2u; c.r[7] >>= 2u; c.r[7] >>= 2u;
    goto L_06073BCC;
L_06073BC6:
    c.r[7] &= 0xFFFFu;
    c.r[7] >>= 2u;
    c.t = c.r[7] & 1u; c.r[7] >>= 1u;
L_06073BCC:
    c.r[0] = P126_2_CTRL_06086F4C;
    c.r[0] = p126_2_exts_w(m.ld16(c.r[0])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073BDA;
    c.r[1] &= 0xFFFFu;
    c.t = c.r[1] & 1u; c.r[1] >>= 1u;
L_06073BDA:
    c.r[7] &= 0xFFFFu; c.r[1] &= 0xFFFFu;
    c.r[4] = P126_2_STAGE_06086AC6;
    c.r[7] <<= 9u;
    c.t = c.r[7] >> 31; c.r[7] <<= 1u;
    c.r[7] += c.r[1];
    m.st16(c.r[4], c.r[7]);
    c.r[3] = p126_2_exts_w(m.ld16(c.r[4]));
    c.r[2] = P126_2_MMIO_25D0000A;
    m.st16(c.r[2], c.r[3]); // Delay slot of RTS.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s29(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060049B8u: native_060049B8(c, m, call, tail, poll); return true;
        case 0x060739A8u: native_060739A8(c, m, call, tail, poll); return true;
        case 0x0606DF28u: native_0606DF28(c, m, call, tail, poll); return true;
        case 0x06073B32u: native_06073B32(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
