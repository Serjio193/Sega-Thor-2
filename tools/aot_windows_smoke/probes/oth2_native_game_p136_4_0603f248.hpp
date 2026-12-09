#pragma once
/**
 * @file oth2_native_game_p136_4_0603f248.hpp
 * @brief Direct native Master SH-2 translations for P136 packet 4 (dual-exit helper).
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest pointers and stacks
 * remain Saturn addresses accessed through canonical guest-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p136_0th2_4.hpp"
namespace thor::probe {
/// @brief Applies the guest action beginning at PC 0x0603F248 with two source exit paths.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Follows the source return or tail-call path after restoring its path-specific saved state.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp:4628. Eleven call polls are retained; the early branch tail-calls 0x0603F3EC.
inline void native_0603F248(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0603F248 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 0603F24A mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0603F24C mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0603F24E mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0603F250 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 0603F252 mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603F254 sts.l pr,@-r15
    c.r[2] = 0x6u;  // 0603F256 mov #6,r2
    c.r[12] = 0xD4u;  // 0603F258 mov.w 0x0603F2E0,r12
    c.r[15] -= 4;  // 0603F25A add #-4,r15
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0603F25C mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0603F25E extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0603F260 cmp/ge r2,r3
    { const bool k = !c.t; c.r[12] += c.r[14]; if (k) { goto L_0603F27A; } }  // 0603F262 bf/s 0x0603F27A ; add r14,r12
    c.r[5] = c.r[13];  // 0603F266 mov r13,r5
    c.pr = 0x0603F26Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0603F146u); SH2_RET(c, 0x0603F26Cu);  // 0603F268 bsr 0x0603F146 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F26C tst r0,r0
    if (c.t) { goto L_0603F27A; }  // 0603F26E bt 0x0603F27A
    c.r[3] = 0x0u;  // 0603F270 mov #0,r3
    c.r[0] = 0x26u;  // 0603F272 mov #38,r0
    st8(c.r[0] + c.r[12], c.r[3]);  // 0603F274 mov.b r3,@(r0,r12)
    c.r[0] = 0x4u; goto L_0603F2D4;  // 0603F276 bra 0x0603F2D4 ; mov #4,r0
L_0603F27A:
    c.r[0] = 0x26u;  // 0603F27A mov #38,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[12]);  // 0603F27C mov.b @(r0,r12),r0
    c.t = c.r[0] == 0x0u;  // 0603F27E cmp/eq #0,r0
    if (c.t) { goto L_0603F28A; }  // 0603F280 bt 0x0603F28A
    c.t = c.r[0] == 0x1u;  // 0603F282 cmp/eq #1,r0
    if (c.t) { goto L_0603F2BC; }  // 0603F284 bt 0x0603F2BC
    goto L_0603F2CC;  // 0603F286 bra 0x0603F2CC ; nop
L_0603F28A:
    c.r[0] = 0x61u;  // 0603F28A mov #97,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0603F28C mov.b @(r0,r14),r3
    c.r[2] = 0x4u;  // 0603F28E mov #4,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0603F290 extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0603F292 cmp/ge r2,r3
    st32(c.r[15], c.r[3]);  // 0603F294 mov.l r3,@r15
    if (!c.t) { goto L_0603F2AC; }  // 0603F296 bf 0x0603F2AC
    c.r[0] = 0x6u;  // 0603F298 mov #6,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0603F29A cmp/ge r0,r3
    if (c.t) { goto L_0603F2AC; }  // 0603F29C bt 0x0603F2AC
    c.r[5] = c.r[13];  // 0603F29E mov r13,r5
    c.pr = 0x0603F2A4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0603F146u); SH2_RET(c, 0x0603F2A4u);  // 0603F2A0 bsr 0x0603F146 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F2A4 tst r0,r0
    if (c.t) { goto L_0603F2AC; }  // 0603F2A6 bt 0x0603F2AC
    c.r[0] = 0x4u; goto L_0603F2D4;  // 0603F2A8 bra 0x0603F2D4 ; mov #4,r0
L_0603F2AC:
    c.r[5] = c.r[13];  // 0603F2AC mov r13,r5
    c.r[4] = c.r[14];  // 0603F2AE mov r14,r4
    c.r[15] += 4;  // 0603F2B0 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2B2 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2B4 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2B6 mov.l @r15+,r13
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_tail_jmp(c, 0x0603F3ECu); return; }  // 0603F2B8 bra 0x0603F3EC ; mov.l @r15+,r14
L_0603F2BC:
    c.r[5] = c.r[13];  // 0603F2BC mov r13,r5
    c.r[4] = c.r[14];  // 0603F2BE mov r14,r4
    c.r[15] += 4;  // 0603F2C0 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2C2 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2C4 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2C6 mov.l @r15+,r13
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; goto L_0603F2F0;  // 0603F2C8 bra 0x0603F2F0 ; mov.l @r15+,r14
L_0603F2CC:
    c.r[3] = 0x0u;  // 0603F2CC mov #0,r3
    c.r[0] = 0x26u;  // 0603F2CE mov #38,r0
    st8(c.r[0] + c.r[12], c.r[3]);  // 0603F2D0 mov.b r3,@(r0,r12)
    c.r[0] = c.r[3];  // 0603F2D2 mov r3,r0
L_0603F2D4:
    c.r[15] += 4;  // 0603F2D4 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2D6 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2D8 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603F2DA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603F2DC rts ; mov.l @r15+,r14
L_0603F2F0:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0603F2F0 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 0603F2F2 mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0603F2F4 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0603F2F6 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0603F2F8 mov.l r12,@-r15
    c.r[2] = 0x0u;  // 0603F2FA mov #0,r2
    c.r[13] = 0xD4u;  // 0603F2FC mov.w 0x0603F3D6,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0603F2FE mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0603F300 mov.l r10,@-r15
    c.r[13] += c.r[14];  // 0603F302 add r14,r13
    c.r[11] = 0x0601BF98u;  // 0603F304 mov.l 0x0603F3DC,r11
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0603F306 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603F308 sts.l pr,@-r15
    c.r[10] = 0x060859F0u;  // 0603F30A mov.l 0x0603F3D8,r10
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0603F30C mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0603F30E extu.b r3,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 2);  // 0603F310 mov.b @(2,r13),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0603F312 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 0603F314 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0603F316 shar r3
    c.r[3] -= c.r[0];  // 0603F318 sub r0,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0603F31A cmp/pz r3
    { const bool k = !c.t; c.r[12] = c.r[5]; if (k) { goto L_0603F346; } }  // 0603F31C bf/s 0x0603F346 ; mov r5,r12
    c.r[2] = 0x06019492u;  // 0603F320 mov.l 0x0603F3E0,r2
    c.r[6] = 0x7Bu;  // 0603F322 mov #123,r6
    c.r[5] = c.r[12];  // 0603F324 mov r12,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F32Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F32Au); }  // 0603F326 jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F32A tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F32C bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F32E mov r10,r6
    c.r[5] = 0x3u;  // 0603F330 mov #3,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F336u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F336u); }  // 0603F332 jsr @r11 ; mov r14,r4
    c.r[3] = 0x1u;  // 0603F336 mov #1,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 2);  // 0603F338 mov.b @(2,r13),r0
    c.r[0] += 1;  // 0603F33A add #1,r0
    st8(c.r[13] + 2, c.r[0]);  // 0603F33C mov.b r0,@(2,r13)
    c.r[0] = 0x26u;  // 0603F33E mov #38,r0
    st8(c.r[0] + c.r[13], c.r[3]);  // 0603F340 mov.b r3,@(r0,r13)
    c.r[0] = c.r[3]; goto L_0603F3C6;  // 0603F342 bra 0x0603F3C6 ; mov r3,r0
L_0603F346:
    c.r[0] = 0x61u;  // 0603F346 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0603F348 mov.b @(r0,r14),r2
    c.r[3] = 0x5u;  // 0603F34A mov #5,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0603F34C extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0603F34E cmp/ge r3,r2
    { const bool k = !c.t; c.r[9] = 0x0u; if (k) { goto L_0603F372; } }  // 0603F350 bf/s 0x0603F372 ; mov #0,r9
    c.r[1] = 0x06019492u;  // 0603F354 mov.l 0x0603F3E0,r1
    c.r[6] = 0x7Bu;  // 0603F356 mov #123,r6
    c.r[5] = c.r[12];  // 0603F358 mov r12,r5
    { const uint32_t x = c.r[1]; c.pr = 0x0603F35Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F35Eu); }  // 0603F35A jsr @r1 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F35E tst r0,r0
    if (c.t) { goto L_0603F372; }  // 0603F360 bt 0x0603F372
    c.r[6] = c.r[10];  // 0603F362 mov r10,r6
    c.r[5] = 0x4u;  // 0603F364 mov #4,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F36Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F36Au); }  // 0603F366 jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F36A mov #38,r0
    st8(c.r[0] + c.r[13], c.r[9]);  // 0603F36C mov.b r9,@(r0,r13)
    c.r[0] = 0x2u; goto L_0603F3C6;  // 0603F36E bra 0x0603F3C6 ; mov #2,r0
L_0603F372:
    c.r[0] = 0x61u;  // 0603F372 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0603F374 mov.b @(r0,r14),r2
    c.r[3] = 0x3u;  // 0603F376 mov #3,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0603F378 extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0603F37A cmp/ge r3,r2
    if (!c.t) { goto L_0603F3A6; }  // 0603F37C bf 0x0603F3A6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0603F37E mov.w @(20,r13),r0
    c.r[2] = 0x0600406Cu;  // 0603F380 mov.l 0x0603F3E4,r2
    c.r[5] = c.r[0];  // 0603F382 mov r0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F388u; c.r[4] = 0x5Au; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F388u); }  // 0603F384 jsr @r2 ; mov #90,r4
    c.r[3] = 0x0601B1E8u;  // 0603F388 mov.l 0x0603F3E8,r3
    c.r[6] = c.r[0];  // 0603F38A mov r0,r6
    c.r[5] = c.r[12];  // 0603F38C mov r12,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0603F392u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F392u); }  // 0603F38E jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F392 tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F394 bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F396 mov r10,r6
    c.r[5] = 0x5u;  // 0603F398 mov #5,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F39Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F39Eu); }  // 0603F39A jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F39E mov #38,r0
    st8(c.r[0] + c.r[13], c.r[9]);  // 0603F3A0 mov.b r9,@(r0,r13)
    c.r[0] = 0x3u; goto L_0603F3C6;  // 0603F3A2 bra 0x0603F3C6 ; mov #3,r0
L_0603F3A6:
    c.r[6] = 0x7Bu;  // 0603F3A6 mov #123,r6
    c.r[2] = 0x06019492u;  // 0603F3A8 mov.l 0x0603F3E0,r2
    c.r[5] = c.r[12];  // 0603F3AA mov r12,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F3B0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F3B0u); }  // 0603F3AC jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F3B0 tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F3B2 bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F3B4 mov r10,r6
    c.r[5] = 0x4u;  // 0603F3B6 mov #4,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F3BCu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603F3BCu); }  // 0603F3B8 jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F3BC mov #38,r0
    st8(c.r[0] + c.r[13], c.r[9]);  // 0603F3BE mov.b r9,@(r0,r13)
    c.r[0] = 0x2u; goto L_0603F3C6;  // 0603F3C0 bra 0x0603F3C6 ; mov #2,r0
L_0603F3C4:
    c.r[0] = 0x0u;  // 0603F3C4 mov #0,r0
L_0603F3C6:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F3C6 lds.l @r15+,pr
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0603F3C8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0603F3CA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0603F3CC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603F3CE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603F3D0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603F3D2 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
