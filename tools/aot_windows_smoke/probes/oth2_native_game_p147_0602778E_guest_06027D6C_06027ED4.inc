/**
 * @file oth2_native_game_p147_0602778E_guest_06027D6C_06027ED4.inc
 * @brief Guest-PC range 0x06027D6C through 0x06027ED4 inside native entry 0x0602778E.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    { const uint32_t x = c.r[11]; c.pr = 0x06027D70u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027D70u); }  // 06027D6C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027D74u; c.r[4] = ld32(c.r[14] + 8); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027D74u); }  // 06027D70 jsr @r8 ; mov.l @(8,r14),r4
    c.r[6] = 0x3400u;  // 06027D74 mov.w 0x06027E60,r6
    c.r[3] = c.r[0];  // 06027D76 mov r0,r3
    c.r[0] <<= 2;  // 06027D78 shll2 r0
    c.r[0] += c.r[3];  // 06027D7A add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027D7C shll r0
    c.r[4] = c.r[10];  // 06027D7E mov r10,r4
    st32(c.r[13], c.r[0]);  // 06027D80 mov.l r0,@r13
    c.r[0] = 0x36u;  // 06027D82 mov #54,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D84 mov.w @(r0,r14),r2
    c.r[2] += c.r[9];  // 06027D86 add r9,r2
    c.r[2] -= 24;  // 06027D88 add #-24,r2
    c.r[0] = c.r[2];  // 06027D8A mov r2,r0
    st16(c.r[15] + 24, c.r[0]);  // 06027D8C mov.w r0,@(24,r15)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027D8E mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027D90 sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027D92 mov.l r4,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 28);  // 06027D94 mov.w @(28,r15),r0
    c.r[7] = c.r[0];  // 06027D96 mov r0,r7
    c.r[0] = 0x28u;  // 06027D98 mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027D9A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027DA0u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027DA0u); }  // 06027D9C jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027DA0 mov.w @r13,r4
    c.r[0] = 0x20u;  // 06027DA2 mov #32,r0
    c.r[6] = 0x3400u;  // 06027DA4 mov.w 0x06027E60,r6
    c.r[4] += c.r[10];  // 06027DA6 add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027DA8 mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027DAA mov.w @(r0,r15),r7
    c.r[0] = 0x28u;  // 06027DAC mov #40,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027DAE mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027DB4u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027DB4u); }  // 06027DB0 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027DB8u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027DB8u); }  // 06027DB4 jsr @r8 ; mov.l @(4,r14),r4
    c.r[6] = 0x3000u;  // 06027DB8 mov.w 0x06027E62,r6
    c.r[3] = c.r[0];  // 06027DBA mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027DBC shll r0
    c.r[0] += c.r[3];  // 06027DBE add r3,r0
    c.r[0] <<= 2;  // 06027DC0 shll2 r0
    c.r[4] = c.r[10];  // 06027DC2 mov r10,r4
    st32(c.r[13], c.r[0]);  // 06027DC4 mov.l r0,@r13
    c.r[0] = 0x34u;  // 06027DC6 mov #52,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027DC8 mov.w @(r0,r14),r2
    c.r[0] = 0x20u;  // 06027DCA mov #32,r0
    c.r[2] += c.r[9];  // 06027DCC add r9,r2
    c.r[2] -= 16;  // 06027DCE add #-16,r2
    st16(c.r[0] + c.r[15], c.r[2]);  // 06027DD0 mov.w r2,@(r0,r15)
    c.r[0] = 0x24u;  // 06027DD2 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027DD4 mov.w @r13,r3
    c.r[4] -= c.r[3];  // 06027DD6 sub r3,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027DD8 mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027DDA mov.w @(r0,r15),r7
    c.r[0] = 0x20u;  // 06027DDC mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027DDE mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027DE4u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027DE4u); }  // 06027DE0 jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027DE4 mov.w @r13,r4
    c.r[0] = 0x28u;  // 06027DE6 mov #40,r0
    c.r[6] = 0x3000u;  // 06027DE8 mov.w 0x06027E62,r6
    c.r[4] += c.r[10];  // 06027DEA add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027DEC mov.l r4,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027DEE mov.w @(r0,r15),r7
    c.r[0] = 0x20u;  // 06027DF0 mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027DF2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027DF8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027DF8u); }  // 06027DF4 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027DFCu; c.r[4] = ld32(c.r[14]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027DFCu); }  // 06027DF8 jsr @r8 ; mov.l @r14,r4
    c.r[6] = 0x3000u;  // 06027DFC mov.w 0x06027E62,r6
    c.r[3] = 0xEu;  // 06027DFE mov #14,r3
    c.macl = c.r[0] * c.r[3];  // 06027E00 mul.l r3,r0
    c.r[4] = c.r[10];  // 06027E02 mov r10,r4
    c.r[0] = c.macl;  // 06027E04 sts macl,r0
    st32(c.r[13], c.r[0]);  // 06027E06 mov.l r0,@r13
    c.r[0] = 0x32u;  // 06027E08 mov #50,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E0A mov.w @(r0,r14),r2
    c.r[9] += c.r[2];  // 06027E0C add r2,r9
    c.r[9] -= 8;  // 06027E0E add #-8,r9
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027E10 mov.w @r13,r2
    c.r[0] = 0x20u;  // 06027E12 mov #32,r0
    c.r[4] -= c.r[2];  // 06027E14 sub r2,r4
    c.r[7] = c.r[9];  // 06027E16 mov r9,r7
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027E18 mov.l r4,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E1A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027E20u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027E20u); }  // 06027E1C jsr @r11 ; mov r12,r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027E20 mov.w @r13,r4
    c.r[7] = c.r[9];  // 06027E22 mov r9,r7
    c.r[6] = 0x3000u;  // 06027E24 mov.w 0x06027E62,r6
    c.r[0] = 0x20u;  // 06027E26 mov #32,r0
    c.r[4] += c.r[10];  // 06027E28 add r10,r4
    c.r[15] -= 4; st32(c.r[15], c.r[4]);  // 06027E2A mov.l r4,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E2C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027E32u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027E32u); }  // 06027E2E jsr @r11 ; mov r12,r4
    c.r[15] += 48;  // 06027E32 add #48,r15
L_06027E34:
    c.r[0] = 0x32u;  // 06027E34 mov #50,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E36 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E38 tst r0,r0
    if (c.t) { goto L_06027E44; }  // 06027E3A bt 0x06027E44
    c.r[0] = 0x32u;  // 06027E3C mov #50,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E3E mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E40 add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E42 mov.w r3,@(r0,r14)
L_06027E44:
    c.r[0] = 0x34u;  // 06027E44 mov #52,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E46 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E48 tst r0,r0
    if (c.t) { goto L_06027E54; }  // 06027E4A bt 0x06027E54
    c.r[0] = 0x34u;  // 06027E4C mov #52,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E4E mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E50 add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E52 mov.w r3,@(r0,r14)
L_06027E54:
    c.r[0] = 0x36u;  // 06027E54 mov #54,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E56 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E58 tst r0,r0
    goto L_06027E64;  // 06027E5A bra 0x06027E64 ; nop
L_06027E64:
    if (c.t) { goto L_06027E6E; }  // 06027E64 bt 0x06027E6E
    c.r[0] = 0x36u;  // 06027E66 mov #54,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E68 mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E6A add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E6C mov.w r3,@(r0,r14)
L_06027E6E:
    c.r[0] = 0x38u;  // 06027E6E mov #56,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E70 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E72 tst r0,r0
    if (c.t) { goto L_06027E7E; }  // 06027E74 bt 0x06027E7E
    c.r[0] = 0x38u;  // 06027E76 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E78 mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E7A add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E7C mov.w r3,@(r0,r14)
L_06027E7E:
    c.r[0] = 0x3Au;  // 06027E7E mov #58,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E80 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E82 tst r0,r0
    if (c.t) { goto L_06027E8E; }  // 06027E84 bt 0x06027E8E
    c.r[0] = 0x3Au;  // 06027E86 mov #58,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E88 mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E8A add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E8C mov.w r3,@(r0,r14)
L_06027E8E:
    c.r[0] = 0x3Cu;  // 06027E8E mov #60,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E90 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06027E92 tst r0,r0
    if (c.t) { goto L_06027E9E; }  // 06027E94 bt 0x06027E9E
    c.r[0] = 0x3Cu;  // 06027E96 mov #60,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027E98 mov.w @(r0,r14),r3
    c.r[3] -= 8;  // 06027E9A add #-8,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06027E9C mov.w r3,@(r0,r14)
L_06027E9E:
    c.pr = 0x06027EA2u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EA2u);  // 06027E9E bsr 0x06027ED8 ; mov.l @r14,r4
    st32(c.r[14], c.r[0]);  // 06027EA2 mov.l r0,@r14
    c.pr = 0x06027EA8u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EA8u);  // 06027EA4 bsr 0x06027ED8 ; mov.l @(4,r14),r4
    st32(c.r[14] + 4, c.r[0]);  // 06027EA8 mov.l r0,@(4,r14)
    c.pr = 0x06027EAEu; c.r[4] = ld32(c.r[14] + 8); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EAEu);  // 06027EAA bsr 0x06027ED8 ; mov.l @(8,r14),r4
    st32(c.r[14] + 8, c.r[0]);  // 06027EAE mov.l r0,@(8,r14)
    c.pr = 0x06027EB4u; c.r[4] = ld32(c.r[14] + 12); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EB4u);  // 06027EB0 bsr 0x06027ED8 ; mov.l @(12,r14),r4
    st32(c.r[14] + 12, c.r[0]);  // 06027EB4 mov.l r0,@(12,r14)
    c.pr = 0x06027EBAu; c.r[4] = ld32(c.r[14] + 16); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EBAu);  // 06027EB6 bsr 0x06027ED8 ; mov.l @(16,r14),r4
    st32(c.r[14] + 16, c.r[0]);  // 06027EBA mov.l r0,@(16,r14)
    c.pr = 0x06027EC0u; c.r[4] = ld32(c.r[14] + 20); SH2_POLL(c); native_jsr(c, c.pr, 0x06027ED8u); SH2_RET(c, 0x06027EC0u);  // 06027EBC bsr 0x06027ED8 ; mov.l @(20,r14),r4
    st32(c.r[14] + 20, c.r[0]);  // 06027EC0 mov.l r0,@(20,r14)
    c.r[15] += 8;  // 06027EC2 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06027EC4 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06027EC6 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06027EC8 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06027ECA mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06027ECC mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06027ECE mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06027ED0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06027ED2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06027ED4 rts ; mov.l @r15+,r14
