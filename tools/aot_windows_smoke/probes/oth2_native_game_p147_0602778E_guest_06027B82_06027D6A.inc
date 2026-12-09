/**
 * @file oth2_native_game_p147_0602778E_guest_06027B82_06027D6A.inc
 * @brief Guest-PC range 0x06027B82 through 0x06027D6A inside native entry 0x0602778E.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = 0x3Au;  // 06027B82 mov #58,r0
    c.r[7] -= c.r[3];  // 06027B84 sub r3,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B86 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027B88 sub r3,r2
    c.r[2] += 40;  // 06027B8A add #40,r2
    c.r[0] = c.r[2];  // 06027B8C mov r2,r0
    st16(c.r[15] + 8, c.r[0]);  // 06027B8E mov.w r0,@(8,r15)
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027B90 mov.l r2,@-r15
    c.r[0] = 0x30u;  // 06027B92 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B94 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027B9Au; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027B9Au); }  // 06027B96 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B9A mov.w @r13,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 06027B9C mov.w @(12,r15),r0
    c.r[7] += c.r[9];  // 06027B9E add r9,r7
    c.r[6] = 0x3800u;  // 06027BA0 mov.w 0x06027CAA,r6
    c.r[3] = c.r[0];  // 06027BA2 mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027BA4 mov.l r3,@-r15
    c.r[0] = 0x30u;  // 06027BA6 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027BA8 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027BAEu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027BAEu); }  // 06027BAA jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027BB2u; c.r[4] = ld32(c.r[14] + 12); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027BB2u); }  // 06027BAE jsr @r8 ; mov.l @(12,r14),r4
    c.r[0] <<= 2;  // 06027BB2 shll2 r0
    c.r[6] = 0x3400u;  // 06027BB4 mov.w 0x06027CAC,r6
    c.r[7] = c.r[9];  // 06027BB6 mov r9,r7
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027BB8 shll r0
    c.r[2] = c.r[10];  // 06027BBA mov r10,r2
    st32(c.r[13], c.r[0]);  // 06027BBC mov.l r0,@r13
    c.r[0] = 0x38u;  // 06027BBE mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027BC0 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 06027BC2 sub r3,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027BC4 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027BC6 sub r3,r2
    c.r[2] += 32;  // 06027BC8 add #32,r2
    c.r[0] = c.r[2];  // 06027BCA mov r2,r0
    st16(c.r[15] + 16, c.r[0]);  // 06027BCC mov.w r0,@(16,r15)
    c.r[0] = 0x28u;  // 06027BCE mov #40,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027BD0 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027BD2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027BD8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027BD8u); }  // 06027BD4 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027BD8 mov.w @r13,r7
    c.r[7] += c.r[9];  // 06027BDA add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 06027BDC mov.w @(20,r15),r0
    c.r[3] = c.r[0];  // 06027BDE mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027BE0 mov.l r3,@-r15
    c.r[0] = 0x28u;  // 06027BE2 mov #40,r0
    c.r[6] = 0x3400u;  // 06027BE4 mov.w 0x06027CAC,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027BE6 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027BECu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027BECu); }  // 06027BE8 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027BF0u; c.r[4] = ld32(c.r[14] + 8); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027BF0u); }  // 06027BEC jsr @r8 ; mov.l @(8,r14),r4
    c.r[6] = 0x3400u;  // 06027BF0 mov.w 0x06027CAC,r6
    c.r[3] = c.r[0];  // 06027BF2 mov r0,r3
    c.r[0] <<= 2;  // 06027BF4 shll2 r0
    c.r[0] += c.r[3];  // 06027BF6 add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027BF8 shll r0
    c.r[7] = c.r[9];  // 06027BFA mov r9,r7
    st32(c.r[13], c.r[0]);  // 06027BFC mov.l r0,@r13
    c.r[2] = c.r[10];  // 06027BFE mov r10,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C00 mov.w @r13,r3
    c.r[0] = 0x36u;  // 06027C02 mov #54,r0
    c.r[7] -= c.r[3];  // 06027C04 sub r3,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C06 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027C08 sub r3,r2
    c.r[2] += 24;  // 06027C0A add #24,r2
    c.r[0] = c.r[2];  // 06027C0C mov r2,r0
    st16(c.r[15] + 24, c.r[0]);  // 06027C0E mov.w r0,@(24,r15)
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027C10 mov.l r2,@-r15
    c.r[0] = 0x28u;  // 06027C12 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C14 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027C1Au; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027C1Au); }  // 06027C16 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C1A mov.w @r13,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 28);  // 06027C1C mov.w @(28,r15),r0
    c.r[7] += c.r[9];  // 06027C1E add r9,r7
    c.r[6] = 0x3400u;  // 06027C20 mov.w 0x06027CAC,r6
    c.r[3] = c.r[0];  // 06027C22 mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027C24 mov.l r3,@-r15
    c.r[0] = 0x28u;  // 06027C26 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C28 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027C2Eu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027C2Eu); }  // 06027C2A jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027C32u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027C32u); }  // 06027C2E jsr @r8 ; mov.l @(4,r14),r4
    c.r[3] = c.r[0];  // 06027C32 mov r0,r3
    c.r[6] = 0x3000u;  // 06027C34 mov.w 0x06027CAE,r6
    c.r[7] = c.r[9];  // 06027C36 mov r9,r7
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027C38 shll r0
    c.r[0] += c.r[3];  // 06027C3A add r3,r0
    c.r[0] <<= 2;  // 06027C3C shll2 r0
    c.r[2] = c.r[10];  // 06027C3E mov r10,r2
    st32(c.r[13], c.r[0]);  // 06027C40 mov.l r0,@r13
    c.r[0] = 0x34u;  // 06027C42 mov #52,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C44 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 06027C46 sub r3,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C48 mov.w @(r0,r14),r3
    c.r[0] = 0x20u;  // 06027C4A mov #32,r0
    c.r[2] -= c.r[3];  // 06027C4C sub r3,r2
    c.r[2] += 16;  // 06027C4E add #16,r2
    st16(c.r[0] + c.r[15], c.r[2]);  // 06027C50 mov.w r2,@(r0,r15)
    c.r[0] = 0x20u;  // 06027C52 mov #32,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027C54 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C56 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027C5Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027C5Cu); }  // 06027C58 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C5C mov.w @r13,r7
    c.r[0] = 0x24u;  // 06027C5E mov #36,r0
    c.r[6] = 0x3000u;  // 06027C60 mov.w 0x06027CAE,r6
    c.r[7] += c.r[9];  // 06027C62 add r9,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027C64 mov.w @(r0,r15),r3
    c.r[0] = 0x20u;  // 06027C66 mov #32,r0
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027C68 mov.l r3,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C6A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027C70u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027C70u); }  // 06027C6C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027C74u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027C74u); }  // 06027C70 jsr @r8 ; mov.l @r14,r4
    c.r[6] = 0x3000u;  // 06027C74 mov.w 0x06027CAE,r6
    c.r[3] = 0xEu;  // 06027C76 mov #14,r3
    c.macl = c.r[0] * c.r[3];  // 06027C78 mul.l r3,r0
    c.r[7] = c.r[9];  // 06027C7A mov r9,r7
    c.r[0] = c.macl;  // 06027C7C sts macl,r0
    st32(c.r[13], c.r[0]);  // 06027C7E mov.l r0,@r13
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C80 mov.w @r13,r2
    c.r[0] = 0x32u;  // 06027C82 mov #50,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C84 mov.w @(r0,r14),r1
    c.r[7] -= c.r[2];  // 06027C86 sub r2,r7
    c.r[10] -= c.r[1];  // 06027C88 sub r1,r10
    c.r[10] += 8;  // 06027C8A add #8,r10
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06027C8C mov.l r10,@-r15
    c.r[0] = 0x20u;  // 06027C8E mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027C90 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027C96u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027C96u); }  // 06027C92 jsr @r11 ; mov r12,r4
    c.r[0] = 0x20u;  // 06027C96 mov #32,r0
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027C98 mov.w @r13,r7
    c.r[7] += c.r[9];  // 06027C9A add r9,r7
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06027C9C mov.l r10,@-r15
    c.r[6] = 0x3000u;  // 06027C9E mov.w 0x06027CAE,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027CA0 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027CA6u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027CA6u); }  // 06027CA2 jsr @r11 ; mov r12,r4
    c.r[15] += 48; goto L_06027E34;  // 06027CA6 bra 0x06027E34 ; add #48,r15
L_06027CB0:
    { const uint32_t x = c.r[8]; c.pr = 0x06027CB4u; c.r[4] = ld32(c.r[14] + 20); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027CB4u); }  // 06027CB0 jsr @r8 ; mov.l @(20,r14),r4
    c.r[6] = 0x3800u;  // 06027CB4 mov.w 0x06027E5E,r6
    c.r[0] <<= 2;  // 06027CB6 shll2 r0
    st32(c.r[13], c.r[0]);  // 06027CB8 mov.l r0,@r13
    c.r[4] = c.r[10];  // 06027CBA mov r10,r4
    c.r[0] = 0x3Cu;  // 06027CBC mov #60,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027CBE mov.w @(r0,r14),r2
    c.r[2] += c.r[9];  // 06027CC0 add r9,r2
    c.r[2] -= 48;  // 06027CC2 add #-48,r2
    st16(c.r[15], c.r[2]);  // 06027CC4 mov.w r2,@r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027CC6 mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027CC8 sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027CCA mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06027CCC mov.w @(4,r15),r0
    c.r[7] = c.r[0];  // 06027CCE mov r0,r7
    c.r[0] = 0x30u;  // 06027CD0 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027CD2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027CD8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027CD8u); }  // 06027CD4 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027CD8 mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027CDA add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027CDC mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 06027CDE mov.w @(8,r15),r0
    c.r[6] = 0x3800u;  // 06027CE0 mov.w 0x06027E5E,r6
    c.r[7] = c.r[0];  // 06027CE2 mov r0,r7
    c.r[0] = 0x30u;  // 06027CE4 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027CE6 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027CECu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027CECu); }  // 06027CE8 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027CF0u; c.r[4] = ld32(c.r[14] + 16); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027CF0u); }  // 06027CEC jsr @r8 ; mov.l @(16,r14),r4
    c.r[6] = 0x3800u;  // 06027CF0 mov.w 0x06027E5E,r6
    c.r[3] = c.r[0];  // 06027CF2 mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027CF4 shll r0
    c.r[3] <<= 2;  // 06027CF6 shll2 r3
    c.r[0] += c.r[3];  // 06027CF8 add r3,r0
    c.r[4] = c.r[10];  // 06027CFA mov r10,r4
    st32(c.r[13], c.r[0]);  // 06027CFC mov.l r0,@r13
    c.r[0] = 0x3Au;  // 06027CFE mov #58,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D00 mov.w @(r0,r14),r2
    c.r[2] += c.r[9];  // 06027D02 add r9,r2
    c.r[2] -= 40;  // 06027D04 add #-40,r2
    c.r[0] = c.r[2];  // 06027D06 mov r2,r0
    st16(c.r[15] + 8, c.r[0]);  // 06027D08 mov.w r0,@(8,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027D0A mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027D0C sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027D0E mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 06027D10 mov.w @(12,r15),r0
    c.r[7] = c.r[0];  // 06027D12 mov r0,r7
    c.r[0] = 0x30u;  // 06027D14 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D16 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027D1Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027D1Cu); }  // 06027D18 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027D1C mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027D1E add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027D20 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 06027D22 mov.w @(16,r15),r0
    c.r[6] = 0x3800u;  // 06027D24 mov.w 0x06027E5E,r6
    c.r[7] = c.r[0];  // 06027D26 mov r0,r7
    c.r[0] = 0x30u;  // 06027D28 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D2A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027D30u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027D30u); }  // 06027D2C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027D34u; c.r[4] = ld32(c.r[14] + 12); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027D34u); }  // 06027D30 jsr @r8 ; mov.l @(12,r14),r4
    c.r[6] = 0x3400u;  // 06027D34 mov.w 0x06027E60,r6
    c.r[0] <<= 2;  // 06027D36 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027D38 shll r0
    c.r[4] = c.r[10];  // 06027D3A mov r10,r4
    st32(c.r[13], c.r[0]);  // 06027D3C mov.l r0,@r13
    c.r[0] = 0x38u;  // 06027D3E mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D40 mov.w @(r0,r14),r3
    c.r[3] += c.r[9];  // 06027D42 add r9,r3
    c.r[3] -= 32;  // 06027D44 add #-32,r3
    c.r[0] = c.r[3];  // 06027D46 mov r3,r0
    st16(c.r[15] + 16, c.r[0]);  // 06027D48 mov.w r0,@(16,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027D4A mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027D4C sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027D4E mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 06027D50 mov.w @(20,r15),r0
    c.r[7] = c.r[0];  // 06027D52 mov r0,r7
    c.r[0] = 0x28u;  // 06027D54 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D56 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027D5Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027D5Cu); }  // 06027D58 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027D5C mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027D5E add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027D60 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 24);  // 06027D62 mov.w @(24,r15),r0
    c.r[6] = 0x3400u;  // 06027D64 mov.w 0x06027E60,r6
    c.r[7] = c.r[0];  // 06027D66 mov r0,r7
    c.r[0] = 0x28u;  // 06027D68 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D6A mov.w @(r0,r14),r5
