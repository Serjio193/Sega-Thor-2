/**
 * @file oth2_native_game_p147_002E8C02_guest_002E90A6_002E9252.inc
 * @brief Guest-PC range 0x002E90A6 through 0x002E9252 inside native entry 0x002E8C02.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[6] = 0x78u;  // 002E90A6 mov #120,r6
    c.r[2] = 0x002E73FCu;  // 002E90A8 mov.l 0x002E91DC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E90AEu; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E90AEu); }  // 002E90AA jsr @r2 ; mov r13,r5
L_002E90AE:
    goto L_002E9110;  // 002E90AE bra 0x002E9110 ; nop
L_002E90B2:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E90B2 mov.w @r14,r0
    c.t = c.r[0] == 0x7u;  // 002E90B4 cmp/eq #7,r0
    if (!c.t) { goto L_002E91AC; }  // 002E90B6 bf 0x002E91AC
    st16(c.r[14], c.r[8]);  // 002E90B8 mov.w r8,@r14
    c.r[7] = 0x7u;  // 002E90BA mov #7,r7
    c.r[4] = 0x002ECA5Cu;  // 002E90BC mov.l 0x002E91E4,r4
    c.r[6] = 0x78u;  // 002E90BE mov #120,r6
    c.r[2] = 0x002E73FCu;  // 002E90C0 mov.l 0x002E91DC,r2
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E90C2 mov.l r8,@-r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E90C8u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E90C8u); }  // 002E90C4 jsr @r2 ; mov r13,r5
    c.r[15] += 4; goto L_002E91AC;  // 002E90C8 bra 0x002E91AC ; add #4,r15
L_002E90CC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E90CC mov.w @r3,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 002E90CE tst #8,r0
    if (c.t) { goto L_002E91AC; }  // 002E90D0 bt 0x002E91AC
    c.r[0] = c.r[4];  // 002E90D2 mov r4,r0
    c.t = c.r[0] == 0x1u;  // 002E90D4 cmp/eq #1,r0
    if (!c.t) { goto L_002E9114; }  // 002E90D6 bf 0x002E9114
    c.pr = 0x002E90DCu; c.r[4] = 0x3u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E90DCu);  // 002E90D8 bsr 0x002E892A ; mov #3,r4
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]);  // 002E90DC mov.b @r9,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E90DE tst r3,r3
    if (!c.t) { goto L_002E90F0; }  // 002E90E0 bf 0x002E90F0
    c.r[3] = 0x060149ACu;  // 002E90E2 mov.l 0x002E91E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E90E8u; st8(c.r[9], c.r[11]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E90E8u); }  // 002E90E4 jsr @r3 ; mov.b r11,@r9
    c.r[2] = 0x002ECA3Du;  // 002E90E8 mov.l 0x002E91EC,r2
    st32(c.r[15], c.r[2]);  // 002E90EA mov.l r2,@r15
    goto L_002E90FA;  // 002E90EC bra 0x002E90FA ; nop
L_002E90F0:
    c.r[2] = 0x060149A0u;  // 002E90F0 mov.l 0x002E91F0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E90F6u; st8(c.r[9], c.r[10]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E90F6u); }  // 002E90F2 jsr @r2 ; mov.b r10,@r9
    c.r[3] = 0x002ECA36u;  // 002E90F6 mov.l 0x002E91F4,r3
    st32(c.r[15], c.r[3]);  // 002E90F8 mov.l r3,@r15
L_002E90FA:
    c.r[3] = 0x06004682u;  // 002E90FA mov.l 0x002E91F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E9100u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[9]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9100u); }  // 002E90FC jsr @r3 ; mov.b @r9,r4
    c.r[3] = 0x002E73FCu;  // 002E9100 mov.l 0x002E91DC,r3
    c.r[2] = 0x3u;  // 002E9102 mov #3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E9104 mov.l r2,@-r15
    c.r[7] = 0x7u;  // 002E9106 mov #7,r7
    c.r[4] = ld32(c.r[15] + 4);  // 002E9108 mov.l @(4,r15),r4
    c.r[6] = 0x60u;  // 002E910A mov #96,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E9110u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9110u); }  // 002E910C jsr @r3 ; mov r13,r5
L_002E9110:
    goto L_002E9138;  // 002E9110 bra 0x002E9138 ; nop
L_002E9114:
    c.r[0] = c.r[4];  // 002E9114 mov r4,r0
    c.t = c.r[0] == 0x2u;  // 002E9116 cmp/eq #2,r0
    if (!c.t) { goto L_002E91AC; }  // 002E9118 bf 0x002E91AC
    c.pr = 0x002E911Eu; c.r[4] = 0x4u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E911Eu);  // 002E911A bsr 0x002E892A ; mov #4,r4
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E911E mov.w @r14,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E9120 tst r3,r3
    if (!c.t) { goto L_002E913C; }  // 002E9122 bf 0x002E913C
    c.r[4] = 0x002ECA55u;  // 002E9124 mov.l 0x002E91E0,r4
    c.r[2] = 0x2u;  // 002E9126 mov #2,r2
    st16(c.r[14], c.r[2]);  // 002E9128 mov.w r2,@r14
    c.r[3] = 0x4u;  // 002E912A mov #4,r3
    c.r[2] = 0x002E73FCu;  // 002E912C mov.l 0x002E91DC,r2
    c.r[7] = 0x7u;  // 002E912E mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E9130 mov.l r3,@-r15
    c.r[6] = 0x78u;  // 002E9132 mov #120,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E9138u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9138u); }  // 002E9134 jsr @r2 ; mov r13,r5
L_002E9138:
    goto L_002E9152;  // 002E9138 bra 0x002E9152 ; nop
L_002E913C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E913C mov.w @r14,r0
    c.t = c.r[0] == 0x2u;  // 002E913E cmp/eq #2,r0
    if (!c.t) { goto L_002E9156; }  // 002E9140 bf 0x002E9156
    c.r[7] = 0x7u;  // 002E9142 mov #7,r7
    c.r[4] = 0x002ECA5Cu;  // 002E9144 mov.l 0x002E91E4,r4
    c.r[6] = 0x78u;  // 002E9146 mov #120,r6
    c.r[2] = 0x002E73FCu;  // 002E9148 mov.l 0x002E91DC,r2
    st16(c.r[14], c.r[8]);  // 002E914A mov.w r8,@r14
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E914C mov.l r8,@-r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E9152u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9152u); }  // 002E914E jsr @r2 ; mov r13,r5
L_002E9152:
    goto L_002E9170;  // 002E9152 bra 0x002E9170 ; nop
L_002E9156:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9156 mov.w @r14,r0
    c.t = c.r[0] == 0x4u;  // 002E9158 cmp/eq #4,r0
    if (!c.t) { goto L_002E9174; }  // 002E915A bf 0x002E9174
    c.r[4] = 0x002ECA63u;  // 002E915C mov.l 0x002E91FC,r4
    c.r[2] = 0x7u;  // 002E915E mov #7,r2
    st16(c.r[14], c.r[2]);  // 002E9160 mov.w r2,@r14
    c.r[3] = 0x4u;  // 002E9162 mov #4,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E9164 mov.l r3,@-r15
    c.r[7] = c.r[2];  // 002E9166 mov r2,r7
    c.r[2] = 0x002E73FCu;  // 002E9168 mov.l 0x002E91DC,r2
    c.r[6] = 0x78u;  // 002E916A mov #120,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E9170u; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9170u); }  // 002E916C jsr @r2 ; mov r13,r5
L_002E9170:
    goto L_002E918E;  // 002E9170 bra 0x002E918E ; nop
L_002E9174:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9174 mov.w @r14,r0
    c.t = c.r[0] == 0x7u;  // 002E9176 cmp/eq #7,r0
    if (!c.t) { goto L_002E9192; }  // 002E9178 bf 0x002E9192
    c.r[2] = 0xFFFFFFF9u;  // 002E917A mov #-7,r2
    c.r[4] = 0x002ECA6Au;  // 002E917C mov.l 0x002E9200,r4
    c.r[3] = 0x4u;  // 002E917E mov #4,r3
    st16(c.r[14], c.r[2]);  // 002E9180 mov.w r2,@r14
    c.r[7] = 0x7u;  // 002E9182 mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 002E9184 mov.l r3,@-r15
    c.r[6] = 0x78u;  // 002E9186 mov #120,r6
    c.r[2] = 0x002E73FCu;  // 002E9188 mov.l 0x002E91DC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E918Eu; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E918Eu); }  // 002E918A jsr @r2 ; mov r13,r5
L_002E918E:
    c.r[15] += 4; goto L_002E91AC;  // 002E918E bra 0x002E91AC ; add #4,r15
L_002E9192:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E9192 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFF9u;  // 002E9194 cmp/eq #-7,r0
    if (!c.t) { goto L_002E91AC; }  // 002E9196 bf 0x002E91AC
    st16(c.r[14], c.r[10]);  // 002E9198 mov.w r10,@r14
    c.r[2] = 0x4u;  // 002E919A mov #4,r2
    c.r[4] = 0x002ECA4Eu;  // 002E919C mov.l 0x002E91D8,r4
    c.r[7] = 0x7u;  // 002E919E mov #7,r7
    c.r[3] = 0x002E73FCu;  // 002E91A0 mov.l 0x002E91DC,r3
    c.r[6] = 0x78u;  // 002E91A2 mov #120,r6
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E91A4 mov.l r2,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E91AAu; c.r[5] = c.r[13]; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E91AAu); }  // 002E91A6 jsr @r3 ; mov r13,r5
    c.r[15] += 4;  // 002E91AA add #4,r15
L_002E91AC:
    c.r[4] = 0x0608C0D4u;  // 002E91AC mov.l 0x002E9204,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12]);  // 002E91AE mov.b @r12,r0
    c.r[2] = 0x06088B0Au;  // 002E91B0 mov.l 0x002E9208,r2
    c.r[3] = c.r[0];  // 002E91B2 mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E91B4 shll r0
    c.r[0] += c.r[3];  // 002E91B6 add r3,r0
    c.r[0] <<= 2;  // 002E91B8 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E91BA shll r0
    c.r[0] += 72;  // 002E91BC add #72,r0
    st16(c.r[4] + 6, c.r[0]);  // 002E91BE mov.w r0,@(6,r4)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E91C0 mov.w @r2,r3
    c.r[3] += 1;  // 002E91C2 add #1,r3
    st16(c.r[2], c.r[3]);  // 002E91C4 mov.w r3,@r2
    c.pr = 0x002E91CAu; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E91CAu);  // 002E91C6 bsr 0x002E85D0 ; nop
    c.r[3] = 0x06014D08u;  // 002E91CA mov.l 0x002E920C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E91D0u; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E91D0u); }  // 002E91CC jsr @r3 ; mov #1,r4
    c.r[2] = 0x06096520u;  // 002E91D0 mov.l 0x002E9210,r2
    st8(c.r[2], c.r[11]); SH2_POLL(c); goto L_002E8E88;  // 002E91D2 bra 0x002E8E88 ; mov.b r11,@r2
L_002E9214:
    c.r[4] = 0x97u;  // 002E9214 mov.w 0x002E929C,r4
    c.r[7] = 0x40u;  // 002E9216 mov #64,r7
    c.r[3] = 0x06014CA2u;  // 002E9218 mov.l 0x002E92A4,r3
    c.r[6] = 0x7Fu;  // 002E921A mov #127,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E9220u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9220u); }  // 002E921C jsr @r3 ; mov #32,r5
    c.r[2] = 0x06014D08u;  // 002E9220 mov.l 0x002E92A8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E9226u; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9226u); }  // 002E9222 jsr @r2 ; mov #1,r4
    c.r[3] = 0x002EA416u;  // 002E9226 mov.l 0x002E92AC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E922Cu; SH2_POLL(c); if (x == 0x002EA416u) native_jsr(c, c.pr, 0x002EA416u); else sh2_call(c, x); SH2_RET(c, 0x002E922Cu); }  // 002E9228 jsr @r3 ; nop
    c.pr = 0x002E9230u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E8596u); SH2_RET(c, 0x002E9230u);  // 002E922C bsr 0x002E8596 ; nop
    c.pr = 0x002E9234u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E9234u);  // 002E9230 bsr 0x002E85D0 ; nop
    c.r[2] = 0x06096520u;  // 002E9234 mov.l 0x002E92B0,r2
    st8(c.r[2], c.r[11]);  // 002E9236 mov.b r11,@r2
L_002E9238:
    c.r[3] = 0x06096520u;  // 002E9238 mov.l 0x002E92B0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E923A mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E923C tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E9238; }  // 002E923E bf 0x002E9238
    c.r[15] += 4;  // 002E9240 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 002E9242 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E9244 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 002E9246 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E9248 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E924A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E924C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E924E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E9250 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E9252 rts ; mov.l @r15+,r14
