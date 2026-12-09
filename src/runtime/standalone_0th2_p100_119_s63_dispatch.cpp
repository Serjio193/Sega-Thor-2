/// @file standalone_0th2_p100_119_s63_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 63.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p117_0th2_3.hpp"
#include "thor/game/p117_0th2_4.hpp"
#include "thor/game/p117_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607F5A4`.
/// @details
/// Checks `*(uint32_t*)(*0x06088648 + 52)`; returns `-7` if already `-1`.
/// Otherwise calls `0x0607CF48()`, sets `*(uint32_t*)(*0x06088648 + 52) = -1` in the branch
/// delay slot, returns `-10` if `r0 != 0`, or calls `0x060806FE()` and returns `0`.
inline void native_0607F5A4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[0] = P117_3_PTR_06088648;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] = m.ld32(c.r[0] + P117_3_STATE_OFFSET_52);
    c.t = (c.r[0] == P117_3_INVALID_SLOT) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P117_3_ERR_INVALID_HANDLE; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P117_3_SUB_0607CF48_ADDR;
    poll();
    call(c, 0x0607F5BCu, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = P117_3_INVALID_SLOT;
    c.r[2] = P117_3_PTR_06088648;
    c.r[2] = m.ld32(c.r[2]);
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u;
    m.st32(c.r[2] + P117_3_STATE_OFFSET_52, c.r[3]); // Delay slot of bt/s 0x0607F5DC
    if (c.t == 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P117_3_ERR_RELEASE_FAIL; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P117_3_SUB_060806FE_ADDR;
    poll();
    call(c, 0x0607F5E2u, c.r[3]);

    c.r[0] = 0u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603EA96`.
/// @details
/// Saves `r14`, `r8`, and `pr`, reserves 4 bytes on the stack holding `r4 + 0xD4`,
/// sets `r8 = r4 + 0xD4 + 20`, calls `0x0603EACE(r4)`, stores `r0` as `uint16_t` at `*r8`,
/// and writes `((*(uint8_t*)(r14 + 0x61)) << 5) + 0x100` to `*(uint16_t*)(r14 + 0x6C)`.
inline void native_0603EA96(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[14] = c.r[4];
    c.r[3] = P117_3_ENTITY_SUBRECORD_OFFSET_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[14];
    m.st32(c.r[15], c.r[3]);
    c.r[8] = c.r[3];
    c.r[8] += P117_3_SUBRECORD_WORD_OFFSET_20;

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0603EACE
    poll();
    call(c, 0x0603EAAEu, P117_3_SUB_0603EACE_ADDR);

    m.st16(c.r[8], static_cast<uint16_t>(c.r[0]));
    c.r[2] = P117_3_SCALE_BIAS_0100;
    c.r[0] = P117_3_ENTITY_BYTE_97_OFFSET;
    c.r[3] = static_cast<uint32_t>(p117_3_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.r[0] = P117_3_ENTITY_WORD_108_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = (c.r[3] >> 31) & 1u;
    c.r[3] <<= 1;
    c.r[3] += c.r[2];
    m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604FA48`.
/// @details
/// Saves `r14`, `pr`, and original `r4` on the stack, tests bit 0 of `*(int16_t*)0x06088B0A`,
/// and advances `r14 = r4 + 0xD4`. If bit 0 is set, calls `0x0601C68C(r14 + 12)` and then
/// `0x0601CA3A(orig_r4, r14 + 12, 24, 0x198, stack_arg=0x220F)`.
inline void native_0604FA48(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P117_4_SUBSTRUCT_OFFSET_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[2] = P117_4_FLAG_PTR_06088B0A;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);

    c.r[0] = static_cast<uint32_t>(p117_4_exts_w(m.ld16(c.r[2])));
    c.t = ((c.r[0] & P117_4_FLAG_BIT0_MASK) == 0u) ? 1u : 0u;
    c.r[14] += c.r[3]; // Delay slot of bt/s 0x0604FA7A
    if (c.t == 0u) {
        c.r[4] = c.r[14];
        c.r[1] = P117_4_SUB_0601C68C_ADDR;
        c.r[4] += P117_4_PARAM_ADD_12; // Delay slot of jsr @r1
        poll();
        call(c, 0x0604FA66u, c.r[1]);

        c.r[6] = P117_4_ARG6_24;
        c.r[2] = P117_4_SUB_0601CA3A_ADDR;
        c.r[5] = c.r[14];
        c.r[3] = P117_4_STACK_ARG_220F;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[7] = P117_4_ARG7_0198;
        c.r[4] = m.ld32(c.r[15] + 4u);
        c.r[5] += P117_4_PARAM_ADD_12; // Delay slot of jsr @r2
        poll();
        call(c, 0x0604FA78u, c.r[2]);
        c.r[15] += 4u;
    }

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078012`.
/// @details
/// Saves `SR` interrupt mask (`I3..I0`) on the stack, masks all interrupts (`I = 0xF`),
/// calls `0x06078050`, restores the previous interrupt mask, and returns `r0` from `0x06078050`.
inline void native_06078012(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= P117_4_SR_IMASK_NIBBLE;
    m.st32(c.r[15], c.r[0]);

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P117_4_SR_IMASK_CLEAR;
    c.r[0] &= c.r[3];
    c.r[0] |= P117_4_SR_IMASK_ALL;
    sh2_set_sr(c, c.r[0] & P117_4_SR_VALID_MASK);
    poll();

    poll();
    call(c, 0x0607802Eu, P117_4_SUB_06078050_ADDR);

    c.r[4] = c.r[0];
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= P117_4_SR_IMASK_NIBBLE;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P117_4_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P117_4_SR_VALID_MASK);
    poll();

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x060780F8`.
/// @details
/// Polls `*(int16_t*)0x25890008` up to `0x00240000` times until `(val & (r4 & 0xFFFF)) != 0`.
/// On match, writes `val` as `uint16_t` to `*r5` and returns `r0 = 0`; on timeout returns `-3`.
inline void native_060780F8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);

    c.r[11] = P117_4_POLL_REG_25890008;
    c.r[13] = P117_4_POLL_MAX_ITERS;
    c.r[14] = P117_4_POLL_OK;
    c.r[1] = P117_4_POLL_TIMEOUT_ERR;
    c.r[7] = c.r[14];

    for (;;) {
        c.r[6] = static_cast<uint32_t>(p117_4_exts_w(m.ld16(c.r[11])));
        c.r[2] = c.r[4] & P117_4_MASK_U16;
        c.r[3] = c.r[6] & P117_4_MASK_U16;
        c.r[3] &= c.r[2];
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = c.r[14];
            m.st16(c.r[5], static_cast<uint16_t>(c.r[6])); // Delay slot of bra 0x06078120
            break;
        }
        c.r[7] += 1u;
        c.t = (static_cast<int32_t>(c.r[7]) >= static_cast<int32_t>(c.r[13])) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();
    }

    c.r[0] = c.r[1];
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607CBF0`.
/// @details
/// Allocates a 24-byte stack frame, saves `pr` and `r4`, calls `0x06081898(r15 + 16)`,
/// clears byte `*(r15 + 16) = 0`, calls `0x060818C0(0, r15 + 16, r15 + 8, 1)`, saves
/// `r0` at `*(r15 + 4)`, calls `0x06081974(r15 + 8, saved_r4)`, and returns the saved `r0`.
inline void native_0607CBF0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P117_5_FRAME_SIZE_24;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P117_5_SUB_06081898_ADDR;
    c.r[4] += P117_5_BUF_OFFSET_16; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607CBFEu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = 0u;
    c.r[7] = 1u;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P117_5_BUF_OFFSET_16;
    c.r[4] = c.r[3];
    c.r[6] += P117_5_BUF_OFFSET_8;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[3] = P117_5_SUB_060818C0_ADDR;
    c.r[5] += P117_5_BUF_OFFSET_16; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607CC16u, c.r[3]);

    c.r[4] = c.r[15];
    m.st32(c.r[15] + P117_5_SAVED_R0_OFFSET_4, c.r[0]);
    c.r[5] = m.ld32(c.r[15]);
    c.r[3] = P117_5_SUB_06081974_ADDR;
    c.r[4] += P117_5_BUF_OFFSET_8; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607CC22u, c.r[3]);

    c.r[0] = m.ld32(c.r[15] + P117_5_SAVED_R0_OFFSET_4);
    c.r[15] += P117_5_FRAME_SIZE_24;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s63(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0607F5A4u: native_0607F5A4(c, m, call, tail, poll); return true;
        case 0x0603EA96u: native_0603EA96(c, m, call, tail, poll); return true;
        case 0x0604FA48u: native_0604FA48(c, m, call, tail, poll); return true;
        case 0x06078012u: native_06078012(c, m, call, tail, poll); return true;
        case 0x060780F8u: native_060780F8(c, m, call, tail, poll); return true;
        case 0x0607CBF0u: native_0607CBF0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
