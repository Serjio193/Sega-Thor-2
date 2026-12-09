/**
 * @file oth2_native_game_p147_06076114_guest_060762FC_060764DC.inc
 * @brief Guest-PC range 0x060762FC through 0x060764DC inside native entry 0x06076114.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 060762FC mov.b @r2,r1
    st8(c.r[3], c.r[1]);  // 060762FE mov.b r1,@r3
    c.r[3] = ld32(c.r[15] + 12);  // 06076300 mov.l @(12,r15),r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06076302 mov.b @r4,r2
    st8(c.r[3], c.r[2]);  // 06076304 mov.b r2,@r3
    c.r[7] = ld32(c.r[15] + 8);  // 06076306 mov.l @(8,r15),r7
    c.r[5] = 0x06087EDCu;  // 06076308 mov.l 0x060763A4,r5
    c.r[3] = ld32(c.r[15]);  // 0607630A mov.l @r15,r3
    c.r[2] = 0x0607B708u;  // 0607630C mov.l 0x060763A8,r2
    c.r[5] = ld32(c.r[5]);  // 0607630E mov.l @r5,r5
    c.r[5] += c.r[3];  // 06076310 add r3,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06076316u; c.r[4] = ld32(c.r[9]); SH2_POLL(c); if (x == 0x0607B708u) native_jsr(c, c.pr, 0x0607B708u); else sh2_call(c, x); SH2_RET(c, 0x06076316u); }  // 06076312 jsr @r2 ; mov.l @r9,r4
    c.r[3] = ld32(c.r[15]);  // 06076316 mov.l @r15,r3
    c.r[3] += 1;  // 06076318 add #1,r3
    st32(c.r[15], c.r[3]);  // 0607631A mov.l r3,@r15
L_0607631C:
    c.r[3] = ld32(c.r[15]);  // 0607631C mov.l @r15,r3
    c.r[2] = 0x06087EE0u;  // 0607631E mov.l 0x060763AC,r2
    c.r[2] = ld32(c.r[2]);  // 06076320 mov.l @r2,r2
    c.t = c.r[3] >= c.r[2];  // 06076322 cmp/hs r2,r3
    if (!c.t) { SH2_POLL(c); goto L_060762DC; }  // 06076324 bf 0x060762DC
    goto L_0607639E;  // 06076326 bra 0x0607639E ; nop
L_0607632A:
    c.r[2] = 0x0u;  // 0607632A mov #0,r2
    st32(c.r[15] + 4, c.r[2]);  // 0607632C mov.l r2,@(4,r15)
    c.r[3] = c.r[15];  // 0607632E mov r15,r3
    c.r[3] += 28;  // 06076330 add #28,r3
    st32(c.r[15], c.r[3]);  // 06076332 mov.l r3,@r15
    c.r[3] = 0x06087EFAu;  // 06076334 mov.l 0x060763B0,r3
    st32(c.r[15] + 8, c.r[3]);  // 06076336 mov.l r3,@(8,r15)
    goto L_06076394;  // 06076338 bra 0x06076394 ; nop
L_0607633C:
    c.r[2] = ld32(c.r[15]);  // 0607633C mov.l @r15,r2
    c.r[4] = ld32(c.r[15] + 8);  // 0607633E mov.l @(8,r15),r4
    c.r[3] = ld32(c.r[15] + 4);  // 06076340 mov.l @(4,r15),r3
    c.r[4] += c.r[3];  // 06076342 add r3,r4
    c.r[1] = c.r[4];  // 06076344 mov r4,r1
    c.r[1] += c.r[12];  // 06076346 add r12,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[1]);  // 06076348 mov.b @r1,r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607634A extu.b r0,r0
    st32(c.r[2], c.r[0]);  // 0607634C mov.l r0,@r2
    c.r[2] = c.r[4];  // 0607634E mov r4,r2
    c.r[3] = ld32(c.r[15]);  // 06076350 mov.l @r15,r3
    c.r[2] += c.r[13];  // 06076352 add r13,r2
    c.r[4] += c.r[11];  // 06076354 add r11,r4
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06076356 mov.b @r2,r1
    c.r[2] = c.r[3];  // 06076358 mov r3,r2
    c.r[1] = c.r[1] & 0xFFu;  // 0607635A extu.b r1,r1
    c.r[2] = ld32(c.r[2]);  // 0607635C mov.l @r2,r2
    c.r[2] <<= 2;  // 0607635E shll2 r2
    c.r[2] <<= 2;  // 06076360 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06076362 shll r2
    c.r[1] |= c.r[2];  // 06076364 or r2,r1
    st32(c.r[3], c.r[1]);  // 06076366 mov.l r1,@r3
    c.r[3] = ld32(c.r[15]);  // 06076368 mov.l @r15,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[4]);  // 0607636A mov.b @r4,r2
    c.r[1] = c.r[3];  // 0607636C mov r3,r1
    c.r[2] = c.r[2] & 0xFFu;  // 0607636E extu.b r2,r2
    c.r[1] = ld32(c.r[1]);  // 06076370 mov.l @r1,r1
    c.r[1] <<= 2;  // 06076372 shll2 r1
    c.r[1] <<= 2;  // 06076374 shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06076376 shll r1
    c.r[2] |= c.r[1];  // 06076378 or r1,r2
    st32(c.r[3], c.r[2]);  // 0607637A mov.l r2,@r3
    c.r[6] = 0x1u;  // 0607637C mov #1,r6
    c.r[7] = ld32(c.r[15]);  // 0607637E mov.l @r15,r7
    c.r[5] = 0x06087EDCu;  // 06076380 mov.l 0x060763A4,r5
    c.r[3] = ld32(c.r[15] + 4);  // 06076382 mov.l @(4,r15),r3
    c.r[2] = 0x0607B708u;  // 06076384 mov.l 0x060763A8,r2
    c.r[5] = ld32(c.r[5]);  // 06076386 mov.l @r5,r5
    c.r[5] += c.r[3];  // 06076388 add r3,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0607638Eu; c.r[4] = ld32(c.r[9]); SH2_POLL(c); if (x == 0x0607B708u) native_jsr(c, c.pr, 0x0607B708u); else sh2_call(c, x); SH2_RET(c, 0x0607638Eu); }  // 0607638A jsr @r2 ; mov.l @r9,r4
    c.r[3] = ld32(c.r[15] + 4);  // 0607638E mov.l @(4,r15),r3
    c.r[3] += 1;  // 06076390 add #1,r3
    st32(c.r[15] + 4, c.r[3]);  // 06076392 mov.l r3,@(4,r15)
L_06076394:
    c.r[3] = ld32(c.r[15] + 4);  // 06076394 mov.l @(4,r15),r3
    c.r[2] = 0x06087EE0u;  // 06076396 mov.l 0x060763AC,r2
    c.r[2] = ld32(c.r[2]);  // 06076398 mov.l @r2,r2
    c.t = c.r[3] >= c.r[2];  // 0607639A cmp/hs r2,r3
    if (!c.t) { SH2_POLL(c); goto L_0607633C; }  // 0607639C bf 0x0607633C
L_0607639E:
    goto L_060766C4;  // 0607639E bra 0x060766C4 ; nop
L_060763B4:
    c.r[2] = ld32(c.r[4]);  // 060763B4 mov.l @r4,r2
    c.r[3] = 0x06087ED8u;  // 060763B6 mov.l 0x060763F4,r3
    c.r[3] = ld32(c.r[3]);  // 060763B8 mov.l @r3,r3
    c.t = c.r[2] > c.r[3];  // 060763BA cmp/hi r3,r2
    if (!c.t) { goto L_060763CC; }  // 060763BC bf 0x060763CC
    c.r[3] = 0x06087ED8u;  // 060763BE mov.l 0x060763F4,r3
    c.r[3] = ld32(c.r[3]);  // 060763C0 mov.l @r3,r3
    c.r[3] += 1;  // 060763C2 add #1,r3
    c.r[2] = 0x06087ED8u;  // 060763C4 mov.l 0x060763F4,r2
    st32(c.r[2], c.r[3]);  // 060763C6 mov.l r3,@r2
    goto L_060766C4;  // 060763C8 bra 0x060766C4 ; nop
L_060763CC:
    c.r[4] = 0x06087EF7u;  // 060763CC mov.l 0x060763F8,r4
    c.r[0] = 0x06087EF9u;  // 060763CE mov.l 0x060763FC,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0]);  // 060763D0 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 060763D2 extu.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060763D4 tst r0,r0
    if (c.t) { goto L_06076400; }  // 060763D6 bt 0x06076400
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060763D8 mov.b @r8,r3
    c.r[3] += 1;  // 060763DA add #1,r3
    st8(c.r[8], c.r[3]);  // 060763DC mov.b r3,@r8
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060763DE mov.b @r8,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[4]);  // 060763E0 mov.b @r4,r3
    c.r[2] = c.r[2] & 0xFFu;  // 060763E2 extu.b r2,r2
    c.r[3] = c.r[3] & 0xFFu;  // 060763E4 extu.b r3,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 060763E6 cmp/ge r3,r2
    if (!c.t) { goto L_0607641A; }  // 060763E8 bf 0x0607641A
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[4]);  // 060763EA mov.b @r4,r3
    st8(c.r[8], c.r[3]);  // 060763EC mov.b r3,@r8
    c.r[2] = 0x0u;  // 060763EE mov #0,r2
    st8(c.r[10], c.r[2]); goto L_0607641A;  // 060763F0 bra 0x0607641A ; mov.b r2,@r10
L_06076400:
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[8]);  // 06076400 mov.b @r8,r2
    c.r[2] -= 1;  // 06076402 add #-1,r2
    st8(c.r[8], c.r[2]);  // 06076404 mov.b r2,@r8
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[8]);  // 06076406 mov.b @r8,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06076408 mov.b @r4,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0607640A extu.b r3,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0607640C extu.b r2,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0607640E cmp/gt r2,r3
    if (c.t) { goto L_0607641A; }  // 06076410 bt 0x0607641A
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06076412 mov.b @r4,r2
    st8(c.r[8], c.r[2]);  // 06076414 mov.b r2,@r8
    c.r[3] = 0x0u;  // 06076416 mov #0,r3
    st8(c.r[10], c.r[3]);  // 06076418 mov.b r3,@r10
L_0607641A:
    c.r[2] = ld32(c.r[9]);  // 0607641A mov.l @r9,r2
    c.r[3] = 0x100u;  // 0607641C mov.w 0x060764C4,r3
    c.r[2] &= c.r[3];  // 0607641E and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06076420 tst r2,r2
    if (c.t) { goto L_0607642A; }  // 06076422 bt 0x0607642A
    c.r[4] = 0x100u;  // 06076424 mov.w 0x060764C4,r4
    c.pr = 0x0607642Au; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x0607642Au);  // 06076426 bsr 0x06075B94 ; mov.b @r8,r5
L_0607642A:
    c.r[2] = ld32(c.r[9]);  // 0607642A mov.l @r9,r2
    c.r[3] = 0x200u;  // 0607642C mov.w 0x060764C6,r3
    c.r[2] &= c.r[3];  // 0607642E and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06076430 tst r2,r2
    if (c.t) { goto L_0607643A; }  // 06076432 bt 0x0607643A
    c.r[4] = 0x200u;  // 06076434 mov.w 0x060764C6,r4
    c.pr = 0x0607643Au; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x0607643Au);  // 06076436 bsr 0x06075B94 ; mov.b @r8,r5
L_0607643A:
    c.r[2] = ld32(c.r[9]);  // 0607643A mov.l @r9,r2
    c.r[2] &= c.r[13];  // 0607643C and r13,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607643E tst r2,r2
    if (c.t) { goto L_06076448; }  // 06076440 bt 0x06076448
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 06076442 mov.b @r8,r5
    c.pr = 0x06076448u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076448u);  // 06076444 bsr 0x06075B94 ; mov r13,r4
L_06076448:
    c.r[2] = ld32(c.r[9]);  // 06076448 mov.l @r9,r2
    c.r[3] = 0x800u;  // 0607644A mov.w 0x060764C8,r3
    c.r[2] &= c.r[3];  // 0607644C and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607644E tst r2,r2
    if (c.t) { goto L_06076458; }  // 06076450 bt 0x06076458
    c.r[4] = 0x800u;  // 06076452 mov.w 0x060764C8,r4
    c.pr = 0x06076458u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076458u);  // 06076454 bsr 0x06075B94 ; mov.b @r8,r5
L_06076458:
    c.r[2] = ld32(c.r[9]);  // 06076458 mov.l @r9,r2
    c.r[3] = 0x1000u;  // 0607645A mov.w 0x060764CA,r3
    c.r[2] &= c.r[3];  // 0607645C and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607645E tst r2,r2
    if (c.t) { goto L_06076468; }  // 06076460 bt 0x06076468
    c.r[4] = 0x1000u;  // 06076462 mov.w 0x060764CA,r4
    c.pr = 0x06076468u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076468u);  // 06076464 bsr 0x06075B94 ; mov.b @r8,r5
L_06076468:
    c.r[2] = ld32(c.r[9]);  // 06076468 mov.l @r9,r2
    c.r[3] = 0x2000u;  // 0607646A mov.w 0x060764CC,r3
    c.r[2] &= c.r[3];  // 0607646C and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607646E tst r2,r2
    if (c.t) { goto L_06076478; }  // 06076470 bt 0x06076478
    c.r[4] = 0x2000u;  // 06076472 mov.w 0x060764CC,r4
    c.pr = 0x06076478u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076478u);  // 06076474 bsr 0x06075B94 ; mov.b @r8,r5
L_06076478:
    c.r[2] = ld32(c.r[9]);  // 06076478 mov.l @r9,r2
    c.r[3] = 0x4000u;  // 0607647A mov.w 0x060764CE,r3
    c.r[2] &= c.r[3];  // 0607647C and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607647E tst r2,r2
    if (c.t) { goto L_06076488; }  // 06076480 bt 0x06076488
    c.r[4] = 0x4000u;  // 06076482 mov.w 0x060764CE,r4
    c.pr = 0x06076488u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076488u);  // 06076484 bsr 0x06075B94 ; mov.b @r8,r5
L_06076488:
    c.r[2] = ld32(c.r[9]);  // 06076488 mov.l @r9,r2
    c.r[3] = 0x8000u;  // 0607648A mov.l 0x060764D0,r3
    c.r[2] &= c.r[3];  // 0607648C and r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607648E tst r2,r2
    if (c.t) { goto L_06076498; }  // 06076490 bt 0x06076498
    c.r[4] = 0x8000u;  // 06076492 mov.l 0x060764D0,r4
    c.pr = 0x06076498u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076498u);  // 06076494 bsr 0x06075B94 ; mov.b @r8,r5
L_06076498:
    c.r[0] = ld32(c.r[9]);  // 06076498 mov.l @r9,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0607649A tst #4,r0
    if (c.t) { goto L_060764A4; }  // 0607649C bt 0x060764A4
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 0607649E mov.b @r8,r5
    c.pr = 0x060764A4u; c.r[4] = 0x4u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764A4u);  // 060764A0 bsr 0x06075B94 ; mov #4,r4
L_060764A4:
    c.r[0] = ld32(c.r[9]);  // 060764A4 mov.l @r9,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 060764A6 tst #8,r0
    if (c.t) { goto L_060764B0; }  // 060764A8 bt 0x060764B0
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060764AA mov.b @r8,r5
    c.pr = 0x060764B0u; c.r[4] = 0x8u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764B0u);  // 060764AC bsr 0x06075B94 ; mov #8,r4
L_060764B0:
    c.r[0] = ld32(c.r[9]);  // 060764B0 mov.l @r9,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060764B2 tst #16,r0
    if (c.t) { goto L_060764BC; }  // 060764B4 bt 0x060764BC
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060764B6 mov.b @r8,r5
    c.pr = 0x060764BCu; c.r[4] = 0x10u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764BCu);  // 060764B8 bsr 0x06075B94 ; mov #16,r4
L_060764BC:
    c.r[0] = ld32(c.r[9]);  // 060764BC mov.l @r9,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 060764BE tst #32,r0
    goto L_060764D4;  // 060764C0 bra 0x060764D4 ; nop
L_060764D4:
    if (c.t) { goto L_060764DC; }  // 060764D4 bt 0x060764DC
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060764D6 mov.b @r8,r5
    c.pr = 0x060764DCu; c.r[4] = 0x20u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764DCu);  // 060764D8 bsr 0x06075B94 ; mov #32,r4
L_060764DC:
    c.r[2] = ld32(c.r[9]);  // 060764DC mov.l @r9,r2
