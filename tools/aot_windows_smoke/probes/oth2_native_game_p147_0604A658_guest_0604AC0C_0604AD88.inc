/**
 * @file oth2_native_game_p147_0604A658_guest_0604AC0C_0604AD88.inc
 * @brief Guest-PC range 0x0604AC0C through 0x0604AD88 inside native entry 0x0604A658.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 16);  // 0604AC0C mov.w @(16,r11),r0
    c.r[6] = c.r[0];  // 0604AC0E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604AC10 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0604AC12 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604AC14 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604AC1Au; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x0604AC1Au); }  // 0604AC16 jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 0604AC1A mov #4,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0604AC1C cmp/gt r2,r0
    if (!c.t) { goto L_0604AC36; }  // 0604AC1E bf 0x0604AC36
    c.r[1] = 0xAu;  // 0604AC20 mov #10,r1
    c.r[0] = 0x7Eu;  // 0604AC22 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AC24 mov.w r1,@(r0,r14)
    c.r[3] = 0x5u;  // 0604AC26 mov #5,r3
    c.r[0] = 0x4Cu;  // 0604AC28 mov #76,r0
    c.r[1] = 0x50u;  // 0604AC2A mov #80,r1
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604AC2C mov.w r3,@(r0,r14)
    c.r[0] += 52;  // 0604AC2E add #52,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AC30 mov.w r1,@(r0,r14)
    goto L_0604AD32;  // 0604AC32 bra 0x0604AD32 ; nop
L_0604AC36:
    c.r[2] = 0x8u;  // 0604AC36 mov #8,r2
    c.r[3] = ld32(c.r[15] + 8);  // 0604AC38 mov.l @(8,r15),r3
    c.r[2] += c.r[3];  // 0604AC3A add r3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0604AC3C mov.l r2,@-r15
    c.r[3] = 0x06019344u;  // 0604AC3E mov.l 0x0604AD10,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604AC44u; c.r[4] = 0x78u; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, c.pr, 0x06019344u); else sh2_call(c, x); SH2_RET(c, 0x0604AC44u); }  // 0604AC40 jsr @r3 ; mov #120,r4
    c.r[1] = ld32(c.r[15]); c.r[15] += 4;  // 0604AC44 mov.l @r15+,r1
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604AC46 tst r0,r0
    { const bool k = c.t; st32(c.r[1], c.r[0]); if (k) { goto L_0604AC58; } }  // 0604AC48 bt/s 0x0604AC58 ; mov.l r0,@r1
    c.r[3] = 0xBu;  // 0604AC4C mov #11,r3
    c.r[0] = 0x7Eu;  // 0604AC4E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604AC50 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604AC52 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[10]); goto L_0604AD32;  // 0604AC54 bra 0x0604AD32 ; mov.w r10,@(r0,r14)
L_0604AC58:
    c.r[3] = 0xC0000000u;  // 0604AC58 mov.l 0x0604AD14,r3
    c.t = c.r[12] >= c.r[3];  // 0604AC5A cmp/hs r3,r12
    if (c.t) { goto L_0604ACA8; }  // 0604AC5C bt 0x0604ACA8
    c.r[5] = 0x1u;  // 0604AC5E mov #1,r5
    c.r[1] = 0x0601A4C6u;  // 0604AC60 mov.l 0x0604AD08,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604AC66u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x0604AC66u); }  // 0604AC62 jsr @r1 ; mov r14,r4
    c.r[13] = c.r[0];  // 0604AC66 mov r0,r13
    c.r[3] = 0x0606BEACu;  // 0604AC68 mov.l 0x0604AD0C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0604AC6A mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 0604AC6C mov r0,r7
    c.r[7] -= 64;  // 0604AC6E add #-64,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0604AC70 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0604AC72 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604AC74 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0604AC76 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604AC78 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604AC7Eu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x0604AC7Eu); }  // 0604AC7A jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 0604AC7E mov #4,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0604AC80 cmp/gt r2,r0
    if (!c.t) { goto L_0604AC9A; }  // 0604AC82 bf 0x0604AC9A
    c.r[1] = 0x16u;  // 0604AC84 mov #22,r1
    c.r[0] = 0x7Eu;  // 0604AC86 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AC88 mov.w r1,@(r0,r14)
    c.r[3] = 0x5u;  // 0604AC8A mov #5,r3
    c.r[0] = 0x4Cu;  // 0604AC8C mov #76,r0
    c.r[1] = 0x3Cu;  // 0604AC8E mov #60,r1
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604AC90 mov.w r3,@(r0,r14)
    c.r[0] += 52;  // 0604AC92 add #52,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AC94 mov.w r1,@(r0,r14)
    goto L_0604AD32;  // 0604AC96 bra 0x0604AD32 ; nop
L_0604AC9A:
    c.r[3] = 0x8u;  // 0604AC9A mov #8,r3
    c.r[0] = 0x7Eu;  // 0604AC9C mov #126,r0
    c.r[2] = 0x2u;  // 0604AC9E mov #2,r2
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604ACA0 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604ACA2 mov #76,r0
L_0604ACA4:
    st16(c.r[0] + c.r[14], c.r[2]); goto L_0604AD32;  // 0604ACA4 bra 0x0604AD32 ; mov.w r2,@(r0,r14)
L_0604ACA8:
    c.r[3] = 0xF0000000u;  // 0604ACA8 mov.l 0x0604AD18,r3
    c.t = c.r[12] >= c.r[3];  // 0604ACAA cmp/hs r3,r12
    if (c.t) { goto L_0604AD1C; }  // 0604ACAC bt 0x0604AD1C
    c.r[5] = 0x1u;  // 0604ACAE mov #1,r5
    c.r[1] = 0x0601A4C6u;  // 0604ACB0 mov.l 0x0604AD08,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604ACB6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x0604ACB6u); }  // 0604ACB2 jsr @r1 ; mov r14,r4
    c.r[12] = c.r[0];  // 0604ACB6 mov r0,r12
    c.r[3] = 0x0606BEACu;  // 0604ACB8 mov.l 0x0604AD0C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 20);  // 0604ACBA mov.w @(20,r12),r0
    c.r[7] = c.r[0];  // 0604ACBC mov r0,r7
    c.r[7] -= 64;  // 0604ACBE add #-64,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 16);  // 0604ACC0 mov.w @(16,r12),r0
    c.r[6] = c.r[0];  // 0604ACC2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604ACC4 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0604ACC6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604ACC8 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604ACCEu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x0604ACCEu); }  // 0604ACCA jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 0604ACCE mov #4,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0604ACD0 cmp/gt r2,r0
    if (!c.t) { goto L_0604AD1C; }  // 0604ACD2 bf 0x0604AD1C
    c.r[1] = 0x7u;  // 0604ACD4 mov #7,r1
    c.r[0] = 0x7Eu;  // 0604ACD6 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604ACD8 mov.w r1,@(r0,r14)
    c.r[3] = 0x5u;  // 0604ACDA mov #5,r3
    c.r[0] = 0x4Cu;  // 0604ACDC mov #76,r0
    c.r[1] = 0x50u;  // 0604ACDE mov #80,r1
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604ACE0 mov.w r3,@(r0,r14)
    c.r[0] += 52;  // 0604ACE2 add #52,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604ACE4 mov.w r1,@(r0,r14)
    goto L_0604AD32;  // 0604ACE6 bra 0x0604AD32 ; nop
L_0604AD1C:
    c.r[3] = 0x06009F44u;  // 0604AD1C mov.l 0x0604AE34,r3
    c.r[0] = 0x7Eu;  // 0604AD1E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604AD20 mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604AD22 mov #76,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604AD28u; st16(c.r[0] + c.r[14], c.r[13]); SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0604AD28u); }  // 0604AD24 jsr @r3 ; mov.w r13,@(r0,r14)
    c.r[1] = 0x80u;  // 0604AD28 mov.w 0x0604AE2A,r1
    c.r[0] &= 0x3Fu;  // 0604AD2A and #63,r0
    c.r[0] += 30;  // 0604AD2C add #30,r0
    c.r[1] += c.r[14];  // 0604AD2E add r14,r1
    st16(c.r[1], c.r[0]);  // 0604AD30 mov.w r0,@r1
L_0604AD32:
    c.r[15] += 12;  // 0604AD32 add #12,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604AD34 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD36 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD38 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD3A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD3C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD3E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0604AD40 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604AD42 rts ; mov.l @r15+,r14
L_0604AD46:
    c.r[6] = 0xD4u;  // 0604AD46 mov.w 0x0604AE2C,r6
    c.r[5] = 0x678u;  // 0604AD48 mov.w 0x0604AE2E,r5
    c.r[6] += c.r[4];  // 0604AD4A add r4,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 4);  // 0604AD4C mov.w @(4,r6),r0
    c.t = c.r[0] == 0x5u;  // 0604AD4E cmp/eq #5,r0
    { const bool k = !c.t; c.r[5] += c.r[4]; if (k) { goto L_0604AD58; } }  // 0604AD50 bf/s 0x0604AD58 ; add r4,r5
    c.r[2] = 0x5u; goto L_0604AD60;  // 0604AD54 bra 0x0604AD60 ; mov #5,r2
L_0604AD58:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 4);  // 0604AD58 mov.w @(4,r6),r0
    c.t = c.r[0] == 0x6u;  // 0604AD5A cmp/eq #6,r0
    if (!c.t) { goto L_0604AD64; }  // 0604AD5C bf 0x0604AD64
    c.r[2] = 0x6u;  // 0604AD5E mov #6,r2
L_0604AD60:
    goto L_0604AD6C;  // 0604AD60 bra 0x0604AD6C ; nop
L_0604AD64:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 4);  // 0604AD64 mov.w @(4,r6),r0
    c.t = c.r[0] == 0x7u;  // 0604AD66 cmp/eq #7,r0
    if (!c.t) { goto L_0604AD72; }  // 0604AD68 bf 0x0604AD72
    c.r[2] = 0x7u;  // 0604AD6A mov #7,r2
L_0604AD6C:
    c.r[0] = 0x76u;  // 0604AD6C mov #118,r0
    st16(c.r[0] + c.r[5], c.r[2]); goto L_0604AD7E;  // 0604AD6E bra 0x0604AD7E ; mov.w r2,@(r0,r5)
L_0604AD72:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 4);  // 0604AD72 mov.w @(4,r6),r0
    c.t = c.r[0] == 0x8u;  // 0604AD74 cmp/eq #8,r0
    if (!c.t) { goto L_0604AD7E; }  // 0604AD76 bf 0x0604AD7E
    c.r[2] = 0x8u;  // 0604AD78 mov #8,r2
    c.r[0] = 0x76u;  // 0604AD7A mov #118,r0
    st16(c.r[0] + c.r[5], c.r[2]);  // 0604AD7C mov.w r2,@(r0,r5)
L_0604AD7E:
    c.r[3] = 0x3u;  // 0604AD7E mov #3,r3
    c.r[0] = 0x7Eu;  // 0604AD80 mov #126,r0
    c.r[2] = 0x4u;  // 0604AD82 mov #4,r2
    st16(c.r[0] + c.r[4], c.r[3]);  // 0604AD84 mov.w r3,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604AD86 mov #76,r0
    { const uint32_t x = c.pr; st16(c.r[0] + c.r[4], c.r[2]); c.pc = x; return; }  // 0604AD88 rts ; mov.w r2,@(r0,r4)
