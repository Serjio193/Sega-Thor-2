#pragma once
/**
 * @file oth2_native_game_p136_5.hpp
 * @brief Direct native Master SH-2 translations for P136 packet 5.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest pointers and stacks
 * remain Saturn addresses accessed through canonical guest-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p136_0th2_5.hpp"
namespace thor::probe {
/// @brief Runs the guest record operation beginning at PC 0x0601A338.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 addresses Saturn guest stack memory.
/// @return Updates guest fields and retains the source helper result in the SH-2 state.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_005.cpp:3503. Four helper call edges retain their polling and delay slots.
inline void native_0601A338(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0601A338 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0601A33A mov r4,r14
    c.r[2] = 0x06088B08u;  // 0601A33C mov.l 0x0601A444,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0601A33E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0601A340 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0601A342 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0601A344 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0601A346 sts.l pr,@-r15
    c.r[13] = 0x06088D14u;  // 0601A348 mov.l 0x0601A440,r13
    c.r[15] -= 4;  // 0601A34A add #-4,r15
    c.r[12] = 0xD4u;  // 0601A34C mov.w 0x0601A43A,r12
    st8(c.r[15], c.r[5]);  // 0601A34E mov.b r5,@r15
    c.r[11] = 0xD4u;  // 0601A350 mov.w 0x0601A43A,r11
    c.r[12] += c.r[14];  // 0601A352 add r14,r12
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0601A354 mov.b @r2,r3
    c.r[11] += c.r[13];  // 0601A356 add r13,r11
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601A358 tst r3,r3
    { const bool k = !c.t; c.r[10] = 0x0u; if (k) { goto L_0601A404; } }  // 0601A35A bf/s 0x0601A404 ; mov #0,r10
    c.r[3] = 0x1Fu;  // 0601A35E mov #31,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0601A360 mov.w @(16,r14),r0
    c.r[3] += c.r[14];  // 0601A362 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A364 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A366 add r3,r0
    c.r[1] = c.r[0];  // 0601A368 mov r0,r1
    c.r[3] = 0x20u;  // 0601A36A mov #32,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0601A36C mov.w @(16,r13),r0
    c.r[3] += c.r[13];  // 0601A36E add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A370 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A372 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A374 cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A376 bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0601A378 mov.w @(16,r14),r0
    c.r[3] = 0x20u;  // 0601A37A mov #32,r3
    c.r[3] += c.r[14];  // 0601A37C add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A37E mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A380 add r3,r0
    c.r[1] = c.r[0];  // 0601A382 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0601A384 mov.w @(16,r13),r0
    c.r[3] = 0x1Fu;  // 0601A386 mov #31,r3
    c.r[3] += c.r[13];  // 0601A388 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A38A mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A38C add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A38E cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A390 bf 0x0601A404
    c.r[3] = 0x21u;  // 0601A392 mov #33,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0601A394 mov.w @(20,r14),r0
    c.r[3] += c.r[14];  // 0601A396 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A398 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A39A add r3,r0
    c.r[1] = c.r[0];  // 0601A39C mov r0,r1
    c.r[3] = 0x22u;  // 0601A39E mov #34,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0601A3A0 mov.w @(20,r13),r0
    c.r[3] += c.r[13];  // 0601A3A2 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A3A4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3A6 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A3A8 cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A3AA bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0601A3AC mov.w @(20,r14),r0
    c.r[3] = 0x22u;  // 0601A3AE mov #34,r3
    c.r[3] += c.r[14];  // 0601A3B0 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A3B2 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3B4 add r3,r0
    c.r[1] = c.r[0];  // 0601A3B6 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0601A3B8 mov.w @(20,r13),r0
    c.r[3] = 0x21u;  // 0601A3BA mov #33,r3
    c.r[3] += c.r[13];  // 0601A3BC add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A3BE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3C0 add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A3C2 cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A3C4 bf 0x0601A404
    c.r[3] = 0x23u;  // 0601A3C6 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0601A3C8 mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 0601A3CA add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A3CC mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3CE add r3,r0
    c.r[1] = c.r[0];  // 0601A3D0 mov r0,r1
    c.r[3] = 0x24u;  // 0601A3D2 mov #36,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0601A3D4 mov.w @(24,r13),r0
    c.r[3] += c.r[13];  // 0601A3D6 add r13,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601A3D8 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601A3DA add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A3DC cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A3DE bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0601A3E0 mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 0601A3E2 mov #36,r3
    c.r[3] += c.r[14];  // 0601A3E4 add r14,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601A3E6 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601A3E8 add r3,r0
    c.r[1] = c.r[0];  // 0601A3EA mov r0,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0601A3EC mov.w @(24,r13),r0
    c.r[3] = 0x23u;  // 0601A3EE mov #35,r3
    c.r[3] += c.r[13];  // 0601A3F0 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601A3F2 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3F4 add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A3F6 cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A3F8 bf 0x0601A404
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0601A3FA mov.b @r15,r0
    st8(c.r[11] + 8, c.r[0]);  // 0601A3FC mov.b r0,@(8,r11)
    st16(c.r[14], c.r[10]);  // 0601A3FE mov.w r10,@r14
    c.r[0] = 0x1u; goto L_0601A4B6;  // 0601A400 bra 0x0601A4B6 ; mov #1,r0
L_0601A404:
    c.r[3] = 0x180u;  // 0601A404 mov.w 0x0601A43C,r3
    c.r[2] = ld32(c.r[14] + 8);  // 0601A406 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 0601A408 tst r3,r2
    if (c.t) { goto L_0601A44C; }  // 0601A40A bt 0x0601A44C
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0601A40C mov.w @(24,r13),r0
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 0601A40E mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0601A410 mov.w @(20,r13),r0
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 0601A412 mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0601A414 mov.w @(16,r13),r0
    c.r[7] = c.r[0];  // 0601A416 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0601A418 mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 0601A41A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0601A41C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0601A41E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0601A420 mov.w @(16,r14),r0
    c.r[2] = 0x0606BEC4u;  // 0601A422 mov.l 0x0601A448,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601A428u; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601A428u); }  // 0601A424 jsr @r2 ; mov r0,r4
    c.r[3] = 0x60u;  // 0601A428 mov #96,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601A42A cmp/ge r3,r0
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_0601A434; } }  // 0601A42C bt/s 0x0601A434 ; add #8,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0601A430 mov.b @r15,r0
    st8(c.r[11] + 8, c.r[0]);  // 0601A432 mov.b r0,@(8,r11)
L_0601A434:
    st16(c.r[14], c.r[10]);  // 0601A434 mov.w r10,@r14
    c.r[0] = 0x1u; goto L_0601A4B6;  // 0601A436 bra 0x0601A4B6 ; mov #1,r0
L_0601A44C:
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0601A44C mov.l r10,@-r15
    c.r[5] = c.r[13];  // 0601A44E mov r13,r5
    c.r[7] = 0x00060000u;  // 0601A450 mov.l 0x0601A534,r7
    c.r[6] = ld32(c.r[12]);  // 0601A452 mov.l @r12,r6
    c.pr = 0x0601A458u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0601A28Cu); SH2_RET(c, 0x0601A458u);  // 0601A454 bsr 0x0601A28C ; mov r14,r4
    c.r[2] = 0x06077988u;  // 0601A458 mov.l 0x0601A538,r2
    c.r[15] += 4;  // 0601A45A add #4,r15
    st32(c.r[12], c.r[0]);  // 0601A45C mov.l r0,@r12
    { const uint32_t x = c.r[2]; c.pr = 0x0601A462u; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601A462u); }  // 0601A45E jsr @r2 ; mov r0,r4
    c.r[0] <<= 2;  // 0601A462 shll2 r0
    c.r[3] = 0x06077948u;  // 0601A464 mov.l 0x0601A53C,r3
    c.r[0] <<= 2;  // 0601A466 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A468 shll r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A470 shar r0
    st32(c.r[14] + 56, c.r[0]);  // 0601A472 mov.l r0,@(56,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0601A478u; c.r[4] = ld32(c.r[12]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601A478u); }  // 0601A474 jsr @r3 ; mov.l @r12,r4
    c.r[0] <<= 2;  // 0601A478 shll2 r0
    c.r[0] <<= 2;  // 0601A47A shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A47C shll r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A47E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A480 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A482 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A484 shar r0
    st32(c.r[14] + 60, c.r[0]);  // 0601A486 mov.l r0,@(60,r14)
    c.r[0] = 0x24u;  // 0601A488 mov #36,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0601A48A mov.w @(r0,r13),r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0601A48C mov.w @(24,r13),r0
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601A48E shar r5
    c.r[3] = c.r[0];  // 0601A490 mov r0,r3
    c.r[5] += c.r[3];  // 0601A492 add r3,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0601A494 mov.w @(24,r14),r0
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601A496 exts.w r5,r4
    c.t = (int32_t)c.r[0] > (int32_t)c.r[4];  // 0601A498 cmp/gt r4,r0
    if (!c.t) { goto L_0601A4A6; }  // 0601A49A bf 0x0601A4A6
    c.r[3] = 0xFFFF0000u;  // 0601A49C mov.l 0x0601A540,r3
    c.r[2] = ld32(c.r[14] + 52);  // 0601A49E mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 0601A4A0 add r3,r2
    st32(c.r[14] + 52, c.r[2]); goto L_0601A4B4;  // 0601A4A2 bra 0x0601A4B4 ; mov.l r2,@(52,r14)
L_0601A4A6:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0601A4A6 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[4];  // 0601A4A8 cmp/ge r4,r0
    if (c.t) { goto L_0601A4B4; }  // 0601A4AA bt 0x0601A4B4
    c.r[3] = 0x00010000u;  // 0601A4AC mov.l 0x0601A544,r3
    c.r[2] = ld32(c.r[14] + 52);  // 0601A4AE mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 0601A4B0 add r3,r2
    st32(c.r[14] + 52, c.r[2]);  // 0601A4B2 mov.l r2,@(52,r14)
L_0601A4B4:
    c.r[0] = 0x0u;  // 0601A4B4 mov #0,r0
L_0601A4B6:
    c.r[15] += 4;  // 0601A4B6 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601A4B8 lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0601A4BA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0601A4BC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0601A4BE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0601A4C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601A4C2 rts ; mov.l @r15+,r14
}

/// @brief Processes the guest object records beginning at PC 0x06028282.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Updates guest object fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_008.cpp:6710. Three helper calls and one loop backedge are polled.
inline void native_06028282(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06028282 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06028284 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06028286 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06028288 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0602828A mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0602828C mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0602828E mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06028290 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06028292 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 06028294 mov.w 0x06028302,r12
    c.r[15] -= 8;  // 06028296 add #-8,r15
    c.r[12] += c.r[13];  // 06028298 add r13,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 22);  // 0602829A mov.w @(22,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602829C tst r0,r0
    { const bool k = !c.t; c.r[9] = 0x1u; if (k) { goto L_060282C0; } }  // 0602829E bf/s 0x060282C0 ; mov #1,r9
    c.r[5] = 0x1Eu;  // 060282A2 mov #30,r5
    c.r[3] = 0x0601965Cu;  // 060282A4 mov.l 0x0602831C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060282AAu; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060282AAu); }  // 060282A6 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060282AA tst r0,r0
    if (c.t) { goto L_060282C0; }  // 060282AC bt 0x060282C0
    c.r[3] = 0x5u;  // 060282AE mov #5,r3
    c.r[0] = 0x7Eu;  // 060282B0 mov #126,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 060282B2 mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060282B4 mov #76,r0
    st16(c.r[0] + c.r[13], c.r[9]);  // 060282B6 mov.w r9,@(r0,r13)
    c.r[0] += 104;  // 060282B8 add #104,r0
    st16(c.r[12] + 22, c.r[0]);  // 060282BA mov.w r0,@(22,r12)
    c.r[0] = 0x1u; goto L_06028408;  // 060282BC bra 0x06028408 ; mov #1,r0
L_060282C0:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 20);  // 060282C0 mov.w @(20,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060282C2 tst r0,r0
    if (c.t) { goto L_060282CA; }  // 060282C4 bt 0x060282CA
    goto L_06028406;  // 060282C6 bra 0x06028406 ; nop
L_060282CA:
    c.r[0] = 0x5Cu;  // 060282CA mov #92,r0
    c.r[5] = 0xFFFFFF70u;  // 060282CC mov.w 0x06028304,r5
    c.r[4] = 0x90u;  // 060282CE mov.w 0x06028306,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 060282D0 mov.b @(r0,r13),r0
    c.t = c.r[0] == 0x0u;  // 060282D2 cmp/eq #0,r0
    if (c.t) { goto L_060282E6; }  // 060282D4 bt 0x060282E6
    c.t = c.r[0] == 0x1u;  // 060282D6 cmp/eq #1,r0
    if (c.t) { goto L_06028320; }  // 060282D8 bt 0x06028320
    c.t = c.r[0] == 0x2u;  // 060282DA cmp/eq #2,r0
    if (c.t) { goto L_06028330; }  // 060282DC bt 0x06028330
    c.t = c.r[0] == 0x3u;  // 060282DE cmp/eq #3,r0
    if (c.t) { goto L_0602834A; }  // 060282E0 bt 0x0602834A
    goto L_06028360;  // 060282E2 bra 0x06028360 ; nop
L_060282E6:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060282E6 mov.w @(16,r13),r0
    c.r[4] = c.r[0];  // 060282E8 mov r0,r4
    c.r[10] = c.r[0];  // 060282EA mov r0,r10
    c.r[10] -= 8;  // 060282EC add #-8,r10
    c.r[11] = c.r[0];  // 060282EE mov r0,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060282F0 mov.w @(20,r13),r0
    c.r[11] += 8;  // 060282F2 add #8,r11
    c.r[4] = c.r[0];  // 060282F4 mov r0,r4
    c.r[0] += c.r[5];  // 060282F6 add r5,r0
    st16(c.r[15] + 4, c.r[0]);  // 060282F8 mov.w r0,@(4,r15)
    c.r[8] = c.r[4]; goto L_06028360;  // 060282FA bra 0x06028360 ; mov r4,r8
L_06028320:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06028320 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 06028322 mov r0,r5
    c.r[10] = c.r[0];  // 06028324 mov r0,r10
    c.r[11] = c.r[0];  // 06028326 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06028328 mov.w @(20,r13),r0
    c.r[11] += c.r[4];  // 0602832A add r4,r11
    c.r[4] = c.r[0]; goto L_06028358;  // 0602832C bra 0x06028358 ; mov r0,r4
L_06028330:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06028330 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 06028332 mov r0,r5
    c.r[10] = c.r[0];  // 06028334 mov r0,r10
    c.r[10] -= 8;  // 06028336 add #-8,r10
    c.r[11] = c.r[0];  // 06028338 mov r0,r11
    c.r[11] += 8;  // 0602833A add #8,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602833C mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 0602833E mov r0,r5
    c.r[0] = c.r[5];  // 06028340 mov r5,r0
    c.r[8] = c.r[5];  // 06028342 mov r5,r8
    st16(c.r[15] + 4, c.r[0]);  // 06028344 mov.w r0,@(4,r15)
    c.r[8] += c.r[4]; goto L_06028360;  // 06028346 bra 0x06028360 ; add r4,r8
L_0602834A:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602834A mov.w @(16,r13),r0
    c.r[4] = c.r[0];  // 0602834C mov r0,r4
    c.r[10] = c.r[0];  // 0602834E mov r0,r10
    c.r[10] += c.r[5];  // 06028350 add r5,r10
    c.r[11] = c.r[0];  // 06028352 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06028354 mov.w @(20,r13),r0
    c.r[4] = c.r[0];  // 06028356 mov r0,r4
L_06028358:
    c.r[0] -= 8;  // 06028358 add #-8,r0
    c.r[8] = c.r[4];  // 0602835A mov r4,r8
    st16(c.r[15] + 4, c.r[0]);  // 0602835C mov.w r0,@(4,r15)
    c.r[8] += 8;  // 0602835E add #8,r8
L_06028360:
    c.r[14] = 0x06089278u;  // 06028360 mov.l 0x06028434,r14
    c.r[2] = 0x2Bu;  // 06028362 mov #43,r2
    st32(c.r[15], c.r[2]);  // 06028364 mov.l r2,@r15
L_06028366:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06028366 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06028368 cmp/pl r3
    if (!c.t) { goto L_060283F8; }  // 0602836A bf 0x060283F8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0602836C mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0602836E tst #4,r0
    if (c.t) { goto L_060283F8; }  // 06028370 bt 0x060283F8
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06028372 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06028374 tst #16,r0
    if (!c.t) { goto L_060283F8; }  // 06028376 bf 0x060283F8
    c.r[0] = 0x62u;  // 06028378 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602837A mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602837C tst r3,r3
    if (!c.t) { goto L_060283F8; }  // 0602837E bf 0x060283F8
    c.r[3] = 0x06018D5Eu;  // 06028380 mov.l 0x06028438,r3
    c.r[5] = c.r[14];  // 06028382 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06028388u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06028388u); }  // 06028384 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06028388 tst r0,r0
    if (c.t) { goto L_060283F8; }  // 0602838A bt 0x060283F8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602838C mov.w @(16,r14),r0
    c.r[2] = 0x20u;  // 0602838E mov #32,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06028390 exts.w r10,r3
    c.r[2] += c.r[14];  // 06028392 add r14,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06028394 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06028396 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06028398 cmp/ge r0,r3
    if (c.t) { goto L_060283F8; }  // 0602839A bt 0x060283F8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602839C mov.w @(16,r14),r0
    c.r[3] = 0x1Fu;  // 0602839E mov #31,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 060283A0 exts.w r11,r2
    c.r[3] += c.r[14];  // 060283A2 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060283A4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283A6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060283A8 cmp/gt r0,r2
    if (!c.t) { goto L_060283F8; }  // 060283AA bf 0x060283F8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 060283AC mov.w @(4,r15),r0
    c.r[3] = 0x22u;  // 060283AE mov #34,r3
    c.r[2] = c.r[0];  // 060283B0 mov r0,r2
    c.r[3] += c.r[14];  // 060283B2 add r14,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060283B4 mov.w @(20,r14),r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060283B6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283B8 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 060283BA cmp/ge r0,r2
    if (c.t) { goto L_060283F8; }  // 060283BC bt 0x060283F8
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 060283BE exts.w r8,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060283C0 mov.w @(20,r14),r0
    c.r[3] = 0x21u;  // 060283C2 mov #33,r3
    c.r[3] += c.r[14];  // 060283C4 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060283C6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283C8 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060283CA cmp/gt r0,r2
    if (!c.t) { goto L_060283F8; }  // 060283CC bf 0x060283F8
    c.r[4] = 0xF0u;  // 060283CE mov.w 0x0602842E,r4
    c.r[3] = 0x0601936Au;  // 060283D0 mov.l 0x0602843C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060283D6u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060283D6u); }  // 060283D2 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 060283D6 tst r0,r0
    { const bool k = c.t; st32(c.r[12], c.r[0]); if (k) { goto L_060283F4; } }  // 060283D8 bt/s 0x060283F4 ; mov.l r0,@r12
    c.r[3] = 0x060917BEu;  // 060283DC mov.l 0x06028440,r3
    c.r[2] = 0x7u;  // 060283DE mov #7,r2
    st8(c.r[3], c.r[9]);  // 060283E0 mov.b r9,@r3
    c.r[0] = 0x7Eu;  // 060283E2 mov #126,r0
    st16(c.r[0] + c.r[13], c.r[2]);  // 060283E4 mov.w r2,@(r0,r13)
    c.r[1] = 0x2u;  // 060283E6 mov #2,r1
    c.r[0] = 0x4Cu;  // 060283E8 mov #76,r0
    st16(c.r[0] + c.r[13], c.r[1]);  // 060283EA mov.w r1,@(r0,r13)
    c.r[0] += 104;  // 060283EC add #104,r0
    st16(c.r[12] + 20, c.r[0]);  // 060283EE mov.w r0,@(20,r12)
    c.r[0] = 0x1u; goto L_06028408;  // 060283F0 bra 0x06028408 ; mov #1,r0
L_060283F4:
    c.r[0] = 0x0u; goto L_06028408;  // 060283F4 bra 0x06028408 ; mov #0,r0
L_060283F8:
    c.r[2] = ld32(c.r[15]);  // 060283F8 mov.l @r15,r2
    c.r[2] -= 1;  // 060283FA add #-1,r2
    st32(c.r[15], c.r[2]);  // 060283FC mov.l r2,@r15
    c.t = (int32_t)c.r[2] > 0;  // 060283FE cmp/pl r2
    c.r[3] = 0x114u;  // 06028400 mov.w 0x06028430,r3
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { SH2_POLL(c); goto L_06028366; } }  // 06028402 bt/s 0x06028366 ; add r3,r14
L_06028406:
    c.r[0] = 0x0u;  // 06028406 mov #0,r0
L_06028408:
    c.r[15] += 8;  // 06028408 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602840A lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0602840C mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0602840E mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06028410 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06028412 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06028414 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06028416 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06028418 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
