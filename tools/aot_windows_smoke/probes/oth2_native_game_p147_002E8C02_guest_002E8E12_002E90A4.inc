/**
 * @file oth2_native_game_p147_002E8C02_guest_002E8E12_002E90A4.inc
 * @brief Guest-PC range 0x002E8E12 through 0x002E90A4 inside native entry 0x002E8C02.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[1] = c.macl;  // 002E8E12 sts macl,r1
    c.r[0] = 0x32u; goto L_002E8E70;  // 002E8E14 bra 0x002E8E70 ; mov #50,r0
L_002E8E70:
    c.r[3] = 0x0606DD04u;  // 002E8E70 mov.l 0x002E8F44,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8E76u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8E76u); }  // 002E8E72 jsr @r3 ; nop
    c.r[1] = 0x002E7588u;  // 002E8E76 mov.l 0x002E8F48,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E8E7Cu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x002E7588u) native_jsr(c, c.pr, 0x002E7588u); else sh2_call(c, x); SH2_RET(c, 0x002E8E7Cu); }  // 002E8E78 jsr @r1 ; mov r0,r4
    c.r[15] += 32;  // 002E8E7C add #32,r15
L_002E8E7E:
    c.pr = 0x002E8E82u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E8E82u);  // 002E8E7E bsr 0x002E85D0 ; nop
    c.r[8] = 0x4u;  // 002E8E82 mov #4,r8
    c.r[2] = 0x06096520u;  // 002E8E84 mov.l 0x002E8F4C,r2
    st8(c.r[2], c.r[11]);  // 002E8E86 mov.b r11,@r2
L_002E8E88:
    c.r[3] = 0x06096520u;  // 002E8E88 mov.l 0x002E8F4C,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E8E8A mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8E8C tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E8E88; }  // 002E8E8E bf 0x002E8E88
    c.r[2] = 0x06096522u;  // 002E8E90 mov.l 0x002E8F50,r2
    st8(c.r[2], c.r[10]);  // 002E8E92 mov.b r10,@r2
    c.r[1] = 0x06096A2Eu;  // 002E8E94 mov.l 0x002E8F54,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[1]);  // 002E8E96 mov.w @r1,r3
    c.r[0] = 0xF0u;  // 002E8E98 mov.w 0x002E8F3C,r0
    c.t = c.r[3] == c.r[0];  // 002E8E9A cmp/eq r0,r3
    if (!c.t) { goto L_002E8EA6; }  // 002E8E9C bf 0x002E8EA6
    c.r[3] = 0x0600026Cu;  // 002E8E9E mov.l 0x002E8F58,r3
    c.r[2] = ld32(c.r[3]);  // 002E8EA0 mov.l @r3,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E8EA6u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8EA6u); }  // 002E8EA2 jsr @r2 ; nop
L_002E8EA6:
    c.r[1] = 0x06096A30u;  // 002E8EA6 mov.l 0x002E8F5C,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1]);  // 002E8EA8 mov.w @r1,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E8EAA tst #16,r0
    if (c.t) { goto L_002E8EB2; }  // 002E8EAC bt 0x002E8EB2
    goto L_002E9214;  // 002E8EAE bra 0x002E9214 ; nop
L_002E8EB2:
    c.r[3] = 0x06096A30u;  // 002E8EB2 mov.l 0x002E8F5C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E8EB4 mov.w @r3,r0
    c.t = (c.r[0] & 0xE0u) == 0;  // 002E8EB6 tst #224,r0
    { const bool k = c.t; c.r[4] = (uint32_t)(int8_t)ld8(c.r[12]); if (k) { goto L_002E8F02; } }  // 002E8EB8 bt/s 0x002E8F02 ; mov.b @r12,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E8EBC tst r4,r4
    if (!c.t) { goto L_002E8EC4; }  // 002E8EBE bf 0x002E8EC4
    goto L_002E9214;  // 002E8EC0 bra 0x002E9214 ; nop
L_002E8EC4:
    c.r[0] = c.r[4];  // 002E8EC4 mov r4,r0
    c.t = c.r[0] == 0x3u;  // 002E8EC6 cmp/eq #3,r0
    if (!c.t) { goto L_002E8F02; }  // 002E8EC8 bf 0x002E8F02
    c.r[7] = 0x40u;  // 002E8ECA mov #64,r7
    c.r[2] = 0x06014CA2u;  // 002E8ECC mov.l 0x002E8F60,r2
    c.r[6] = 0x7Fu;  // 002E8ECE mov #127,r6
    c.r[4] = 0x97u;  // 002E8ED0 mov.w 0x002E8F3E,r4
    { const uint32_t x = c.r[2]; c.pr = 0x002E8ED6u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8ED6u); }  // 002E8ED2 jsr @r2 ; mov #32,r5
    c.r[3] = 0x06014D08u;  // 002E8ED6 mov.l 0x002E8F64,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8EDCu; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8EDCu); }  // 002E8ED8 jsr @r3 ; mov #1,r4
    c.r[2] = 0x002FDF4Eu;  // 002E8EDC mov.l 0x002E8F68,r2
    c.r[13] = (uint32_t)(int8_t)ld8(c.r[2]);  // 002E8EDE mov.b @r2,r13
    c.pr = 0x002E8EE4u; c.r[14] = (uint32_t)(int8_t)ld8(c.r[12]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E8596u); SH2_RET(c, 0x002E8EE4u);  // 002E8EE0 bsr 0x002E8596 ; mov.b @r12,r14
    c.pr = 0x002E8EE8u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E8EE8u);  // 002E8EE4 bsr 0x002E85D0 ; nop
    c.r[3] = 0x06096520u;  // 002E8EE8 mov.l 0x002E8F4C,r3
    st8(c.r[3], c.r[11]);  // 002E8EEA mov.b r11,@r3
L_002E8EEC:
    c.r[2] = 0x06096520u;  // 002E8EEC mov.l 0x002E8F4C,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2]);  // 002E8EEE mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8EF0 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E8EEC; }  // 002E8EF2 bf 0x002E8EEC
    c.r[3] = 0x002E6F00u;  // 002E8EF4 mov.l 0x002E8F6C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8EFAu; c.r[4] = 0x1u; SH2_POLL(c); if (x == 0x002E6F00u) native_jsr(c, c.pr, 0x002E6F00u); else sh2_call(c, x); SH2_RET(c, 0x002E8EFAu); }  // 002E8EF6 jsr @r3 ; mov #1,r4
    c.r[2] = 0x002FDF4Eu;  // 002E8EFA mov.l 0x002E8F68,r2
    st8(c.r[2], c.r[13]);  // 002E8EFC mov.b r13,@r2
    st8(c.r[12], c.r[14]); SH2_POLL(c); goto L_002E8C1C;  // 002E8EFE bra 0x002E8C1C ; mov.b r14,@r12
L_002E8F02:
    c.r[3] = 0x06096A30u;  // 002E8F02 mov.l 0x002E8F5C,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E8F04 mov.w @r3,r2
    c.t = (c.r[2] & c.r[11]) == 0;  // 002E8F06 tst r11,r2
    if (c.t) { goto L_002E8F78; }  // 002E8F08 bt 0x002E8F78
    c.r[1] = 0x10u;  // 002E8F0A mov #16,r1
    c.r[0] = 0x06088B0Au;  // 002E8F0C mov.l 0x002E8F70,r0
    st16(c.r[0], c.r[1]);  // 002E8F0E mov.w r1,@r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8F10 mov.b @r12,r2
    c.r[2] -= 1;  // 002E8F12 add #-1,r2
    st8(c.r[12], c.r[2]);  // 002E8F14 mov.b r2,@r12
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8F16 mov.b @r12,r1
    c.t = (int32_t)c.r[1] >= 0;  // 002E8F18 cmp/pz r1
    if (c.t) { goto L_002E8F2C; }  // 002E8F1A bt 0x002E8F2C
    c.r[2] = 0x060889C0u;  // 002E8F1C mov.l 0x002E8F74,r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 002E8F1E mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E8F20 tst r1,r1
    if (!c.t) { goto L_002E8F28; }  // 002E8F22 bf 0x002E8F28
    st8(c.r[12], c.r[11]); goto L_002E8F2C;  // 002E8F24 bra 0x002E8F2C ; mov.b r11,@r12
L_002E8F28:
    c.r[3] = 0x3u;  // 002E8F28 mov #3,r3
    st8(c.r[12], c.r[3]);  // 002E8F2A mov.b r3,@r12
L_002E8F2C:
    c.r[4] = 0x84u;  // 002E8F2C mov.w 0x002E8F40,r4
    c.r[7] = 0x40u;  // 002E8F2E mov #64,r7
    c.r[2] = 0x06014CA2u;  // 002E8F30 mov.l 0x002E8F60,r2
    c.r[6] = 0x7Fu;  // 002E8F32 mov #127,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E8F38u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8F38u); }  // 002E8F34 jsr @r2 ; mov #32,r5
    goto L_002E91AC;  // 002E8F38 bra 0x002E91AC ; nop
L_002E8F78:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E8F78 mov.w @r3,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 002E8F7A tst #2,r0
    if (c.t) { goto L_002E8FB6; }  // 002E8F7C bt 0x002E8FB6
    c.r[2] = 0x10u;  // 002E8F7E mov #16,r2
    c.r[1] = 0x06088B0Au;  // 002E8F80 mov.l 0x002E904C,r1
    st16(c.r[1], c.r[2]);  // 002E8F82 mov.w r2,@r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8F84 mov.b @r12,r0
    c.r[0] += 1;  // 002E8F86 add #1,r0
    st8(c.r[12], c.r[0]);  // 002E8F88 mov.b r0,@r12
    c.r[0] = 0x060889C0u;  // 002E8F8A mov.l 0x002E9050,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0]);  // 002E8F8C mov.b @r0,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E8F8E tst r2,r2
    if (!c.t) { goto L_002E8F9C; }  // 002E8F90 bf 0x002E8F9C
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8F92 mov.b @r12,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[11];  // 002E8F94 cmp/gt r11,r3
    if (!c.t) { goto L_002E8FA6; }  // 002E8F96 bf 0x002E8FA6
    st8(c.r[12], c.r[10]); goto L_002E8FA6;  // 002E8F98 bra 0x002E8FA6 ; mov.b r10,@r12
L_002E8F9C:
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8F9C mov.b @r12,r2
    c.r[3] = 0x3u;  // 002E8F9E mov #3,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 002E8FA0 cmp/gt r3,r2
    if (!c.t) { goto L_002E8FA6; }  // 002E8FA2 bf 0x002E8FA6
    st8(c.r[12], c.r[10]);  // 002E8FA4 mov.b r10,@r12
L_002E8FA6:
    c.r[7] = 0x40u;  // 002E8FA6 mov #64,r7
    c.r[3] = 0x06014CA2u;  // 002E8FA8 mov.l 0x002E9054,r3
    c.r[6] = 0x7Fu;  // 002E8FAA mov #127,r6
    c.r[4] = 0x84u;  // 002E8FAC mov.w 0x002E9048,r4
    { const uint32_t x = c.r[3]; c.pr = 0x002E8FB2u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8FB2u); }  // 002E8FAE jsr @r3 ; mov #32,r5
    goto L_002E91AC;  // 002E8FB2 bra 0x002E91AC ; nop
L_002E8FB6:
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E8FB6 mov.w @r3,r1
    c.t = (c.r[1] & c.r[8]) == 0;  // 002E8FB8 tst r8,r1
    if (!c.t) { goto L_002E8FC0; }  // 002E8FBA bf 0x002E8FC0
    goto L_002E90CC;  // 002E8FBC bra 0x002E90CC ; nop
L_002E8FC0:
    c.r[0] = c.r[4];  // 002E8FC0 mov r4,r0
    c.t = c.r[0] == 0x1u;  // 002E8FC2 cmp/eq #1,r0
    if (!c.t) { goto L_002E8FFC; }  // 002E8FC4 bf 0x002E8FFC
    c.pr = 0x002E8FCAu; c.r[4] = 0x3u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E8FCAu);  // 002E8FC6 bsr 0x002E892A ; mov #3,r4
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]);  // 002E8FCA mov.b @r9,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E8FCC tst r3,r3
    if (!c.t) { goto L_002E8FDE; }  // 002E8FCE bf 0x002E8FDE
    c.r[3] = 0x060149ACu;  // 002E8FD0 mov.l 0x002E9058,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8FD6u; st8(c.r[9], c.r[11]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8FD6u); }  // 002E8FD2 jsr @r3 ; mov.b r11,@r9
    c.r[2] = 0x002ECA3Du;  // 002E8FD6 mov.l 0x002E905C,r2
    st32(c.r[15], c.r[2]);  // 002E8FD8 mov.l r2,@r15
    goto L_002E8FE8;  // 002E8FDA bra 0x002E8FE8 ; nop
L_002E8FDE:
    c.r[2] = 0x060149A0u;  // 002E8FDE mov.l 0x002E9060,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E8FE4u; st8(c.r[9], c.r[10]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8FE4u); }  // 002E8FE0 jsr @r2 ; mov.b r10,@r9
    c.r[3] = 0x002ECA36u;  // 002E8FE4 mov.l 0x002E9064,r3
    st32(c.r[15], c.r[3]);  // 002E8FE6 mov.l r3,@r15
L_002E8FE8:
    c.r[3] = 0x06004682u;  // 002E8FE8 mov.l 0x002E9068,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8FEEu; c.r[4] = (uint32_t)(int8_t)ld8(c.r[9]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8FEEu); }  // 002E8FEA jsr @r3 ; mov.b @r9,r4
    c.r[2] = 0x3u;  // 002E8FEE mov #3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8FF0 mov.l r2,@-r15
    c.r[7] = 0x7u;  // 002E8FF2 mov #7,r7
    c.r[4] = ld32(c.r[15] + 4);  // 002E8FF4 mov.l @(4,r15),r4
    c.r[6] = 0x60u;  // 002E8FF6 mov #96,r6
    c.r[5] = c.r[13]; goto L_002E903E;  // 002E8FF8 bra 0x002E903E ; mov r13,r5
L_002E8FFC:
    c.r[0] = c.r[4];  // 002E8FFC mov r4,r0
    c.t = c.r[0] == 0x2u;  // 002E8FFE cmp/eq #2,r0
    if (c.t) { goto L_002E9006; }  // 002E9000 bt 0x002E9006
    goto L_002E91AC;  // 002E9002 bra 0x002E91AC ; nop
L_002E9006:
    c.pr = 0x002E900Au; c.r[4] = 0x4u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E900Au);  // 002E9006 bsr 0x002E892A ; mov #4,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E900A mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFF9u;  // 002E900C cmp/eq #-7,r0
    if (!c.t) { goto L_002E9028; }  // 002E900E bf 0x002E9028
    c.r[4] = 0x002ECA63u;  // 002E9010 mov.l 0x002E906C,r4
    c.r[2] = 0x7u;  // 002E9012 mov #7,r2
    st16(c.r[14], c.r[2]);  // 002E9014 mov.w r2,@r14
    c.r[3] = 0x4u;  // 002E9016 mov #4,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E9018 mov.l r3,@-r15
    c.r[7] = c.r[2];  // 002E901A mov r2,r7
    c.r[2] = 0x002E73FCu;  // 002E901C mov.l 0x002E9070,r2
    c.r[6] = 0x78u;  // 002E901E mov #120,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E9024u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9024u); }  // 002E9020 jsr @r2 ; mov r13,r5
    goto L_002E90AE;  // 002E9024 bra 0x002E90AE ; nop
L_002E9028:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9028 mov.w @r14,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E902A tst r2,r2
    if (!c.t) { goto L_002E9078; }  // 002E902C bf 0x002E9078
    c.r[3] = 0xFFFFFFF9u;  // 002E902E mov #-7,r3
    c.r[4] = 0x002ECA6Au;  // 002E9030 mov.l 0x002E9074,r4
    c.r[2] = 0x4u;  // 002E9032 mov #4,r2
    st16(c.r[14], c.r[3]);  // 002E9034 mov.w r3,@r14
    c.r[7] = 0x7u;  // 002E9036 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E9038 mov.l r2,@-r15
    c.r[6] = 0x78u;  // 002E903A mov #120,r6
    c.r[5] = c.r[13];  // 002E903C mov r13,r5
L_002E903E:
    c.r[3] = 0x002E73FCu;  // 002E903E mov.l 0x002E9070,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E9044u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9044u); }  // 002E9040 jsr @r3 ; nop
    goto L_002E90AE;  // 002E9044 bra 0x002E90AE ; nop
L_002E9078:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9078 mov.w @r14,r0
    c.t = c.r[0] == 0x2u;  // 002E907A cmp/eq #2,r0
    if (!c.t) { goto L_002E9094; }  // 002E907C bf 0x002E9094
    c.r[2] = 0x4u;  // 002E907E mov #4,r2
    c.r[4] = 0x002ECA4Eu;  // 002E9080 mov.l 0x002E91D8,r4
    c.r[7] = 0x7u;  // 002E9082 mov #7,r7
    c.r[3] = 0x002E73FCu;  // 002E9084 mov.l 0x002E91DC,r3
    c.r[6] = 0x78u;  // 002E9086 mov #120,r6
    st16(c.r[14], c.r[10]);  // 002E9088 mov.w r10,@r14
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E908A mov.l r2,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E9090u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9090u); }  // 002E908C jsr @r3 ; mov r13,r5
    goto L_002E90AE;  // 002E9090 bra 0x002E90AE ; nop
L_002E9094:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9094 mov.w @r14,r0
    c.t = c.r[0] == 0x4u;  // 002E9096 cmp/eq #4,r0
    if (!c.t) { goto L_002E90B2; }  // 002E9098 bf 0x002E90B2
    c.r[2] = 0x2u;  // 002E909A mov #2,r2
    c.r[4] = 0x002ECA55u;  // 002E909C mov.l 0x002E91E0,r4
    c.r[3] = 0x4u;  // 002E909E mov #4,r3
    st16(c.r[14], c.r[2]);  // 002E90A0 mov.w r2,@r14
    c.r[7] = 0x7u;  // 002E90A2 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E90A4 mov.l r3,@-r15
