/**
 * @file oth2_native_game_p147_06014D08_guest_06015092_06015222.inc
 * @brief Guest-PC range 0x06015092 through 0x06015222 inside native entry 0x06014D08.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[2] = 0x5u;  // 06015092 mov #5,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06015094 mov.b @r15,r3
    c.r[4] <<= 2;  // 06015096 shll2 r4
    c.r[4] += c.r[10];  // 06015098 add r10,r4
    c.r[3] = c.r[3] & 0xFFu;  // 0601509A extu.b r3,r3
    m.st16(c.r[4], c.r[3]);  // 0601509C mov.w r3,@r4
    m.st16(c.r[4] + 2, c.r[0]);  // 0601509E mov.w r0,@(2,r4)
    c.r[3] = m.ld32(c.r[14]);  // 060150A0 mov.l @r14,r3
    c.r[3] <<= 2;  // 060150A2 shll2 r3
    c.r[3] <<= 2;  // 060150A4 shll2 r3
    c.r[3] += c.r[11];  // 060150A6 add r11,r3
    m.st8(c.r[3], c.r[2]);  // 060150A8 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 060150AA mov.l @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 060150AC mov.b @(4,r15),r0
    c.r[3] <<= 2;  // 060150AE shll2 r3
    c.r[3] <<= 2;  // 060150B0 shll2 r3
    c.r[3] += c.r[11];  // 060150B2 add r11,r3
    m.st8(c.r[3] + 2, c.r[0]);  // 060150B4 mov.b r0,@(2,r3)
    c.r[3] = m.ld32(c.r[14]);  // 060150B6 mov.l @r14,r3
    c.r[4] = m.ld32(c.r[15] + 32);  // 060150B8 mov.l @(32,r15),r4
    c.r[3] <<= 2;  // 060150BA shll2 r3
    c.r[3] <<= 2;  // 060150BC shll2 r3
    c.r[3] += c.r[11];  // 060150BE add r11,r3
    c.r[2] = c.r[4];  // 060150C0 mov r4,r2
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060150C2 shll r4
    c.r[2] <<= 2;  // 060150C4 shll2 r2
    c.r[4] += c.r[2];  // 060150C6 add r2,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060150C8 extu.b r4,r4
    c.r[4] += c.r[8];  // 060150CA add r8,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 2);  // 060150CC mov.b @(2,r4),r0
    m.st8(c.r[3] + 3, c.r[0]);  // 060150CE mov.b r0,@(3,r3)
    c.r[3] = m.ld32(c.r[14]);  // 060150D0 mov.l @r14,r3
    c.r[0] = c.r[13];  // 060150D2 mov r13,r0
    c.r[3] <<= 2;  // 060150D4 shll2 r3
    c.r[3] <<= 2;  // 060150D6 shll2 r3
    c.r[3] += c.r[11];  // 060150D8 add r11,r3
    m.st8(c.r[3] + 4, c.r[0]);  // 060150DA mov.b r0,@(4,r3)
    c.r[3] = m.ld32(c.r[14]);  // 060150DC mov.l @r14,r3
    c.r[3] += 1;  // 060150DE add #1,r3
    m.st32(c.r[14], c.r[3]);  // 060150E0 mov.l r3,@r14
    c.r[2] = c.r[3];  // 060150E2 mov r3,r2
    c.r[2] <<= 2;  // 060150E4 shll2 r2
    c.r[2] <<= 2;  // 060150E6 shll2 r2
    c.r[2] += c.r[11];  // 060150E8 add r11,r2
    c.r[3] = 0xEu;  // 060150EA mov #14,r3
    m.st8(c.r[2], c.r[3]);  // 060150EC mov.b r3,@r2
    c.r[2] = m.ld32(c.r[14]);  // 060150EE mov.l @r14,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 060150F0 mov.b @(4,r15),r0
    c.r[2] <<= 2;  // 060150F2 shll2 r2
    c.r[2] <<= 2;  // 060150F4 shll2 r2
    c.r[2] += c.r[11];  // 060150F6 add r11,r2
    m.st8(c.r[2] + 2, c.r[0]);  // 060150F8 mov.b r0,@(2,r2)
    c.r[3] = m.ld32(c.r[14]);  // 060150FA mov.l @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 3);  // 060150FC mov.b @(3,r4),r0
    c.r[3] <<= 2;  // 060150FE shll2 r3
    c.r[3] <<= 2;  // 06015100 shll2 r3
    c.r[3] += c.r[11];  // 06015102 add r11,r3
    m.st8(c.r[3] + 3, c.r[0]);  // 06015104 mov.b r0,@(3,r3)
    c.r[3] = m.ld32(c.r[14]);  // 06015106 mov.l @r14,r3
    c.r[3] += 1;  // 06015108 add #1,r3
    m.st32(c.r[14], c.r[3]);  // 0601510A mov.l r3,@r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 0601510C mov.w @(4,r4),r0
    c.r[1] = 0x1u;  // 0601510E mov #1,r1
    c.r[3] = 0x06082944u;  // 06015110 mov.l 0x06015228,r3
    c.r[5] = c.r[0];  // 06015112 mov r0,r5
    c.r[2] = m.ld32(c.r[14]);  // 06015114 mov.l @r14,r2
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06015116 shll r5
    c.r[5] += c.r[3];  // 06015118 add r3,r5
    c.r[2] <<= 2;  // 0601511A shll2 r2
    c.r[2] <<= 2;  // 0601511C shll2 r2
    c.r[2] += c.r[11];  // 0601511E add r11,r2
    m.st8(c.r[2], c.r[1]);  // 06015120 mov.b r1,@r2
    c.r[2] = m.ld32(c.r[14]);  // 06015122 mov.l @r14,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 06015124 mov.b @(4,r15),r0
    c.r[2] <<= 2;  // 06015126 shll2 r2
    c.r[2] <<= 2;  // 06015128 shll2 r2
    c.r[2] += c.r[11];  // 0601512A add r11,r2
    m.st8(c.r[2] + 2, c.r[0]);  // 0601512C mov.b r0,@(2,r2)
    c.r[2] = m.ld32(c.r[14]);  // 0601512E mov.l @r14,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]); c.r[5] += 1;  // 06015130 mov.b @r5+,r0
    c.r[2] <<= 2;  // 06015132 shll2 r2
    c.r[2] <<= 2;  // 06015134 shll2 r2
    c.r[2] += c.r[11];  // 06015136 add r11,r2
    m.st8(c.r[2] + 3, c.r[0]);  // 06015138 mov.b r0,@(3,r2)
    c.r[2] = m.ld32(c.r[14]);  // 0601513A mov.l @r14,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0601513C mov.b @r5,r0
    c.r[2] <<= 2;  // 0601513E shll2 r2
    c.r[2] <<= 2;  // 06015140 shll2 r2
    c.r[2] += c.r[11];  // 06015142 add r11,r2
    m.st8(c.r[2] + 4, c.r[0]);  // 06015144 mov.b r0,@(4,r2)
    c.r[2] = m.ld32(c.r[14]);  // 06015146 mov.l @r14,r2
    c.r[2] <<= 2;  // 06015148 shll2 r2
    c.r[2] <<= 2;  // 0601514A shll2 r2
    c.r[2] += c.r[11];  // 0601514C add r11,r2
    c.r[0] = c.r[13];  // 0601514E mov r13,r0
    m.st8(c.r[2] + 5, c.r[0]);  // 06015150 mov.b r0,@(5,r2)
    c.r[2] = m.ld32(c.r[14]);  // 06015152 mov.l @r14,r2
    c.r[2] += 1;  // 06015154 add #1,r2
    m.st32(c.r[14], c.r[2]);  // 06015156 mov.l r2,@r14
    m.st8(c.r[4], c.r[0]);  // 06015158 mov.b r0,@r4
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0601515A mov.w @r12,r1
    c.r[1] -= 1;  // 0601515C add #-1,r1
    m.st16(c.r[12], c.r[1]);  // 0601515E mov.w r1,@r12
    c.r[2] = m.ld32(c.r[15] + 20);  // 06015160 mov.l @(20,r15),r2
    c.r[2] -= 1;  // 06015162 add #-1,r2
    m.st32(c.r[15] + 20, c.r[2]);  // 06015164 mov.l r2,@(20,r15)
L_06015166:
    c.r[5] = m.ld32(c.r[15] + 8);  // 06015166 mov.l @(8,r15),r5
    c.r[3] = m.ld32(c.r[15] + 16);  // 06015168 mov.l @(16,r15),r3
    c.r[4] = c.r[5];  // 0601516A mov r5,r4
    c.t = c.r[4] >= c.r[3];  // 0601516C cmp/hs r3,r4
    { const bool k = c.t; c.r[6] = c.r[5]; if (k) { goto L_060151F0; } }  // 0601516E bt/s 0x060151F0 ; mov r5,r6
L_06015172:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06015172 mov.b @r4,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06015174 tst r1,r1
    if (c.t) { goto L_0601518A; }  // 06015176 bt 0x0601518A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6] + 1);  // 06015178 mov.b @(1,r6),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601517A exts.w r7,r3
    c.r[0] = c.r[0] & 0xFFu;  // 0601517C extu.b r0,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601517E cmp/ge r3,r0
    if (c.t) { goto L_0601518A; }  // 06015180 bt 0x0601518A
    m.st8(c.r[5], c.r[13]);  // 06015182 mov.b r13,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06015184 mov.w @r12,r3
    c.r[3] -= 1;  // 06015186 add #-1,r3
    m.st16(c.r[12], c.r[3]);  // 06015188 mov.w r3,@r12
L_0601518A:
    c.r[5] += 6;  // 0601518A add #6,r5
    c.r[4] += 6;  // 0601518C add #6,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0601518E mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06015190 tst r0,r0
    { const bool k = c.t; c.r[6] += 6; if (k) { goto L_060151A8; } }  // 06015192 bt/s 0x060151A8 ; add #6,r6
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 06015196 exts.w r7,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6] + 1);  // 06015198 mov.b @(1,r6),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0601519A extu.b r0,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601519C cmp/ge r3,r0
    if (c.t) { goto L_060151A8; }  // 0601519E bt 0x060151A8
    m.st8(c.r[5], c.r[13]);  // 060151A0 mov.b r13,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 060151A2 mov.w @r12,r3
    c.r[3] -= 1;  // 060151A4 add #-1,r3
    m.st16(c.r[12], c.r[3]);  // 060151A6 mov.w r3,@r12
L_060151A8:
    c.r[5] += 6;  // 060151A8 add #6,r5
    c.r[4] += 6;  // 060151AA add #6,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060151AC mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060151AE tst r0,r0
    { const bool k = c.t; c.r[6] += 6; if (k) { goto L_060151C6; } }  // 060151B0 bt/s 0x060151C6 ; add #6,r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6] + 1);  // 060151B4 mov.b @(1,r6),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 060151B6 exts.w r7,r3
    c.r[0] = c.r[0] & 0xFFu;  // 060151B8 extu.b r0,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 060151BA cmp/ge r3,r0
    if (c.t) { goto L_060151C6; }  // 060151BC bt 0x060151C6
    m.st8(c.r[5], c.r[13]);  // 060151BE mov.b r13,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 060151C0 mov.w @r12,r3
    c.r[3] -= 1;  // 060151C2 add #-1,r3
    m.st16(c.r[12], c.r[3]);  // 060151C4 mov.w r3,@r12
L_060151C6:
    c.r[5] += 6;  // 060151C6 add #6,r5
    c.r[4] += 6;  // 060151C8 add #6,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060151CA mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060151CC tst r0,r0
    { const bool k = c.t; c.r[6] += 6; if (k) { goto L_060151E4; } }  // 060151CE bt/s 0x060151E4 ; add #6,r6
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 060151D2 exts.w r7,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6] + 1);  // 060151D4 mov.b @(1,r6),r0
    c.r[0] = c.r[0] & 0xFFu;  // 060151D6 extu.b r0,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 060151D8 cmp/ge r3,r0
    if (c.t) { goto L_060151E4; }  // 060151DA bt 0x060151E4
    m.st8(c.r[5], c.r[13]);  // 060151DC mov.b r13,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 060151DE mov.w @r12,r3
    c.r[3] -= 1;  // 060151E0 add #-1,r3
    m.st16(c.r[12], c.r[3]);  // 060151E2 mov.w r3,@r12
L_060151E4:
    c.r[2] = m.ld32(c.r[15] + 16);  // 060151E4 mov.l @(16,r15),r2
    c.r[5] += 6;  // 060151E6 add #6,r5
    c.r[4] += 6;  // 060151E8 add #6,r4
    c.t = c.r[4] >= c.r[2];  // 060151EA cmp/hs r2,r4
    { const bool k = !c.t; c.r[6] += 6; if (k) { poll(); goto L_06015172; } }  // 060151EC bf/s 0x06015172 ; add #6,r6
L_060151F0:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 060151F0 mov.w @r12,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060151F2 tst r1,r1
    if (c.t) { goto L_06015200; }  // 060151F4 bt 0x06015200
    c.r[2] = m.ld32(c.r[15] + 20);  // 060151F6 mov.l @(20,r15),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060151F8 tst r2,r2
    if (c.t) { goto L_06015200; }  // 060151FA bt 0x06015200
    poll(); goto L_06014F50;  // 060151FC bra 0x06014F50 ; nop
L_06015200:
    c.r[2] = m.ld32(c.r[14]);  // 06015200 mov.l @r14,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06015202 tst r2,r2
    if (c.t) { goto L_06015212; }  // 06015204 bt 0x06015212
    c.r[5] = c.r[11];  // 06015206 mov r11,r5
    c.pr = 0x0601520Cu; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, 0x06014A34u);   // 06015208 bsr 0x06014A34 ; mov.l @r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601520C tst r0,r0
    if (!c.t) { goto L_06015212; }  // 0601520E bf 0x06015212
    m.st32(c.r[14], c.r[13]);  // 06015210 mov.l r13,@r14
L_06015212:
    c.r[15] += 40;  // 06015212 add #40,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06015214 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06015216 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06015218 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601521A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601521C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601521E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06015220 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06015222 rts ; mov.l @r15+,r14
