/**
 * @file oth2_native_game_p147_0600EE24_guest_0600F01E_0600F20E.inc
 * @brief Guest-PC range 0x0600F01E through 0x0600F20E inside native entry 0x0600EE24.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[6] = 0x20u;  // 0600F01E mov #32,r6
    c.r[5] = c.r[6];  // 0600F020 mov r6,r5
    c.r[5] += 98;  // 0600F022 add #98,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0600F028u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F028u); }  // 0600F024 jsr @r3 ; mov r14,r4
    c.r[3] = 0x06083068u;  // 0600F028 mov.l 0x0600F07C,r3
    c.r[2] = 0x3Cu;  // 0600F02A mov #60,r2
    st16(c.r[3], c.r[2]); goto L_0600F0B2;  // 0600F02C bra 0x0600F0B2 ; mov.w r2,@r3
L_0600F030:
    c.r[1] = 0x06083068u;  // 0600F030 mov.l 0x0600F07C,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1]);  // 0600F032 mov.w @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F034 tst r0,r0
    if (!c.t) { goto L_0600F0B2; }  // 0600F036 bf 0x0600F0B2
    c.r[0] = 0x06083068u;  // 0600F038 mov.l 0x0600F07C,r0
    c.r[6] = 0x20u;  // 0600F03A mov #32,r6
    c.r[3] = 0x06013924u;  // 0600F03C mov.l 0x0600F078,r3
    c.r[2] = 0x3Cu;  // 0600F03E mov #60,r2
    st16(c.r[0], c.r[2]);  // 0600F040 mov.w r2,@r0
    c.r[5] = c.r[6];  // 0600F042 mov r6,r5
    c.r[5] += 98;  // 0600F044 add #98,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0600F04Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F04Au); }  // 0600F046 jsr @r3 ; mov r14,r4
    goto L_0600F0B2;  // 0600F04A bra 0x0600F0B2 ; nop
L_0600F04E:
    c.r[2] = 0x0608306Au;  // 0600F04E mov.l 0x0600F070,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0600F050 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F052 tst r3,r3
    if (!c.t) { goto L_0600F0B2; }  // 0600F054 bf 0x0600F0B2
    c.r[3] = 0x7u;  // 0600F056 mov #7,r3
    c.r[1] = 0x0608306Au;  // 0600F058 mov.l 0x0600F070,r1
    c.r[6] = 0x20u;  // 0600F05A mov #32,r6
    st16(c.r[1], c.r[3]);  // 0600F05C mov.w r3,@r1
    c.r[5] = 0x3Du;  // 0600F05E mov #61,r5
    c.r[3] = 0x06013924u;  // 0600F060 mov.l 0x0600F078,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0600F066u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F066u); }  // 0600F062 jsr @r3 ; mov r14,r4
    goto L_0600F0B2;  // 0600F066 bra 0x0600F0B2 ; nop
L_0600F080:
    c.r[3] = 0x060886EEu;  // 0600F080 mov.l 0x0600F160,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600F082 mov.w @r3,r2
    c.r[2] += 16;  // 0600F084 add #16,r2
    st16(c.r[3], c.r[2]);  // 0600F086 mov.w r2,@r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0600F088 exts.w r2,r2
    c.t = (int32_t)c.r[2] > 0;  // 0600F08A cmp/pl r2
    { const bool k = !c.t; c.r[0] = 0x72u; if (k) { goto L_0600F094; } }  // 0600F08C bf/s 0x0600F094 ; mov #114,r0
    c.r[2] = 0x060886EEu;  // 0600F090 mov.l 0x0600F160,r2
    st16(c.r[2], c.r[13]);  // 0600F092 mov.w r13,@r2
L_0600F094:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F094 mov.w @(r0,r14),r3
    c.r[3] -= 16;  // 0600F096 add #-16,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0600F098 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F09A mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[10];  // 0600F09C cmp/ge r10,r2
    { const bool k = c.t; c.r[6] = 0x20u; if (k) { goto L_0600F0AA; } }  // 0600F09E bt/s 0x0600F0AA ; mov #32,r6
    c.r[0] = 0x72u;  // 0600F0A2 mov #114,r0
    c.r[3] = 0x060886EEu;  // 0600F0A4 mov.l 0x0600F160,r3
    st16(c.r[0] + c.r[14], c.r[10]);  // 0600F0A6 mov.w r10,@(r0,r14)
    st16(c.r[3], c.r[13]);  // 0600F0A8 mov.w r13,@r3
L_0600F0AA:
    c.r[5] = 0x3Du;  // 0600F0AA mov #61,r5
    c.r[2] = 0x06013924u;  // 0600F0AC mov.l 0x0600F164,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F0B2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F0B2u); }  // 0600F0AE jsr @r2 ; mov r14,r4
L_0600F0B2:
    c.r[0] = 0x76u;  // 0600F0B2 mov #118,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F0B4 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[10];  // 0600F0B6 cmp/gt r10,r3
    if (c.t) { goto L_0600F0DE; }  // 0600F0B8 bt 0x0600F0DE
    c.r[0] = 0x78u;  // 0600F0BA mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F0BC mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F0BE tst r2,r2
    if (c.t) { goto L_0600F0DE; }  // 0600F0C0 bt 0x0600F0DE
    c.r[1] = 0x060917B6u;  // 0600F0C2 mov.l 0x0600F168,r1
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[1]);  // 0600F0C4 mov.b @r1,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F0C6 tst r3,r3
    if (!c.t) { goto L_0600F0DE; }  // 0600F0C8 bf 0x0600F0DE
    c.r[0] = 0x06088702u;  // 0600F0CA mov.l 0x0600F16C,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0]);  // 0600F0CC mov.b @r0,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600F0CE exts.b r4,r0
    c.t = c.r[0] == 0x4u;  // 0600F0D0 cmp/eq #4,r0
    if (!c.t) { goto L_0600F0DE; }  // 0600F0D2 bf 0x0600F0DE
    c.r[2] = 0x0601443Au;  // 0600F0D4 mov.l 0x0600F170,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F0DAu; SH2_POLL(c); if (x == 0x0601443Au) native_jsr(c, c.pr, 0x0601443Au); else sh2_call(c, x); SH2_RET(c, 0x0600F0DAu); }  // 0600F0D6 jsr @r2 ; nop
    c.r[3] = 0x06088702u;  // 0600F0DA mov.l 0x0600F16C,r3
    st8(c.r[3], c.r[13]);  // 0600F0DC mov.b r13,@r3
L_0600F0DE:
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0600F0DE mov.w @r9,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0600F0E0 tst r4,r4
    if (c.t) { goto L_0600F1A8; }  // 0600F0E2 bt 0x0600F1A8
    c.r[0] = 0x78u;  // 0600F0E4 mov #120,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F0E6 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F0E8 tst r3,r3
    if (c.t) { goto L_0600F1A8; }  // 0600F0EA bt 0x0600F1A8
    c.t = (int32_t)c.r[4] > 0;  // 0600F0EC cmp/pl r4
    if (!c.t) { goto L_0600F17C; }  // 0600F0EE bf 0x0600F17C
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0600F0F0 mov.w @r9,r2
    c.r[2] -= 16;  // 0600F0F2 add #-16,r2
    st16(c.r[9], c.r[2]);  // 0600F0F4 mov.w r2,@r9
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0600F0F6 mov.w @r9,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600F0F8 cmp/pz r3
    { const bool k = c.t; c.r[0] = 0x76u; if (k) { goto L_0600F100; } }  // 0600F0FA bt/s 0x0600F100 ; mov #118,r0
    st16(c.r[9], c.r[13]);  // 0600F0FE mov.w r13,@r9
L_0600F100:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F100 mov.w @(r0,r14),r3
    c.r[0] = 0x78u;  // 0600F102 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F104 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0600F106 cmp/ge r2,r3
    if (c.t) { goto L_0600F1A8; }  // 0600F108 bt 0x0600F1A8
    c.r[0] = 0x76u;  // 0600F10A mov #118,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F10C mov.w @(r0,r14),r2
    c.r[2] += 16;  // 0600F10E add #16,r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F110 mov.w r2,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F112 mov.w @(r0,r14),r3
    c.r[0] = 0x78u;  // 0600F114 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F116 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0600F118 cmp/ge r2,r3
    if (!c.t) { goto L_0600F144; }  // 0600F11A bf 0x0600F144
    c.r[0] = 0x78u;  // 0600F11C mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F11E mov.w @(r0,r14),r2
    c.r[0] = 0x76u;  // 0600F120 mov #118,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F122 mov.w r2,@(r0,r14)
    st16(c.r[9], c.r[13]);  // 0600F124 mov.w r13,@r9
    c.r[2] = 0x06083068u;  // 0600F126 mov.l 0x0600F174,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0600F128 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F12A tst r3,r3
    if (!c.t) { goto L_0600F1A8; }  // 0600F12C bf 0x0600F1A8
    c.r[3] = 0x3Cu;  // 0600F12E mov #60,r3
    c.r[1] = 0x06083068u;  // 0600F130 mov.l 0x0600F174,r1
    c.r[6] = 0x20u;  // 0600F132 mov #32,r6
    st16(c.r[1], c.r[3]);  // 0600F134 mov.w r3,@r1
    c.r[5] = c.r[6];  // 0600F136 mov r6,r5
    c.r[3] = 0x06013924u;  // 0600F138 mov.l 0x0600F164,r3
    c.r[5] += 98;  // 0600F13A add #98,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0600F140u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F140u); }  // 0600F13C jsr @r3 ; mov r14,r4
    goto L_0600F1A8;  // 0600F140 bra 0x0600F1A8 ; nop
L_0600F144:
    c.r[2] = 0x0608306Au;  // 0600F144 mov.l 0x0600F178,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0600F146 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F148 tst r3,r3
    if (!c.t) { goto L_0600F1A8; }  // 0600F14A bf 0x0600F1A8
    c.r[1] = 0x0608306Au;  // 0600F14C mov.l 0x0600F178,r1
    c.r[6] = 0x20u;  // 0600F14E mov #32,r6
    c.r[3] = 0x7u;  // 0600F150 mov #7,r3
    c.r[5] = 0x3Du;  // 0600F152 mov #61,r5
    st16(c.r[1], c.r[3]);  // 0600F154 mov.w r3,@r1
    c.r[3] = 0x06013924u;  // 0600F156 mov.l 0x0600F164,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0600F15Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F15Cu); }  // 0600F158 jsr @r3 ; mov r14,r4
    goto L_0600F1A8;  // 0600F15C bra 0x0600F1A8 ; nop
L_0600F17C:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0600F17C mov.w @r9,r3
    c.r[3] += 16;  // 0600F17E add #16,r3
    st16(c.r[9], c.r[3]);  // 0600F180 mov.w r3,@r9
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[9]);  // 0600F182 mov.w @r9,r2
    c.t = (int32_t)c.r[2] > 0;  // 0600F184 cmp/pl r2
    { const bool k = !c.t; c.r[0] = 0x76u; if (k) { goto L_0600F18C; } }  // 0600F186 bf/s 0x0600F18C ; mov #118,r0
    st16(c.r[9], c.r[13]);  // 0600F18A mov.w r13,@r9
L_0600F18C:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F18C mov.w @(r0,r14),r2
    c.r[2] -= 16;  // 0600F18E add #-16,r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F190 mov.w r2,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F192 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600F194 cmp/pz r3
    { const bool k = c.t; c.r[6] = 0x20u; if (k) { goto L_0600F1A0; } }  // 0600F196 bt/s 0x0600F1A0 ; mov #32,r6
    c.r[0] = 0x76u;  // 0600F19A mov #118,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0600F19C mov.w r13,@(r0,r14)
    st16(c.r[9], c.r[13]);  // 0600F19E mov.w r13,@r9
L_0600F1A0:
    c.r[3] = 0x06013924u;  // 0600F1A0 mov.l 0x0600F29C,r3
    c.r[5] = 0x3Du;  // 0600F1A2 mov #61,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0600F1A8u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0600F1A8u); }  // 0600F1A4 jsr @r3 ; mov r14,r4
L_0600F1A8:
    c.r[0] = ld32(c.r[14] + 12);  // 0600F1A8 mov.l @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F1AA tst r0,r0
    if (c.t) { goto L_0600F1B6; }  // 0600F1AC bt 0x0600F1B6
    c.r[0] = 0xC8u;  // 0600F1AE mov.w 0x0600F294,r0
    c.r[0] = ld32(c.r[0] + c.r[14]);  // 0600F1B0 mov.l @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F1B2 tst r0,r0
    if (c.t) { goto L_0600F22C; }  // 0600F1B4 bt 0x0600F22C
L_0600F1B6:
    c.r[0] = 0x68u;  // 0600F1B6 mov #104,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F1B8 mov.w @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600F1BA tst r1,r1
    if (c.t) { goto L_0600F22C; }  // 0600F1BC bt 0x0600F22C
    c.r[3] = 0x06088D14u;  // 0600F1BE mov.l 0x0600F2A0,r3
    c.t = c.r[14] == c.r[3];  // 0600F1C0 cmp/eq r3,r14
    if (!c.t) { goto L_0600F22C; }  // 0600F1C2 bf 0x0600F22C
    c.r[2] = 0x060917C1u;  // 0600F1C4 mov.l 0x0600F2A4,r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600F1C6 mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600F1C8 tst r1,r1
    if (c.t) { goto L_0600F22C; }  // 0600F1CA bt 0x0600F22C
    c.r[0] = 0x62u;  // 0600F1CC mov #98,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F1CE mov.b @(r0,r14),r1
    st8(c.r[0] + c.r[8], c.r[1]);  // 0600F1D0 mov.b r1,@(r0,r8)
    c.r[0] = 0x63u;  // 0600F1D2 mov #99,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F1D4 mov.b @(r0,r14),r3
    st8(c.r[0] + c.r[8], c.r[3]);  // 0600F1D6 mov.b r3,@(r0,r8)
    c.r[0] = 0x64u;  // 0600F1D8 mov #100,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F1DA mov.b @(r0,r14),r2
    st8(c.r[0] + c.r[8], c.r[2]);  // 0600F1DC mov.b r2,@(r0,r8)
    c.r[0] = 0x65u;  // 0600F1DE mov #101,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F1E0 mov.b @(r0,r14),r3
    st8(c.r[0] + c.r[8], c.r[3]);  // 0600F1E2 mov.b r3,@(r0,r8)
    c.r[0] = 0x66u;  // 0600F1E4 mov #102,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F1E6 mov.b @(r0,r14),r2
    st8(c.r[0] + c.r[8], c.r[2]);  // 0600F1E8 mov.b r2,@(r0,r8)
    c.r[0] = 0x68u;  // 0600F1EA mov #104,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F1EC mov.w @(r0,r14),r3
    st16(c.r[0] + c.r[8], c.r[3]);  // 0600F1EE mov.w r3,@(r0,r8)
    c.r[0] = 0x40u;  // 0600F1F0 mov #64,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0600F1F2 mov.l @(r0,r14),r2
    st32(c.r[0] + c.r[8], c.r[2]);  // 0600F1F4 mov.l r2,@(r0,r8)
    c.r[0] = 0x44u;  // 0600F1F6 mov #68,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0600F1F8 mov.l @(r0,r14),r3
    st32(c.r[0] + c.r[8], c.r[3]);  // 0600F1FA mov.l r3,@(r0,r8)
    c.r[2] = ld32(c.r[14] + 48);  // 0600F1FC mov.l @(48,r14),r2
    c.r[0] = 0x62u;  // 0600F1FE mov #98,r0
    st32(c.r[8] + 48, c.r[2]);  // 0600F200 mov.l r2,@(48,r8)
    st8(c.r[0] + c.r[14], c.r[13]);  // 0600F202 mov.b r13,@(r0,r14)
    c.r[0] = 0x66u;  // 0600F204 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0600F206 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0600F208 mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0600F20A mov.w r13,@(r0,r14)
    c.r[3] = 0xFF80u;  // 0600F20C mov.l 0x0600F2A8,r3
    c.r[0] = 0x40u;  // 0600F20E mov #64,r0
