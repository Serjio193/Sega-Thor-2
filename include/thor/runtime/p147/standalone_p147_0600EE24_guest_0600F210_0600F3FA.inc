/**
 * @file oth2_native_game_p147_0600EE24_guest_0600F210_0600F3FA.inc
 * @brief Guest-PC range 0x0600F210 through 0x0600F3FA inside native entry 0x0600EE24.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[1] = 0x060917C1u;  // 0600F210 mov.l 0x0600F2A4,r1
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0600F212 mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 0600F214 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0600F216 mov.l r13,@(r0,r14)
    m.st32(c.r[14] + 48, c.r[13]);  // 0600F218 mov.l r13,@(48,r14)
    c.r[0] = 0x4Cu;  // 0600F21A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0600F21C mov.w r13,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0600F21E mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0600F220 mov.w r13,@(r0,r14)
    c.r[0] += 12;  // 0600F222 add #12,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F224 mov.w @(r0,r14),r2
    c.r[2] &= c.r[3];  // 0600F226 and r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F228 mov.w r2,@(r0,r14)
    m.st8(c.r[1], c.r[13]);  // 0600F22A mov.b r13,@r1
L_0600F22C:
    c.r[0] = 0x62u;  // 0600F22C mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F22E mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F230 tst r0,r0
    if (c.t) { goto L_0600F24E; }  // 0600F232 bt 0x0600F24E
    c.r[0] = 0x50u;  // 0600F234 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F236 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0600F238 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0600F23A mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0600F23C mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F23E mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0600F240 add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0600F242 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0600F244 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F246 tst r2,r2
    if (c.t) { goto L_0600F24E; }  // 0600F248 bt 0x0600F24E
    goto L_0600F702;  // 0600F24A bra 0x0600F702 ; nop
L_0600F24E:
    c.r[3] = 0x40000000u;  // 0600F24E mov.l 0x0600F2AC,r3
    c.r[0] = 0xBCu;  // 0600F250 mov.w 0x0600F296,r0
    c.r[1] = m.ld32(c.r[0] + c.r[14]);  // 0600F252 mov.l @(r0,r14),r1
    c.t = (c.r[1] & c.r[3]) == 0;  // 0600F254 tst r3,r1
    if (c.t) { goto L_0600F2E4; }  // 0600F256 bt 0x0600F2E4
    c.r[0] = 0x62u;  // 0600F258 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F25A mov.b @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F25C tst r2,r2
    if (!c.t) { goto L_0600F2E4; }  // 0600F25E bf 0x0600F2E4
    c.r[1] = m.ld32(c.r[14] + 12);  // 0600F260 mov.l @(12,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600F262 tst r1,r1
    if (!c.t) { goto L_0600F2E4; }  // 0600F264 bf 0x0600F2E4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600F266 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0600F268 tst #16,r0
    if (!c.t) { goto L_0600F2E4; }  // 0600F26A bf 0x0600F2E4
    c.r[2] = 0xA0u;  // 0600F26C mov.w 0x0600F298,r2
    c.r[1] = 0x10u;  // 0600F26E mov #16,r1
    c.r[0] = 0x64u;  // 0600F270 mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0600F272 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0600F274 mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F276 mov.w r2,@(r0,r14)
    c.r[2] = 0x060886ECu;  // 0600F278 mov.l 0x0600F2B0,r2
    c.r[0] = 0x63u;  // 0600F27A mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[1]);  // 0600F27C mov.b r1,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0600F27E mov.w @r2,r0
    c.t = c.r[0] == 0x33u;  // 0600F280 cmp/eq #51,r0
    { const bool k = c.t; c.r[4] = c.r[0]; if (k) { goto L_0600F28C; } }  // 0600F282 bt/s 0x0600F28C ; mov r0,r4
    c.r[1] = 0x243u;  // 0600F286 mov.w 0x0600F29A,r1
    c.t = c.r[4] == c.r[1];  // 0600F288 cmp/eq r1,r4
    if (!c.t) { goto L_0600F2B4; }  // 0600F28A bf 0x0600F2B4
L_0600F28C:
    c.r[2] = 0x4u;  // 0600F28C mov #4,r2
    c.r[0] = 0x66u;  // 0600F28E mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[2]); goto L_0600F2B8;  // 0600F290 bra 0x0600F2B8 ; mov.b r2,@(r0,r14)
L_0600F2B4:
    c.r[0] = 0x66u;  // 0600F2B4 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[10]);  // 0600F2B6 mov.b r10,@(r0,r14)
L_0600F2B8:
    c.r[0] = 0x5Cu;  // 0600F2B8 mov #92,r0
    c.r[6] = 0x20u;  // 0600F2BA mov #32,r6
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F2BC mov.b @(r0,r14),r3
    c.r[5] = 0xCu;  // 0600F2BE mov #12,r5
    c.r[0] = 0x65u;  // 0600F2C0 mov #101,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0600F2C2 mov.b r3,@(r0,r14)
    c.r[3] = 0x06013924u;  // 0600F2C4 mov.l 0x0600F370,r3
    c.r[0] += 91;  // 0600F2C6 add #91,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0600F2C8 mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 0600F2CA mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0600F2CC mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 0600F2CE mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0600F2D0 mov.l r13,@(r0,r14)
    m.st32(c.r[14] + 48, c.r[13]);  // 0600F2D2 mov.l r13,@(48,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0600F2D8u; c.r[4] = c.r[14]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0600F2D4 jsr @r3 ; mov r14,r4
    c.r[2] = m.ld32(c.r[12]);  // 0600F2D8 mov.l @r12,r2
    c.r[0] = c.r[13];  // 0600F2DA mov r13,r0
    m.st8(c.r[2] + 10, c.r[0]);  // 0600F2DC mov.b r0,@(10,r2)
    c.r[0] = c.r[10];  // 0600F2DE mov r10,r0
    c.r[3] = m.ld32(c.r[12]);  // 0600F2E0 mov.l @r12,r3
    m.st8(c.r[3] + 12, c.r[0]);  // 0600F2E2 mov.b r0,@(12,r3)
L_0600F2E4:
    c.r[8] = 0x060917BCu;  // 0600F2E4 mov.l 0x0600F374,r8
    c.r[9] = 0x060917B9u;  // 0600F2E6 mov.l 0x0600F378,r9
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600F2E8 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0600F2EA tst #16,r0
    if (c.t) { goto L_0600F2F2; }  // 0600F2EC bt 0x0600F2F2
    goto L_0600F4C0;  // 0600F2EE bra 0x0600F4C0 ; nop
L_0600F2F2:
    c.r[0] = 0x66u;  // 0600F2F2 mov #102,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F2F4 mov.b @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F2F6 tst r2,r2
    if (!c.t) { goto L_0600F2FE; }  // 0600F2F8 bf 0x0600F2FE
    goto L_0600F4C0;  // 0600F2FA bra 0x0600F4C0 ; nop
L_0600F2FE:
    c.r[0] = 0x64u;  // 0600F2FE mov #100,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F300 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 0600F302 tst #8,r0
    if (c.t) { goto L_0600F30C; }  // 0600F304 bt 0x0600F30C
    c.r[0] = 0x66u;  // 0600F306 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]); goto L_0600F4C0;  // 0600F308 bra 0x0600F4C0 ; mov.b r13,@(r0,r14)
L_0600F30C:
    c.r[5] = 0x000C0000u;  // 0600F30C mov.l 0x0600F37C,r5
    c.t = c.r[14] == c.r[11];  // 0600F30E cmp/eq r11,r14
    { const bool k = !c.t; c.r[4] = 0x2u; if (k) { goto L_0600F388; } }  // 0600F310 bf/s 0x0600F388 ; mov #2,r4
    c.r[0] = 0x72u;  // 0600F314 mov #114,r0
    c.r[3] = 0x68u;  // 0600F316 mov #104,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F318 mov.w @(r0,r14),r2
    c.r[3] += c.r[14];  // 0600F31A add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600F31C mov.w @r3,r3
    c.r[2] -= c.r[3];  // 0600F31E sub r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F320 mov.w r2,@(r0,r14)
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F322 mov.w @(r0,r14),r1
    c.t = (int32_t)c.r[1] > 0;  // 0600F324 cmp/pl r1
    if (c.t) { goto L_0600F33E; }  // 0600F326 bt 0x0600F33E
    c.r[3] = 0x060917B6u;  // 0600F328 mov.l 0x0600F380,r3
    c.r[0] = 0x72u;  // 0600F32A mov #114,r0
    c.r[2] = 0x06088B0Cu;  // 0600F32C mov.l 0x0600F384,r2
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0600F32E mov.w r13,@(r0,r14)
    m.st8(c.r[3], c.r[10]);  // 0600F330 mov.b r10,@r3
    m.st8(c.r[2], c.r[10]);  // 0600F332 mov.b r10,@r2
    c.r[1] = m.ld32(c.r[14] + 48);  // 0600F334 mov.l @(48,r14),r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[5];  // 0600F336 cmp/ge r5,r1
    if (c.t) { goto L_0600F3D8; }  // 0600F338 bt 0x0600F3D8
    m.st32(c.r[14] + 48, c.r[5]); goto L_0600F3D8;  // 0600F33A bra 0x0600F3D8 ; mov.l r5,@(48,r14)
L_0600F33E:
    c.r[0] = 0x68u;  // 0600F33E mov #104,r0
    c.r[2] = m.ld32(c.r[12]);  // 0600F340 mov.l @r12,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F342 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 20);  // 0600F344 mov.w @(20,r2),r0
    c.r[0] += c.r[3];  // 0600F346 add r3,r0
    m.st16(c.r[2] + 20, c.r[0]);  // 0600F348 mov.w r0,@(20,r2)
    c.r[3] = 0x74u;  // 0600F34A mov #116,r3
    c.r[2] = m.ld32(c.r[12]);  // 0600F34C mov.l @r12,r2
    c.r[3] += c.r[14];  // 0600F34E add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 20);  // 0600F350 mov.w @(20,r2),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600F352 mov.w @r3,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0600F354 cmp/ge r3,r0
    if (!c.t) { goto L_0600F3D8; }  // 0600F356 bf 0x0600F3D8
    c.r[3] = m.ld32(c.r[12]);  // 0600F358 mov.l @r12,r3
    c.r[0] = 0x74u;  // 0600F35A mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F35C mov.w @(r0,r14),r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 20);  // 0600F35E mov.w @(20,r3),r0
    c.r[0] -= c.r[2];  // 0600F360 sub r2,r0
    m.st16(c.r[3] + 20, c.r[0]);  // 0600F362 mov.w r0,@(20,r3)
    c.r[3] = m.ld32(c.r[12]);  // 0600F364 mov.l @r12,r3
    c.r[0] = c.r[10];  // 0600F366 mov r10,r0
    m.st8(c.r[3] + 6, c.r[0]);  // 0600F368 mov.b r0,@(6,r3)
    goto L_0600F3D8;  // 0600F36A bra 0x0600F3D8 ; nop
L_0600F388:
    c.r[0] = 0x72u;  // 0600F388 mov #114,r0
    c.r[3] = 0x68u;  // 0600F38A mov #104,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 0600F38C mov.w @(r0,r11),r2
    c.r[3] += c.r[14];  // 0600F38E add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600F390 mov.w @r3,r3
    c.r[2] -= c.r[3];  // 0600F392 sub r3,r2
    m.st16(c.r[0] + c.r[11], c.r[2]);  // 0600F394 mov.w r2,@(r0,r11)
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 0600F396 mov.w @(r0,r11),r1
    c.t = (int32_t)c.r[1] > 0;  // 0600F398 cmp/pl r1
    if (c.t) { goto L_0600F3D8; }  // 0600F39A bt 0x0600F3D8
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[9]);  // 0600F39C mov.b @r9,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600F39E tst r2,r2
    if (!c.t) { goto L_0600F3D0; }  // 0600F3A0 bf 0x0600F3D0
    c.r[0] = 0x72u;  // 0600F3A2 mov #114,r0
    m.st8(c.r[9], c.r[4]);  // 0600F3A4 mov.b r4,@r9
    c.r[3] = 0x3E8u;  // 0600F3A6 mov.w 0x0600F48C,r3
    m.st16(c.r[8], c.r[3]);  // 0600F3A8 mov.w r3,@r8
    c.r[3] = 0x10u;  // 0600F3AA mov #16,r3
    m.st16(c.r[0] + c.r[11], c.r[13]);  // 0600F3AC mov.w r13,@(r0,r11)
    c.r[0] = 0x64u;  // 0600F3AE mov #100,r0
    m.st8(c.r[0] + c.r[11], c.r[13]);  // 0600F3B0 mov.b r13,@(r0,r11)
    c.r[0] = 0x68u;  // 0600F3B2 mov #104,r0
    m.st16(c.r[0] + c.r[11], c.r[3]);  // 0600F3B4 mov.w r3,@(r0,r11)
    c.r[0] = 0x66u;  // 0600F3B6 mov #102,r0
    m.st8(c.r[0] + c.r[11], c.r[10]);  // 0600F3B8 mov.b r10,@(r0,r11)
    c.r[0] = 0x65u;  // 0600F3BA mov #101,r0
    m.st8(c.r[0] + c.r[11], c.r[13]);  // 0600F3BC mov.b r13,@(r0,r11)
    c.r[0] += 91;  // 0600F3BE add #91,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0600F3C0 mov.l @(r0,r14),r3
    m.st32(c.r[0] + c.r[11], c.r[3]);  // 0600F3C2 mov.l r3,@(r0,r11)
    c.r[3] = 0x000E0000u;  // 0600F3C4 mov.l 0x0600F490,r3
    c.r[0] = 0x40u;  // 0600F3C6 mov #64,r0
    m.st32(c.r[0] + c.r[11], c.r[13]);  // 0600F3C8 mov.l r13,@(r0,r11)
    c.r[0] = 0x44u;  // 0600F3CA mov #68,r0
    m.st32(c.r[0] + c.r[11], c.r[13]);  // 0600F3CC mov.l r13,@(r0,r11)
    m.st32(c.r[11] + 48, c.r[3]);  // 0600F3CE mov.l r3,@(48,r11)
L_0600F3D0:
    c.r[2] = m.ld32(c.r[14] + 48);  // 0600F3D0 mov.l @(48,r14),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 0600F3D2 cmp/ge r5,r2
    if (c.t) { goto L_0600F3D8; }  // 0600F3D4 bt 0x0600F3D8
    m.st32(c.r[14] + 48, c.r[5]);  // 0600F3D6 mov.l r5,@(48,r14)
L_0600F3D8:
    c.r[1] = 0x8Au;  // 0600F3D8 mov.w 0x0600F48E,r1
    c.r[0] = 0x68u;  // 0600F3DA mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0600F3DC mov.w r13,@(r0,r14)
    c.r[1] += c.r[14];  // 0600F3DE add r14,r1
    c.r[0] = 0x66u;  // 0600F3E0 mov #102,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F3E2 mov.b @(r0,r14),r0
    c.r[0] &= 0x7Eu;  // 0600F3E4 and #126,r0
    m.st16(c.r[1], c.r[0]);  // 0600F3E6 mov.w r0,@r1
    c.r[0] = 0x66u;  // 0600F3E8 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0600F3EA mov.b r13,@(r0,r14)
    c.r[0] = 0x65u;  // 0600F3EC mov #101,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F3EE mov.b @(r0,r14),r3
    c.r[0] = 0x5Cu;  // 0600F3F0 mov #92,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600F3F2 mov.b @(r0,r14),r2
    c.r[2] -= c.r[3];  // 0600F3F4 sub r3,r2
    m.st8(c.r[15], c.r[2]);  // 0600F3F6 mov.b r2,@r15
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0600F3F8 exts.b r2,r2
    c.t = (int32_t)c.r[2] >= 0;  // 0600F3FA cmp/pz r2
