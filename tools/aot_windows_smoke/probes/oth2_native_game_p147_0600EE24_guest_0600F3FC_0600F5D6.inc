/**
 * @file oth2_native_game_p147_0600EE24_guest_0600F3FC_0600F5D6.inc
 * @brief Guest-PC range 0x0600F3FC through 0x0600F5D6 inside native entry 0x0600EE24.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    if (c.t) { goto L_0600F404; }  // 0600F3FC bt 0x0600F404
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600F3FE mov.b @r15,r2
    c.r[2] += 4;  // 0600F400 add #4,r2
    st8(c.r[15], c.r[2]);  // 0600F402 mov.b r2,@r15
L_0600F404:
    c.r[1] = ld32(c.r[14] + 48);  // 0600F404 mov.l @(48,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600F406 tst r1,r1
    if (c.t) { goto L_0600F466; }  // 0600F408 bt 0x0600F466
L_0600F40A:
    c.r[3] = ld32(c.r[12]);  // 0600F40A mov.l @r12,r3
    c.r[0] = 0x3E8u;  // 0600F40C mov.w 0x0600F48C,r0
    st16(c.r[3] + 16, c.r[0]);  // 0600F40E mov.w r0,@(16,r3)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0600F410 mov.b @(7,r14),r0
    c.r[0] |= 0x10u;  // 0600F412 or #16,r0
    st8(c.r[14] + 7, c.r[0]);  // 0600F414 mov.b r0,@(7,r14)
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600F416 mov.b @r15,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 0600F418 tst r10,r3
    if (c.t) { goto L_0600F44E; }  // 0600F41A bt 0x0600F44E
    c.r[2] = 0x06009F44u;  // 0600F41C mov.l 0x0600F494,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F422u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0600F422u); }  // 0600F41E jsr @r2 ; nop
    c.r[0] &= 0x2u;  // 0600F422 and #2,r0
    c.r[3] = 0x5Cu;  // 0600F424 mov #92,r3
    c.r[3] += c.r[14];  // 0600F426 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0600F428 mov.b @r3,r3
    c.r[1] = 0x5Cu;  // 0600F42A mov #92,r1
    c.r[0] += c.r[3];  // 0600F42C add r3,r0
    c.r[0] -= 1;  // 0600F42E add #-1,r0
    c.r[0] &= 0x3u;  // 0600F430 and #3,r0
    c.r[1] += c.r[14];  // 0600F432 add r14,r1
    st8(c.r[1], c.r[0]);  // 0600F434 mov.b r0,@r1
    c.r[0] = 0x65u;  // 0600F436 mov #101,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F438 mov.b @(r0,r14),r3
    c.r[0] = 0x5Cu;  // 0600F43A mov #92,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F43C mov.b @(r0,r14),r2
    c.r[2] -= c.r[3];  // 0600F43E sub r3,r2
    st8(c.r[15], c.r[2]);  // 0600F440 mov.b r2,@r15
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0600F442 exts.b r2,r2
    c.t = (int32_t)c.r[2] >= 0;  // 0600F444 cmp/pz r2
    if (c.t) { goto L_0600F44E; }  // 0600F446 bt 0x0600F44E
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600F448 mov.b @r15,r2
    c.r[2] += 4;  // 0600F44A add #4,r2
    st8(c.r[15], c.r[2]);  // 0600F44C mov.b r2,@r15
L_0600F44E:
    c.r[0] = 0x64u;  // 0600F44E mov #100,r0
    c.r[3] = 0x0600B204u;  // 0600F450 mov.l 0x0600F498,r3
    c.r[5] = 0x12u;  // 0600F452 mov #18,r5
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600F454 mov.b @r15,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600F456 shar r6
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F458 mov.b @(r0,r14),r0
    c.r[6] += 22;  // 0600F45A add #22,r6
    c.t = (c.r[0] & 0x40u) == 0;  // 0600F45C tst #64,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0600F462u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x0600F462u); }  // 0600F45E jsr @r3 ; mov r14,r4
    goto L_0600F4C0;  // 0600F462 bra 0x0600F4C0 ; nop
L_0600F466:
    c.r[0] = 0x7Eu;  // 0600F466 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F468 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x11u;  // 0600F46A cmp/eq #17,r0
    if (!c.t) { goto L_0600F4A0; }  // 0600F46C bf 0x0600F4A0
    c.r[2] = ld32(c.r[12]);  // 0600F46E mov.l @r12,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2] + 10);  // 0600F470 mov.b @(10,r2),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[4];  // 0600F472 cmp/ge r4,r0
    if (!c.t) { goto L_0600F482; }  // 0600F474 bf 0x0600F482
    c.r[0] = c.r[13];  // 0600F476 mov r13,r0
    c.r[3] = 0x00070000u;  // 0600F478 mov.l 0x0600F49C,r3
    c.r[2] = ld32(c.r[12]);  // 0600F47A mov.l @r12,r2
    st8(c.r[2] + 10, c.r[0]);  // 0600F47C mov.b r0,@(10,r2)
    st32(c.r[14] + 48, c.r[3]); SH2_POLL(c); goto L_0600F40A;  // 0600F47E bra 0x0600F40A ; mov.l r3,@(48,r14)
L_0600F482:
    c.r[1] = ld32(c.r[12]);  // 0600F482 mov.l @r12,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[1] + 10);  // 0600F484 mov.b @(10,r1),r0
    c.r[0] += 1;  // 0600F486 add #1,r0
    st8(c.r[1] + 10, c.r[0]); goto L_0600F4A6;  // 0600F488 bra 0x0600F4A6 ; mov.b r0,@(10,r1)
L_0600F4A0:
    c.r[2] = ld32(c.r[12]);  // 0600F4A0 mov.l @r12,r2
    c.r[0] = c.r[13];  // 0600F4A2 mov r13,r0
    st8(c.r[2] + 10, c.r[0]);  // 0600F4A4 mov.b r0,@(10,r2)
L_0600F4A6:
    c.r[5] = 0x11u;  // 0600F4A6 mov #17,r5
    c.r[3] = 0x0600B204u;  // 0600F4A8 mov.l 0x0600F590,r3
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600F4AA mov.b @r15,r6
    c.r[6] += 14;  // 0600F4AC add #14,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0600F4B2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x0600F4B2u); }  // 0600F4AE jsr @r3 ; mov r14,r4
    c.r[2] = ld32(c.r[12]);  // 0600F4B2 mov.l @r12,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2] + 12);  // 0600F4B4 mov.b @(12,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F4B6 tst r0,r0
    if (c.t) { goto L_0600F4C0; }  // 0600F4B8 bt 0x0600F4C0
    c.r[3] = ld32(c.r[12]);  // 0600F4BA mov.l @r12,r3
    c.r[0] = 0x3E8u;  // 0600F4BC mov.w 0x0600F588,r0
    st16(c.r[3] + 16, c.r[0]);  // 0600F4BE mov.w r0,@(16,r3)
L_0600F4C0:
    c.t = c.r[14] == c.r[11];  // 0600F4C0 cmp/eq r11,r14
    if (!c.t) { goto L_0600F4C8; }  // 0600F4C2 bf 0x0600F4C8
    goto L_0600F5D6;  // 0600F4C4 bra 0x0600F5D6 ; nop
L_0600F4C8:
    c.r[0] = 0x78u;  // 0600F4C8 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0600F4CA mov.w @(r0,r11),r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F4CC mov.w r2,@(r0,r14)
    c.r[0] = 0x76u;  // 0600F4CE mov #118,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0600F4D0 mov.w @(r0,r11),r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0600F4D2 mov.w r3,@(r0,r14)
    c.r[0] = 0x74u;  // 0600F4D4 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0600F4D6 mov.w @(r0,r11),r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F4D8 mov.w r2,@(r0,r14)
    c.r[0] = 0x72u;  // 0600F4DA mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0600F4DC mov.w @(r0,r11),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F4DE tst r3,r3
    { const bool k = !c.t; st16(c.r[0] + c.r[14], c.r[3]); if (k) { goto L_0600F4F0; } }  // 0600F4E0 bf/s 0x0600F4F0 ; mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[9]);  // 0600F4E4 mov.b @r9,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F4E6 tst r2,r2
    if (!c.t) { goto L_0600F4F0; }  // 0600F4E8 bf 0x0600F4F0
    st8(c.r[9], c.r[10]);  // 0600F4EA mov.b r10,@r9
    c.r[3] = 0x3E8u;  // 0600F4EC mov.w 0x0600F588,r3
    st16(c.r[8], c.r[3]);  // 0600F4EE mov.w r3,@r8
L_0600F4F0:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[8]);  // 0600F4F0 mov.w @r8,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F4F2 tst r0,r0
    if (c.t) { goto L_0600F510; }  // 0600F4F4 bt 0x0600F510
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0600F4F6 mov.b @(6,r14),r0
    c.r[0] ^= 0x40u;  // 0600F4F8 xor #64,r0
    st8(c.r[14] + 6, c.r[0]);  // 0600F4FA mov.b r0,@(6,r14)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[8]);  // 0600F4FC mov.w @r8,r3
    c.r[3] -= 1;  // 0600F4FE add #-1,r3
    st16(c.r[8], c.r[3]);  // 0600F500 mov.w r3,@r8
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0600F502 exts.w r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F504 tst r3,r3
    if (!c.t) { goto L_0600F5A4; }  // 0600F506 bf 0x0600F5A4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0600F508 mov.b @(6,r14),r0
    c.r[0] &= 0xBFu;  // 0600F50A and #191,r0
    st8(c.r[14] + 6, c.r[0]); goto L_0600F5A4;  // 0600F50C bra 0x0600F5A4 ; mov.b r0,@(6,r14)
L_0600F510:
    c.r[2] = 0x06007854u;  // 0600F510 mov.l 0x0600F594,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F516u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06007854u) native_jsr(c, c.pr, 0x06007854u); else sh2_call(c, x); SH2_RET(c, 0x0600F516u); }  // 0600F512 jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F516 tst r0,r0
    if (c.t) { goto L_0600F5A0; }  // 0600F518 bt 0x0600F5A0
    c.r[3] = 0x060917BAu;  // 0600F51A mov.l 0x0600F598,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600F51C mov.w @r3,r2
    c.r[2] += 1;  // 0600F51E add #1,r2
    st16(c.r[3], c.r[2]);  // 0600F520 mov.w r2,@r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0600F522 exts.w r2,r2
    c.r[3] = 0xB4u;  // 0600F524 mov.w 0x0600F58A,r3
    c.t = c.r[2] == c.r[3];  // 0600F526 cmp/eq r3,r2
    if (!c.t) { goto L_0600F5A4; }  // 0600F528 bf 0x0600F5A4
    c.r[4] = 0xD4u;  // 0600F52A mov.w 0x0600F58C,r4
    c.r[1] = 0x060917BAu;  // 0600F52C mov.l 0x0600F598,r1
    c.r[4] += c.r[11];  // 0600F52E add r11,r4
    st16(c.r[1], c.r[13]);  // 0600F530 mov.w r13,@r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600F532 mov.w @(24,r4),r0
    st16(c.r[14] + 16, c.r[0]);  // 0600F534 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 26);  // 0600F536 mov.w @(26,r4),r0
    st16(c.r[14] + 20, c.r[0]);  // 0600F538 mov.w r0,@(20,r14)
    c.r[2] = ld32(c.r[4] + 28);  // 0600F53A mov.l @(28,r4),r2
    st32(c.r[14] + 24, c.r[2]);  // 0600F53C mov.l r2,@(24,r14)
    c.r[2] = 0x2Au;  // 0600F53E mov #42,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0600F540 mov.w @(24,r14),r0
    c.r[2] += c.r[14];  // 0600F542 add r14,r2
    st16(c.r[2], c.r[0]);  // 0600F544 mov.w r0,@r2
    c.r[2] = 0x0600DEDCu;  // 0600F546 mov.l 0x0600F59C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F54Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DEDCu) native_jsr(c, c.pr, 0x0600DEDCu); else sh2_call(c, x); SH2_RET(c, 0x0600F54Cu); }  // 0600F548 jsr @r2 ; mov r14,r4
    c.r[3] = 0x100u;  // 0600F54C mov.w 0x0600F58E,r3
    c.r[5] = 0x18u;  // 0600F54E mov #24,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0600F550 mov.w @(24,r14),r0
    c.r[0] += c.r[3];  // 0600F552 add r3,r0
    st16(c.r[14] + 24, c.r[0]);  // 0600F554 mov.w r0,@(24,r14)
    c.r[0] = 0x5Cu;  // 0600F556 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[11]);  // 0600F558 mov.b @(r0,r11),r0
    c.t = c.r[0] == 0x0u;  // 0600F55A cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0xFFFFFFE8u; if (k) { goto L_0600F570; } }  // 0600F55C bt/s 0x0600F570 ; mov #-24,r4
    c.t = c.r[0] == 0x1u;  // 0600F560 cmp/eq #1,r0
    if (c.t) { goto L_0600F574; }  // 0600F562 bt 0x0600F574
    c.t = c.r[0] == 0x2u;  // 0600F564 cmp/eq #2,r0
    if (c.t) { goto L_0600F57A; }  // 0600F566 bt 0x0600F57A
    c.t = c.r[0] == 0x3u;  // 0600F568 cmp/eq #3,r0
    if (c.t) { goto L_0600F57E; }  // 0600F56A bt 0x0600F57E
    goto L_0600F582;  // 0600F56C bra 0x0600F582 ; nop
L_0600F570:
    c.r[0] = 0x38u; goto L_0600F576;  // 0600F570 bra 0x0600F576 ; mov #56,r0
L_0600F574:
    c.r[0] = 0x3Cu;  // 0600F574 mov #60,r0
L_0600F576:
    st16(c.r[0] + c.r[14], c.r[5]); goto L_0600F582;  // 0600F576 bra 0x0600F582 ; mov.w r5,@(r0,r14)
L_0600F57A:
    c.r[0] = 0x38u; goto L_0600F580;  // 0600F57A bra 0x0600F580 ; mov #56,r0
L_0600F57E:
    c.r[0] = 0x3Cu;  // 0600F57E mov #60,r0
L_0600F580:
    st16(c.r[0] + c.r[14], c.r[4]);  // 0600F580 mov.w r4,@(r0,r14)
L_0600F582:
    c.r[3] = 0x3Cu;  // 0600F582 mov #60,r3
    st16(c.r[8], c.r[3]); goto L_0600F5A4;  // 0600F584 bra 0x0600F5A4 ; mov.w r3,@r8
L_0600F5A0:
    c.r[1] = 0x060917BAu;  // 0600F5A0 mov.l 0x0600F66C,r1
    st16(c.r[1], c.r[13]);  // 0600F5A2 mov.w r13,@r1
L_0600F5A4:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[9]);  // 0600F5A4 mov.b @r9,r0
    c.t = c.r[0] == 0x1u;  // 0600F5A6 cmp/eq #1,r0
    if (!c.t) { goto L_0600F5D6; }  // 0600F5A8 bf 0x0600F5D6
    c.r[0] = 0x64u;  // 0600F5AA mov #100,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[9]);  // 0600F5AC mov.b @r9,r2
    c.r[2] += 1;  // 0600F5AE add #1,r2
    st8(c.r[9], c.r[2]);  // 0600F5B0 mov.b r2,@r9
    c.r[3] = 0x3E8u;  // 0600F5B2 mov.w 0x0600F668,r3
    st16(c.r[8], c.r[3]);  // 0600F5B4 mov.w r3,@r8
    st8(c.r[0] + c.r[14], c.r[13]);  // 0600F5B6 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0600F5B8 mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0600F5BA mov.w r13,@(r0,r14)
    c.r[0] = 0x66u;  // 0600F5BC mov #102,r0
    st8(c.r[0] + c.r[14], c.r[10]);  // 0600F5BE mov.b r10,@(r0,r14)
    c.r[0] = 0x65u;  // 0600F5C0 mov #101,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0600F5C2 mov.b r13,@(r0,r14)
    c.r[0] += 91;  // 0600F5C4 add #91,r0
    c.r[3] = ld32(c.r[0] + c.r[11]);  // 0600F5C6 mov.l @(r0,r11),r3
    st32(c.r[0] + c.r[14], c.r[3]);  // 0600F5C8 mov.l r3,@(r0,r14)
    c.r[0] = 0x40u;  // 0600F5CA mov #64,r0
    c.r[3] = 0x000E0000u;  // 0600F5CC mov.l 0x0600F670,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 0600F5CE mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 0600F5D0 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[13]);  // 0600F5D2 mov.l r13,@(r0,r14)
    st32(c.r[14] + 48, c.r[3]);  // 0600F5D4 mov.l r3,@(48,r14)
L_0600F5D6:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0600F5D6 mov.b @(7,r14),r0
