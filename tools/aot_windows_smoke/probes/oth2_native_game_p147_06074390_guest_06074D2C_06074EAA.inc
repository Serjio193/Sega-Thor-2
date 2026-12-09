/**
 * @file oth2_native_game_p147_06074390_guest_06074D2C_06074EAA.inc
 * @brief Guest-PC range 0x06074D2C through 0x06074EAA inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    { const uint32_t x = c.r[3]; c.pr = 0x06074D30u; c.r[1] = c.r[11] & 0xFFFFu; SH2_POLL(c); if (x == 0x0606E008u) native_jsr(c, c.pr, 0x0606E008u); else sh2_call(c, x); SH2_RET(c, 0x06074D30u); }  // 06074D2C jsr @r3 ; extu.w r11,r1
    goto L_06074D98;  // 06074D30 bra 0x06074D98 ; nop
L_06074D34:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5] + 2);  // 06074D34 mov.b @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074D36 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074D38 cmp/eq #1,r0
    if (!c.t) { goto L_06074D54; }  // 06074D3A bf 0x06074D54
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5] + 1);  // 06074D3C mov.b @(1,r5),r0
    c.r[2] = c.r[0];  // 06074D3E mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06074D40 extu.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06074D42 tst r2,r2
    if (!c.t) { goto L_06074D4E; }  // 06074D44 bf 0x06074D4E
    c.r[3] = 0x2000u;  // 06074D46 mov.w 0x06074D66,r3
    st16(c.r[15], c.r[3]);  // 06074D48 mov.w r3,@r15
    goto L_06074D74;  // 06074D4A bra 0x06074D74 ; nop
L_06074D4E:
    c.r[2] = 0x800u;  // 06074D4E mov.w 0x06074D68,r2
    st16(c.r[15], c.r[2]); goto L_06074D74;  // 06074D50 bra 0x06074D74 ; mov.w r2,@r15
L_06074D54:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5] + 1);  // 06074D54 mov.b @(1,r5),r0
    c.r[2] = c.r[0];  // 06074D56 mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06074D58 extu.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06074D5A tst r2,r2
    if (!c.t) { goto L_06074D70; }  // 06074D5C bf 0x06074D70
    c.r[3] = 0x4000u;  // 06074D5E mov.w 0x06074D6A,r3
    st16(c.r[15], c.r[3]);  // 06074D60 mov.w r3,@r15
    goto L_06074D74;  // 06074D62 bra 0x06074D74 ; nop
L_06074D70:
    c.r[2] = 0x1000u;  // 06074D70 mov.w 0x06074E84,r2
    st16(c.r[15], c.r[2]);  // 06074D72 mov.w r2,@r15
L_06074D74:
    c.r[1] = ld32(c.r[5] + 12);  // 06074D74 mov.l @(12,r5),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06074D76 mov.w @r15,r0
    c.r[3] = 0x0606DDB8u;  // 06074D78 mov.l 0x06074E88,r3
    c.r[1] += c.r[7];  // 06074D7A add r7,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06074D80u; c.r[0] = c.r[0] & 0xFFFFu; SH2_POLL(c); if (x == 0x0606DDB8u) native_jsr(c, c.pr, 0x0606DDB8u); else sh2_call(c, x); SH2_RET(c, 0x06074D80u); }  // 06074D7C jsr @r3 ; extu.w r0,r0
    c.r[2] = 0x1C0u;  // 06074D80 mov.w 0x06074E86,r2
    c.r[0] &= c.r[2];  // 06074D82 and r2,r0
    c.r[0] >>= 2;  // 06074D84 shlr2 r0
    c.r[0] >>= 2;  // 06074D86 shlr2 r0
    c.r[0] >>= 2;  // 06074D88 shlr2 r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074D8A extu.w r0,r0
    st16(c.r[15] + 4, c.r[0]);  // 06074D8C mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06074D8E mov.w @(4,r15),r0
    c.r[3] = 0x0606E008u;  // 06074D90 mov.l 0x06074E8C,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074D92 extu.w r0,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06074D98u; c.r[1] = c.r[11] & 0xFFFFu; SH2_POLL(c); if (x == 0x0606E008u) native_jsr(c, c.pr, 0x0606E008u); else sh2_call(c, x); SH2_RET(c, 0x06074D98u); }  // 06074D94 jsr @r3 ; extu.w r11,r1
L_06074D98:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06074D98 mov.w @r4,r2
    c.r[3] = c.r[13] & 0xFFFFu;  // 06074D9A extu.w r13,r3
    c.r[2] |= c.r[0];  // 06074D9C or r0,r2
    st16(c.r[4], c.r[2]);  // 06074D9E mov.w r2,@r4
    c.t = (int32_t)c.r[3] > 0;  // 06074DA0 cmp/pl r3
    { const bool k = !c.t; c.r[11] = 0x0u; if (k) { goto L_06074E04; } }  // 06074DA2 bf/s 0x06074E04 ; mov #0,r11
L_06074DA6:
    c.r[3] = c.r[11] & 0xFFFFu;  // 06074DA6 extu.w r11,r3
    c.r[1] = c.r[11] & 0xFFFFu;  // 06074DA8 extu.w r11,r1
    c.r[2] = c.r[5];  // 06074DAA mov r5,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06074DAC shll r3
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06074DAE shll r1
    c.r[2] += 12;  // 06074DB0 add #12,r2
    c.r[3] += c.r[10];  // 06074DB2 add r10,r3
    c.r[1] <<= 2;  // 06074DB4 shll2 r1
    st32(c.r[15] + 12, c.r[3]);  // 06074DB6 mov.l r3,@(12,r15)
    st32(c.r[15] + 4, c.r[1]);  // 06074DB8 mov.l r1,@(4,r15)
    c.r[1] += c.r[2];  // 06074DBA add r2,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06074DBC mov.w @r15,r0
    c.r[1] = ld32(c.r[1]);  // 06074DBE mov.l @r1,r1
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074DC0 extu.w r0,r0
    st32(c.r[15] + 16, c.r[0]);  // 06074DC2 mov.l r0,@(16,r15)
    c.r[2] = 0x0606DDB8u;  // 06074DC4 mov.l 0x06074E88,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06074DCAu; c.r[1] += c.r[7]; SH2_POLL(c); if (x == 0x0606DDB8u) native_jsr(c, c.pr, 0x0606DDB8u); else sh2_call(c, x); SH2_RET(c, 0x06074DCAu); }  // 06074DC6 jsr @r2 ; add r7,r1
    c.r[0] &= c.r[14];  // 06074DCA and r14,r0
    c.r[1] = c.r[5];  // 06074DCC mov r5,r1
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074DCE extu.w r0,r0
    c.r[1] += 12;  // 06074DD0 add #12,r1
    st16(c.r[3], c.r[0]);  // 06074DD2 mov.w r0,@r3
    c.r[3] = ld32(c.r[15] + 4);  // 06074DD4 mov.l @(4,r15),r3
    c.r[2] = 0x0606DDB8u;  // 06074DD6 mov.l 0x06074E88,r2
    c.r[1] += c.r[3];  // 06074DD8 add r3,r1
    c.r[1] = ld32(c.r[1] + 4);  // 06074DDA mov.l @(4,r1),r1
    c.r[1] += c.r[7];  // 06074DDC add r7,r1
    { const uint32_t x = c.r[2]; c.pr = 0x06074DE2u; c.r[0] = ld32(c.r[15] + 16); SH2_POLL(c); if (x == 0x0606DDB8u) native_jsr(c, c.pr, 0x0606DDB8u); else sh2_call(c, x); SH2_RET(c, 0x06074DE2u); }  // 06074DDE jsr @r2 ; mov.l @(16,r15),r0
    c.r[0] &= c.r[14];  // 06074DE2 and r14,r0
    c.r[11] += 1;  // 06074DE4 add #1,r11
    c.r[0] <<= 8;  // 06074DE6 shll8 r0
    c.r[3] = c.r[11] & 0xFFFFu;  // 06074DE8 extu.w r11,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074DEA extu.w r0,r0
    st16(c.r[15] + 4, c.r[0]);  // 06074DEC mov.w r0,@(4,r15)
    c.r[2] = ld32(c.r[15] + 12);  // 06074DEE mov.l @(12,r15),r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06074DF0 mov.w @(4,r15),r0
    c.r[1] = c.r[0];  // 06074DF2 mov r0,r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 06074DF4 extu.w r1,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06074DF6 mov.w @r2,r0
    c.r[1] &= c.r[12];  // 06074DF8 and r12,r1
    c.r[0] |= c.r[1];  // 06074DFA or r1,r0
    st16(c.r[2], c.r[0]);  // 06074DFC mov.w r0,@r2
    c.r[2] = c.r[13] & 0xFFFFu;  // 06074DFE extu.w r13,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06074E00 cmp/ge r2,r3
    if (!c.t) { SH2_POLL(c); goto L_06074DA6; }  // 06074E02 bf 0x06074DA6
L_06074E04:
    c.r[0] = ld32(c.r[15] + 8);  // 06074E04 mov.l @(8,r15),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06074E06 tst r0,r0
    if (c.t) { goto L_06074E78; }  // 06074E08 bt 0x06074E78
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06074E0A mov.w @r4,r0
    c.r[0] &= 0xFu;  // 06074E0C and #15,r0
    st16(c.r[4], c.r[0]);  // 06074E0E mov.w r0,@r4
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06074E10 mov.w @r4,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06074E12 mov.w @r4,r2
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074E14 extu.w r3,r3
    c.r[3] <<= 2;  // 06074E16 shll2 r3
    c.r[3] <<= 2;  // 06074E18 shll2 r3
    c.r[2] |= c.r[3];  // 06074E1A or r3,r2
    c.r[3] = c.r[13] & 0xFFFFu;  // 06074E1C extu.w r13,r3
    st16(c.r[4], c.r[2]);  // 06074E1E mov.w r2,@r4
    c.t = (int32_t)c.r[3] > 0;  // 06074E20 cmp/pl r3
    { const bool k = !c.t; c.r[4] = 0x0u; if (k) { goto L_06074E78; } }  // 06074E22 bf/s 0x06074E78 ; mov #0,r4
L_06074E26:
    c.r[3] = c.r[4] & 0xFFFFu;  // 06074E26 extu.w r4,r3
    c.r[2] = ld32(c.r[15] + 8);  // 06074E28 mov.l @(8,r15),r2
    c.r[11] = c.r[4] & 0xFFFFu;  // 06074E2A extu.w r4,r11
    c.r[1] = c.r[5];  // 06074E2C mov r5,r1
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06074E2E shll r3
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 06074E30 shll r11
    c.r[1] += 12;  // 06074E32 add #12,r1
    c.r[3] += c.r[2];  // 06074E34 add r2,r3
    c.r[11] <<= 2;  // 06074E36 shll2 r11
    st32(c.r[15] + 4, c.r[3]);  // 06074E38 mov.l r3,@(4,r15)
    c.r[1] += c.r[11];  // 06074E3A add r11,r1
    c.r[10] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06074E3C mov.w @r15,r10
    c.r[2] = 0x0606DDB8u;  // 06074E3E mov.l 0x06074E88,r2
    c.r[1] = ld32(c.r[1]);  // 06074E40 mov.l @r1,r1
    c.r[10] = c.r[10] & 0xFFFFu;  // 06074E42 extu.w r10,r10
    c.r[1] += c.r[7];  // 06074E44 add r7,r1
    { const uint32_t x = c.r[2]; c.pr = 0x06074E4Au; c.r[0] = c.r[10]; SH2_POLL(c); if (x == 0x0606DDB8u) native_jsr(c, c.pr, 0x0606DDB8u); else sh2_call(c, x); SH2_RET(c, 0x06074E4Au); }  // 06074E46 jsr @r2 ; mov r10,r0
    c.r[0] &= c.r[14];  // 06074E4A and r14,r0
    c.r[1] = c.r[5];  // 06074E4C mov r5,r1
    st16(c.r[3], c.r[0]);  // 06074E4E mov.w r0,@r3
    c.r[1] += 12;  // 06074E50 add #12,r1
    c.r[3] = 0x0606DDB8u;  // 06074E52 mov.l 0x06074E88,r3
    c.r[1] += c.r[11];  // 06074E54 add r11,r1
    c.r[1] = ld32(c.r[1] + 4);  // 06074E56 mov.l @(4,r1),r1
    c.r[1] += c.r[7];  // 06074E58 add r7,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06074E5Eu; c.r[0] = c.r[10]; SH2_POLL(c); if (x == 0x0606DDB8u) native_jsr(c, c.pr, 0x0606DDB8u); else sh2_call(c, x); SH2_RET(c, 0x06074E5Eu); }  // 06074E5A jsr @r3 ; mov r10,r0
    c.r[0] &= c.r[14];  // 06074E5E and r14,r0
    c.r[3] = ld32(c.r[15] + 4);  // 06074E60 mov.l @(4,r15),r3
    c.r[4] += 1;  // 06074E62 add #1,r4
    c.r[0] <<= 8;  // 06074E64 shll8 r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06074E66 mov.w @r3,r2
    c.r[11] = c.r[0] & 0xFFFFu;  // 06074E68 extu.w r0,r11
    c.r[11] &= c.r[12];  // 06074E6A and r12,r11
    c.r[2] |= c.r[11];  // 06074E6C or r11,r2
    st16(c.r[3], c.r[2]);  // 06074E6E mov.w r2,@r3
    c.r[3] = c.r[4] & 0xFFFFu;  // 06074E70 extu.w r4,r3
    c.r[2] = c.r[13] & 0xFFFFu;  // 06074E72 extu.w r13,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06074E74 cmp/ge r2,r3
    if (!c.t) { SH2_POLL(c); goto L_06074E26; }  // 06074E76 bf 0x06074E26
L_06074E78:
    c.r[4] = 0x06086B00u;  // 06074E78 mov.l 0x06074E90,r4
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06074E7A mov.w @r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074E7C extu.w r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06074E7E tst r2,r2
    goto L_06074E94;  // 06074E80 bra 0x06074E94 ; nop
L_06074E94:
    if (!c.t) { goto L_06074E9A; }  // 06074E94 bf 0x06074E9A
    c.r[3] = 0x1u;  // 06074E96 mov #1,r3
    st16(c.r[4], c.r[3]);  // 06074E98 mov.w r3,@r4
L_06074E9A:
    c.r[15] += 20;  // 06074E9A add #20,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06074E9C lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06074E9E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06074EA0 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06074EA2 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06074EA4 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06074EA6 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06074EA8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06074EAA rts ; mov.l @r15+,r14
