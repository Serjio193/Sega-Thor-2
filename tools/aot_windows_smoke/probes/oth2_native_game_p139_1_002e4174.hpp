#pragma once
/**
 * @file oth2_native_game_p139_1_002e4174.hpp
 * @brief Direct native SH-2 translation for guest entry 0x002E4174.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_1.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x002E4174.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:3255; per-operation guest PCs and source order are retained.
inline void native_002E4174(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E4174 mov.l r14,@-r15
    c.r[2] = 0x3u;  // 002E4176 mov #3,r2
    c.r[1] = 0x06096523u;  // 002E4178 mov.l 0x002E41F0,r1
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E417A mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E417C mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E417E mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E4180 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E4182 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E4184 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E4186 sts.l pr,@-r15
    c.pr = 0x002E418Cu; st8(c.r[1], c.r[2]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E3FFCu); SH2_RET(c, 0x002E418Cu);  // 002E4188 bsr 0x002E3FFC ; mov.b r2,@r1
L_002E418C:
    c.r[0] = 0x06096A2Eu;  // 002E418C mov.l 0x002E41F4,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0]);  // 002E418E mov.w @r0,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E4190 tst r3,r3
    if (!c.t) { SH2_POLL(c); goto L_002E418C; }  // 002E4192 bf 0x002E418C
    c.r[8] = 0x160u;  // 002E4194 mov.w 0x002E41EC,r8
    c.r[9] = 0x2u;  // 002E4196 mov #2,r9
    c.r[11] = 0x06088D14u;  // 002E4198 mov.l 0x002E41F8,r11
    c.r[13] = 0x1u;  // 002E419A mov #1,r13
    c.r[14] = 0x002FD463u;  // 002E419C mov.l 0x002E41FC,r14
L_002E419E:
    c.r[2] = 0x06096514u;  // 002E419E mov.l 0x002E4200,r2
    c.r[3] = 0x06096A30u;  // 002E41A0 mov.l 0x002E4204,r3
    c.r[10] = ld32(c.r[2]);  // 002E41A2 mov.l @r2,r10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E41A4 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E41A6 tst #16,r0
    { const bool k = !c.t; c.r[12] = 0x0u; if (k) { goto L_002E41DC; } }  // 002E41A8 bf/s 0x002E41DC ; mov #0,r12
    c.r[2] = 0x06096A30u;  // 002E41AC mov.l 0x002E4204,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E41AE mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E41B0 tst r8,r3
    if (c.t) { goto L_002E4218; }  // 002E41B2 bt 0x002E4218
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E41B4 mov.b @r14,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E41B6 tst r1,r1
    if (c.t) { goto L_002E41DC; }  // 002E41B8 bt 0x002E41DC
    c.r[2] = 0x060138E0u;  // 002E41BA mov.l 0x002E4208,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E41C0u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E41C0u); }  // 002E41BC jsr @r2 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E41C0 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_002E41DC; } }  // 002E41C2 bt/s 0x002E41DC ; mov r0,r13
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E41C6 mov.b @r14,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 20);  // 002E41C8 mov.w @(20,r11),r0
    c.r[6] = c.r[0];  // 002E41CA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 16);  // 002E41CC mov.w @(16,r11),r0
    c.r[6] -= 24;  // 002E41CE add #-24,r6
    c.r[3] = 0x06013D40u;  // 002E41D0 mov.l 0x002E420C,r3
    c.r[5] = c.r[0];  // 002E41D2 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E41D8u; c.r[4] = c.r[13]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E41D8u); }  // 002E41D4 jsr @r3 ; mov r13,r4
    c.r[2] = 0x00100000u;  // 002E41D8 mov.l 0x002E4210,r2
    st32(c.r[13] + 48, c.r[2]);  // 002E41DA mov.l r2,@(48,r13)
L_002E41DC:
    c.r[7] = 0xC0u;  // 002E41DC mov.w 0x002E41EE,r7
    c.r[6] = 0x34u;  // 002E41DE mov #52,r6
    c.r[3] = 0x06004ECAu;  // 002E41E0 mov.l 0x002E4214,r3
    c.r[5] = 0x20u;  // 002E41E2 mov #32,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E41E8u; c.r[4] = 0x48u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E41E8u); }  // 002E41E4 jsr @r3 ; mov #72,r4
    goto L_002E42A8;  // 002E41E8 bra 0x002E42A8 ; nop
L_002E4218:
    c.pr = 0x002E421Cu; c.r[4] = 0xFu; SH2_POLL(c); native_jsr(c, c.pr, 0x002E3668u); SH2_RET(c, 0x002E421Cu);  // 002E4218 bsr 0x002E3668 ; mov #15,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 002E421C exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E421E tst r0,r0
    if (c.t) { goto L_002E428A; }  // 002E4220 bt 0x002E428A
    c.r[3] = 0x06096A2Eu;  // 002E4222 mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E4224 mov.w @r3,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 002E4226 tst #8,r0
    if (c.t) { goto L_002E423C; }  // 002E4228 bt 0x002E423C
    c.r[12] = 0x1u;  // 002E422A mov #1,r12
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E422C mov.b @r14,r0
    c.r[0] += 1;  // 002E422E add #1,r0
    c.r[0] &= 0x7u;  // 002E4230 and #7,r0
    c.r[2] = c.r[0];  // 002E4232 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4234 mov.b @r14,r0
    c.r[0] &= 0x38u;  // 002E4236 and #56,r0
    c.r[2] |= c.r[0];  // 002E4238 or r0,r2
    st8(c.r[14], c.r[2]);  // 002E423A mov.b r2,@r14
L_002E423C:
    c.r[3] = 0x06096A2Eu;  // 002E423C mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E423E mov.w @r3,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 002E4240 tst #4,r0
    if (c.t) { goto L_002E4256; }  // 002E4242 bt 0x002E4256
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4244 mov.b @r14,r0
    c.r[12] = c.r[13];  // 002E4246 mov r13,r12
    c.r[0] -= 1;  // 002E4248 add #-1,r0
    c.r[0] &= 0x7u;  // 002E424A and #7,r0
    c.r[2] = c.r[0];  // 002E424C mov r0,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E424E mov.b @r14,r0
    c.r[0] &= 0x38u;  // 002E4250 and #56,r0
    c.r[2] |= c.r[0];  // 002E4252 or r0,r2
    st8(c.r[14], c.r[2]);  // 002E4254 mov.b r2,@r14
L_002E4256:
    c.r[2] = 0x06096A2Eu;  // 002E4256 mov.l 0x002E434C,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E4258 mov.w @r2,r3
    c.t = (c.r[3] & c.r[9]) == 0;  // 002E425A tst r9,r3
    if (c.t) { goto L_002E4270; }  // 002E425C bt 0x002E4270
    c.r[12] = c.r[13];  // 002E425E mov r13,r12
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4260 mov.b @r14,r0
    c.r[0] += 8;  // 002E4262 add #8,r0
    c.r[0] &= 0x38u;  // 002E4264 and #56,r0
    c.r[3] = c.r[0];  // 002E4266 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4268 mov.b @r14,r0
    c.r[0] &= 0x7u;  // 002E426A and #7,r0
    c.r[3] |= c.r[0];  // 002E426C or r0,r3
    st8(c.r[14], c.r[3]);  // 002E426E mov.b r3,@r14
L_002E4270:
    c.r[3] = 0x06096A2Eu;  // 002E4270 mov.l 0x002E434C,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E4272 mov.w @r3,r2
    c.t = (c.r[2] & c.r[13]) == 0;  // 002E4274 tst r13,r2
    if (c.t) { goto L_002E428A; }  // 002E4276 bt 0x002E428A
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4278 mov.b @r14,r0
    c.r[12] = c.r[13];  // 002E427A mov r13,r12
    c.r[0] -= 8;  // 002E427C add #-8,r0
    c.r[0] &= 0x38u;  // 002E427E and #56,r0
    c.r[2] = c.r[0];  // 002E4280 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4282 mov.b @r14,r0
    c.r[0] &= 0x7u;  // 002E4284 and #7,r0
    c.r[2] |= c.r[0];  // 002E4286 or r0,r2
    st8(c.r[14], c.r[2]);  // 002E4288 mov.b r2,@r14
L_002E428A:
    c.r[12] = (uint32_t)(int32_t)(int8_t)c.r[12];  // 002E428A exts.b r12,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 002E428C tst r12,r12
    if (c.t) { goto L_002E4294; }  // 002E428E bt 0x002E4294
    c.pr = 0x002E4294u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E409Cu); SH2_RET(c, 0x002E4294u);  // 002E4290 bsr 0x002E409C ; nop
L_002E4294:
    c.r[2] = 0x06096514u;  // 002E4294 mov.l 0x002E4350,r2
    c.r[3] = ld32(c.r[2]);  // 002E4296 mov.l @r2,r3
    c.t = c.r[10] == c.r[3];  // 002E4298 cmp/eq r3,r10
    if (c.t) { SH2_POLL(c); goto L_002E4294; }  // 002E429A bt 0x002E4294
    c.r[4] = 0x060889CCu;  // 002E429C mov.l 0x002E4354,r4
    c.r[3] = 0x06005164u;  // 002E429E mov.l 0x002E4358,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E42A4u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E42A4u); }  // 002E42A0 jsr @r3 ; nop
    SH2_POLL(c); goto L_002E419E;  // 002E42A4 bra 0x002E419E ; nop
L_002E42A8:
    c.r[3] = 0x06096A2Eu;  // 002E42A8 mov.l 0x002E434C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E42AA mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E42AC tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E42A8; }  // 002E42AE bf 0x002E42A8
    c.r[2] = 0x06096523u;  // 002E42B0 mov.l 0x002E435C,r2
    st8(c.r[2], c.r[9]);  // 002E42B2 mov.b r9,@r2
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E42B4 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 002E42B6 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E42B8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E42BA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E42BC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E42BE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E42C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E42C2 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
