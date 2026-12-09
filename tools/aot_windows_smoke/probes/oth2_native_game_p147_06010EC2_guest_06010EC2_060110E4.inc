/**
 * @file oth2_native_game_p147_06010EC2_guest_06010EC2_060110E4.inc
 * @brief Guest-PC range 0x06010EC2 through 0x060110E4 inside native entry 0x06010EC2.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = 0x2u;  // 06010EC2 mov #2,r0
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06010EC4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06010EC6 mov r4,r14
    c.r[2] = 0x06094F48u;  // 06010EC8 mov.l 0x06010F48,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06010ECA mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06010ECC mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06010ECE mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06010ED0 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06010ED2 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06010ED4 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06010ED6 sts.l pr,@-r15
    c.r[10] = 0x06088B05u;  // 06010ED8 mov.l 0x06010F50,r10
    c.r[15] -= 28;  // 06010EDA add #-28,r15
    c.r[3] = ld32(c.r[2]);  // 06010EDC mov.l @r2,r3
    st8(c.r[3] + 11, c.r[0]);  // 06010EDE mov.b r0,@(11,r3)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 06010EE0 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06010EE2 tst #1,r0
    if (c.t) { goto L_06010F0A; }  // 06010EE4 bt 0x06010F0A
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[10]);  // 06010EE6 mov.b @r10,r0
    c.t = c.r[0] == 0x6u;  // 06010EE8 cmp/eq #6,r0
    if (c.t) { goto L_06010EF4; }  // 06010EEA bt 0x06010EF4
    c.pr = 0x06010EF0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06010BC2u); SH2_RET(c, 0x06010EF0u);  // 06010EEC bsr 0x06010BC2 ; mov r14,r4
    goto L_06010F00;  // 06010EF0 bra 0x06010F00 ; nop
L_06010EF4:
    c.r[0] = 0x4Cu;  // 06010EF4 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06010EF6 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x5Cu;  // 06010EF8 cmp/eq #92,r0
    if (!c.t) { goto L_06010F00; }  // 06010EFA bf 0x06010F00
    c.pr = 0x06010F00u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06010BC2u); SH2_RET(c, 0x06010F00u);  // 06010EFC bsr 0x06010BC2 ; mov r14,r4
L_06010F00:
    c.r[3] = 0x06012D90u;  // 06010F00 mov.l 0x06010F4C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06010F06u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06012D90u) native_jsr(c, c.pr, 0x06012D90u); else sh2_call(c, x); SH2_RET(c, 0x06010F06u); }  // 06010F02 jsr @r3 ; mov r14,r4
    goto L_0601131C;  // 06010F06 bra 0x0601131C ; nop
L_06010F0A:
    c.r[5] = 0x6u;  // 06010F0A mov #6,r5
    c.r[2] = 0x0600E380u;  // 06010F0C mov.l 0x06010F54,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06010F12u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600E380u) native_jsr(c, c.pr, 0x0600E380u); else sh2_call(c, x); SH2_RET(c, 0x06010F12u); }  // 06010F0E jsr @r2 ; mov r14,r4
    c.r[11] = 0x0u;  // 06010F12 mov #0,r11
    c.r[12] = 0x06004076u;  // 06010F14 mov.l 0x06010F38,r12
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[10]);  // 06010F16 mov.b @r10,r0
    c.t = c.r[0] == 0x1u;  // 06010F18 cmp/eq #1,r0
    { const bool k = !c.t; c.r[13] = 0x4u; if (k) { goto L_06010FF8; } }  // 06010F1A bf/s 0x06010FF8 ; mov #4,r13
    c.r[0] = 0x4Cu;  // 06010F1E mov #76,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06010F20 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x5Du;  // 06010F22 cmp/eq #93,r0
    if (!c.t) { goto L_06010F5C; }  // 06010F24 bf 0x06010F5C
    c.r[4] = 0x8u;  // 06010F26 mov #8,r4
    c.r[3] = 0x060824D6u;  // 06010F28 mov.l 0x06010F58,r3
    c.r[0] = 0x5Cu;  // 06010F2A mov #92,r0
    c.r[10] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06010F2C mov.b @(r0,r14),r10
    c.t = c.r[10] >> 31; c.r[10] <<= 1; goto L_06010F66;  // 06010F2E bra 0x06010F66 ; shll r10
L_06010F5C:
    c.r[3] = 0x060824DEu;  // 06010F5C mov.l 0x0601105C,r3
    c.r[4] = c.r[11];  // 06010F5E mov r11,r4
    c.r[0] = 0x5Cu;  // 06010F60 mov #92,r0
    c.r[10] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06010F62 mov.b @(r0,r14),r10
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 06010F64 shll r10
L_06010F66:
    c.r[10] += c.r[3];  // 06010F66 add r3,r10
    c.r[0] = 0x52u;  // 06010F68 mov #82,r0
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06010F6A exts.w r4,r4
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06010F6C mov.w @(r0,r14),r2
    c.t = c.r[2] == c.r[4];  // 06010F6E cmp/eq r4,r2
    if (c.t) { goto L_06010F76; }  // 06010F70 bt 0x06010F76
    goto L_0601131C;  // 06010F72 bra 0x0601131C ; nop
L_06010F76:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 06010F76 mov.b @(5,r14),r0
    c.t = (c.r[0] & c.r[13]) == 0;  // 06010F78 tst r13,r0
    if (!c.t) { goto L_06010F80; }  // 06010F7A bf 0x06010F80
    goto L_0601131C;  // 06010F7C bra 0x0601131C ; nop
L_06010F80:
    c.r[8] = 0x06089050u;  // 06010F80 mov.l 0x06011060,r8
    c.r[9] = c.r[15];  // 06010F82 mov r15,r9
    c.r[0] = 0x5Au;  // 06010F84 mov #90,r0
    c.r[9] += 16;  // 06010F86 add #16,r9
    c.r[13] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06010F88 mov.w @(r0,r14),r13
    c.r[0] = 0x5Cu;  // 06010F8A mov #92,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06010F8C mov.b @(r0,r14),r4
    c.r[5] = c.r[13];  // 06010F8E mov r13,r5
    c.r[0] = 0x060824C6u;  // 06010F90 mov.l 0x06011064,r0
    c.r[4] <<= 2;  // 06010F92 shll2 r4
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 06010F94 mov.w @(r0,r4),r4
    { const uint32_t x = c.r[12]; c.pr = 0x06010F9Au; c.r[4] <<= 8; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06010F9Au); }  // 06010F96 jsr @r12 ; shll8 r4
    c.r[5] = c.r[13];  // 06010F9A mov r13,r5
    st32(c.r[9], c.r[0]);  // 06010F9C mov.l r0,@r9
    c.r[0] = 0x5Cu;  // 06010F9E mov #92,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06010FA0 mov.b @(r0,r14),r4
    c.r[4] <<= 2;  // 06010FA2 shll2 r4
    c.r[0] = 0x060824C8u;  // 06010FA4 mov.l 0x06011068,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 06010FA6 mov.w @(r0,r4),r4
    { const uint32_t x = c.r[12]; c.pr = 0x06010FACu; c.r[4] <<= 8; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06010FACu); }  // 06010FA8 jsr @r12 ; shll8 r4
    st32(c.r[9] + 4, c.r[0]);  // 06010FAC mov.l r0,@(4,r9)
    c.r[5] = c.r[13];  // 06010FAE mov r13,r5
    st32(c.r[9] + 8, c.r[11]);  // 06010FB0 mov.l r11,@(8,r9)
    c.r[11] = c.r[15];  // 06010FB2 mov r15,r11
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[10]);  // 06010FB4 mov.b @r10,r4
    c.r[11] += 4;  // 06010FB6 add #4,r11
    { const uint32_t x = c.r[12]; c.pr = 0x06010FBCu; c.r[4] <<= 16; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06010FBCu); }  // 06010FB8 jsr @r12 ; shll16 r4
    st32(c.r[11], c.r[0]);  // 06010FBC mov.l r0,@r11
    c.r[5] = c.r[13];  // 06010FBE mov r13,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[10] + 1);  // 06010FC0 mov.b @(1,r10),r0
    c.r[4] = c.r[0];  // 06010FC2 mov r0,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06010FC8u; c.r[4] <<= 16; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06010FC8u); }  // 06010FC4 jsr @r12 ; shll16 r4
    st32(c.r[11] + 4, c.r[0]);  // 06010FC8 mov.l r0,@(4,r11)
    c.r[4] = 0x002A0000u;  // 06010FCA mov.l 0x0601106C,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06010FD0u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06010FD0u); }  // 06010FCC jsr @r12 ; mov r13,r5
    st32(c.r[11] + 8, c.r[0]);  // 06010FD0 mov.l r0,@(8,r11)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[8]);  // 06010FD2 mov.w @r8,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06010FD4 tst r3,r3
    if (c.t) { goto L_06010FE8; }  // 06010FD6 bt 0x06010FE8
    c.r[2] = 0x060138C0u;  // 06010FD8 mov.l 0x06011070,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06010FDEu; SH2_POLL(c); if (x == 0x060138C0u) native_jsr(c, c.pr, 0x060138C0u); else sh2_call(c, x); SH2_RET(c, 0x06010FDEu); }  // 06010FDA jsr @r2 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 06010FDE tst r0,r0
    { const bool k = !c.t; c.r[8] = c.r[0]; if (k) { goto L_06010FE8; } }  // 06010FE0 bf/s 0x06010FE8 ; mov r0,r8
    goto L_0601131C;  // 06010FE4 bra 0x0601131C ; nop
L_06010FE8:
    c.r[3] = 0x06013C64u;  // 06010FE8 mov.l 0x06011074,r3
    c.r[7] = c.r[11];  // 06010FEA mov r11,r7
    c.r[6] = c.r[9];  // 06010FEC mov r9,r6
    c.r[5] = c.r[14];  // 06010FEE mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06010FF4u; c.r[4] = c.r[8]; SH2_POLL(c); if (x == 0x06013C64u) native_jsr(c, c.pr, 0x06013C64u); else sh2_call(c, x); SH2_RET(c, 0x06010FF4u); }  // 06010FF0 jsr @r3 ; mov r8,r4
    goto L_0601131C;  // 06010FF4 bra 0x0601131C ; nop
L_06010FF8:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[10]);  // 06010FF8 mov.b @r10,r0
    c.t = c.r[0] == 0x6u;  // 06010FFA cmp/eq #6,r0
    if (c.t) { goto L_06011002; }  // 06010FFC bt 0x06011002
    goto L_0601131C;  // 06010FFE bra 0x0601131C ; nop
L_06011002:
    c.r[0] = 0x4Cu;  // 06011002 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06011004 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x5Cu;  // 06011006 cmp/eq #92,r0
    if (c.t) { goto L_0601100E; }  // 06011008 bt 0x0601100E
    goto L_0601131C;  // 0601100A bra 0x0601131C ; nop
L_0601100E:
    c.r[0] = 0x5Cu;  // 0601100E mov #92,r0
    c.r[3] = 0x060824E6u;  // 06011010 mov.l 0x06011078,r3
    c.r[9] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06011012 mov.b @(r0,r14),r9
    c.r[2] = 0x06088B0Au;  // 06011014 mov.l 0x0601107C,r2
    c.r[9] <<= 2;  // 06011016 shll2 r9
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06011018 mov.w @r2,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0601101A tst #1,r0
    { const bool k = c.t; c.r[9] += c.r[3]; if (k) { goto L_06011028; } }  // 0601101C bt/s 0x06011028 ; add r3,r9
    c.r[0] = 0x50u;  // 06011020 mov #80,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06011022 mov.w @(r0,r14),r1
    c.r[1] += 1;  // 06011024 add #1,r1
    st16(c.r[0] + c.r[14], c.r[1]);  // 06011026 mov.w r1,@(r0,r14)
L_06011028:
    c.r[5] = 0x00030000u;  // 06011028 mov.l 0x06011080,r5
    c.r[2] = 0xCu;  // 0601102A mov #12,r2
    c.r[0] = 0x80u;  // 0601102C mov.w 0x06011058,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0601102E mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06011030 cmp/ge r2,r3
    if (c.t) { goto L_0601104A; }  // 06011032 bt 0x0601104A
    c.r[0] = 0x80u;  // 06011034 mov.w 0x06011058,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06011036 mov.w @(r0,r14),r4
    c.r[4] = 0u - c.r[4];  // 06011038 neg r4,r4
    c.r[4] += 12;  // 0601103A add #12,r4
    c.r[4] <<= 8;  // 0601103C shll8 r4
    c.r[4] <<= 2;  // 0601103E shll2 r4
    c.r[4] <<= 2;  // 06011040 shll2 r4
    c.r[4] <<= 2;  // 06011042 shll2 r4
    c.r[4] = 0u - c.r[4];  // 06011044 neg r4,r4
    c.r[4] += c.r[5]; goto L_06011096;  // 06011046 bra 0x06011096 ; add r5,r4
L_0601104A:
    c.r[3] = 0x28u;  // 0601104A mov #40,r3
    c.r[0] = 0x80u;  // 0601104C mov.w 0x06011058,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0601104E mov.w @(r0,r14),r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 06011050 cmp/ge r3,r1
    if (c.t) { goto L_06011084; }  // 06011052 bt 0x06011084
    c.r[4] = c.r[5]; goto L_06011096;  // 06011054 bra 0x06011096 ; mov r5,r4
L_06011084:
    c.r[0] = 0x80u;  // 06011084 mov.w 0x060110C8,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06011086 mov.w @(r0,r14),r4
    c.r[4] -= 40;  // 06011088 add #-40,r4
    c.r[4] <<= 8;  // 0601108A shll8 r4
    c.r[4] <<= 2;  // 0601108C shll2 r4
    c.r[4] <<= 2;  // 0601108E shll2 r4
    c.r[4] <<= 2;  // 06011090 shll2 r4
    c.r[4] = 0u - c.r[4];  // 06011092 neg r4,r4
    c.r[4] += c.r[5];  // 06011094 add r5,r4
L_06011096:
    c.r[0] = 0x5Cu;  // 06011096 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06011098 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0601109A cmp/eq #0,r0
    { const bool k = c.t; c.r[8] = 0u - c.r[4]; if (k) { goto L_060110B0; } }  // 0601109C bt/s 0x060110B0 ; neg r4,r8
    c.t = c.r[0] == 0x1u;  // 060110A0 cmp/eq #1,r0
    if (c.t) { goto L_060110B8; }  // 060110A2 bt 0x060110B8
    c.t = c.r[0] == 0x2u;  // 060110A4 cmp/eq #2,r0
    if (c.t) { goto L_060110BC; }  // 060110A6 bt 0x060110BC
    c.t = c.r[0] == 0x3u;  // 060110A8 cmp/eq #3,r0
    if (c.t) { goto L_060110CC; }  // 060110AA bt 0x060110CC
    goto L_060110D0;  // 060110AC bra 0x060110D0 ; nop
L_060110B0:
    c.r[5] = 0xDDu;  // 060110B0 mov.w 0x060110CA,r5
    c.r[10] = c.r[11];  // 060110B2 mov r11,r10
    c.r[4] = c.r[8]; goto L_060110C0;  // 060110B4 bra 0x060110C0 ; mov r8,r4
L_060110B8:
    c.r[10] = c.r[4]; goto L_060110CE;  // 060110B8 bra 0x060110CE ; mov r4,r10
L_060110BC:
    c.r[5] = 0xDDu;  // 060110BC mov.w 0x060110CA,r5
    c.r[10] = c.r[11];  // 060110BE mov r11,r10
L_060110C0:
    { const uint32_t x = c.r[12]; c.pr = 0x060110C4u; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x060110C4u); }  // 060110C0 jsr @r12 ; nop
    c.r[5] = c.r[0]; goto L_060110D0;  // 060110C4 bra 0x060110D0 ; mov r0,r5
L_060110CC:
    c.r[10] = c.r[8];  // 060110CC mov r8,r10
L_060110CE:
    c.r[5] = c.r[11];  // 060110CE mov r11,r5
L_060110D0:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060110D0 mov.w @(16,r14),r0
    c.r[8] = 0x40u;  // 060110D2 mov #64,r8
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 060110D4 mov.b @r9+,r6
    c.r[4] = c.r[0];  // 060110D6 mov r0,r4
    c.r[3] = 0x80u;  // 060110D8 mov.w 0x06011200,r3
    c.r[6] += c.r[4];  // 060110DA add r4,r6
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 060110DC mov.b @r9+,r7
    c.r[7] += c.r[4];  // 060110DE add r4,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060110E0 mov.w @(20,r14),r0
    c.r[4] = c.r[0];  // 060110E2 mov r0,r4
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 060110E4 mov.b @r9+,r12
