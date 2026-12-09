/**
 * @file oth2_native_game_p147_0602778E_guest_06027992_06027B80.inc
 * @brief Guest-PC range 0x06027992 through 0x06027B80 inside native entry 0x0602778E.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] += 48; goto L_06027E34;  // 06027992 bra 0x06027E34 ; add #48,r15
L_0602799C:
    { const uint32_t x = c.r[8]; c.pr = 0x060279A0u; c.r[4] = ld32(c.r[14] + 20); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x060279A0u); }  // 0602799C jsr @r8 ; mov.l @(20,r14),r4
    c.r[6] = 0x3800u;  // 060279A0 mov.w 0x06027B2C,r6
    c.r[0] <<= 2;  // 060279A2 shll2 r0
    st32(c.r[13], c.r[0]);  // 060279A4 mov.l r0,@r13
    c.r[2] = c.r[9];  // 060279A6 mov r9,r2
    c.r[0] = 0x3Cu;  // 060279A8 mov #60,r0
    c.r[4] = c.r[10];  // 060279AA mov r10,r4
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060279AC mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 060279AE sub r3,r2
    c.r[2] += 48;  // 060279B0 add #48,r2
    st16(c.r[15], c.r[2]);  // 060279B2 mov.w r2,@r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060279B4 mov.w @r13,r3
    c.r[4] -= c.r[3];  // 060279B6 sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 060279B8 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 060279BA mov.w @(4,r15),r0
    c.r[7] = c.r[0];  // 060279BC mov r0,r7
    c.r[0] = 0x30u;  // 060279BE mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060279C0 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060279C6u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x060279C6u); }  // 060279C2 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060279C6 mov.w @r13,r4
    c.r[6] = 0x3800u;  // 060279C8 mov.w 0x06027B2C,r6
    c.r[4] += c.r[10];  // 060279CA add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 060279CC mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 060279CE mov.w @(8,r15),r0
    c.r[7] = c.r[0];  // 060279D0 mov r0,r7
    c.r[0] = 0x30u;  // 060279D2 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060279D4 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060279DAu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x060279DAu); }  // 060279D6 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x060279DEu; c.r[4] = ld32(c.r[14] + 16); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x060279DEu); }  // 060279DA jsr @r8 ; mov.l @(16,r14),r4
    c.r[3] = c.r[0];  // 060279DE mov r0,r3
    c.r[6] = 0x3800u;  // 060279E0 mov.w 0x06027B2C,r6
    c.r[2] = c.r[9];  // 060279E2 mov r9,r2
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060279E4 shll r0
    c.r[3] <<= 2;  // 060279E6 shll2 r3
    c.r[0] += c.r[3];  // 060279E8 add r3,r0
    c.r[4] = c.r[10];  // 060279EA mov r10,r4
    st32(c.r[13], c.r[0]);  // 060279EC mov.l r0,@r13
    c.r[0] = 0x3Au;  // 060279EE mov #58,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060279F0 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 060279F2 sub r3,r2
    c.r[2] += 40;  // 060279F4 add #40,r2
    c.r[0] = c.r[2];  // 060279F6 mov r2,r0
    st16(c.r[15] + 8, c.r[0]);  // 060279F8 mov.w r0,@(8,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060279FA mov.w @r13,r3
    c.r[4] -= c.r[3];  // 060279FC sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 060279FE mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 06027A00 mov.w @(12,r15),r0
    c.r[7] = c.r[0];  // 06027A02 mov r0,r7
    c.r[0] = 0x30u;  // 06027A04 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A06 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027A0Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027A0Cu); }  // 06027A08 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027A0C mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027A0E add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027A10 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 06027A12 mov.w @(16,r15),r0
    c.r[6] = 0x3800u;  // 06027A14 mov.w 0x06027B2C,r6
    c.r[7] = c.r[0];  // 06027A16 mov r0,r7
    c.r[0] = 0x30u;  // 06027A18 mov #48,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A1A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027A20u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027A20u); }  // 06027A1C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027A24u; c.r[4] = ld32(c.r[14] + 12); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027A24u); }  // 06027A20 jsr @r8 ; mov.l @(12,r14),r4
    c.r[6] = 0x3400u;  // 06027A24 mov.w 0x06027B2E,r6
    c.r[0] <<= 2;  // 06027A26 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027A28 shll r0
    c.r[2] = c.r[9];  // 06027A2A mov r9,r2
    st32(c.r[13], c.r[0]);  // 06027A2C mov.l r0,@r13
    c.r[4] = c.r[10];  // 06027A2E mov r10,r4
    c.r[0] = 0x38u;  // 06027A30 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A32 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027A34 sub r3,r2
    c.r[2] += 32;  // 06027A36 add #32,r2
    c.r[0] = c.r[2];  // 06027A38 mov r2,r0
    st16(c.r[15] + 16, c.r[0]);  // 06027A3A mov.w r0,@(16,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027A3C mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027A3E sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027A40 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 06027A42 mov.w @(20,r15),r0
    c.r[7] = c.r[0];  // 06027A44 mov r0,r7
    c.r[0] = 0x28u;  // 06027A46 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A48 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027A4Eu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027A4Eu); }  // 06027A4A jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027A4E mov.w @r13,r4
    c.r[6] = 0x3400u;  // 06027A50 mov.w 0x06027B2E,r6
    c.r[4] += c.r[10];  // 06027A52 add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027A54 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 24);  // 06027A56 mov.w @(24,r15),r0
    c.r[7] = c.r[0];  // 06027A58 mov r0,r7
    c.r[0] = 0x28u;  // 06027A5A mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A5C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027A62u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027A62u); }  // 06027A5E jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027A66u; c.r[4] = ld32(c.r[14] + 8); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027A66u); }  // 06027A62 jsr @r8 ; mov.l @(8,r14),r4
    c.r[3] = c.r[0];  // 06027A66 mov r0,r3
    c.r[6] = 0x3400u;  // 06027A68 mov.w 0x06027B2E,r6
    c.r[2] = c.r[9];  // 06027A6A mov r9,r2
    c.r[0] <<= 2;  // 06027A6C shll2 r0
    c.r[0] += c.r[3];  // 06027A6E add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027A70 shll r0
    c.r[4] = c.r[10];  // 06027A72 mov r10,r4
    st32(c.r[13], c.r[0]);  // 06027A74 mov.l r0,@r13
    c.r[0] = 0x36u;  // 06027A76 mov #54,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A78 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027A7A sub r3,r2
    c.r[2] += 24;  // 06027A7C add #24,r2
    c.r[0] = c.r[2];  // 06027A7E mov r2,r0
    st16(c.r[15] + 24, c.r[0]);  // 06027A80 mov.w r0,@(24,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027A82 mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027A84 sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027A86 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 28);  // 06027A88 mov.w @(28,r15),r0
    c.r[7] = c.r[0];  // 06027A8A mov r0,r7
    c.r[0] = 0x28u;  // 06027A8C mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027A8E mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027A94u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027A94u); }  // 06027A90 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027A94 mov.w @r13,r4
    c.r[0] = 0x20u;  // 06027A96 mov #32,r0
    c.r[6] = 0x3400u;  // 06027A98 mov.w 0x06027B2E,r6
    c.r[4] += c.r[10];  // 06027A9A add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027A9C mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027A9E mov.w @(r0,r15),r7
    c.r[0] = 0x28u;  // 06027AA0 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027AA2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027AA8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027AA8u); }  // 06027AA4 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027AACu; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027AACu); }  // 06027AA8 jsr @r8 ; mov.l @(4,r14),r4
    c.r[6] = 0x3000u;  // 06027AAC mov.w 0x06027B30,r6
    c.r[3] = c.r[0];  // 06027AAE mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027AB0 shll r0
    c.r[0] += c.r[3];  // 06027AB2 add r3,r0
    c.r[0] <<= 2;  // 06027AB4 shll2 r0
    c.r[2] = c.r[9];  // 06027AB6 mov r9,r2
    st32(c.r[13], c.r[0]);  // 06027AB8 mov.l r0,@r13
    c.r[4] = c.r[10];  // 06027ABA mov r10,r4
    c.r[0] = 0x34u;  // 06027ABC mov #52,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027ABE mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027AC0 sub r3,r2
    c.r[2] += 16;  // 06027AC2 add #16,r2
    c.r[0] = 0x20u;  // 06027AC4 mov #32,r0
    st16(c.r[0] + c.r[15], c.r[2]);  // 06027AC6 mov.w r2,@(r0,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027AC8 mov.w @r13,r3
    c.r[0] = 0x24u;  // 06027ACA mov #36,r0
    c.r[4] -= c.r[3];  // 06027ACC sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027ACE mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027AD0 mov.w @(r0,r15),r7
    c.r[0] = 0x20u;  // 06027AD2 mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027AD4 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027ADAu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027ADAu); }  // 06027AD6 jsr @r11 ; mov r12,r4
    c.r[0] = 0x28u;  // 06027ADA mov #40,r0
    c.r[6] = 0x3000u;  // 06027ADC mov.w 0x06027B30,r6
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027ADE mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027AE0 add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027AE2 mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027AE4 mov.w @(r0,r15),r7
    c.r[0] = 0x20u;  // 06027AE6 mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027AE8 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027AEEu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027AEEu); }  // 06027AEA jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027AF2u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027AF2u); }  // 06027AEE jsr @r8 ; mov.l @r14,r4
    c.r[3] = 0xEu;  // 06027AF2 mov #14,r3
    c.r[6] = 0x3000u;  // 06027AF4 mov.w 0x06027B30,r6
    c.r[4] = c.r[10];  // 06027AF6 mov r10,r4
    c.macl = c.r[0] * c.r[3];  // 06027AF8 mul.l r3,r0
    c.r[0] = c.macl;  // 06027AFA sts macl,r0
    st32(c.r[13], c.r[0]);  // 06027AFC mov.l r0,@r13
    c.r[0] = 0x32u;  // 06027AFE mov #50,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B00 mov.w @(r0,r14),r2
    c.r[0] = 0x20u;  // 06027B02 mov #32,r0
    c.r[9] -= c.r[2];  // 06027B04 sub r2,r9
    c.r[9] += 8;  // 06027B06 add #8,r9
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B08 mov.w @r13,r2
    c.r[7] = c.r[9];  // 06027B0A mov r9,r7
    c.r[4] -= c.r[2];  // 06027B0C sub r2,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027B0E mov.l r4,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B10 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027B16u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027B16u); }  // 06027B12 jsr @r11 ; mov r12,r4
    c.r[7] = c.r[9];  // 06027B16 mov r9,r7
    c.r[6] = 0x3000u;  // 06027B18 mov.w 0x06027B30,r6
    c.r[0] = 0x20u;  // 06027B1A mov #32,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B1C mov.w @r13,r4
    c.r[4] += c.r[10];  // 06027B1E add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027B20 mov.l r4,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B22 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027B28u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027B28u); }  // 06027B24 jsr @r11 ; mov r12,r4
    c.r[15] += 48; goto L_06027E34;  // 06027B28 bra 0x06027E34 ; add #48,r15
L_06027B32:
    { const uint32_t x = c.r[8]; c.pr = 0x06027B36u; c.r[4] = ld32(c.r[14] + 20); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027B36u); }  // 06027B32 jsr @r8 ; mov.l @(20,r14),r4
    c.r[0] <<= 2;  // 06027B36 shll2 r0
    c.r[6] = 0x3800u;  // 06027B38 mov.w 0x06027CAA,r6
    c.r[7] = c.r[9];  // 06027B3A mov r9,r7
    st32(c.r[13], c.r[0]);  // 06027B3C mov.l r0,@r13
    c.r[2] = c.r[10];  // 06027B3E mov r10,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B40 mov.w @r13,r3
    c.r[0] = 0x3Cu;  // 06027B42 mov #60,r0
    c.r[7] -= c.r[3];  // 06027B44 sub r3,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B46 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06027B48 sub r3,r2
    c.r[2] += 48;  // 06027B4A add #48,r2
    st16(c.r[15], c.r[2]);  // 06027B4C mov.w r2,@r15
    c.r[0] = 0x30u;  // 06027B4E mov #48,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027B50 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B52 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027B58u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027B58u); }  // 06027B54 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B58 mov.w @r13,r7
    c.r[7] += c.r[9];  // 06027B5A add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06027B5C mov.w @(4,r15),r0
    c.r[3] = c.r[0];  // 06027B5E mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027B60 mov.l r3,@-r15
    c.r[0] = 0x30u;  // 06027B62 mov #48,r0
    c.r[6] = 0x3800u;  // 06027B64 mov.w 0x06027CAA,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027B66 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027B6Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027B6Cu); }  // 06027B68 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027B70u; c.r[4] = ld32(c.r[14] + 16); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027B70u); }  // 06027B6C jsr @r8 ; mov.l @(16,r14),r4
    c.r[6] = 0x3800u;  // 06027B70 mov.w 0x06027CAA,r6
    c.r[3] = c.r[0];  // 06027B72 mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027B74 shll r0
    c.r[3] <<= 2;  // 06027B76 shll2 r3
    c.r[0] += c.r[3];  // 06027B78 add r3,r0
    c.r[7] = c.r[9];  // 06027B7A mov r9,r7
    st32(c.r[13], c.r[0]);  // 06027B7C mov.l r0,@r13
    c.r[2] = c.r[10];  // 06027B7E mov r10,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027B80 mov.w @r13,r3
