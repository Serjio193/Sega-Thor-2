/**
 * @file oth2_native_game_p147_060203C0_guest_06020954_06020B44.inc
 * @brief Guest-PC range 0x06020954 through 0x06020B44 inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    m.st16(c.r[15], c.r[0]);  // 06020954 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020956 mov.w @(16,r13),r0
L_06020958:
    c.r[7] = c.r[0];  // 06020958 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602095A mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0602095C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602095E mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020960 cmp/ge r0,r3
    if (c.t) { goto L_0602098C; }  // 06020962 bt 0x0602098C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020964 mov.w @(20,r13),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06020966 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20); goto L_06020992;  // 06020968 bra 0x06020992 ; mov.w @(20,r14),r0
L_0602098C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602098C mov.w @(20,r14),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0602098E mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020990 mov.w @(20,r13),r0
L_06020992:
    c.r[6] = c.r[0];  // 06020992 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06020994 mov.w @(24,r14),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 06020996 exts.w r9,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020998 cmp/ge r0,r3
    if (c.t) { goto L_060209A0; }  // 0602099A bt 0x060209A0
    c.r[4] = c.r[9]; goto L_060209A4;  // 0602099C bra 0x060209A4 ; mov r9,r4
L_060209A0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060209A0 mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 060209A2 mov r0,r4
L_060209A4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060209A4 mov.w @(24,r14),r0
    c.r[2] = 0x24u;  // 060209A6 mov #36,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 060209A8 exts.w r10,r3
    c.r[2] += c.r[14];  // 060209AA add r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060209AC mov.w @r2,r2
    c.r[0] += c.r[2];  // 060209AE add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 060209B0 cmp/gt r0,r3
    { const bool k = !c.t; c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7]; if (k) { goto L_060209BA; } }  // 060209B2 bf/s 0x060209BA ; exts.w r7,r7
    c.r[5] = c.r[10]; goto L_060209C4;  // 060209B6 bra 0x060209C4 ; mov r10,r5
L_060209BA:
    c.r[0] = 0x24u;  // 060209BA mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060209BC mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060209BE mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 060209C0 mov r0,r5
    c.r[5] += c.r[3];  // 060209C2 add r3,r5
L_060209C4:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060209C4 mov.w @r15,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060209C6 exts.w r6,r0
    c.r[7] -= c.r[3];  // 060209C8 sub r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 060209CA shar r7
    c.r[7] += c.r[3];  // 060209CC add r3,r7
    c.r[3] = c.r[0];  // 060209CE mov r0,r3
    m.st16(c.r[15], c.r[7]);  // 060209D0 mov.w r7,@r15
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060209D2 exts.w r5,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 060209D4 mov.w @(4,r15),r0
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060209D6 exts.w r4,r7
    c.r[3] -= c.r[0];  // 060209D8 sub r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060209DA shar r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 060209DC mov.w @(4,r15),r0
    c.r[5] -= c.r[7];  // 060209DE sub r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 060209E0 shar r5
    c.r[5] += c.r[7];  // 060209E2 add r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 060209E4 shar r5
    c.r[3] -= c.r[5];  // 060209E6 sub r5,r3
    c.r[0] += c.r[3];  // 060209E8 add r3,r0
    c.r[3] = c.r[15];  // 060209EA mov r15,r3
    m.st16(c.r[15] + 4, c.r[0]);  // 060209EC mov.w r0,@(4,r15)
    c.r[7] = 0x1u;  // 060209EE mov #1,r7
    c.r[0] = 0x64u;  // 060209F0 mov #100,r0
    c.r[3] += 8;  // 060209F2 add #8,r3
    m.st8(c.r[0] + c.r[14], c.r[8]);  // 060209F4 mov.b r8,@(r0,r14)
    c.r[0] = 0x61u;  // 060209F6 mov #97,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 060209F8 mov.l r3,@-r15
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060209FA mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 060209FC extu.b r6,r6
    c.r[6] <<= 2;  // 060209FE shll2 r6
    c.r[6] <<= 2;  // 06020A00 shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06020A02 shll r6
    c.r[3] = 0x0600EAECu;  // 06020A04 mov.l 0x06020B08,r3
    c.r[5] = c.r[14];  // 06020A06 mov r14,r5
    c.r[6] += 96;  // 06020A08 add #96,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06020A0Eu; c.r[4] = c.r[13]; poll(); if (x == 0x0600EAECu) call(c, c.pr, 0x0600EAECu); else call(c, c.pr, x); }  // 06020A0A jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 06020A0E add #4,r15
    c.r[3] = 0x0600EC96u;  // 06020A10 mov.l 0x06020B0C,r3
    c.r[1] = 0x68u;  // 06020A12 mov #104,r1
    c.r[1] += c.r[14];  // 06020A14 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06020A16 mov.w r0,@r1
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06020A18 mov.w @r15,r5
    c.r[0] = 0x68u;  // 06020A1A mov #104,r0
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06020A1C mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 06020A1E mov.w @(4,r15),r0
    c.r[6] = c.r[0];  // 06020A20 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 06020A22 mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06020A24 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06020A2Au; poll(); if (x == 0x0600EC96u) call(c, c.pr, 0x0600EC96u); else call(c, c.pr, x); }  // 06020A26 jsr @r3 ; nop
    c.r[0] = 0x62u;  // 06020A2A mov #98,r0
    c.r[1] = 0x06088AF8u;  // 06020A2C mov.l 0x06020B14,r1
    c.r[6] = c.r[14];  // 06020A2E mov r14,r6
    m.st8(c.r[0] + c.r[13], c.r[11]);  // 06020A30 mov.b r11,@(r0,r13)
    c.r[3] = 0x1u;  // 06020A32 mov #1,r3
    m.st8(c.r[0] + c.r[14], c.r[11]);  // 06020A34 mov.b r11,@(r0,r14)
    c.r[5] = c.r[13];  // 06020A36 mov r13,r5
    c.r[0] = 0x63u;  // 06020A38 mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06020A3A mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 06020A3C mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06020A3E mov.b r3,@(r0,r14)
    c.r[3] = 0x000C0000u;  // 06020A40 mov.l 0x06020B10,r3
    c.r[0] += 90;  // 06020A42 add #90,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06020A44 mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 06020A46 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06020A48 mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06020A4A mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06020A4C mov.l r12,@(r0,r14)
    c.r[2] = m.ld32(c.r[14] + 48);  // 06020A4E mov.l @(48,r14),r2
    c.r[0] = 0x06088AFCu;  // 06020A50 mov.l 0x06020B18,r0
    c.r[2] += c.r[3];  // 06020A52 add r3,r2
    m.st32(c.r[14] + 48, c.r[2]);  // 06020A54 mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 06020A56 mov #120,r2
    c.r[3] = 0x0600EA76u;  // 06020A58 mov.l 0x06020B1C,r3
    m.st32(c.r[1], c.r[14]);  // 06020A5A mov.l r14,@r1
    m.st16(c.r[0], c.r[2]);  // 06020A5C mov.w r2,@r0
    { const uint32_t x = c.r[3]; c.pr = 0x06020A62u; c.r[4] = 0xDu; poll(); if (x == 0x0600EA76u) call(c, c.pr, 0x0600EA76u); else call(c, c.pr, x); }  // 06020A5E jsr @r3 ; mov #13,r4
L_06020A62:
    c.r[2] = m.ld32(c.r[15] + 12);  // 06020A62 mov.l @(12,r15),r2
    c.r[3] = 0x114u;  // 06020A64 mov.w 0x06020B04,r3
    c.r[2] -= 1;  // 06020A66 add #-1,r2
    m.st32(c.r[15] + 12, c.r[2]);  // 06020A68 mov.l r2,@(12,r15)
    c.r[14] += c.r[3];  // 06020A6A add r3,r14
L_06020A6C:
    c.r[1] = m.ld32(c.r[15] + 12);  // 06020A6C mov.l @(12,r15),r1
    c.r[2] = 0x4u;  // 06020A6E mov #4,r2
    c.t = (int32_t)c.r[1] > (int32_t)c.r[2];  // 06020A70 cmp/gt r2,r1
    if (!c.t) { goto L_06020A78; }  // 06020A72 bf 0x06020A78
    poll(); goto L_060203F0;  // 06020A74 bra 0x060203F0 ; nop
L_06020A78:
    c.r[3] = m.ld32(c.r[15] + 12);  // 06020A78 mov.l @(12,r15),r3
    c.t = (int32_t)c.r[3] > 0;  // 06020A7A cmp/pl r3
    if (c.t) { goto L_06020A82; }  // 06020A7C bt 0x06020A82
    goto L_06020C26;  // 06020A7E bra 0x06020C26 ; nop
L_06020A82:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06020A82 mov.w @r14,r1
    c.t = (int32_t)c.r[1] > 0;  // 06020A84 cmp/pl r1
    if (c.t) { goto L_06020A8C; }  // 06020A86 bt 0x06020A8C
    goto L_06020C14;  // 06020A88 bra 0x06020C14 ; nop
L_06020A8C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06020A8C mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 06020A8E tst #36,r0
    if (!c.t) { goto L_06020A96; }  // 06020A90 bf 0x06020A96
    goto L_06020C14;  // 06020A92 bra 0x06020C14 ; nop
L_06020A96:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06020A96 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06020A98 tst #16,r0
    if (c.t) { goto L_06020AA0; }  // 06020A9A bt 0x06020AA0
    goto L_06020C14;  // 06020A9C bra 0x06020C14 ; nop
L_06020AA0:
    c.r[0] = 0x62u;  // 06020AA0 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06020AA2 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06020AA4 tst r3,r3
    if (c.t) { goto L_06020AAC; }  // 06020AA6 bt 0x06020AAC
    goto L_06020C14;  // 06020AA8 bra 0x06020C14 ; nop
L_06020AAC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06020AAC mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 06020AAE mov #36,r3
    c.r[3] += c.r[14];  // 06020AB0 add r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 06020AB2 exts.w r9,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06020AB4 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06020AB6 add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020AB8 cmp/gt r2,r0
    if (c.t) { goto L_06020AC0; }  // 06020ABA bt 0x06020AC0
    goto L_06020C14;  // 06020ABC bra 0x06020C14 ; nop
L_06020AC0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06020AC0 mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 06020AC2 mov #35,r3
    c.r[3] += c.r[14];  // 06020AC4 add r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020AC6 exts.w r10,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06020AC8 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06020ACA add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 06020ACC cmp/ge r2,r0
    if (!c.t) { goto L_06020AD4; }  // 06020ACE bf 0x06020AD4
    goto L_06020C14;  // 06020AD0 bra 0x06020C14 ; nop
L_06020AD4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020AD4 mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 06020AD6 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020AD8 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 06020ADA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06020ADC mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06020ADE mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06020AE0 mov.w @(16,r14),r0
    c.r[3] = 0x0606BEACu;  // 06020AE2 mov.l 0x06020B20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06020AE8u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06020AE4 jsr @r3 ; mov r0,r4
    c.r[2] = 0x18u;  // 06020AE8 mov #24,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020AEA cmp/gt r2,r0
    if (!c.t) { goto L_06020AF2; }  // 06020AEC bf 0x06020AF2
    goto L_06020C14;  // 06020AEE bra 0x06020C14 ; nop
L_06020AF2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020AF2 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 06020AF4 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06020AF6 mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020AF8 cmp/ge r0,r3
    if (c.t) { goto L_06020B24; }  // 06020AFA bt 0x06020B24
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020AFC mov.w @(16,r13),r0
    m.st16(c.r[15], c.r[0]);  // 06020AFE mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16); goto L_06020B2A;  // 06020B00 bra 0x06020B2A ; mov.w @(16,r14),r0
L_06020B24:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06020B24 mov.w @(16,r14),r0
    m.st16(c.r[15], c.r[0]);  // 06020B26 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020B28 mov.w @(16,r13),r0
L_06020B2A:
    c.r[7] = c.r[0];  // 06020B2A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020B2C mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 06020B2E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06020B30 mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020B32 cmp/ge r0,r3
    if (c.t) { goto L_06020B3E; }  // 06020B34 bt 0x06020B3E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020B36 mov.w @(20,r13),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06020B38 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20); goto L_06020B44;  // 06020B3A bra 0x06020B44 ; mov.w @(20,r14),r0
L_06020B3E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06020B3E mov.w @(20,r14),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06020B40 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020B42 mov.w @(20,r13),r0
L_06020B44:
    c.r[6] = c.r[0];  // 06020B44 mov r0,r6
