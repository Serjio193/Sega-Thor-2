/**
 * @file oth2_native_game_p147_060203C0_guest_06020B46_06020D28.inc
 * @brief Guest-PC range 0x06020B46 through 0x06020D28 inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 06020B46 exts.w r9,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020B48 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020B4A cmp/ge r0,r3
    if (c.t) { goto L_06020B52; }  // 06020B4C bt 0x06020B52
    c.r[4] = c.r[9]; goto L_06020B56;  // 06020B4E bra 0x06020B56 ; mov r9,r4
L_06020B52:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020B52 mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 06020B54 mov r0,r4
L_06020B56:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020B56 exts.w r10,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020B58 mov.w @(24,r14),r0
    c.r[2] = 0x24u;  // 06020B5A mov #36,r2
    c.r[2] += c.r[14];  // 06020B5C add r14,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06020B5E mov.w @r2,r2
    c.r[0] += c.r[2];  // 06020B60 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06020B62 cmp/gt r0,r3
    { const bool k = !c.t; c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7]; if (k) { goto L_06020B6C; } }  // 06020B64 bf/s 0x06020B6C ; exts.w r7,r7
    c.r[5] = c.r[10]; goto L_06020B76;  // 06020B68 bra 0x06020B76 ; mov r10,r5
L_06020B6C:
    c.r[0] = 0x24u;  // 06020B6C mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06020B6E mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020B70 mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 06020B72 mov r0,r5
    c.r[5] += c.r[3];  // 06020B74 add r3,r5
L_06020B76:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06020B76 exts.w r6,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06020B78 mov.w @r15,r3
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06020B7A exts.w r5,r5
    c.r[7] -= c.r[3];  // 06020B7C sub r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 06020B7E shar r7
    c.r[7] += c.r[3];  // 06020B80 add r3,r7
    c.r[3] = c.r[0];  // 06020B82 mov r0,r3
    st16(c.r[15], c.r[7]);  // 06020B84 mov.w r7,@r15
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06020B86 exts.w r4,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020B88 mov.w @(4,r15),r0
    c.r[5] -= c.r[7];  // 06020B8A sub r7,r5
    c.r[3] -= c.r[0];  // 06020B8C sub r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06020B8E shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020B90 mov.w @(4,r15),r0
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06020B92 shar r5
    c.r[5] += c.r[7];  // 06020B94 add r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06020B96 shar r5
    c.r[3] -= c.r[5];  // 06020B98 sub r5,r3
    c.r[0] += c.r[3];  // 06020B9A add r3,r0
    st16(c.r[15] + 4, c.r[0]);  // 06020B9C mov.w r0,@(4,r15)
    c.r[3] = c.r[15];  // 06020B9E mov r15,r3
    c.r[0] = 0x64u;  // 06020BA0 mov #100,r0
    c.r[3] += 8;  // 06020BA2 add #8,r3
    st8(c.r[0] + c.r[14], c.r[8]);  // 06020BA4 mov.b r8,@(r0,r14)
    c.r[7] = 0x1u;  // 06020BA6 mov #1,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06020BA8 mov.l r3,@-r15
    c.r[0] = 0x61u;  // 06020BAA mov #97,r0
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06020BAC mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 06020BAE extu.b r6,r6
    c.r[6] <<= 2;  // 06020BB0 shll2 r6
    c.r[6] <<= 2;  // 06020BB2 shll2 r6
    c.r[3] = 0x0600EAECu;  // 06020BB4 mov.l 0x06020C84,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06020BB6 shll r6
    c.r[6] += 96;  // 06020BB8 add #96,r6
    c.r[5] = c.r[14];  // 06020BBA mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06020BC0u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, 0x0600EAECu); else sh2_call(c, x); SH2_RET(c, 0x06020BC0u); }  // 06020BBC jsr @r3 ; mov r13,r4
    c.r[3] = 0x0600EC96u;  // 06020BC0 mov.l 0x06020C88,r3
    c.r[15] += 4;  // 06020BC2 add #4,r15
    c.r[1] = 0x68u;  // 06020BC4 mov #104,r1
    c.r[1] += c.r[14];  // 06020BC6 add r14,r1
    st16(c.r[1], c.r[0]);  // 06020BC8 mov.w r0,@r1
    c.r[0] = 0x68u;  // 06020BCA mov #104,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06020BCC mov.w @r15,r5
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06020BCE mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020BD0 mov.w @(4,r15),r0
    c.r[6] = c.r[0];  // 06020BD2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 06020BD4 mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06020BD6 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06020BDCu; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, 0x0600EC96u); else sh2_call(c, x); SH2_RET(c, 0x06020BDCu); }  // 06020BD8 jsr @r3 ; nop
    c.r[1] = 0x06088AF8u;  // 06020BDC mov.l 0x06020C90,r1
    c.r[6] = c.r[14];  // 06020BDE mov r14,r6
    c.r[0] = 0x62u;  // 06020BE0 mov #98,r0
    c.r[3] = 0x1u;  // 06020BE2 mov #1,r3
    st8(c.r[0] + c.r[13], c.r[11]);  // 06020BE4 mov.b r11,@(r0,r13)
    c.r[5] = c.r[13];  // 06020BE6 mov r13,r5
    st8(c.r[0] + c.r[14], c.r[11]);  // 06020BE8 mov.b r11,@(r0,r14)
    c.r[0] = 0x63u;  // 06020BEA mov #99,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06020BEC mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 06020BEE mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 06020BF0 mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 06020BF2 add #90,r0
    c.r[3] = 0x000C0000u;  // 06020BF4 mov.l 0x06020C8C,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 06020BF6 mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 06020BF8 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 06020BFA mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06020BFC mov #68,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 06020BFE mov.l r12,@(r0,r14)
    c.r[2] = ld32(c.r[14] + 48);  // 06020C00 mov.l @(48,r14),r2
    c.r[2] += c.r[3];  // 06020C02 add r3,r2
    st32(c.r[14] + 48, c.r[2]);  // 06020C04 mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 06020C06 mov #120,r2
    c.r[0] = 0x06088AFCu;  // 06020C08 mov.l 0x06020C94,r0
    st32(c.r[1], c.r[14]);  // 06020C0A mov.l r14,@r1
    st16(c.r[0], c.r[2]);  // 06020C0C mov.w r2,@r0
    c.r[3] = 0x0600EA76u;  // 06020C0E mov.l 0x06020C98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06020C14u; c.r[4] = 0xDu; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, 0x0600EA76u); else sh2_call(c, x); SH2_RET(c, 0x06020C14u); }  // 06020C10 jsr @r3 ; mov #13,r4
L_06020C14:
    c.r[2] = ld32(c.r[15] + 12);  // 06020C14 mov.l @(12,r15),r2
    c.r[2] -= 1;  // 06020C16 add #-1,r2
    st32(c.r[15] + 12, c.r[2]);  // 06020C18 mov.l r2,@(12,r15)
    c.t = (int32_t)c.r[2] > 0;  // 06020C1A cmp/pl r2
    c.r[3] = 0x114u;  // 06020C1C mov.w 0x06020C82,r3
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { goto L_06020C26; } }  // 06020C1E bf/s 0x06020C26 ; add r3,r14
    SH2_POLL(c); goto L_06020A82;  // 06020C22 bra 0x06020A82 ; nop
L_06020C26:
    c.r[2] = 0x06096A30u;  // 06020C26 mov.l 0x06020C9C,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06020C28 mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 06020C2A tst r8,r3
    if (c.t) { goto L_06020C3C; }  // 06020C2C bt 0x06020C3C
    c.r[1] = ld32(c.r[15] + 16);  // 06020C2E mov.l @(16,r15),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1] + 18);  // 06020C30 mov.w @(18,r1),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06020C32 tst r0,r0
    if (!c.t) { goto L_06020C3C; }  // 06020C34 bf 0x06020C3C
    c.r[0] = 0x1Eu;  // 06020C36 mov #30,r0
    c.r[3] = ld32(c.r[15] + 16);  // 06020C38 mov.l @(16,r15),r3
    st16(c.r[3] + 18, c.r[0]);  // 06020C3A mov.w r0,@(18,r3)
L_06020C3C:
    c.r[3] = ld32(c.r[15] + 16);  // 06020C3C mov.l @(16,r15),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 18);  // 06020C3E mov.w @(18,r3),r0
    c.t = (int32_t)c.r[0] > 0;  // 06020C40 cmp/pl r0
    if (!c.t) { goto L_06020CA8; }  // 06020C42 bf 0x06020CA8
    c.r[2] = ld32(c.r[15] + 16);  // 06020C44 mov.l @(16,r15),r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2] + 18);  // 06020C46 mov.w @(18,r2),r0
    c.r[0] -= 1;  // 06020C48 add #-1,r0
    st16(c.r[2] + 18, c.r[0]);  // 06020C4A mov.w r0,@(18,r2)
    c.r[3] = ld32(c.r[15] + 16);  // 06020C4C mov.l @(16,r15),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 18);  // 06020C4E mov.w @(18,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06020C50 tst r0,r0
    if (!c.t) { goto L_06020C5A; }  // 06020C52 bf 0x06020C5A
    c.r[3] = ld32(c.r[15] + 16);  // 06020C54 mov.l @(16,r15),r3
    c.r[0] = 0xFFFFFFFFu;  // 06020C56 mov #-1,r0
    st16(c.r[3] + 18, c.r[0]);  // 06020C58 mov.w r0,@(18,r3)
L_06020C5A:
    c.r[4] = ld32(c.r[15] + 16);  // 06020C5A mov.l @(16,r15),r4
    c.r[3] = 0x06077988u;  // 06020C5C mov.l 0x06020CA0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06020C62u; c.r[4] = ld32(c.r[4]); SH2_POLL(c); if (x == 0x06077988u) native_jsr(c, c.pr, 0x06077988u); else sh2_call(c, x); SH2_RET(c, 0x06020C62u); }  // 06020C5E jsr @r3 ; mov.l @r4,r4
    c.r[3] = c.r[0];  // 06020C62 mov r0,r3
    c.r[0] <<= 2;  // 06020C64 shll2 r0
    c.r[0] += c.r[3];  // 06020C66 add r3,r0
    c.r[3] = 0x06077948u;  // 06020C68 mov.l 0x06020CA4,r3
    c.r[0] <<= 2;  // 06020C6A shll2 r0
    c.r[0] <<= 2;  // 06020C6C shll2 r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020C6E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020C70 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020C72 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020C74 shar r0
    st32(c.r[13] + 56, c.r[0]);  // 06020C76 mov.l r0,@(56,r13)
    c.r[4] = ld32(c.r[15] + 16);  // 06020C78 mov.l @(16,r15),r4
    { const uint32_t x = c.r[3]; c.pr = 0x06020C7Eu; c.r[4] = ld32(c.r[4]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06020C7Eu); }  // 06020C7A jsr @r3 ; mov.l @r4,r4
    goto L_06020D06;  // 06020C7E bra 0x06020D06 ; nop
L_06020CA8:
    c.r[14] = 0x06088D14u;  // 06020CA8 mov.l 0x06020D40,r14
    c.r[3] = ld32(c.r[15] + 16);  // 06020CAA mov.l @(16,r15),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 18);  // 06020CAC mov.w @(18,r3),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06020CAE cmp/pz r0
    if (c.t) { goto L_06020CD2; }  // 06020CB0 bt 0x06020CD2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06020CB2 mov.w @(20,r13),r0
    c.r[3] = 0x0606BEACu;  // 06020CB4 mov.l 0x06020D44,r3
    c.r[7] = c.r[0];  // 06020CB6 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06020CB8 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 06020CBA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06020CBC mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06020CBE mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06020CC0 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06020CC6u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06020CC6u); }  // 06020CC2 jsr @r3 ; mov r0,r4
    c.r[2] = 0x50u;  // 06020CC6 mov #80,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 06020CC8 cmp/ge r2,r0
    if (c.t) { goto L_06020CD2; }  // 06020CCA bt 0x06020CD2
    c.r[1] = ld32(c.r[15] + 16);  // 06020CCC mov.l @(16,r15),r1
    c.r[0] = c.r[12];  // 06020CCE mov r12,r0
    st16(c.r[1] + 18, c.r[0]);  // 06020CD0 mov.w r0,@(18,r1)
L_06020CD2:
    c.r[5] = c.r[14];  // 06020CD2 mov r14,r5
    c.r[3] = 0x0601A28Cu;  // 06020CD4 mov.l 0x06020D4C,r3
    c.r[11] = ld32(c.r[15] + 16);  // 06020CD6 mov.l @(16,r15),r11
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06020CD8 mov.l r12,@-r15
    c.r[7] = 0x00060000u;  // 06020CDA mov.l 0x06020D48,r7
    c.r[6] = ld32(c.r[11]);  // 06020CDC mov.l @r11,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06020CE2u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601A28Cu) native_jsr(c, c.pr, 0x0601A28Cu); else sh2_call(c, x); SH2_RET(c, 0x06020CE2u); }  // 06020CDE jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 06020CE2 add #4,r15
    c.r[2] = 0x06077988u;  // 06020CE4 mov.l 0x06020D50,r2
    st32(c.r[11], c.r[0]);  // 06020CE6 mov.l r0,@r11
    { const uint32_t x = c.r[2]; c.pr = 0x06020CECu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x06077988u) native_jsr(c, c.pr, 0x06077988u); else sh2_call(c, x); SH2_RET(c, 0x06020CECu); }  // 06020CE8 jsr @r2 ; mov r0,r4
    c.r[2] = 0x06077948u;  // 06020CEC mov.l 0x06020D54,r2
    c.r[3] = c.r[0];  // 06020CEE mov r0,r3
    c.r[0] <<= 2;  // 06020CF0 shll2 r0
    c.r[0] += c.r[3];  // 06020CF2 add r3,r0
    c.r[0] <<= 2;  // 06020CF4 shll2 r0
    c.r[0] <<= 2;  // 06020CF6 shll2 r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020CF8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020CFA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020CFC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020CFE shar r0
    st32(c.r[13] + 56, c.r[0]);  // 06020D00 mov.l r0,@(56,r13)
    { const uint32_t x = c.r[2]; c.pr = 0x06020D06u; c.r[4] = ld32(c.r[11]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06020D06u); }  // 06020D02 jsr @r2 ; mov.l @r11,r4
L_06020D06:
    c.r[3] = c.r[0];  // 06020D06 mov r0,r3
    c.r[0] <<= 2;  // 06020D08 shll2 r0
    c.r[0] += c.r[3];  // 06020D0A add r3,r0
    c.r[3] = 0x06088B0Au;  // 06020D0C mov.l 0x06020D58,r3
    c.r[0] <<= 2;  // 06020D0E shll2 r0
    c.r[0] <<= 2;  // 06020D10 shll2 r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020D12 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020D14 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020D16 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06020D18 shar r0
    st32(c.r[13] + 60, c.r[0]);  // 06020D1A mov.l r0,@(60,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06020D1C mov.w @r3,r0
    c.t = (c.r[0] & 0xFu) == 0;  // 06020D1E tst #15,r0
    if (!c.t) { goto L_06020D2C; }  // 06020D20 bf 0x06020D2C
    c.r[6] = 0x1Eu;  // 06020D22 mov #30,r6
    c.r[2] = 0x06013924u;  // 06020D24 mov.l 0x06020D5C,r2
    c.r[5] = 0x1u;  // 06020D26 mov #1,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06020D2Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x06020D2Cu); }  // 06020D28 jsr @r2 ; mov r13,r4
L_06020D2C:
