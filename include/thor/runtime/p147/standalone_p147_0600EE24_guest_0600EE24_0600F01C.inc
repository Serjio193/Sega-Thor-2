/**
 * @file oth2_native_game_p147_0600EE24_guest_0600EE24_0600F01C.inc
 * @brief Guest-PC range 0x0600EE24 through 0x0600F01C inside native entry 0x0600EE24.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600EE24 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0600EE26 mov r4,r14
    c.r[3] = 0x06094F38u;  // 0600EE28 mov.l 0x0600EF2C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600EE2A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600EE2C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600EE2E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600EE30 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600EE32 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600EE34 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0600EE36 sts.l pr,@-r15
    c.r[11] = 0x06088D14u;  // 0600EE38 mov.l 0x0600EF28,r11
    c.r[15] -= 4;  // 0600EE3A add #-4,r15
    c.r[8] = 0x228u;  // 0600EE3C mov.w 0x0600EF22,r8
    m.st32(c.r[3], c.r[5]);  // 0600EE3E mov.l r5,@r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0600EE40 mov.w @r5,r2
    c.r[1] = 0x06094F3Cu;  // 0600EE42 mov.l 0x0600EF30,r1
    c.r[3] = 0x06094F40u;  // 0600EE44 mov.l 0x0600EF38,r3
    m.st16(c.r[1], c.r[2]);  // 0600EE46 mov.w r2,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 0600EE48 mov.w @(2,r5),r0
    c.r[2] = 0x06094F3Eu;  // 0600EE4A mov.l 0x0600EF34,r2
    c.r[1] = 0x06094F42u;  // 0600EE4C mov.l 0x0600EF3C,r1
    m.st16(c.r[2], c.r[0]);  // 0600EE4E mov.w r0,@r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 0600EE50 mov.w @(4,r5),r0
    m.st16(c.r[3], c.r[0]);  // 0600EE52 mov.w r0,@r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 0600EE54 mov.w @(6,r5),r0
    m.st16(c.r[1], c.r[0]);  // 0600EE56 mov.w r0,@r1
    c.r[2] = 0x06094F44u;  // 0600EE58 mov.l 0x0600EF40,r2
    m.st32(c.r[2], c.r[6]);  // 0600EE5A mov.l r6,@r2
    c.r[12] = 0x06094F48u;  // 0600EE5C mov.l 0x0600EF44,r12
    c.r[3] = 0xD4u;  // 0600EE5E mov.w 0x0600EF24,r3
    c.r[3] += c.r[14];  // 0600EE60 add r14,r3
    m.st32(c.r[12], c.r[3]);  // 0600EE62 mov.l r3,@r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0600EE64 mov.w @r14,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EE66 tst r0,r0
    { const bool k = !c.t; c.r[8] += c.r[11]; if (k) { goto L_0600EE70; } }  // 0600EE68 bf/s 0x0600EE70 ; add r11,r8
    goto L_0600F702;  // 0600EE6C bra 0x0600F702 ; nop
L_0600EE70:
    c.t = c.r[14] == c.r[11];  // 0600EE70 cmp/eq r11,r14
    if (!c.t) { goto L_0600EE8C; }  // 0600EE72 bf 0x0600EE8C
    c.r[3] = 0x060917C3u;  // 0600EE74 mov.l 0x0600EF48,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0600EE76 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EE78 tst r0,r0
    if (c.t) { goto L_0600EE80; }  // 0600EE7A bt 0x0600EE80
    goto L_0600F702;  // 0600EE7C bra 0x0600F702 ; nop
L_0600EE80:
    c.r[2] = 0x060917C0u;  // 0600EE80 mov.l 0x0600EF4C,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0600EE82 mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EE84 tst r0,r0
    if (c.t) { goto L_0600EE8C; }  // 0600EE86 bt 0x0600EE8C
    goto L_0600F702;  // 0600EE88 bra 0x0600F702 ; nop
L_0600EE8C:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600EE8C mov.b @(7,r14),r0
    c.r[10] = 0x1u;  // 0600EE8E mov #1,r10
    c.r[0] &= 0xBFu;  // 0600EE90 and #191,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0600EE92 mov.b r0,@(7,r14)
    c.r[3] = m.ld32(c.r[14] + 8);  // 0600EE94 mov.l @(8,r14),r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 0600EE96 tst r10,r3
    if (c.t) { goto L_0600EED0; }  // 0600EE98 bt 0x0600EED0
    c.r[0] = 0x7Eu;  // 0600EE9A mov #126,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EE9C mov.w @(r0,r14),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0600EE9E tst r4,r4
    if (c.t) { goto L_0600EEB4; }  // 0600EEA0 bt 0x0600EEB4
    c.r[0] = c.r[4];  // 0600EEA2 mov r4,r0
    c.t = c.r[0] == 0x1u;  // 0600EEA4 cmp/eq #1,r0
    if (c.t) { goto L_0600EEB4; }  // 0600EEA6 bt 0x0600EEB4
    c.r[0] = c.r[4];  // 0600EEA8 mov r4,r0
    c.t = c.r[0] == 0x8u;  // 0600EEAA cmp/eq #8,r0
    if (c.t) { goto L_0600EEB4; }  // 0600EEAC bt 0x0600EEB4
    c.r[0] = c.r[4];  // 0600EEAE mov r4,r0
    c.t = c.r[0] == 0x5u;  // 0600EEB0 cmp/eq #5,r0
    if (!c.t) { goto L_0600EED0; }  // 0600EEB2 bf 0x0600EED0
L_0600EEB4:
    c.r[3] = 0xC0000000u;  // 0600EEB4 mov.l 0x0600EF50,r3
    c.r[0] = 0x48u;  // 0600EEB6 mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0600EEB8 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 0600EEBA tst r3,r2
    if (!c.t) { goto L_0600EED0; }  // 0600EEBC bf 0x0600EED0
    c.r[2] = m.ld32(c.r[12]);  // 0600EEBE mov.l @r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0600EEC0 mov.w @(16,r14),r0
    m.st16(c.r[2] + 24, c.r[0]);  // 0600EEC2 mov.w r0,@(24,r2)
    c.r[2] = m.ld32(c.r[12]);  // 0600EEC4 mov.l @r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0600EEC6 mov.w @(20,r14),r0
    m.st16(c.r[2] + 26, c.r[0]);  // 0600EEC8 mov.w r0,@(26,r2)
    c.r[2] = m.ld32(c.r[12]);  // 0600EECA mov.l @r12,r2
    c.r[1] = m.ld32(c.r[14] + 24);  // 0600EECC mov.l @(24,r14),r1
    m.st32(c.r[2] + 28, c.r[1]);  // 0600EECE mov.l r1,@(28,r2)
L_0600EED0:
    c.r[3] = m.ld32(c.r[12]);  // 0600EED0 mov.l @r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 14);  // 0600EED2 mov.w @(14,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EED4 tst r0,r0
    { const bool k = c.t; c.r[13] = 0x0u; if (k) { goto L_0600EEE2; } }  // 0600EED6 bt/s 0x0600EEE2 ; mov #0,r13
    c.r[2] = m.ld32(c.r[12]);  // 0600EEDA mov.l @r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 14);  // 0600EEDC mov.w @(14,r2),r0
    c.r[0] -= 1;  // 0600EEDE add #-1,r0
    m.st16(c.r[2] + 14, c.r[0]);  // 0600EEE0 mov.w r0,@(14,r2)
L_0600EEE2:
    c.t = c.r[14] == c.r[11];  // 0600EEE2 cmp/eq r11,r14
    if (c.t) { goto L_0600EEEA; }  // 0600EEE4 bt 0x0600EEEA
    goto L_0600F1A8;  // 0600EEE6 bra 0x0600F1A8 ; nop
L_0600EEEA:
    c.r[0] = 0x72u;  // 0600EEEA mov #114,r0
    c.r[9] = 0x060886F0u;  // 0600EEEC mov.l 0x0600EF54,r9
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EEEE mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600EEF0 tst r2,r2
    { const bool k = !c.t; c.r[0] = 0x78u; if (k) { goto L_0600EEFC; } }  // 0600EEF2 bf/s 0x0600EEFC ; mov #120,r0
    c.r[3] = 0x060886EEu;  // 0600EEF6 mov.l 0x0600EF58,r3
    m.st16(c.r[3], c.r[13]);  // 0600EEF8 mov.w r13,@r3
    m.st16(c.r[9], c.r[13]);  // 0600EEFA mov.w r13,@r9
L_0600EEFC:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EEFC mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600EEFE tst r2,r2
    if (!c.t) { goto L_0600EF16; }  // 0600EF00 bf 0x0600EF16
    c.r[3] = 0x0601813Au;  // 0600EF02 mov.l 0x0600EF5C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0600EF08u; c.r[4] = 0x0u; poll(); if (x == 0x0601813Au) call(c, c.pr, 0x0601813Au); else call(c, c.pr, x); }  // 0600EF04 jsr @r3 ; mov #0,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EF08 tst r0,r0
    if (c.t) { goto L_0600EF16; }  // 0600EF0A bt 0x0600EF16
    c.pr = 0x0600EF10u; poll(); call(c, c.pr, 0x0600F7D6u);   // 0600EF0C bsr 0x0600F7D6 ; nop
    c.r[0] = 0x78u;  // 0600EF10 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EF12 mov.w @(r0,r14),r2
    m.st16(c.r[9], c.r[2]);  // 0600EF14 mov.w r2,@r9
L_0600EF16:
    c.r[3] = 0x06083068u;  // 0600EF16 mov.l 0x0600EF60,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600EF18 mov.w @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600EF1A tst r1,r1
    if (c.t) { goto L_0600EF6A; }  // 0600EF1C bt 0x0600EF6A
    goto L_0600EF64;  // 0600EF1E bra 0x0600EF64 ; nop
L_0600EF64:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600EF64 mov.w @r3,r1
    c.r[1] -= 1;  // 0600EF66 add #-1,r1
    m.st16(c.r[3], c.r[1]);  // 0600EF68 mov.w r1,@r3
L_0600EF6A:
    c.r[3] = 0x0608306Au;  // 0600EF6A mov.l 0x0600F070,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600EF6C mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EF6E tst r0,r0
    if (c.t) { goto L_0600EF78; }  // 0600EF70 bt 0x0600EF78
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600EF72 mov.w @r3,r2
    c.r[2] -= 1;  // 0600EF74 add #-1,r2
    m.st16(c.r[3], c.r[2]);  // 0600EF76 mov.w r2,@r3
L_0600EF78:
    c.r[3] = 0x060886EEu;  // 0600EF78 mov.l 0x0600F074,r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600EF7A mov.w @r3,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0600EF7C tst r4,r4
    if (!c.t) { goto L_0600EF84; }  // 0600EF7E bf 0x0600EF84
    goto L_0600F0B2;  // 0600EF80 bra 0x0600F0B2 ; nop
L_0600EF84:
    c.r[0] = 0x72u;  // 0600EF84 mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EF86 mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600EF88 tst r2,r2
    if (!c.t) { goto L_0600EF90; }  // 0600EF8A bf 0x0600EF90
    goto L_0600F0B2;  // 0600EF8C bra 0x0600F0B2 ; nop
L_0600EF90:
    c.t = (int32_t)c.r[4] > 0;  // 0600EF90 cmp/pl r4
    if (!c.t) { goto L_0600F080; }  // 0600EF92 bf 0x0600F080
    c.r[2] = 0x060886EEu;  // 0600EF94 mov.l 0x0600F074,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0600EF96 mov.w @r2,r3
    c.r[3] -= 16;  // 0600EF98 add #-16,r3
    m.st16(c.r[2], c.r[3]);  // 0600EF9A mov.w r3,@r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0600EF9C exts.w r3,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600EF9E cmp/pz r3
    { const bool k = c.t; c.r[0] = 0x72u; if (k) { goto L_0600EFA8; } }  // 0600EFA0 bt/s 0x0600EFA8 ; mov #114,r0
    c.r[3] = 0x060886EEu;  // 0600EFA4 mov.l 0x0600F074,r3
    m.st16(c.r[3], c.r[13]);  // 0600EFA6 mov.w r13,@r3
L_0600EFA8:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFA8 mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0600EFAA mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFAC mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0600EFAE cmp/ge r3,r2
    if (!c.t) { goto L_0600EFB6; }  // 0600EFB0 bf 0x0600EFB6
    goto L_0600F0B2;  // 0600EFB2 bra 0x0600F0B2 ; nop
L_0600EFB6:
    c.r[0] = 0x72u;  // 0600EFB6 mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFB8 mov.w @(r0,r14),r2
    c.r[2] += 16;  // 0600EFBA add #16,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600EFBC mov.w r2,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFBE mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 0600EFC0 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFC2 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0600EFC4 cmp/ge r2,r3
    if (!c.t) { goto L_0600F04E; }  // 0600EFC6 bf 0x0600F04E
    c.r[3] = 0x060886EEu;  // 0600EFC8 mov.l 0x0600F074,r3
    c.r[0] = 0x74u;  // 0600EFCA mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600EFCC mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 0600EFCE mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600EFD0 mov.w r2,@(r0,r14)
    m.st16(c.r[3], c.r[13]);  // 0600EFD2 mov.w r13,@r3
    c.r[2] = m.ld32(c.r[12]);  // 0600EFD4 mov.l @r12,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2] + 6);  // 0600EFD6 mov.b @(6,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600EFD8 tst r0,r0
    if (c.t) { goto L_0600F030; }  // 0600EFDA bt 0x0600F030
    c.r[1] = m.ld32(c.r[12]);  // 0600EFDC mov.l @r12,r1
    c.r[0] = c.r[13];  // 0600EFDE mov r13,r0
    m.st8(c.r[1] + 6, c.r[0]);  // 0600EFE0 mov.b r0,@(6,r1)
    c.r[0] = 0x61u;  // 0600EFE2 mov #97,r0
    c.r[1] = 0x96u;  // 0600EFE4 mov.w 0x0600F06A,r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600EFE6 mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0600EFE8 extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[1];  // 0600EFEA cmp/ge r1,r2
    if (c.t) { goto L_0600F01C; }  // 0600EFEC bt 0x0600F01C
    c.r[0] = 0x61u;  // 0600EFEE mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600EFF0 mov.b @(r0,r14),r2
    c.r[2] += 1;  // 0600EFF2 add #1,r2
    c.pr = 0x0600EFF8u; m.st8(c.r[0] + c.r[14], c.r[2]); poll(); call(c, c.pr, 0x0600F7A8u);   // 0600EFF4 bsr 0x0600F7A8 ; mov.b r2,@(r0,r14)
    c.r[3] = 0x400u;  // 0600EFF8 mov.w 0x0600F06C,r3
    c.r[6] = 0x20u;  // 0600EFFA mov #32,r6
    c.r[0] = 0x74u;  // 0600EFFC mov #116,r0
    c.r[5] = 0x7Au;  // 0600EFFE mov #122,r5
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F000 mov.w @(r0,r14),r1
    c.r[0] = 0x72u;  // 0600F002 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0600F004 mov.w r1,@(r0,r14)
    c.r[0] += 24;  // 0600F006 add #24,r0
    c.r[1] = 0x06013924u;  // 0600F008 mov.l 0x0600F078,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F00A mov.w @(r0,r14),r2
    c.r[2] |= c.r[3];  // 0600F00C or r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F00E mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[1]; c.pr = 0x0600F014u; c.r[4] = c.r[14]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0600F010 jsr @r1 ; mov r14,r4
    c.r[2] = 0x06083068u;  // 0600F014 mov.l 0x0600F07C,r2
    c.r[3] = 0x78u;  // 0600F016 mov #120,r3
    m.st16(c.r[2], c.r[3]); goto L_0600F0B2;  // 0600F018 bra 0x0600F0B2 ; mov.w r3,@r2
L_0600F01C:
    c.r[3] = 0x06013924u;  // 0600F01C mov.l 0x0600F078,r3
