/// @file standalone_0th2_p120_147_low_s3_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 3.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p135_0th2_5.hpp"
#include "thor/game/p139_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Submits the TH2.LOW descriptor records and tail-dispatches to the fixed guest routine.
/// @param c Master SH-2 state; r4/r5 address guest descriptors and r15 is Saturn guest stack memory.
/// @return Updates descriptor state, restores saved stack registers in the JMP delay slot, then tail-calls.
/// @details Source: patched NTSC TH2.LOW, p_th2_low_000.cpp:6372. Calls to 0x002E73FC/0x002E7464 are polled; tail default retains sh2_call.
inline void native_002E5F14([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E5F14 mov.l r14,@-r15
    c.r[7] = 0x6u;  // 002E5F16 mov #6,r7
    c.r[3] = 0x002E73FCu;  // 002E5F18 mov.l 0x002E6028,r3
    c.r[14] = c.r[5];  // 002E5F1A mov r5,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E5F1C mov.l r13,@-r15
    c.r[6] = c.r[14];  // 002E5F1E mov r14,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F20 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 002E5F22 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E5F24 sts.l pr,@-r15
    c.r[12] = 0x1u;  // 002E5F26 mov #1,r12
    c.r[4] = 0x002ECDE0u;  // 002E5F28 mov.l 0x002E6024,r4
    c.r[15] -= 16;  // 002E5F2A add #-16,r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F2C mov.l r12,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F32u; c.r[5] = c.r[13]; poll(); call(c, c.pr, x);  }  // 002E5F2E jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F32 mov #6,r7
    c.r[4] = 0x002ECDE4u;  // 002E5F34 mov.l 0x002E602C,r4
    c.r[6] = c.r[14];  // 002E5F36 mov r14,r6
    c.r[3] = 0x002E73FCu;  // 002E5F38 mov.l 0x002E6028,r3
    c.r[6] += 10;  // 002E5F3A add #10,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F3C mov.l r12,@-r15
    c.r[0] = c.r[6];  // 002E5F3E mov r6,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 002E5F40 mov.w r0,@(8,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F46u; c.r[5] = c.r[13]; poll(); call(c, c.pr, x);  }  // 002E5F42 jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F46 mov #6,r7
    c.r[4] = 0x002ECDE8u;  // 002E5F48 mov.l 0x002E6030,r4
    c.r[0] = c.r[14];  // 002E5F4A mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F4C mov.l 0x002E6028,r3
    c.r[0] += 20;  // 002E5F4E add #20,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F50 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F52 mov r0,r6
    m.st16(c.r[15] + 16, c.r[0]);  // 002E5F54 mov.w r0,@(16,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F5Au; c.r[5] = c.r[13]; poll(); call(c, c.pr, x);  }  // 002E5F56 jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F5A mov #6,r7
    c.r[4] = 0x002ECDECu;  // 002E5F5C mov.l 0x002E6034,r4
    c.r[0] = c.r[14];  // 002E5F5E mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F60 mov.l 0x002E6028,r3
    c.r[0] += 30;  // 002E5F62 add #30,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F64 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F66 mov r0,r6
    m.st16(c.r[15] + 28, c.r[0]);  // 002E5F68 mov.w r0,@(28,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F6Eu; c.r[5] = c.r[13]; poll(); call(c, c.pr, x);  }  // 002E5F6A jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F6E mov #6,r7
    c.r[4] = 0x002ECDF0u;  // 002E5F70 mov.l 0x002E6038,r4
    c.r[0] = c.r[14];  // 002E5F72 mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F74 mov.l 0x002E6028,r3
    c.r[0] += 40;  // 002E5F76 add #40,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E5F78 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F7A mov r0,r6
    m.st16(c.r[15] + 28, c.r[0]);  // 002E5F7C mov.w r0,@(28,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F82u; c.r[5] = c.r[13]; poll(); call(c, c.pr, x);  }  // 002E5F7E jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F82 mov #6,r7
    c.r[4] = 0x002ECDF4u;  // 002E5F84 mov.l 0x002E603C,r4
    c.r[6] = c.r[14];  // 002E5F86 mov r14,r6
    c.r[2] = 0x002E7464u;  // 002E5F88 mov.l 0x002E6040,r2
    c.r[12] = c.r[13];  // 002E5F8A mov r13,r12
    c.r[12] += 8;  // 002E5F8C add #8,r12
    { const uint32_t x = c.r[2]; c.pr = 0x002E5F92u; c.r[5] = c.r[12]; poll(); call(c, c.pr, x);  }  // 002E5F8E jsr @r2 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5F92 mov #6,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 002E5F94 mov.w @(20,r15),r0
    c.r[6] = c.r[0];  // 002E5F96 mov r0,r6
    c.r[4] = 0x002ECDF8u;  // 002E5F98 mov.l 0x002E6044,r4
    c.r[3] = 0x002E7464u;  // 002E5F9A mov.l 0x002E6040,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FA0u; c.r[5] = c.r[12]; poll(); call(c, c.pr, x);  }  // 002E5F9C jsr @r3 ; mov r12,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 24);  // 002E5FA0 mov.w @(24,r15),r0
    c.r[7] = 0x6u;  // 002E5FA2 mov #6,r7
    c.r[4] = 0x002ECDFCu;  // 002E5FA4 mov.l 0x002E6048,r4
    c.r[6] = c.r[0];  // 002E5FA6 mov r0,r6
    c.r[3] = 0x002E7464u;  // 002E5FA8 mov.l 0x002E6040,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FAEu; c.r[5] = c.r[12]; poll(); call(c, c.pr, x);  }  // 002E5FAA jsr @r3 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5FAE mov #6,r7
    c.r[4] = 0x002ECE00u;  // 002E5FB0 mov.l 0x002E604C,r4
    c.r[0] = 0x20u;  // 002E5FB2 mov #32,r0
    c.r[3] = 0x002E7464u;  // 002E5FB4 mov.l 0x002E6040,r3
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 002E5FB6 mov.w @(r0,r15),r6
    m.st32(c.r[15] + 20, c.r[4]);  // 002E5FB8 mov.l r4,@(20,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FBEu; c.r[5] = c.r[12]; poll(); call(c, c.pr, x);  }  // 002E5FBA jsr @r3 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5FBE mov #6,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 002E5FC0 mov.w @(28,r15),r0
    c.r[5] = c.r[12];  // 002E5FC2 mov r12,r5
    c.r[4] = m.ld32(c.r[15] + 20);  // 002E5FC4 mov.l @(20,r15),r4
    c.r[6] = c.r[0];  // 002E5FC6 mov r0,r6
    c.r[3] = 0x002E7464u;  // 002E5FC8 mov.l 0x002E6040,r3
    c.r[15] += 36;  // 002E5FCA add #36,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E5FCC lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E5FCE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E5FD0 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x002E7464u: tail(c, 0x002E7464u); return; default: tail(c, x); return; } }  // 002E5FD2 jmp @r3 ; mov.l @r15+,r14
}

/// @brief Execute the guest routine beginning at PC 0x002E4174.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:3255; per-operation guest PCs and source order are retained.
inline void native_002E4174([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4174 mov.l r14,@-r15
    c.r[2] = 0x3u;  // 002E4176 mov #3,r2
    c.r[1] = 0x06096523u;  // 002E4178 mov.l 0x002E41F0,r1
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E417A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E417C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E417E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E4180 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E4182 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E4184 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E4186 sts.l pr,@-r15
    c.pr = 0x002E418Cu; m.st8(c.r[1], c.r[2]); poll(); call(c, c.pr, 0x002E3FFCu);   // 002E4188 bsr 0x002E3FFC ; mov.b r2,@r1
L_002E418C:
    c.r[0] = 0x06096A2Eu;  // 002E418C mov.l 0x002E41F4,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E418E mov.w @r0,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E4190 tst r3,r3
    if (!c.t) { poll(); goto L_002E418C; }  // 002E4192 bf 0x002E418C
    c.r[8] = 0x160u;  // 002E4194 mov.w 0x002E41EC,r8
    c.r[9] = 0x2u;  // 002E4196 mov #2,r9
    c.r[11] = 0x06088D14u;  // 002E4198 mov.l 0x002E41F8,r11
    c.r[13] = 0x1u;  // 002E419A mov #1,r13
    c.r[14] = 0x002FD463u;  // 002E419C mov.l 0x002E41FC,r14
L_002E419E:
    c.r[2] = 0x06096514u;  // 002E419E mov.l 0x002E4200,r2
    c.r[3] = 0x06096A30u;  // 002E41A0 mov.l 0x002E4204,r3
    c.r[10] = m.ld32(c.r[2]);  // 002E41A2 mov.l @r2,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E41A4 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E41A6 tst #16,r0
    { const bool k = !c.t; c.r[12] = 0x0u; if (k) { goto L_002E41DC; } }  // 002E41A8 bf/s 0x002E41DC ; mov #0,r12
    c.r[2] = 0x06096A30u;  // 002E41AC mov.l 0x002E4204,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E41AE mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E41B0 tst r8,r3
    if (c.t) { goto L_002E4218; }  // 002E41B2 bt 0x002E4218
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E41B4 mov.b @r14,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E41B6 tst r1,r1
    if (c.t) { goto L_002E41DC; }  // 002E41B8 bt 0x002E41DC
    c.r[2] = 0x060138E0u;  // 002E41BA mov.l 0x002E4208,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E41C0u; poll(); call(c, c.pr, x); }  // 002E41BC jsr @r2 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E41C0 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_002E41DC; } }  // 002E41C2 bt/s 0x002E41DC ; mov r0,r13
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E41C6 mov.b @r14,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 002E41C8 mov.w @(20,r11),r0
    c.r[6] = c.r[0];  // 002E41CA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 002E41CC mov.w @(16,r11),r0
    c.r[6] -= 24;  // 002E41CE add #-24,r6
    c.r[3] = 0x06013D40u;  // 002E41D0 mov.l 0x002E420C,r3
    c.r[5] = c.r[0];  // 002E41D2 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E41D8u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x); }  // 002E41D4 jsr @r3 ; mov r13,r4
    c.r[2] = 0x00100000u;  // 002E41D8 mov.l 0x002E4210,r2
    m.st32(c.r[13] + 48, c.r[2]);  // 002E41DA mov.l r2,@(48,r13)
L_002E41DC:
    c.r[7] = 0xC0u;  // 002E41DC mov.w 0x002E41EE,r7
    c.r[6] = 0x34u;  // 002E41DE mov #52,r6
    c.r[3] = 0x06004ECAu;  // 002E41E0 mov.l 0x002E4214,r3
    c.r[5] = 0x20u;  // 002E41E2 mov #32,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E41E8u; c.r[4] = 0x48u; poll(); call(c, c.pr, x); }  // 002E41E4 jsr @r3 ; mov #72,r4
    goto L_002E42A8;  // 002E41E8 bra 0x002E42A8 ; nop
L_002E4218:
    c.pr = 0x002E421Cu; c.r[4] = 0xFu; poll(); call(c, c.pr, 0x002E3668u);   // 002E4218 bsr 0x002E3668 ; mov #15,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 002E421C exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E421E tst r0,r0
    if (c.t) { goto L_002E428A; }  // 002E4220 bt 0x002E428A
    c.r[3] = 0x06096A2Eu;  // 002E4222 mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E4224 mov.w @r3,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 002E4226 tst #8,r0
    if (c.t) { goto L_002E423C; }  // 002E4228 bt 0x002E423C
    c.r[12] = 0x1u;  // 002E422A mov #1,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E422C mov.b @r14,r0
    c.r[0] += 1;  // 002E422E add #1,r0
    c.r[0] &= 0x7u;  // 002E4230 and #7,r0
    c.r[2] = c.r[0];  // 002E4232 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4234 mov.b @r14,r0
    c.r[0] &= 0x38u;  // 002E4236 and #56,r0
    c.r[2] |= c.r[0];  // 002E4238 or r0,r2
    m.st8(c.r[14], c.r[2]);  // 002E423A mov.b r2,@r14
L_002E423C:
    c.r[3] = 0x06096A2Eu;  // 002E423C mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E423E mov.w @r3,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 002E4240 tst #4,r0
    if (c.t) { goto L_002E4256; }  // 002E4242 bt 0x002E4256
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4244 mov.b @r14,r0
    c.r[12] = c.r[13];  // 002E4246 mov r13,r12
    c.r[0] -= 1;  // 002E4248 add #-1,r0
    c.r[0] &= 0x7u;  // 002E424A and #7,r0
    c.r[2] = c.r[0];  // 002E424C mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E424E mov.b @r14,r0
    c.r[0] &= 0x38u;  // 002E4250 and #56,r0
    c.r[2] |= c.r[0];  // 002E4252 or r0,r2
    m.st8(c.r[14], c.r[2]);  // 002E4254 mov.b r2,@r14
L_002E4256:
    c.r[2] = 0x06096A2Eu;  // 002E4256 mov.l 0x002E434C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E4258 mov.w @r2,r3
    c.t = (c.r[3] & c.r[9]) == 0;  // 002E425A tst r9,r3
    if (c.t) { goto L_002E4270; }  // 002E425C bt 0x002E4270
    c.r[12] = c.r[13];  // 002E425E mov r13,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4260 mov.b @r14,r0
    c.r[0] += 8;  // 002E4262 add #8,r0
    c.r[0] &= 0x38u;  // 002E4264 and #56,r0
    c.r[3] = c.r[0];  // 002E4266 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4268 mov.b @r14,r0
    c.r[0] &= 0x7u;  // 002E426A and #7,r0
    c.r[3] |= c.r[0];  // 002E426C or r0,r3
    m.st8(c.r[14], c.r[3]);  // 002E426E mov.b r3,@r14
L_002E4270:
    c.r[3] = 0x06096A2Eu;  // 002E4270 mov.l 0x002E434C,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E4272 mov.w @r3,r2
    c.t = (c.r[2] & c.r[13]) == 0;  // 002E4274 tst r13,r2
    if (c.t) { goto L_002E428A; }  // 002E4276 bt 0x002E428A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4278 mov.b @r14,r0
    c.r[12] = c.r[13];  // 002E427A mov r13,r12
    c.r[0] -= 8;  // 002E427C add #-8,r0
    c.r[0] &= 0x38u;  // 002E427E and #56,r0
    c.r[2] = c.r[0];  // 002E4280 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E4282 mov.b @r14,r0
    c.r[0] &= 0x7u;  // 002E4284 and #7,r0
    c.r[2] |= c.r[0];  // 002E4286 or r0,r2
    m.st8(c.r[14], c.r[2]);  // 002E4288 mov.b r2,@r14
L_002E428A:
    c.r[12] = (uint32_t)(int32_t)(int8_t)c.r[12];  // 002E428A exts.b r12,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 002E428C tst r12,r12
    if (c.t) { goto L_002E4294; }  // 002E428E bt 0x002E4294
    c.pr = 0x002E4294u; poll(); call(c, c.pr, 0x002E409Cu);   // 002E4290 bsr 0x002E409C ; nop
L_002E4294:
    c.r[2] = 0x06096514u;  // 002E4294 mov.l 0x002E4350,r2
    c.r[3] = m.ld32(c.r[2]);  // 002E4296 mov.l @r2,r3
    c.t = c.r[10] == c.r[3];  // 002E4298 cmp/eq r3,r10
    if (c.t) { poll(); goto L_002E4294; }  // 002E429A bt 0x002E4294
    c.r[4] = 0x060889CCu;  // 002E429C mov.l 0x002E4354,r4
    c.r[3] = 0x06005164u;  // 002E429E mov.l 0x002E4358,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E42A4u; poll(); call(c, c.pr, x); }  // 002E42A0 jsr @r3 ; nop
    poll(); goto L_002E419E;  // 002E42A4 bra 0x002E419E ; nop
L_002E42A8:
    c.r[3] = 0x06096A2Eu;  // 002E42A8 mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E42AA mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E42AC tst r0,r0
    if (!c.t) { poll(); goto L_002E42A8; }  // 002E42AE bf 0x002E42A8
    c.r[2] = 0x06096523u;  // 002E42B0 mov.l 0x002E435C,r2
    m.st8(c.r[2], c.r[9]);  // 002E42B2 mov.b r9,@r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E42B4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42B6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42B8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42BA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42BC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42BE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E42C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E42C2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s3(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E5F14u: native_002E5F14(c, m, call, tail, poll); return true;
        case 0x002E4174u: native_002E4174(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
