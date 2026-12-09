/**
 * @file oth2_native_game_p147_06074390_guest_06074390_06074578.inc
 * @brief Guest-PC range 0x06074390 through 0x06074578 inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06074390 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06074392 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06074394 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06074396 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06074398 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607439A mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607439C mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607439E sts.l pr,@-r15
    c.r[15] -= 20;  // 060743A0 add #-20,r15
    c.r[8] = 0xBFFFu;  // 060743A2 mov.l 0x060743D8,r8
    c.r[9] = 0x8000u;  // 060743A4 mov.l 0x060743DC,r9
    c.r[12] = 0x3F00u;  // 060743A6 mov.w 0x060743D4,r12
    c.r[14] = 0x3Fu;  // 060743A8 mov #63,r14
    c.r[7] = 0xDA200000u;  // 060743AA mov.l 0x060743E0,r7
    c.r[6] = 0x06086F90u;  // 060743AC mov.l 0x060743E4,r6
    c.r[3] = 0x0u;  // 060743AE mov #0,r3
    m.st32(c.r[15] + 8, c.r[3]);  // 060743B0 mov.l r3,@(8,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 8);  // 060743B2 mov.b @(8,r5),r0
    c.r[3] = c.r[0];  // 060743B4 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060743B6 extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 060743B8 mov.w r3,@r15
    c.r[11] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060743BA mov.w @r15,r11
    c.r[11] = c.r[11] & 0xFFFFu;  // 060743BC extu.w r11,r11
    c.r[11] <<= 8;  // 060743BE shll8 r11
    c.r[11] <<= 2;  // 060743C0 shll2 r11
    c.r[11] <<= 2;  // 060743C2 shll2 r11
    c.r[11] <<= 2;  // 060743C4 shll2 r11
    c.r[2] = 0x4000u;  // 060743C6 mov.w 0x060743D6,r2
    c.r[11] &= c.r[2];  // 060743C8 and r2,r11
    c.r[11] = c.r[11] & 0xFFFFu;  // 060743CA extu.w r11,r11
    c.r[10] = 0xCu;  // 060743CC mov #12,r10
    c.r[13] = 0x06086F68u;  // 060743CE mov.l 0x060743E8,r13
    c.r[0] = c.r[4] & 0xFFFFu; goto L_06074CE0;  // 060743D0 bra 0x06074CE0 ; extu.w r4,r0
L_060743EC:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 060743EC mov.b @r5,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060743EE extu.b r4,r4
    c.r[2] = 0x1u;  // 060743F0 mov #1,r2
    c.r[4] &= c.r[2];  // 060743F2 and r2,r4
    c.r[3] = 0xFFFEu;  // 060743F4 mov.l 0x060744F8,r3
    c.r[0] = 0x20u;  // 060743F6 mov #32,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060743F8 mov.w @(r0,r13),r2
    c.r[2] &= c.r[3];  // 060743FA and r3,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 060743FC mov.w r2,@(r0,r13)
    c.r[4] = c.r[4] & 0xFFFFu;  // 060743FE extu.w r4,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074400 mov.w @(r0,r13),r3
    c.r[3] |= c.r[4];  // 06074402 or r4,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06074404 mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06074406 mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 06074408 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607440A extu.b r4,r4
    c.r[3] = 0x1u;  // 0607440C mov #1,r3
    c.r[4] &= c.r[3];  // 0607440E and r3,r4
    c.r[2] = 0xFFFEu;  // 06074410 mov.l 0x060744F8,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074412 mov.w @r6,r3
    c.r[3] &= c.r[2];  // 06074414 and r2,r3
    m.st16(c.r[6], c.r[3]);  // 06074416 mov.w r3,@r6
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074418 extu.w r4,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0607441A mov.w @r6,r2
    c.r[2] |= c.r[4];  // 0607441C or r4,r2
    m.st16(c.r[6], c.r[2]);  // 0607441E mov.w r2,@r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 06074420 mov.w @(10,r5),r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074422 mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 06074424 mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 06074426 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074428 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607442A extu.w r4,r4
    c.r[4] <<= 8;  // 0607442C shll8 r4
    c.r[4] <<= 2;  // 0607442E shll2 r4
    c.r[4] <<= 2;  // 06074430 shll2 r4
    c.r[4] <<= 2;  // 06074432 shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06074434 shll r4
    c.r[4] &= c.r[9];  // 06074436 and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074438 extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 0607443A mov.w 0x060744F6,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 0607443C mov.w @(8,r6),r0
    c.r[2] = c.r[0];  // 0607443E mov r0,r2
    c.r[2] &= c.r[3];  // 06074440 and r3,r2
    c.r[0] = c.r[2];  // 06074442 mov r2,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074444 mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074446 mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 06074448 mov r0,r3
    c.r[3] |= c.r[4];  // 0607444A or r4,r3
    c.r[0] = c.r[3];  // 0607444C mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 0607444E mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074450 mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 06074452 mov r0,r3
    c.r[3] &= c.r[8];  // 06074454 and r8,r3
    c.r[0] = c.r[3];  // 06074456 mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074458 mov.w r0,@(8,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 0607445A extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 0607445C mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 0607445E mov r0,r3
    c.r[3] |= c.r[11];  // 06074460 or r11,r3
    c.r[0] = c.r[3];  // 06074462 mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074464 mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 06074466 mov.b @(3,r5),r0
    c.r[4] = c.r[0];  // 06074468 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607446A extu.b r4,r4
    c.r[3] = 0x3u;  // 0607446C mov #3,r3
    c.r[4] &= c.r[3];  // 0607446E and r3,r4
    c.r[2] = 0xFFFCu;  // 06074470 mov.l 0x060744FC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074472 mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074474 mov r0,r3
    c.r[3] &= c.r[2];  // 06074476 and r2,r3
    c.r[0] = c.r[3];  // 06074478 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 0607447A mov.w r0,@(18,r6)
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607447C extu.w r4,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 0607447E mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074480 mov r0,r3
    c.r[3] |= c.r[4];  // 06074482 or r4,r3
    c.r[0] = c.r[3];  // 06074484 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074486 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 4);  // 06074488 mov.b @(4,r5),r0
    c.r[4] = c.r[0];  // 0607448A mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607448C extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607448E extu.w r4,r4
    c.r[4] <<= 2;  // 06074490 shll2 r4
    c.r[4] &= c.r[10];  // 06074492 and r10,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074494 extu.w r4,r4
    c.r[3] = 0xFFF3u;  // 06074496 mov.l 0x06074500,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074498 mov.w @r6,r2
    c.r[2] &= c.r[3];  // 0607449A and r3,r2
    m.st16(c.r[6], c.r[2]);  // 0607449C mov.w r2,@r6
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0607449E mov.w @r6,r3
    c.r[3] |= c.r[4];  // 060744A0 or r4,r3
    m.st16(c.r[6], c.r[3]);  // 060744A2 mov.w r3,@r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 060744A4 mov.b @(5,r5),r0
    c.r[4] = c.r[0];  // 060744A6 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060744A8 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 060744AA extu.w r4,r0
    c.r[3] = 0xFF8Fu;  // 060744AC mov.l 0x06074504,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060744AE mov.w @r6,r2
    c.r[0] <<= 2;  // 060744B0 shll2 r0
    c.r[2] &= c.r[3];  // 060744B2 and r3,r2
    c.r[0] <<= 2;  // 060744B4 shll2 r0
    m.st16(c.r[6], c.r[2]);  // 060744B6 mov.w r2,@r6
    c.r[0] &= 0x70u;  // 060744B8 and #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060744BA mov.w @r6,r3
    c.r[4] = c.r[0] & 0xFFFFu;  // 060744BC extu.w r0,r4
    c.r[3] |= c.r[4];  // 060744BE or r4,r3
    m.st16(c.r[6], c.r[3]);  // 060744C0 mov.w r3,@r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 6);  // 060744C2 mov.b @(6,r5),r0
    c.r[4] = c.r[0];  // 060744C4 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060744C6 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 060744C8 extu.w r4,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060744CA shll r0
    c.r[0] &= 0x2u;  // 060744CC and #2,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 060744CE extu.w r0,r4
    c.r[3] = 0xFFFDu;  // 060744D0 mov.l 0x06074508,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060744D2 mov.w @r6,r2
    c.r[2] &= c.r[3];  // 060744D4 and r3,r2
    m.st16(c.r[6], c.r[2]);  // 060744D6 mov.w r2,@r6
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060744D8 mov.w @r6,r3
    c.r[3] |= c.r[4];  // 060744DA or r4,r3
    m.st16(c.r[6], c.r[3]);  // 060744DC mov.w r3,@r6
    c.r[2] = 0xFFF0u;  // 060744DE mov.l 0x0607450C,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 060744E0 mov.w @(20,r6),r0
    c.r[3] = c.r[0];  // 060744E2 mov r0,r3
    c.r[3] &= c.r[2];  // 060744E4 and r2,r3
    c.r[0] = c.r[3];  // 060744E6 mov r3,r0
    m.st16(c.r[6] + 20, c.r[0]);  // 060744E8 mov.w r0,@(20,r6)
    c.r[4] = c.r[6];  // 060744EA mov r6,r4
    c.r[4] += 20;  // 060744EC add #20,r4
    c.r[11] = 0x0u;  // 060744EE mov #0,r11
    c.r[10] = c.r[6];  // 060744F0 mov r6,r10
    c.r[10] += 24; goto L_06074840;  // 060744F2 bra 0x06074840 ; add #24,r10
L_06074510:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06074510 mov.b @r5,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074512 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074514 extu.w r4,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06074516 shll r0
    c.r[0] &= 0x2u;  // 06074518 and #2,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607451A extu.w r0,r4
    c.r[3] = 0xFFFDu;  // 0607451C mov.l 0x06074638,r3
    c.r[0] = 0x20u;  // 0607451E mov #32,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074520 mov.w @(r0,r13),r2
    c.r[2] &= c.r[3];  // 06074522 and r3,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06074524 mov.w r2,@(r0,r13)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074526 mov.w @(r0,r13),r3
    c.r[3] |= c.r[4];  // 06074528 or r4,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0607452A mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 0607452C mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 0607452E mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074530 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074532 extu.w r4,r4
    c.r[4] <<= 8;  // 06074534 shll8 r4
    c.r[3] = 0x100u;  // 06074536 mov.w 0x0607462E,r3
    c.r[4] &= c.r[3];  // 06074538 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607453A extu.w r4,r4
    c.r[2] = 0xFEFFu;  // 0607453C mov.l 0x0607463C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0607453E mov.w @r6,r3
    c.r[3] &= c.r[2];  // 06074540 and r2,r3
    m.st16(c.r[6], c.r[3]);  // 06074542 mov.w r3,@r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074544 mov.w @r6,r2
    c.r[2] |= c.r[4];  // 06074546 or r4,r2
    m.st16(c.r[6], c.r[2]);  // 06074548 mov.w r2,@r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 0607454A mov.w @(10,r5),r0
    m.st16(c.r[6] + 10, c.r[0]);  // 0607454C mov.w r0,@(10,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 0607454E mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 06074550 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074552 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074554 extu.w r4,r4
    c.r[4] <<= 8;  // 06074556 shll8 r4
    c.r[4] <<= 2;  // 06074558 shll2 r4
    c.r[4] <<= 2;  // 0607455A shll2 r4
    c.r[4] <<= 2;  // 0607455C shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0607455E shll r4
    c.r[4] &= c.r[9];  // 06074560 and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074562 extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 06074564 mov.w 0x06074630,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 10);  // 06074566 mov.w @(10,r6),r0
    c.r[2] = c.r[0];  // 06074568 mov r0,r2
    c.r[2] &= c.r[3];  // 0607456A and r3,r2
    c.r[0] = c.r[2];  // 0607456C mov r2,r0
    m.st16(c.r[6] + 10, c.r[0]);  // 0607456E mov.w r0,@(10,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 10);  // 06074570 mov.w @(10,r6),r0
    c.r[3] = c.r[0];  // 06074572 mov r0,r3
    c.r[3] |= c.r[4];  // 06074574 or r4,r3
    c.r[0] = c.r[3];  // 06074576 mov r3,r0
    m.st16(c.r[6] + 10, c.r[0]);  // 06074578 mov.w r0,@(10,r6)
