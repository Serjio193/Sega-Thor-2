/**
 * @file oth2_native_game_p147_06013246_guest_06013246_0601345C.inc
 * @brief Guest-PC range 0x06013246 through 0x0601345C inside native entry 0x06013246.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06013246 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06013248 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0601324A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0601324C mov.l r12,@-r15
    c.r[13] = 0x0u;  // 0601324E mov #0,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06013250 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06013252 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06013254 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06013256 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06013258 sts.l pr,@-r15
    c.r[15] -= 16;  // 0601325A add #-16,r15
    c.r[11] = 0x06088D14u;  // 0601325C mov.l 0x06013294,r11
    c.r[12] = 0x0600B204u;  // 0601325E mov.l 0x06013298,r12
    c.pr = 0x06013264u; c.r[4] = 0x6u; SH2_POLL(c); native_jsr(c, c.pr, 0x06012D52u); SH2_RET(c, 0x06013264u);  // 06013260 bsr 0x06012D52 ; mov #6,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06013264 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013266 tst r0,r0
    if (!c.t) { goto L_0601326E; }  // 06013268 bf 0x0601326E
    goto L_0601335E;  // 0601326A bra 0x0601335E ; nop
L_0601326E:
    c.t = c.r[14] == c.r[11];  // 0601326E cmp/eq r11,r14
    if (!c.t) { goto L_060132A4; }  // 06013270 bf 0x060132A4
    c.pr = 0x06013276u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06012F70u); SH2_RET(c, 0x06013276u);  // 06013272 bsr 0x06012F70 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013276 tst r0,r0
    st32(c.r[15] + 12, c.r[0]);  // 06013278 mov.l r0,@(12,r15)
    if (c.t) { goto L_060132A4; }  // 0601327A bt 0x060132A4
    c.r[4] = ld32(c.r[15] + 12);  // 0601327C mov.l @(12,r15),r4
    c.r[0] = 0x95u;  // 0601327E mov.w 0x0601328E,r0
    c.r[3] = 0x06005CB6u;  // 06013280 mov.l 0x0601329C,r3
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06013282 mov.b @(r0,r4),r4
    { const uint32_t x = c.r[3]; c.pr = 0x06013288u; c.r[4] = c.r[4] & 0xFFu; SH2_POLL(c); if (x == 0x06005CB6u) native_jsr(c, c.pr, 0x06005CB6u); else sh2_call(c, x); SH2_RET(c, 0x06013288u); }  // 06013284 jsr @r3 ; extu.b r4,r4
    c.r[2] = 0x06096A34u;  // 06013288 mov.l 0x060132A0,r2
    st16(c.r[2], c.r[13]); goto L_060137A8;  // 0601328A bra 0x060137A8 ; mov.w r13,@r2
L_060132A4:
    c.r[1] = 0x060886F3u;  // 060132A4 mov.l 0x0601337C,r1
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[1]);  // 060132A6 mov.b @r1,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060132A8 tst r4,r4
    if (!c.t) { goto L_060132E2; }  // 060132AA bf 0x060132E2
    c.r[0] = 0x5Cu;  // 060132AC mov #92,r0
    c.pr = 0x060132B2u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, 0x06012B24u); SH2_RET(c, 0x060132B2u);  // 060132AE bsr 0x06012B24 ; mov.b @(r0,r14),r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060132B2 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060132B4 tst r0,r0
    if (c.t) { goto L_060132C2; }  // 060132B6 bt 0x060132C2
    c.r[3] = 0x06010A4Eu;  // 060132B8 mov.l 0x06013380,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060132BEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06010A4Eu) native_jsr(c, c.pr, 0x06010A4Eu); else sh2_call(c, x); SH2_RET(c, 0x060132BEu); }  // 060132BA jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060132BE bra 0x060137B2 ; mov #1,r0
L_060132C2:
    c.pr = 0x060132C6u; SH2_POLL(c); native_jsr(c, c.pr, 0x06012A56u); SH2_RET(c, 0x060132C6u);  // 060132C2 bsr 0x06012A56 ; nop
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060132C6 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060132C8 tst r0,r0
    if (c.t) { goto L_060132D6; }  // 060132CA bt 0x060132D6
    c.r[3] = 0x06010ACAu;  // 060132CC mov.l 0x06013384,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060132D2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06010ACAu) native_jsr(c, c.pr, 0x06010ACAu); else sh2_call(c, x); SH2_RET(c, 0x060132D2u); }  // 060132CE jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060132D2 bra 0x060137B2 ; mov #1,r0
L_060132D6:
    c.r[0] = 0x1Du;  // 060132D6 mov #29,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060132D8 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060132DA tst r1,r1
    if (!c.t) { goto L_06013352; }  // 060132DC bf 0x06013352
    goto L_0601335E;  // 060132DE bra 0x0601335E ; nop
L_060132E2:
    c.r[0] = c.r[4];  // 060132E2 mov r4,r0
    c.t = c.r[0] == 0x1u;  // 060132E4 cmp/eq #1,r0
    if (!c.t) { goto L_0601330A; }  // 060132E6 bf 0x0601330A
    c.r[0] = 0x5Cu;  // 060132E8 mov #92,r0
    c.pr = 0x060132EEu; c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, 0x06012C00u); SH2_RET(c, 0x060132EEu);  // 060132EA bsr 0x06012C00 ; mov.b @(r0,r14),r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060132EE exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060132F0 tst r0,r0
    if (c.t) { goto L_060132FE; }  // 060132F2 bt 0x060132FE
    c.r[3] = 0x06010AF8u;  // 060132F4 mov.l 0x06013388,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060132FAu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06010AF8u) native_jsr(c, c.pr, 0x06010AF8u); else sh2_call(c, x); SH2_RET(c, 0x060132FAu); }  // 060132F6 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060132FA bra 0x060137B2 ; mov #1,r0
L_060132FE:
    c.r[0] = 0x1Du;  // 060132FE mov #29,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06013300 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013302 tst r1,r1
    if (!c.t) { goto L_06013352; }  // 06013304 bf 0x06013352
    goto L_0601335E;  // 06013306 bra 0x0601335E ; nop
L_0601330A:
    c.r[0] = c.r[4];  // 0601330A mov r4,r0
    c.t = c.r[0] == 0x2u;  // 0601330C cmp/eq #2,r0
    if (!c.t) { goto L_06013334; }  // 0601330E bf 0x06013334
    c.r[0] = 0x5Cu;  // 06013310 mov #92,r0
    c.pr = 0x06013316u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, 0x06012B24u); SH2_RET(c, 0x06013316u);  // 06013312 bsr 0x06012B24 ; mov.b @(r0,r14),r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06013316 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013318 tst r0,r0
    if (c.t) { goto L_06013328; }  // 0601331A bt 0x06013328
    c.r[6] = 0x54u;  // 0601331C mov #84,r6
    c.r[5] = 0x37u;  // 0601331E mov #55,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013324u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x06013324u); }  // 06013320 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 06013324 bra 0x060137B2 ; mov #1,r0
L_06013328:
    c.r[0] = 0x1Du;  // 06013328 mov #29,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0601332A mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601332C tst r1,r1
    if (!c.t) { goto L_06013352; }  // 0601332E bf 0x06013352
    goto L_0601335E;  // 06013330 bra 0x0601335E ; nop
L_06013334:
    c.r[0] = 0x5Cu;  // 06013334 mov #92,r0
    c.pr = 0x0601333Au; c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, 0x06012B24u); SH2_RET(c, 0x0601333Au);  // 06013336 bsr 0x06012B24 ; mov.b @(r0,r14),r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601333A exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601333C tst r0,r0
    if (c.t) { goto L_0601334A; }  // 0601333E bt 0x0601334A
    c.r[3] = 0x06010B14u;  // 06013340 mov.l 0x0601338C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013346u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06010B14u) native_jsr(c, c.pr, 0x06010B14u); else sh2_call(c, x); SH2_RET(c, 0x06013346u); }  // 06013342 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 06013346 bra 0x060137B2 ; mov #1,r0
L_0601334A:
    c.r[0] = 0x1Du;  // 0601334A mov #29,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0601334C mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601334E tst r1,r1
    if (c.t) { goto L_0601335E; }  // 06013350 bt 0x0601335E
L_06013352:
    c.r[6] = 0x18u;  // 06013352 mov #24,r6
    c.r[5] = 0x13u;  // 06013354 mov #19,r5
    { const uint32_t x = c.r[12]; c.pr = 0x0601335Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x0601335Au); }  // 06013356 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 0601335A bra 0x060137B2 ; mov #1,r0
L_0601335E:
    c.r[9] = 0x06094F3Cu;  // 0601335E mov.l 0x06013390,r9
    c.r[3] = 0x060886F3u;  // 06013360 mov.l 0x0601337C,r3
    c.r[8] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06013362 mov.b @r3,r8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9]);  // 06013364 mov.w @r9,r0
    c.t = c.r[8] >> 31; c.r[8] <<= 1;  // 06013366 shll r8
    c.t = (c.r[0] & 0x10u) == 0;  // 06013368 tst #16,r0
    if (c.t) { goto L_0601339C; }  // 0601336A bt 0x0601339C
    c.r[0] = 0x06083038u;  // 0601336C mov.l 0x06013394,r0
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[8]);  // 0601336E mov.w @(r0,r8),r6
    c.r[0] = 0x06083040u;  // 06013370 mov.l 0x06013398,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[8]);  // 06013372 mov.w @(r0,r8),r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013378u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x06013378u); }  // 06013374 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 06013378 bra 0x060137B2 ; mov #1,r0
L_0601339C:
    c.r[3] = 0x06094F3Eu;  // 0601339C mov.l 0x06013480,r3
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601339E mov.w @r3,r5
    c.r[2] = 0x06088AEEu;  // 060133A0 mov.l 0x06013484,r2
    c.r[1] = 0x200u;  // 060133A2 mov.w 0x06013476,r1
    c.t = (c.r[1] & c.r[5]) == 0;  // 060133A4 tst r5,r1
    { const bool k = c.t; c.r[4] = (uint32_t)(int8_t)ld8(c.r[2]); if (k) { goto L_060133C4; } }  // 060133A6 bt/s 0x060133C4 ; mov.b @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060133AA exts.b r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060133AC tst r3,r3
    if (!c.t) { goto L_060133C4; }  // 060133AE bf 0x060133C4
    c.r[0] = 0x060886F4u;  // 060133B0 mov.l 0x06013488,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0]);  // 060133B2 mov.b @r0,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060133B4 tst r1,r1
    if (c.t) { goto L_060133C4; }  // 060133B6 bt 0x060133C4
    c.r[6] = 0x20u;  // 060133B8 mov #32,r6
    c.r[5] = 0x16u;  // 060133BA mov #22,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060133C0u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x060133C0u); }  // 060133BC jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060133C0 bra 0x060137B2 ; mov #1,r0
L_060133C4:
    c.r[10] = 0x06013924u;  // 060133C4 mov.l 0x0601348C,r10
    c.r[3] = 0x40u;  // 060133C6 mov #64,r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 060133C8 tst r5,r3
    if (c.t) { goto L_060133FA; }  // 060133CA bt 0x060133FA
    c.t = c.r[14] == c.r[11];  // 060133CC cmp/eq r11,r14
    if (!c.t) { goto L_060133FA; }  // 060133CE bf 0x060133FA
    c.r[0] = 0x76u;  // 060133D0 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060133D2 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060133D4 tst r0,r0
    if (c.t) { goto L_060133FA; }  // 060133D6 bt 0x060133FA
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060133D8 exts.b r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060133DA tst r3,r3
    if (!c.t) { goto L_060133FA; }  // 060133DC bf 0x060133FA
    c.r[0] = 0x228u;  // 060133DE mov.w 0x06013478,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060133E0 mov.w @(r0,r11),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060133E2 tst r2,r2
    if (!c.t) { goto L_060133FA; }  // 060133E4 bf 0x060133FA
    c.r[6] = 0x1Eu;  // 060133E6 mov #30,r6
    c.r[5] = 0x14u;  // 060133E8 mov #20,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060133EEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x060133EEu); }  // 060133EA jsr @r12 ; mov r14,r4
    c.r[6] = 0x20u;  // 060133EE mov #32,r6
    c.r[5] = 0x6Au;  // 060133F0 mov #106,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060133F6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x060133F6u); }  // 060133F2 jsr @r10 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060137B2;  // 060133F6 bra 0x060137B2 ; mov #1,r0
L_060133FA:
    c.r[3] = 0x100u;  // 060133FA mov.w 0x0601347A,r3
    c.t = (c.r[5] & c.r[3]) == 0;  // 060133FC tst r3,r5
    if (c.t) { goto L_0601342E; }  // 060133FE bt 0x0601342E
    c.t = c.r[14] == c.r[11];  // 06013400 cmp/eq r11,r14
    if (!c.t) { goto L_0601342E; }  // 06013402 bf 0x0601342E
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06013404 exts.b r4,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013406 tst r1,r1
    if (!c.t) { goto L_06013422; }  // 06013408 bf 0x06013422
    c.r[5] = 0x20u;  // 0601340A mov #32,r5
    c.r[0] = 0x06083018u;  // 0601340C mov.l 0x06013490,r0
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[8]);  // 0601340E mov.w @(r0,r8),r6
    { const uint32_t x = c.r[12]; c.pr = 0x06013414u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x06013414u); }  // 06013410 jsr @r12 ; mov r14,r4
    c.r[2] = 0x06094F4Cu;  // 06013414 mov.l 0x06013494,r2
    c.r[0] = 0x5Cu;  // 06013416 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06013418 mov.b @(r0,r14),r3
    st8(c.r[2], c.r[3]);  // 0601341A mov.b r3,@r2
    st8(c.r[0] + c.r[14], c.r[13]);  // 0601341C mov.b r13,@(r0,r14)
    c.r[0] = 0x1u; goto L_060137B2;  // 0601341E bra 0x060137B2 ; mov #1,r0
L_06013422:
    c.r[4] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06013422 exts.b r4,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06013424 tst r4,r4
    if (c.t) { goto L_0601342E; }  // 06013426 bt 0x0601342E
    c.r[3] = 0x002E4174u;  // 06013428 mov.l 0x06013498,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0601342Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x0601342Eu); }  // 0601342A jsr @r3 ; nop
L_0601342E:
    c.r[11] = 0x06004076u;  // 0601342E mov.l 0x0601349C,r11
    c.r[3] = 0x06094F3Eu;  // 06013430 mov.l 0x06013480,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06013432 mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 06013434 tst #32,r0
    if (c.t) { goto L_060134A8; }  // 06013436 bt 0x060134A8
    c.r[0] = ld32(c.r[14] + 8);  // 06013438 mov.l @(8,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0601343A tst #1,r0
    if (c.t) { goto L_060134A8; }  // 0601343C bt 0x060134A8
    c.r[6] = 0x2u;  // 0601343E mov #2,r6
    c.r[5] = c.r[6];  // 06013440 mov r6,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013446u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x06013446u); }  // 06013442 jsr @r12 ; mov r14,r4
    c.r[6] = 0x20u;  // 06013446 mov #32,r6
    c.r[5] = 0x24u;  // 06013448 mov #36,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0601344Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0601344Eu); }  // 0601344A jsr @r10 ; mov r14,r4
    c.r[3] = 0x06088AEEu;  // 0601344E mov.l 0x06013484,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06013450 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013452 tst r0,r0
    if (c.t) { goto L_0601345C; }  // 06013454 bt 0x0601345C
    c.r[2] = 0x00100000u;  // 06013456 mov.l 0x060134A0,r2
    st32(c.r[14] + 48, c.r[2]); goto L_06013472;  // 06013458 bra 0x06013472 ; mov.l r2,@(48,r14)
L_0601345C:
    c.r[1] = 0x80u;  // 0601345C mov.w 0x0601347C,r1
