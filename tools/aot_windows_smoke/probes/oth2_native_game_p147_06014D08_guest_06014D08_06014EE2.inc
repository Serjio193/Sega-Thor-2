/**
 * @file oth2_native_game_p147_06014D08_guest_06014D08_06014EE2.inc
 * @brief Guest-PC range 0x06014D08 through 0x06014EE2 inside native entry 0x06014D08.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06014D08 mov.l r14,@-r15
    c.t = (c.r[4] & c.r[4]) == 0;  // 06014D0A tst r4,r4
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06014D0C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06014D0E mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06014D10 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06014D12 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06014D14 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06014D16 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06014D18 sts.l pr,@-r15
    c.r[15] -= 40;  // 06014D1A add #-40,r15
    c.r[8] = 0x06094F74u;  // 06014D1C mov.l 0x06014D48,r8
    c.r[10] = 0x06094F58u;  // 06014D1E mov.l 0x06014D4C,r10
    c.r[12] = 0x06095034u;  // 06014D20 mov.l 0x06014D44,r12
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_06014D2A; } }  // 06014D22 bf/s 0x06014D2A ; mov #0,r13
    goto L_06014F26;  // 06014D26 bra 0x06014F26 ; nop
L_06014D2A:
    c.r[4] = c.r[10];  // 06014D2A mov r10,r4
    st32(c.r[15], c.r[13]);  // 06014D2C mov.l r13,@r15
    c.r[11] = c.r[10];  // 06014D2E mov r10,r11
    c.r[9] = 0x1u;  // 06014D30 mov #1,r9
    c.r[14] = c.r[10]; goto L_06014E42;  // 06014D32 bra 0x06014E42 ; mov r10,r14
L_06014D50:
    c.r[2] = ld32(c.r[15]);  // 06014D50 mov.l @r15,r2
    c.r[2] <<= 2;  // 06014D52 shll2 r2
    c.r[2] += c.r[10];  // 06014D54 add r10,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06014D56 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014D58 tst r3,r3
    if (c.t) { goto L_06014D82; }  // 06014D5A bt 0x06014D82
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06014D5C mov.w @(2,r14),r0
    c.r[3] = 0x5u;  // 06014D5E mov #5,r3
    c.r[4] = c.r[14];  // 06014D60 mov r14,r4
    c.r[0] += 1;  // 06014D62 add #1,r0
    st16(c.r[14] + 2, c.r[0]);  // 06014D64 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06014D66 mov.w @(2,r4),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06014D68 extu.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06014D6A cmp/gt r3,r0
    if (!c.t) { goto L_06014D82; }  // 06014D6C bf 0x06014D82
    c.r[4] = c.r[15];  // 06014D6E mov r15,r4
    c.r[1] = 0x0607A5A8u;  // 06014D70 mov.l 0x06014EA4,r1
    c.r[4] += 36;  // 06014D72 add #36,r4
    { const uint32_t x = c.r[1]; c.pr = 0x06014D78u; c.r[5] = c.r[9]; SH2_POLL(c); if (x == 0x0607A5A8u) native_jsr(c, c.pr, 0x0607A5A8u); else sh2_call(c, x); SH2_RET(c, 0x06014D78u); }  // 06014D74 jsr @r1 ; mov r9,r5
    c.r[0] = 0x24u;  // 06014D78 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06014D7A mov.w @(r0,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014D7C tst r3,r3
    if (!c.t) { goto L_06014D82; }  // 06014D7E bf 0x06014D82
    st16(c.r[11], c.r[13]);  // 06014D80 mov.w r13,@r11
L_06014D82:
    c.r[11] += 4;  // 06014D82 add #4,r11
    c.r[3] = ld32(c.r[15]);  // 06014D84 mov.l @r15,r3
    c.r[9] += 1;  // 06014D86 add #1,r9
    c.r[3] += 1;  // 06014D88 add #1,r3
    st32(c.r[15], c.r[3]);  // 06014D8A mov.l r3,@r15
    c.r[3] <<= 2;  // 06014D8C shll2 r3
    c.r[3] += c.r[10];  // 06014D8E add r10,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06014D90 mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06014D92 tst r2,r2
    { const bool k = c.t; c.r[14] += 4; if (k) { goto L_06014DBE; } }  // 06014D94 bt/s 0x06014DBE ; add #4,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06014D98 mov.w @(2,r14),r0
    c.r[3] = 0x5u;  // 06014D9A mov #5,r3
    c.r[4] = c.r[14];  // 06014D9C mov r14,r4
    c.r[0] += 1;  // 06014D9E add #1,r0
    st16(c.r[14] + 2, c.r[0]);  // 06014DA0 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06014DA2 mov.w @(2,r4),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06014DA4 extu.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06014DA6 cmp/gt r3,r0
    if (!c.t) { goto L_06014DBE; }  // 06014DA8 bf 0x06014DBE
    c.r[4] = c.r[15];  // 06014DAA mov r15,r4
    c.r[1] = 0x0607A5A8u;  // 06014DAC mov.l 0x06014EA4,r1
    c.r[4] += 36;  // 06014DAE add #36,r4
    { const uint32_t x = c.r[1]; c.pr = 0x06014DB4u; c.r[5] = c.r[9]; SH2_POLL(c); if (x == 0x0607A5A8u) native_jsr(c, c.pr, 0x0607A5A8u); else sh2_call(c, x); SH2_RET(c, 0x06014DB4u); }  // 06014DB0 jsr @r1 ; mov r9,r5
    c.r[0] = 0x24u;  // 06014DB4 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06014DB6 mov.w @(r0,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014DB8 tst r3,r3
    if (!c.t) { goto L_06014DBE; }  // 06014DBA bf 0x06014DBE
    st16(c.r[11], c.r[13]);  // 06014DBC mov.w r13,@r11
L_06014DBE:
    c.r[11] += 4;  // 06014DBE add #4,r11
    c.r[3] = ld32(c.r[15]);  // 06014DC0 mov.l @r15,r3
    c.r[9] += 1;  // 06014DC2 add #1,r9
    c.r[3] += 1;  // 06014DC4 add #1,r3
    st32(c.r[15], c.r[3]);  // 06014DC6 mov.l r3,@r15
    c.r[3] <<= 2;  // 06014DC8 shll2 r3
    c.r[3] += c.r[10];  // 06014DCA add r10,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06014DCC mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06014DCE tst r2,r2
    { const bool k = c.t; c.r[14] += 4; if (k) { goto L_06014DFA; } }  // 06014DD0 bt/s 0x06014DFA ; add #4,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06014DD4 mov.w @(2,r14),r0
    c.r[3] = 0x5u;  // 06014DD6 mov #5,r3
    c.r[4] = c.r[14];  // 06014DD8 mov r14,r4
    c.r[0] += 1;  // 06014DDA add #1,r0
    st16(c.r[14] + 2, c.r[0]);  // 06014DDC mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06014DDE mov.w @(2,r4),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06014DE0 extu.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06014DE2 cmp/gt r3,r0
    if (!c.t) { goto L_06014DFA; }  // 06014DE4 bf 0x06014DFA
    c.r[4] = c.r[15];  // 06014DE6 mov r15,r4
    c.r[1] = 0x0607A5A8u;  // 06014DE8 mov.l 0x06014EA4,r1
    c.r[4] += 36;  // 06014DEA add #36,r4
    { const uint32_t x = c.r[1]; c.pr = 0x06014DF0u; c.r[5] = c.r[9]; SH2_POLL(c); if (x == 0x0607A5A8u) native_jsr(c, c.pr, 0x0607A5A8u); else sh2_call(c, x); SH2_RET(c, 0x06014DF0u); }  // 06014DEC jsr @r1 ; mov r9,r5
    c.r[0] = 0x24u;  // 06014DF0 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06014DF2 mov.w @(r0,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014DF4 tst r3,r3
    if (!c.t) { goto L_06014DFA; }  // 06014DF6 bf 0x06014DFA
    st16(c.r[11], c.r[13]);  // 06014DF8 mov.w r13,@r11
L_06014DFA:
    c.r[11] += 4;  // 06014DFA add #4,r11
    c.r[3] = ld32(c.r[15]);  // 06014DFC mov.l @r15,r3
    c.r[9] += 1;  // 06014DFE add #1,r9
    c.r[3] += 1;  // 06014E00 add #1,r3
    st32(c.r[15], c.r[3]);  // 06014E02 mov.l r3,@r15
    c.r[3] <<= 2;  // 06014E04 shll2 r3
    c.r[3] += c.r[10];  // 06014E06 add r10,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06014E08 mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06014E0A tst r2,r2
    { const bool k = c.t; c.r[14] += 4; if (k) { goto L_06014E36; } }  // 06014E0C bt/s 0x06014E36 ; add #4,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06014E10 mov.w @(2,r14),r0
    c.r[3] = 0x5u;  // 06014E12 mov #5,r3
    c.r[4] = c.r[14];  // 06014E14 mov r14,r4
    c.r[0] += 1;  // 06014E16 add #1,r0
    st16(c.r[14] + 2, c.r[0]);  // 06014E18 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06014E1A mov.w @(2,r4),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06014E1C extu.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06014E1E cmp/gt r3,r0
    if (!c.t) { goto L_06014E36; }  // 06014E20 bf 0x06014E36
    c.r[4] = c.r[15];  // 06014E22 mov r15,r4
    c.r[1] = 0x0607A5A8u;  // 06014E24 mov.l 0x06014EA4,r1
    c.r[4] += 36;  // 06014E26 add #36,r4
    { const uint32_t x = c.r[1]; c.pr = 0x06014E2Cu; c.r[5] = c.r[9]; SH2_POLL(c); if (x == 0x0607A5A8u) native_jsr(c, c.pr, 0x0607A5A8u); else sh2_call(c, x); SH2_RET(c, 0x06014E2Cu); }  // 06014E28 jsr @r1 ; mov r9,r5
    c.r[0] = 0x24u;  // 06014E2C mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06014E2E mov.w @(r0,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014E30 tst r3,r3
    if (!c.t) { goto L_06014E36; }  // 06014E32 bf 0x06014E36
    st16(c.r[11], c.r[13]);  // 06014E34 mov.w r13,@r11
L_06014E36:
    c.r[11] += 4;  // 06014E36 add #4,r11
    c.r[3] = ld32(c.r[15]);  // 06014E38 mov.l @r15,r3
    c.r[9] += 1;  // 06014E3A add #1,r9
    c.r[3] += 1;  // 06014E3C add #1,r3
    c.r[14] += 4;  // 06014E3E add #4,r14
    st32(c.r[15], c.r[3]);  // 06014E40 mov.l r3,@r15
L_06014E42:
    c.r[3] = 0x3u;  // 06014E42 mov #3,r3
    c.r[2] = ld32(c.r[15]);  // 06014E44 mov.l @r15,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06014E46 cmp/ge r3,r2
    if (!c.t) { SH2_POLL(c); goto L_06014D50; }  // 06014E48 bf 0x06014D50
    c.r[3] = 0x7u;  // 06014E4A mov #7,r3
    c.r[1] = ld32(c.r[15]);  // 06014E4C mov.l @r15,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 06014E4E cmp/ge r3,r1
    if (c.t) { goto L_06014E96; }  // 06014E50 bt 0x06014E96
L_06014E52:
    c.r[3] = ld32(c.r[15]);  // 06014E52 mov.l @r15,r3
    c.r[3] <<= 2;  // 06014E54 shll2 r3
    c.r[3] += c.r[10];  // 06014E56 add r10,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06014E58 mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06014E5A tst r2,r2
    if (c.t) { goto L_06014E84; }  // 06014E5C bt 0x06014E84
    c.r[4] = c.r[14];  // 06014E5E mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06014E60 mov.w @(2,r14),r0
    c.r[3] = 0x5u;  // 06014E62 mov #5,r3
    c.r[0] += 1;  // 06014E64 add #1,r0
    st16(c.r[14] + 2, c.r[0]);  // 06014E66 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06014E68 mov.w @(2,r4),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06014E6A extu.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06014E6C cmp/gt r3,r0
    if (!c.t) { goto L_06014E84; }  // 06014E6E bf 0x06014E84
    c.r[1] = 0x0607A5A8u;  // 06014E70 mov.l 0x06014EA4,r1
    c.r[4] = c.r[15];  // 06014E72 mov r15,r4
    c.r[4] += 36;  // 06014E74 add #36,r4
    { const uint32_t x = c.r[1]; c.pr = 0x06014E7Au; c.r[5] = c.r[9]; SH2_POLL(c); if (x == 0x0607A5A8u) native_jsr(c, c.pr, 0x0607A5A8u); else sh2_call(c, x); SH2_RET(c, 0x06014E7Au); }  // 06014E76 jsr @r1 ; mov r9,r5
    c.r[0] = 0x24u;  // 06014E7A mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06014E7C mov.w @(r0,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014E7E tst r3,r3
    if (!c.t) { goto L_06014E84; }  // 06014E80 bf 0x06014E84
    st16(c.r[11], c.r[13]);  // 06014E82 mov.w r13,@r11
L_06014E84:
    c.r[3] = ld32(c.r[15]);  // 06014E84 mov.l @r15,r3
    c.r[11] += 4;  // 06014E86 add #4,r11
    c.r[3] += 1;  // 06014E88 add #1,r3
    c.r[9] += 1;  // 06014E8A add #1,r9
    st32(c.r[15], c.r[3]);  // 06014E8C mov.l r3,@r15
    c.r[2] = 0x7u;  // 06014E8E mov #7,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06014E90 cmp/ge r2,r3
    { const bool k = !c.t; c.r[14] += 4; if (k) { SH2_POLL(c); goto L_06014E52; } }  // 06014E92 bf/s 0x06014E52 ; add #4,r14
L_06014E96:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 06014E96 mov.w @r12,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014E98 tst r0,r0
    if (c.t) { goto L_06014F26; }  // 06014E9A bt 0x06014F26
    c.r[4] = c.r[8];  // 06014E9C mov r8,r4
    c.r[5] = c.r[8]; goto L_06014EA8;  // 06014E9E bra 0x06014EA8 ; mov r8,r5
L_06014EA8:
    c.r[6] = 0xC0u;  // 06014EA8 mov.w 0x06014F84,r6
    c.r[6] += c.r[8];  // 06014EAA add r8,r6
    c.t = c.r[4] >= c.r[6];  // 06014EAC cmp/hs r6,r4
    { const bool k = c.t; if (k) { goto L_06014F26; } }  // 06014EAE bt/s 0x06014F26 ; nop
L_06014EB2:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06014EB2 mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014EB4 tst r0,r0
    if (c.t) { goto L_06014ECA; }  // 06014EB6 bt 0x06014ECA
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06014EB8 mov.b @r5,r3
    c.r[3] -= 1;  // 06014EBA add #-1,r3
    st8(c.r[5], c.r[3]);  // 06014EBC mov.b r3,@r5
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06014EBE exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014EC0 tst r3,r3
    if (!c.t) { goto L_06014ECA; }  // 06014EC2 bf 0x06014ECA
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[12]);  // 06014EC4 mov.w @r12,r2
    c.r[2] -= 1;  // 06014EC6 add #-1,r2
    st16(c.r[12], c.r[2]);  // 06014EC8 mov.w r2,@r12
L_06014ECA:
    c.r[4] += 6;  // 06014ECA add #6,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06014ECC mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014ECE tst r0,r0
    { const bool k = c.t; c.r[5] += 6; if (k) { goto L_06014EE6; } }  // 06014ED0 bt/s 0x06014EE6 ; add #6,r5
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06014ED4 mov.b @r5,r3
    c.r[3] -= 1;  // 06014ED6 add #-1,r3
    st8(c.r[5], c.r[3]);  // 06014ED8 mov.b r3,@r5
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06014EDA exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014EDC tst r3,r3
    if (!c.t) { goto L_06014EE6; }  // 06014EDE bf 0x06014EE6
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[12]);  // 06014EE0 mov.w @r12,r2
    c.r[2] -= 1;  // 06014EE2 add #-1,r2
