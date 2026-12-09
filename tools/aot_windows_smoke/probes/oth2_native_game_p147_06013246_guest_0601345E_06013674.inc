/**
 * @file oth2_native_game_p147_06013246_guest_0601345E_06013674.inc
 * @brief Guest-PC range 0x0601345E through 0x06013674 inside native entry 0x06013246.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = 0x5Au;  // 0601345E mov #90,r0
    c.r[4] = 0x000B0000u;  // 06013460 mov.l 0x060134A4,r4
    c.r[2] = 0x0u;  // 06013462 mov #0,r2
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013464 mov.w @(r0,r14),r5
    c.t = (int32_t)c.r[2] > (int32_t)c.r[5];  // 06013466 cmp/gt r5,r2
    { uint64_t s = (uint64_t)c.r[5] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[5] = (uint32_t)s; }  // 06013468 addc r2,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601346A shar r5
    { const uint32_t x = c.r[11]; c.pr = 0x06013470u; c.r[5] += c.r[1]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06013470u); }  // 0601346C jsr @r11 ; add r1,r5
    st32(c.r[14] + 48, c.r[0]);  // 06013470 mov.l r0,@(48,r14)
L_06013472:
    c.r[0] = 0x1u; goto L_060137B2;  // 06013472 bra 0x060137B2 ; mov #1,r0
L_060134A8:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[9]);  // 060134A8 mov.w @r9,r3
    c.r[2] = 0x800u;  // 060134AA mov.w 0x06013580,r2
    c.t = (c.r[3] & c.r[2]) == 0;  // 060134AC tst r2,r3
    if (c.t) { goto L_060134BC; }  // 060134AE bt 0x060134BC
    c.r[6] = 0x6u;  // 060134B0 mov #6,r6
    c.r[5] = c.r[6];  // 060134B2 mov r6,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060134B8u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x060134B8u); }  // 060134B4 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060134B8 bra 0x060137B2 ; mov #1,r0
L_060134BC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9]);  // 060134BC mov.w @r9,r0
    c.t = (c.r[0] & 0xFu) == 0;  // 060134BE tst #15,r0
    if (!c.t) { goto L_060134C6; }  // 060134C0 bf 0x060134C6
    goto L_060137A8;  // 060134C2 bra 0x060137A8 ; nop
L_060134C6:
    c.r[8] = 0x06094F48u;  // 060134C6 mov.l 0x06013584,r8
    c.pr = 0x060134CCu; SH2_POLL(c); native_jsr(c, c.pr, 0x060129D8u); SH2_RET(c, 0x060134CCu);  // 060134C8 bsr 0x060129D8 ; nop
    st16(c.r[15] + 12, c.r[0]);  // 060134CC mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060134CE exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060134D0 tst r0,r0
    if (c.t) { goto L_06013532; }  // 060134D2 bt 0x06013532
    c.r[6] = 0x5u;  // 060134D4 mov #5,r6
    c.r[5] = c.r[6];  // 060134D6 mov r6,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060134DCu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x060134DCu); }  // 060134D8 jsr @r12 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 060134DC mov.w @(12,r15),r0
    c.r[7] = c.r[15];  // 060134DE mov r15,r7
    c.r[6] = c.r[15];  // 060134E0 mov r15,r6
    c.r[6] += 8;  // 060134E2 add #8,r6
    c.r[5] = c.r[15];  // 060134E4 mov r15,r5
    c.r[5] += 4;  // 060134E6 add #4,r5
    c.r[4] = c.r[0];  // 060134E8 mov r0,r4
    c.pr = 0x060134EEu; SH2_POLL(c); native_jsr(c, c.pr, 0x0601290Eu); SH2_RET(c, 0x060134EEu);  // 060134EA bsr 0x0601290E ; nop
    c.r[0] = 0x5Au;  // 060134EE mov #90,r0
    c.r[4] = ld32(c.r[15] + 4);  // 060134F0 mov.l @(4,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060134F2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060134F8u; c.t = c.r[4] >> 31; c.r[4] <<= 1; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x060134F8u); }  // 060134F4 jsr @r11 ; shll r4
    c.r[1] = 0x40u;  // 060134F8 mov #64,r1
    c.r[1] += c.r[14];  // 060134FA add r14,r1
    st32(c.r[1], c.r[0]);  // 060134FC mov.l r0,@r1
    c.r[0] = 0x5Au;  // 060134FE mov #90,r0
    c.r[4] = ld32(c.r[15] + 8);  // 06013500 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013502 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06013508u; c.t = c.r[4] >> 31; c.r[4] <<= 1; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06013508u); }  // 06013504 jsr @r11 ; shll r4
    c.r[1] = 0x44u;  // 06013508 mov #68,r1
    c.r[1] += c.r[14];  // 0601350A add r14,r1
    st32(c.r[1], c.r[0]);  // 0601350C mov.l r0,@r1
    c.r[0] = 0x40u;  // 0601350E mov #64,r0
    c.r[2] = ld32(c.r[14] + 56);  // 06013510 mov.l @(56,r14),r2
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 06013512 mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 06013514 add r3,r2
    c.r[0] = 0x44u;  // 06013516 mov #68,r0
    st32(c.r[14] + 56, c.r[2]);  // 06013518 mov.l r2,@(56,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0601351A mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[14] + 60);  // 0601351C mov.l @(60,r14),r1
    c.r[0] = 0x5Cu;  // 0601351E mov #92,r0
    c.r[1] += c.r[3];  // 06013520 add r3,r1
    st32(c.r[14] + 60, c.r[1]);  // 06013522 mov.l r1,@(60,r14)
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06013524 mov.b @r15,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 06013526 mov.b r2,@(r0,r14)
    c.r[3] = ld32(c.r[8]);  // 06013528 mov.l @r8,r3
    c.r[0] = c.r[13];  // 0601352A mov r13,r0
    st16(c.r[3] + 18, c.r[0]);  // 0601352C mov.w r0,@(18,r3)
    c.r[0] = 0x1u; goto L_060137B2;  // 0601352E bra 0x060137B2 ; mov #1,r0
L_06013532:
    c.r[12] = 0x1u;  // 06013532 mov #1,r12
    c.r[0] = 0x7Eu;  // 06013534 mov #126,r0
    c.r[7] = c.r[15];  // 06013536 mov r15,r7
    st16(c.r[0] + c.r[14], c.r[12]);  // 06013538 mov.w r12,@(r0,r14)
    c.r[6] = c.r[15];  // 0601353A mov r15,r6
    c.r[0] = 0x4Cu;  // 0601353C mov #76,r0
    c.r[6] += 8;  // 0601353E add #8,r6
    st16(c.r[0] + c.r[14], c.r[12]);  // 06013540 mov.w r12,@(r0,r14)
    c.r[5] = c.r[15];  // 06013542 mov r15,r5
    c.r[0] = 0x5Cu;  // 06013544 mov #92,r0
    c.r[5] += 4;  // 06013546 add #4,r5
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06013548 mov.b @(r0,r14),r3
    st8(c.r[15], c.r[3]);  // 0601354A mov.b r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0601354C mov.w @r9,r0
    c.r[0] &= 0xFu;  // 0601354E and #15,r0
    c.pr = 0x06013554u; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, c.pr, 0x0601290Eu); SH2_RET(c, 0x06013554u);  // 06013550 bsr 0x0601290E ; mov r0,r4
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06013554 mov.b @r15,r2
    c.r[0] = 0x5Cu;  // 06013556 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[2]);  // 06013558 mov.b r2,@(r0,r14)
    c.r[3] = ld32(c.r[8]);  // 0601355A mov.l @r8,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 14);  // 0601355C mov.w @(14,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601355E tst r0,r0
    if (c.t) { goto L_06013588; }  // 06013560 bt 0x06013588
    c.r[2] = ld32(c.r[8]);  // 06013562 mov.l @r8,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06013564 mov.b @r15,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2] + 13);  // 06013566 mov.b @(13,r2),r0
    c.t = c.r[0] == c.r[3];  // 06013568 cmp/eq r3,r0
    if (!c.t) { goto L_06013578; }  // 0601356A bf 0x06013578
    c.r[0] = 0x4Cu;  // 0601356C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0601356E mov.w r13,@(r0,r14)
    st32(c.r[14] + 60, c.r[13]);  // 06013570 mov.l r13,@(60,r14)
    st32(c.r[14] + 56, c.r[13]);  // 06013572 mov.l r13,@(56,r14)
    c.r[0] = c.r[13]; goto L_060137B2;  // 06013574 bra 0x060137B2 ; mov r13,r0
L_06013578:
    c.r[2] = ld32(c.r[8]);  // 06013578 mov.l @r8,r2
    c.r[0] = c.r[13];  // 0601357A mov r13,r0
    st16(c.r[2] + 14, c.r[0]); goto L_06013588;  // 0601357C bra 0x06013588 ; mov.w r0,@(14,r2)
L_06013588:
    c.r[4] = ld32(c.r[15] + 4);  // 06013588 mov.l @(4,r15),r4
    c.r[0] = 0x5Au;  // 0601358A mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0601358C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06013592u; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06013592u); }  // 0601358E jsr @r11 ; nop
    c.r[3] = ld32(c.r[14] + 56);  // 06013592 mov.l @(56,r14),r3
    c.r[3] += c.r[0];  // 06013594 add r0,r3
    c.r[0] = 0x5Au;  // 06013596 mov #90,r0
    st32(c.r[14] + 56, c.r[3]);  // 06013598 mov.l r3,@(56,r14)
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0601359A mov.w @(r0,r14),r5
    c.r[4] = ld32(c.r[15] + 8);  // 0601359C mov.l @(8,r15),r4
    { const uint32_t x = c.r[11]; c.pr = 0x060135A2u; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x060135A2u); }  // 0601359E jsr @r11 ; nop
    c.r[3] = ld32(c.r[14] + 60);  // 060135A2 mov.l @(60,r14),r3
    c.r[3] += c.r[0];  // 060135A4 add r0,r3
    st32(c.r[14] + 60, c.r[3]);  // 060135A6 mov.l r3,@(60,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 060135A8 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060135AA tst #4,r0
    if (c.t) { goto L_060135EE; }  // 060135AC bt 0x060135EE
    c.r[0] = 0x52u;  // 060135AE mov #82,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060135B0 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060135B2 tst r3,r3
    if (!c.t) { goto L_060135CE; }  // 060135B4 bf 0x060135CE
    c.r[3] = 0x20000000u;  // 060135B6 mov.l 0x06013670,r3
    c.r[0] = 0xBCu;  // 060135B8 mov.w 0x06013666,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060135BA mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 060135BC tst r3,r2
    if (c.t) { goto L_060135CE; }  // 060135BE bt 0x060135CE
    c.r[0] = ld32(c.r[14] + 12);  // 060135C0 mov.l @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060135C2 tst r0,r0
    if (!c.t) { goto L_060135CE; }  // 060135C4 bf 0x060135CE
    c.r[6] = 0x20u;  // 060135C6 mov #32,r6
    c.r[5] = 0xD0u;  // 060135C8 mov.w 0x06013668,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060135CEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x060135CEu); }  // 060135CA jsr @r10 ; mov r14,r4
L_060135CE:
    c.r[0] = 0x52u;  // 060135CE mov #82,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060135D0 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x14u;  // 060135D2 cmp/eq #20,r0
    if (!c.t) { goto L_060135EE; }  // 060135D4 bf 0x060135EE
    c.r[3] = 0x20000000u;  // 060135D6 mov.l 0x06013670,r3
    c.r[0] = 0xBCu;  // 060135D8 mov.w 0x06013666,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060135DA mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 060135DC tst r3,r2
    if (c.t) { goto L_060135EE; }  // 060135DE bt 0x060135EE
    c.r[0] = ld32(c.r[14] + 12);  // 060135E0 mov.l @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060135E2 tst r0,r0
    if (!c.t) { goto L_060135EE; }  // 060135E4 bf 0x060135EE
    c.r[6] = 0x20u;  // 060135E6 mov #32,r6
    c.r[5] = 0xD1u;  // 060135E8 mov.w 0x0601366A,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060135EEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x060135EEu); }  // 060135EA jsr @r10 ; mov r14,r4
L_060135EE:
    c.r[0] = 0x1Du;  // 060135EE mov #29,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060135F0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060135F2 tst r0,r0
    if (c.t) { goto L_06013674; }  // 060135F4 bt 0x06013674
    c.r[0] = 0xC4u;  // 060135F6 mov.w 0x0601366C,r0
    c.r[0] = ld32(c.r[0] + c.r[14]);  // 060135F8 mov.l @(r0,r14),r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + 7);  // 060135FA mov.b @(7,r0),r0
    c.t = (c.r[0] & 0x80u) == 0;  // 060135FC tst #128,r0
    if (c.t) { goto L_06013604; }  // 060135FE bt 0x06013604
    goto L_060137A4;  // 06013600 bra 0x060137A4 ; nop
L_06013604:
    c.r[0] = ld32(c.r[14] + 8);  // 06013604 mov.l @(8,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06013606 tst #16,r0
    { const bool k = c.t; c.r[4] = 0x19u; if (k) { goto L_06013634; } }  // 06013608 bt/s 0x06013634 ; mov #25,r4
    c.r[0] = 0x4Cu;  // 0601360C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 0601360E mov.w r4,@(r0,r14)
    c.r[4] = ld32(c.r[15] + 4);  // 06013610 mov.l @(4,r15),r4
    c.r[0] = 0x5Au;  // 06013612 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013614 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0601361Au; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x0601361Au); }  // 06013616 jsr @r11 ; nop
    c.r[3] = ld32(c.r[14] + 56);  // 0601361A mov.l @(56,r14),r3
    c.r[3] += c.r[0];  // 0601361C add r0,r3
    st32(c.r[14] + 56, c.r[3]);  // 0601361E mov.l r3,@(56,r14)
    c.r[2] = ld32(c.r[15] + 4);  // 06013620 mov.l @(4,r15),r2
    c.t = (int32_t)c.r[2] > 0;  // 06013622 cmp/pl r2
    if (!c.t) { goto L_0601362C; }  // 06013624 bf 0x0601362C
    c.r[0] = 0x5Cu;  // 06013626 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[12]); goto L_060137A4;  // 06013628 bra 0x060137A4 ; mov.b r12,@(r0,r14)
L_0601362C:
    c.r[2] = 0x3u;  // 0601362C mov #3,r2
    c.r[0] = 0x5Cu;  // 0601362E mov #92,r0
    st8(c.r[0] + c.r[14], c.r[2]); goto L_060137A4;  // 06013630 bra 0x060137A4 ; mov.b r2,@(r0,r14)
L_06013634:
    c.r[0] = ld32(c.r[14] + 8);  // 06013634 mov.l @(8,r14),r0
    c.t = (c.r[0] & 0x20u) == 0;  // 06013636 tst #32,r0
    if (!c.t) { goto L_0601363E; }  // 06013638 bf 0x0601363E
    goto L_060137A4;  // 0601363A bra 0x060137A4 ; nop
L_0601363E:
    c.r[0] = 0x4Cu;  // 0601363E mov #76,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 06013640 mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013642 mov #90,r0
    c.r[4] = ld32(c.r[15] + 8);  // 06013644 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013646 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0601364Cu; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x0601364Cu); }  // 06013648 jsr @r11 ; nop
    c.r[3] = ld32(c.r[14] + 60);  // 0601364C mov.l @(60,r14),r3
    c.r[3] += c.r[0];  // 0601364E add r0,r3
    st32(c.r[14] + 60, c.r[3]);  // 06013650 mov.l r3,@(60,r14)
    c.r[2] = ld32(c.r[15] + 8);  // 06013652 mov.l @(8,r15),r2
    c.t = (int32_t)c.r[2] > 0;  // 06013654 cmp/pl r2
    if (!c.t) { goto L_06013660; }  // 06013656 bf 0x06013660
    c.r[1] = 0x2u;  // 06013658 mov #2,r1
    c.r[0] = 0x5Cu;  // 0601365A mov #92,r0
    st8(c.r[0] + c.r[14], c.r[1]); goto L_060137A4;  // 0601365C bra 0x060137A4 ; mov.b r1,@(r0,r14)
L_06013660:
    c.r[0] = 0x5Cu;  // 06013660 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[13]); goto L_060137A4;  // 06013662 bra 0x060137A4 ; mov.b r13,@(r0,r14)
L_06013674:
    c.r[2] = 0x0600DCBCu;  // 06013674 mov.l 0x060137C8,r2
