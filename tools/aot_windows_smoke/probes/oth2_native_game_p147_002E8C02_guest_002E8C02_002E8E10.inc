/**
 * @file oth2_native_game_p147_002E8C02_guest_002E8C02_002E8E10.inc
 * @brief Guest-PC range 0x002E8C02 through 0x002E8E10 inside native entry 0x002E8C02.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E8C02 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E8C04 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E8C06 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E8C08 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E8C0A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E8C0C mov.l r9,@-r15
    c.r[10] = 0x0u;  // 002E8C0E mov #0,r10
    c.r[12] = 0x002FDF4Fu;  // 002E8C10 mov.l 0x002E8CC0,r12
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E8C12 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E8C14 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 002E8C16 sts.l macl,@-r15
    c.r[15] -= 4;  // 002E8C18 add #-4,r15
    st8(c.r[12], c.r[10]);  // 002E8C1A mov.b r10,@r12
L_002E8C1C:
    c.r[4] = 0x97u;  // 002E8C1C mov.w 0x002E8CB6,r4
    c.r[7] = 0x40u;  // 002E8C1E mov #64,r7
    c.r[3] = 0x06014CA2u;  // 002E8C20 mov.l 0x002E8CC4,r3
    c.r[6] = 0x7Fu;  // 002E8C22 mov #127,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8C28u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8C28u); }  // 002E8C24 jsr @r3 ; mov #32,r5
    c.r[2] = 0x06014D08u;  // 002E8C28 mov.l 0x002E8CC8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E8C2Eu; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E8C2Eu); }  // 002E8C2A jsr @r2 ; mov #1,r4
    c.pr = 0x002E8C32u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E8596u); SH2_RET(c, 0x002E8C32u);  // 002E8C2E bsr 0x002E8596 ; nop
    c.pr = 0x002E8C36u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E8C36u);  // 002E8C32 bsr 0x002E85D0 ; nop
    c.r[11] = 0x1u;  // 002E8C36 mov #1,r11
    c.r[3] = 0x06096520u;  // 002E8C38 mov.l 0x002E8CCC,r3
    st8(c.r[3], c.r[11]);  // 002E8C3A mov.b r11,@r3
L_002E8C3C:
    c.r[2] = 0x06096520u;  // 002E8C3C mov.l 0x002E8CCC,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2]);  // 002E8C3E mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8C40 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E8C3C; }  // 002E8C42 bf 0x002E8C3C
    c.r[4] = 0x002ECA24u;  // 002E8C44 mov.l 0x002E8CD0,r4
    c.r[1] = 0x1u;  // 002E8C46 mov #1,r1
    c.r[2] = 0x002E73FCu;  // 002E8C48 mov.l 0x002E8CD4,r2
    c.r[7] = 0x7u;  // 002E8C4A mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[1]);  // 002E8C4C mov.l r1,@-r15
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E8C4E mov.b @r12,r6
    c.r[3] = c.r[6];  // 002E8C50 mov r6,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 002E8C52 shll r6
    c.r[6] += c.r[3];  // 002E8C54 add r3,r6
    c.r[6] <<= 2;  // 002E8C56 shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 002E8C58 shll r6
    c.r[6] += 72;  // 002E8C5A add #72,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E8C60u; c.r[5] = 0x3Cu; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8C60u); }  // 002E8C5C jsr @r2 ; mov #60,r5
    c.r[4] = 0x002ECA26u;  // 002E8C60 mov.l 0x002E8CD8,r4
    c.r[3] = 0x2u;  // 002E8C62 mov #2,r3
    c.r[2] = 0x002E73FCu;  // 002E8C64 mov.l 0x002E8CD4,r2
    c.r[7] = 0x6u;  // 002E8C66 mov #6,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8C68 mov.l r3,@-r15
    c.r[6] = 0x20u;  // 002E8C6A mov #32,r6
    c.r[5] = c.r[6];  // 002E8C6C mov r6,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E8C72u; c.r[5] += 120; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8C72u); }  // 002E8C6E jsr @r2 ; add #120,r5
    c.r[3] = 0x2u;  // 002E8C72 mov #2,r3
    c.r[4] = 0x002ECA42u;  // 002E8C74 mov.l 0x002E8CDC,r4
    c.r[7] = 0x7u;  // 002E8C76 mov #7,r7
    c.r[2] = 0x002E73FCu;  // 002E8C78 mov.l 0x002E8CD4,r2
    c.r[6] = 0x48u;  // 002E8C7A mov #72,r6
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8C7C mov.l r3,@-r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E8C82u; c.r[5] = 0x60u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8C82u); }  // 002E8C7E jsr @r2 ; mov #96,r5
    c.r[3] = 0x2u;  // 002E8C82 mov #2,r3
    c.r[4] = 0x002ECA30u;  // 002E8C84 mov.l 0x002E8CE0,r4
    c.r[7] = 0x7u;  // 002E8C86 mov #7,r7
    c.r[2] = 0x002E73FCu;  // 002E8C88 mov.l 0x002E8CD4,r2
    c.r[6] = 0x60u;  // 002E8C8A mov #96,r6
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8C8C mov.l r3,@-r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E8C92u; c.r[5] = 0x60u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8C92u); }  // 002E8C8E jsr @r2 ; mov #96,r5
    c.r[9] = 0x060889C1u;  // 002E8C92 mov.l 0x002E8CE4,r9
    c.r[13] = 0xB8u;  // 002E8C94 mov.w 0x002E8CB4,r13
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]);  // 002E8C96 mov.b @r9,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E8C98 tst r3,r3
    { const bool k = !c.t; c.r[15] += 16; if (k) { goto L_002E8CEC; } }  // 002E8C9A bf/s 0x002E8CEC ; add #16,r15
    c.r[2] = 0x3u;  // 002E8C9E mov #3,r2
    c.r[4] = 0x002ECA36u;  // 002E8CA0 mov.l 0x002E8CE8,r4
    c.r[7] = 0x7u;  // 002E8CA2 mov #7,r7
    c.r[3] = 0x002E73FCu;  // 002E8CA4 mov.l 0x002E8CD4,r3
    c.r[6] = 0x60u;  // 002E8CA6 mov #96,r6
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8CA8 mov.l r2,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E8CAEu; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8CAEu); }  // 002E8CAA jsr @r3 ; mov r13,r5
    goto L_002E8CFC;  // 002E8CAE bra 0x002E8CFC ; nop
L_002E8CEC:
    c.r[4] = 0x002ECA3Du;  // 002E8CEC mov.l 0x002E8E24,r4
    c.r[3] = 0x3u;  // 002E8CEE mov #3,r3
    c.r[2] = 0x002E73FCu;  // 002E8CF0 mov.l 0x002E8E28,r2
    c.r[7] = 0x7u;  // 002E8CF2 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8CF4 mov.l r3,@-r15
    c.r[6] = 0x60u;  // 002E8CF6 mov #96,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E8CFCu; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8CFCu); }  // 002E8CF8 jsr @r2 ; mov r13,r5
L_002E8CFC:
    c.r[14] = 0x060889BEu;  // 002E8CFC mov.l 0x002E8E2C,r14
    c.r[2] = 0x060889C0u;  // 002E8CFE mov.l 0x002E8E30,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[2]);  // 002E8D00 mov.b @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E8D02 tst r3,r3
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_002E8DA4; } }  // 002E8D04 bt/s 0x002E8DA4 ; add #4,r15
    c.r[4] = 0x002ECA48u;  // 002E8D08 mov.l 0x002E8E34,r4
    c.r[1] = 0x2u;  // 002E8D0A mov #2,r1
    c.r[3] = 0x002E73FCu;  // 002E8D0C mov.l 0x002E8E28,r3
    c.r[7] = 0x7u;  // 002E8D0E mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[1]);  // 002E8D10 mov.l r1,@-r15
    c.r[6] = 0x78u;  // 002E8D12 mov #120,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8D18u; c.r[5] = 0x60u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D18u); }  // 002E8D14 jsr @r3 ; mov #96,r5
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E8D18 mov.w @r14,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E8D1A tst r2,r2
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_002E8D32; } }  // 002E8D1C bf/s 0x002E8D32 ; add #4,r15
    c.r[4] = 0x002ECA4Eu;  // 002E8D20 mov.l 0x002E8E38,r4
    c.r[3] = 0x4u;  // 002E8D22 mov #4,r3
    c.r[2] = 0x002E73FCu;  // 002E8D24 mov.l 0x002E8E28,r2
    c.r[7] = 0x7u;  // 002E8D26 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8D28 mov.l r3,@-r15
    c.r[6] = 0x78u;  // 002E8D2A mov #120,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E8D30u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D30u); }  // 002E8D2C jsr @r2 ; mov r13,r5
    c.r[15] += 4;  // 002E8D30 add #4,r15
L_002E8D32:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E8D32 mov.w @r14,r0
    c.t = c.r[0] == 0x2u;  // 002E8D34 cmp/eq #2,r0
    if (!c.t) { goto L_002E8D4A; }  // 002E8D36 bf 0x002E8D4A
    c.r[4] = 0x002ECA55u;  // 002E8D38 mov.l 0x002E8E3C,r4
    c.r[2] = 0x4u;  // 002E8D3A mov #4,r2
    c.r[3] = 0x002E73FCu;  // 002E8D3C mov.l 0x002E8E28,r3
    c.r[7] = 0x7u;  // 002E8D3E mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8D40 mov.l r2,@-r15
    c.r[6] = 0x78u;  // 002E8D42 mov #120,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8D48u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D48u); }  // 002E8D44 jsr @r3 ; mov r13,r5
    c.r[15] += 4;  // 002E8D48 add #4,r15
L_002E8D4A:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E8D4A mov.w @r14,r0
    c.t = c.r[0] == 0x4u;  // 002E8D4C cmp/eq #4,r0
    if (!c.t) { goto L_002E8D62; }  // 002E8D4E bf 0x002E8D62
    c.r[4] = 0x002ECA5Cu;  // 002E8D50 mov.l 0x002E8E40,r4
    c.r[2] = 0x4u;  // 002E8D52 mov #4,r2
    c.r[3] = 0x002E73FCu;  // 002E8D54 mov.l 0x002E8E28,r3
    c.r[7] = 0x7u;  // 002E8D56 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8D58 mov.l r2,@-r15
    c.r[6] = 0x78u;  // 002E8D5A mov #120,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8D60u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D60u); }  // 002E8D5C jsr @r3 ; mov r13,r5
    c.r[15] += 4;  // 002E8D60 add #4,r15
L_002E8D62:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E8D62 mov.w @r14,r0
    c.t = c.r[0] == 0x7u;  // 002E8D64 cmp/eq #7,r0
    if (!c.t) { goto L_002E8D7A; }  // 002E8D66 bf 0x002E8D7A
    c.r[4] = 0x002ECA63u;  // 002E8D68 mov.l 0x002E8E44,r4
    c.r[2] = 0x4u;  // 002E8D6A mov #4,r2
    c.r[3] = 0x002E73FCu;  // 002E8D6C mov.l 0x002E8E28,r3
    c.r[7] = 0x7u;  // 002E8D6E mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8D70 mov.l r2,@-r15
    c.r[6] = 0x78u;  // 002E8D72 mov #120,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8D78u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D78u); }  // 002E8D74 jsr @r3 ; mov r13,r5
    c.r[15] += 4;  // 002E8D78 add #4,r15
L_002E8D7A:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E8D7A mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFF9u;  // 002E8D7C cmp/eq #-7,r0
    if (!c.t) { goto L_002E8D92; }  // 002E8D7E bf 0x002E8D92
    c.r[4] = 0x002ECA6Au;  // 002E8D80 mov.l 0x002E8E48,r4
    c.r[2] = 0x4u;  // 002E8D82 mov #4,r2
    c.r[3] = 0x002E73FCu;  // 002E8D84 mov.l 0x002E8E28,r3
    c.r[7] = 0x7u;  // 002E8D86 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8D88 mov.l r2,@-r15
    c.r[6] = 0x78u;  // 002E8D8A mov #120,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E8D90u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8D90u); }  // 002E8D8C jsr @r3 ; mov r13,r5
    c.r[15] += 4;  // 002E8D90 add #4,r15
L_002E8D92:
    c.r[2] = 0x2u;  // 002E8D92 mov #2,r2
    c.r[6] = 0x90u;  // 002E8D94 mov.w 0x002E8E1E,r6
    c.r[7] = 0x7u;  // 002E8D96 mov #7,r7
    c.r[4] = 0x002ECA71u;  // 002E8D98 mov.l 0x002E8E4C,r4
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8D9A mov.l r2,@-r15
    c.r[3] = 0x002E73FCu;  // 002E8D9C mov.l 0x002E8E28,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E8DA2u; c.r[5] = 0x60u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8DA2u); }  // 002E8D9E jsr @r3 ; mov #96,r5
    c.r[15] += 4;  // 002E8DA2 add #4,r15
L_002E8DA4:
    c.r[3] = 0x060889C5u;  // 002E8DA4 mov.l 0x002E8E50,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E8DA6 mov.b @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E8DA8 tst r2,r2
    if (c.t) { goto L_002E8E7E; }  // 002E8DAA bt 0x002E8E7E
    c.r[6] = 0xB8u;  // 002E8DAC mov.w 0x002E8E1A,r6
    c.r[1] = 0x2u;  // 002E8DAE mov #2,r1
    c.r[4] = 0x002ECA79u;  // 002E8DB0 mov.l 0x002E8E54,r4
    c.r[7] = 0x7u;  // 002E8DB2 mov #7,r7
    c.r[2] = 0x002E73FCu;  // 002E8DB4 mov.l 0x002E8E28,r2
    c.r[15] -= 4; st32(c.r[15], c.r[1]);  // 002E8DB6 mov.l r1,@-r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E8DBCu; c.r[5] = 0x60u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8DBCu); }  // 002E8DB8 jsr @r2 ; mov #96,r5
    c.r[8] = 0xC8u;  // 002E8DBC mov.w 0x002E8E1C,r8
    c.r[3] = 0x2u;  // 002E8DBE mov #2,r3
    c.r[5] = 0x90u;  // 002E8DC0 mov.w 0x002E8E1E,r5
    c.r[7] = 0x7u;  // 002E8DC2 mov #7,r7
    c.r[4] = 0x002ECA91u;  // 002E8DC4 mov.l 0x002E8E58,r4
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8DC6 mov.l r3,@-r15
    c.r[2] = 0x002E73FCu;  // 002E8DC8 mov.l 0x002E8E28,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E8DCEu; c.r[6] = c.r[8]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E8DCEu); }  // 002E8DCA jsr @r2 ; mov r8,r6
    c.r[3] = 0x2u;  // 002E8DCE mov #2,r3
    c.r[1] = 0x060889C2u;  // 002E8DD0 mov.l 0x002E8E5C,r1
    c.r[2] = 0x7u;  // 002E8DD2 mov #7,r2
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8DD4 mov.l r3,@-r15
    c.r[7] = c.r[8];  // 002E8DD6 mov r8,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8DD8 mov.l r2,@-r15
    c.r[6] = 0x7Fu;  // 002E8DDA mov #127,r6
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[1]);  // 002E8DDC mov.b @r1,r4
    c.r[1] = 0x002E74D8u;  // 002E8DDE mov.l 0x002E8E60,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E8DE4u; c.r[5] = c.r[3]; SH2_POLL(c); if (x == 0x002E74D8u) native_jsr(c, c.pr, 0x002E74D8u); else sh2_call(c, x); SH2_RET(c, 0x002E8DE4u); }  // 002E8DE0 jsr @r1 ; mov r3,r5
    c.r[6] = 0x98u;  // 002E8DE4 mov.w 0x002E8E18,r6
    c.r[3] = 0x2u;  // 002E8DE6 mov #2,r3
    c.r[1] = 0x060889C3u;  // 002E8DE8 mov.l 0x002E8E64,r1
    c.r[2] = 0x7u;  // 002E8DEA mov #7,r2
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8DEC mov.l r3,@-r15
    c.r[7] = c.r[8];  // 002E8DEE mov r8,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8DF0 mov.l r2,@-r15
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[1]);  // 002E8DF2 mov.b @r1,r4
    c.r[1] = 0x002E7588u;  // 002E8DF4 mov.l 0x002E8E68,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E8DFAu; c.r[5] = c.r[3]; SH2_POLL(c); if (x == 0x002E7588u) native_jsr(c, c.pr, 0x002E7588u); else sh2_call(c, x); SH2_RET(c, 0x002E8DFAu); }  // 002E8DF6 jsr @r1 ; mov r3,r5
    c.r[3] = 0x2u;  // 002E8DFA mov #2,r3
    c.r[6] = 0xB0u;  // 002E8DFC mov.w 0x002E8E20,r6
    c.r[2] = 0x7u;  // 002E8DFE mov #7,r2
    c.r[0] = 0x060889C4u;  // 002E8E00 mov.l 0x002E8E6C,r0
    c.r[7] = c.r[8];  // 002E8E02 mov r8,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E8E04 mov.l r3,@-r15
    c.r[5] = c.r[3];  // 002E8E06 mov r3,r5
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E8E08 mov.l r2,@-r15
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0]);  // 002E8E0A mov.b @r0,r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 002E8E0C extu.w r1,r1
    c.r[0] = 0x64u;  // 002E8E0E mov #100,r0
    c.macl = c.r[1] * c.r[0];  // 002E8E10 mul.l r0,r1
