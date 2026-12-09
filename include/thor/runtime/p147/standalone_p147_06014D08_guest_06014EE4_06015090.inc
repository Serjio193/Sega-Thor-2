/**
 * @file oth2_native_game_p147_06014D08_guest_06014EE4_06015090.inc
 * @brief Guest-PC range 0x06014EE4 through 0x06015090 inside native entry 0x06014D08.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    m.st16(c.r[12], c.r[2]);  // 06014EE4 mov.w r2,@r12
L_06014EE6:
    c.r[4] += 6;  // 06014EE6 add #6,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06014EE8 mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014EEA tst r0,r0
    { const bool k = c.t; c.r[5] += 6; if (k) { goto L_06014F02; } }  // 06014EEC bt/s 0x06014F02 ; add #6,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06014EF0 mov.b @r5,r3
    c.r[3] -= 1;  // 06014EF2 add #-1,r3
    m.st8(c.r[5], c.r[3]);  // 06014EF4 mov.b r3,@r5
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06014EF6 exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014EF8 tst r3,r3
    if (!c.t) { goto L_06014F02; }  // 06014EFA bf 0x06014F02
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06014EFC mov.w @r12,r2
    c.r[2] -= 1;  // 06014EFE add #-1,r2
    m.st16(c.r[12], c.r[2]);  // 06014F00 mov.w r2,@r12
L_06014F02:
    c.r[4] += 6;  // 06014F02 add #6,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06014F04 mov.b @r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014F06 tst r0,r0
    { const bool k = c.t; c.r[5] += 6; if (k) { goto L_06014F1E; } }  // 06014F08 bt/s 0x06014F1E ; add #6,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06014F0C mov.b @r5,r3
    c.r[3] -= 1;  // 06014F0E add #-1,r3
    m.st8(c.r[5], c.r[3]);  // 06014F10 mov.b r3,@r5
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06014F12 exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06014F14 tst r3,r3
    if (!c.t) { goto L_06014F1E; }  // 06014F16 bf 0x06014F1E
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06014F18 mov.w @r12,r2
    c.r[2] -= 1;  // 06014F1A add #-1,r2
    m.st16(c.r[12], c.r[2]);  // 06014F1C mov.w r2,@r12
L_06014F1E:
    c.r[4] += 6;  // 06014F1E add #6,r4
    c.t = c.r[4] >= c.r[6];  // 06014F20 cmp/hs r6,r4
    { const bool k = !c.t; c.r[5] += 6; if (k) { poll(); goto L_06014EB2; } }  // 06014F22 bf/s 0x06014EB2 ; add #6,r5
L_06014F26:
    c.r[11] = 0x06083C84u;  // 06014F26 mov.l 0x06014F88,r11
    c.r[14] = 0x06095038u;  // 06014F28 mov.l 0x06014F8C,r14
    c.r[4] = m.ld32(c.r[14]);  // 06014F2A mov.l @r14,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06014F2C tst r4,r4
    if (c.t) { goto L_06014F3E; }  // 06014F2E bt 0x06014F3E
    c.pr = 0x06014F34u; c.r[5] = c.r[11]; poll(); call(c, c.pr, 0x06014A34u);   // 06014F30 bsr 0x06014A34 ; mov r11,r5
    c.t = c.r[0] == 0x1u;  // 06014F34 cmp/eq #1,r0
    if (!c.t) { goto L_06014F3C; }  // 06014F36 bf 0x06014F3C
    goto L_06015212;  // 06014F38 bra 0x06015212 ; nop
L_06014F3C:
    m.st32(c.r[14], c.r[13]);  // 06014F3C mov.l r13,@r14
L_06014F3E:
    c.r[3] = 0x2u;  // 06014F3E mov #2,r3
    c.r[2] = 0xC0u;  // 06014F40 mov.w 0x06014F84,r2
    m.st32(c.r[15] + 20, c.r[3]);  // 06014F42 mov.l r3,@(20,r15)
    c.r[2] += c.r[8];  // 06014F44 add r8,r2
    c.r[3] = c.r[8];  // 06014F46 mov r8,r3
    m.st32(c.r[15] + 16, c.r[2]);  // 06014F48 mov.l r2,@(16,r15)
    m.st32(c.r[15] + 8, c.r[3]);  // 06014F4A mov.l r3,@(8,r15)
    c.r[9] = 0x20u; goto L_060151F0;  // 06014F4C bra 0x060151F0 ; mov #32,r9
L_06014F50:
    c.r[4] = c.r[13];  // 06014F50 mov r13,r4
L_06014F52:
    c.r[3] = c.r[4];  // 06014F52 mov r4,r3
    c.r[2] = c.r[4];  // 06014F54 mov r4,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06014F56 shll r3
    c.r[2] <<= 2;  // 06014F58 shll2 r2
    c.r[3] += c.r[2];  // 06014F5A add r2,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06014F5C extu.b r3,r3
    c.r[3] += c.r[8];  // 06014F5E add r8,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06014F60 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014F62 tst r0,r0
    if (c.t) { goto L_06014F90; }  // 06014F64 bt 0x06014F90
    c.r[5] = c.r[4];  // 06014F66 mov r4,r5
    c.r[3] = c.r[4];  // 06014F68 mov r4,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06014F6A shll r5
    c.r[3] <<= 2;  // 06014F6C shll2 r3
    c.r[5] += c.r[3];  // 06014F6E add r3,r5
    c.r[5] = c.r[5] & 0xFFu;  // 06014F70 extu.b r5,r5
    c.r[5] += c.r[8];  // 06014F72 add r8,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06014F74 mov.b @r5,r2
    c.r[0] = 0x18u;  // 06014F76 mov #24,r0
    m.st8(c.r[0] + c.r[15], c.r[2]);  // 06014F78 mov.b r2,@(r0,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06014F7A mov.b @(1,r5),r0
    m.st8(c.r[15], c.r[0]);  // 06014F7C mov.b r0,@r15
    m.st32(c.r[15] + 32, c.r[4]);  // 06014F7E mov.l r4,@(32,r15)
    c.r[4] += 1; goto L_06014F96;  // 06014F80 bra 0x06014F96 ; add #1,r4
L_06014F90:
    c.r[4] += 1;  // 06014F90 add #1,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[9];  // 06014F92 cmp/ge r9,r4
    if (!c.t) { poll(); goto L_06014F52; }  // 06014F94 bf 0x06014F52
L_06014F96:
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[9];  // 06014F96 cmp/ge r9,r4
    if (c.t) { goto L_06014FF6; }  // 06014F98 bt 0x06014FF6
L_06014F9A:
    c.r[2] = c.r[4];  // 06014F9A mov r4,r2
    c.r[3] = c.r[4];  // 06014F9C mov r4,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06014F9E shll r2
    c.r[3] <<= 2;  // 06014FA0 shll2 r3
    c.r[2] += c.r[3];  // 06014FA2 add r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06014FA4 extu.b r2,r2
    c.r[2] += c.r[8];  // 06014FA6 add r8,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06014FA8 mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06014FAA tst r0,r0
    if (c.t) { goto L_06014FF0; }  // 06014FAC bt 0x06014FF0
    c.r[5] = c.r[4];  // 06014FAE mov r4,r5
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06014FB0 mov.b @r15,r6
    c.r[3] = c.r[4];  // 06014FB2 mov r4,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06014FB4 shll r5
    c.r[3] <<= 2;  // 06014FB6 shll2 r3
    c.r[5] += c.r[3];  // 06014FB8 add r3,r5
    c.r[5] = c.r[5] & 0xFFu;  // 06014FBA extu.b r5,r5
    c.r[5] += c.r[8];  // 06014FBC add r8,r5
    c.r[6] = c.r[6] & 0xFFu;  // 06014FBE extu.b r6,r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06014FC0 mov.b @(1,r5),r0
    c.r[7] = c.r[0] & 0xFFu;  // 06014FC2 extu.b r0,r7
    c.t = (int32_t)c.r[7] > (int32_t)c.r[6];  // 06014FC4 cmp/gt r6,r7
    if (c.t) { goto L_06014FD6; }  // 06014FC6 bt 0x06014FD6
    c.t = c.r[7] == c.r[6];  // 06014FC8 cmp/eq r6,r7
    if (!c.t) { goto L_06014FF0; }  // 06014FCA bf 0x06014FF0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06014FCC mov.b @r5,r3
    c.r[0] = 0x18u;  // 06014FCE mov #24,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 06014FD0 mov.b @(r0,r15),r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06014FD2 cmp/ge r2,r3
    if (c.t) { goto L_06014FF0; }  // 06014FD4 bt 0x06014FF0
L_06014FD6:
    c.r[5] = c.r[4];  // 06014FD6 mov r4,r5
    c.r[3] = c.r[4];  // 06014FD8 mov r4,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06014FDA shll r5
    c.r[3] <<= 2;  // 06014FDC shll2 r3
    c.r[5] += c.r[3];  // 06014FDE add r3,r5
    c.r[5] = c.r[5] & 0xFFu;  // 06014FE0 extu.b r5,r5
    c.r[5] += c.r[8];  // 06014FE2 add r8,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06014FE4 mov.b @r5,r2
    c.r[0] = 0x18u;  // 06014FE6 mov #24,r0
    m.st8(c.r[0] + c.r[15], c.r[2]);  // 06014FE8 mov.b r2,@(r0,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06014FEA mov.b @(1,r5),r0
    m.st8(c.r[15], c.r[0]);  // 06014FEC mov.b r0,@r15
    m.st32(c.r[15] + 32, c.r[4]);  // 06014FEE mov.l r4,@(32,r15)
L_06014FF0:
    c.r[4] += 1;  // 06014FF0 add #1,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[9];  // 06014FF2 cmp/ge r9,r4
    if (!c.t) { poll(); goto L_06014F9A; }  // 06014FF4 bf 0x06014F9A
L_06014FF6:
    c.r[4] = c.r[13];  // 06014FF6 mov r13,r4
    c.r[7] = 0x100u;  // 06014FF8 mov.w 0x06015018,r7
L_06014FFA:
    c.r[2] = c.r[4];  // 06014FFA mov r4,r2
    c.r[2] <<= 2;  // 06014FFC shll2 r2
    c.r[2] += c.r[10];  // 06014FFE add r10,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06015000 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06015002 tst r3,r3
    if (!c.t) { goto L_0601501A; }  // 06015004 bf 0x0601501A
    c.r[5] = c.r[4];  // 06015006 mov r4,r5
    c.r[5] <<= 2;  // 06015008 shll2 r5
    c.r[5] += c.r[10];  // 0601500A add r10,r5
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601500C mov.w @r5,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 0601500E mov.w @(2,r5),r0
    m.st16(c.r[15] + 28, c.r[0]);  // 06015010 mov.w r0,@(28,r15)
    m.st32(c.r[15] + 12, c.r[4]);  // 06015012 mov.l r4,@(12,r15)
    goto L_06015050;  // 06015014 bra 0x06015050 ; nop
L_0601501A:
    c.r[5] = c.r[4];  // 0601501A mov r4,r5
    c.r[5] <<= 2;  // 0601501C shll2 r5
    c.r[5] += c.r[10];  // 0601501E add r10,r5
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06015020 mov.w @r5,r6
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 06015022 exts.w r7,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06015024 mov.l r3,@(4,r15)
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[3];  // 06015026 cmp/ge r3,r6
    if (!c.t) { goto L_0601503A; }  // 06015028 bf 0x0601503A
    c.t = c.r[6] == c.r[3];  // 0601502A cmp/eq r3,r6
    if (!c.t) { goto L_06015048; }  // 0601502C bf 0x06015048
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 0601502E mov.w @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06015030 extu.w r0,r0
    c.r[3] = c.r[0];  // 06015032 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 06015034 mov.w @(28,r15),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06015036 cmp/gt r0,r3
    if (!c.t) { goto L_06015048; }  // 06015038 bf 0x06015048
L_0601503A:
    c.r[5] = c.r[4];  // 0601503A mov r4,r5
    c.r[5] <<= 2;  // 0601503C shll2 r5
    c.r[5] += c.r[10];  // 0601503E add r10,r5
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06015040 mov.w @r5,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06015042 mov.w @(2,r5),r0
    m.st16(c.r[15] + 28, c.r[0]);  // 06015044 mov.w r0,@(28,r15)
    m.st32(c.r[15] + 12, c.r[4]);  // 06015046 mov.l r4,@(12,r15)
L_06015048:
    c.r[4] += 1;  // 06015048 add #1,r4
    c.r[3] = 0x7u;  // 0601504A mov #7,r3
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 0601504C cmp/ge r3,r4
    if (!c.t) { poll(); goto L_06014FFA; }  // 0601504E bf 0x06014FFA
L_06015050:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06015050 mov.b @r15,r1
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 06015052 exts.w r7,r3
    c.r[1] = c.r[1] & 0xFFu;  // 06015054 extu.b r1,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 06015056 cmp/ge r3,r1
    if (c.t) { goto L_0601505E; }  // 06015058 bt 0x0601505E
    goto L_06015166;  // 0601505A bra 0x06015166 ; nop
L_0601505E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 15);  // 0601505E mov.b @(15,r15),r0
    c.r[0] += 1;  // 06015060 add #1,r0
    m.st8(c.r[15] + 4, c.r[0]);  // 06015062 mov.b r0,@(4,r15)
    c.r[3] = m.ld32(c.r[15] + 12);  // 06015064 mov.l @(12,r15),r3
    c.r[3] <<= 2;  // 06015066 shll2 r3
    c.r[3] += c.r[10];  // 06015068 add r10,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601506A mov.w @r3,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601506C cmp/pl r2
    if (!c.t) { goto L_0601508E; }  // 0601506E bf 0x0601508E
    c.r[2] = m.ld32(c.r[14]);  // 06015070 mov.l @r14,r2
    c.r[3] = 0x2u;  // 06015072 mov #2,r3
    c.r[2] <<= 2;  // 06015074 shll2 r2
    c.r[2] <<= 2;  // 06015076 shll2 r2
    c.r[2] += c.r[11];  // 06015078 add r11,r2
    m.st8(c.r[2], c.r[3]);  // 0601507A mov.b r3,@r2
    c.r[2] = m.ld32(c.r[14]);  // 0601507C mov.l @r14,r2
    c.r[2] <<= 2;  // 0601507E shll2 r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 06015080 mov.b @(4,r15),r0
    c.r[2] <<= 2;  // 06015082 shll2 r2
    c.r[2] += c.r[11];  // 06015084 add r11,r2
    m.st8(c.r[2] + 2, c.r[0]);  // 06015086 mov.b r0,@(2,r2)
    c.r[3] = m.ld32(c.r[14]);  // 06015088 mov.l @r14,r3
    c.r[3] += 1;  // 0601508A add #1,r3
    m.st32(c.r[14], c.r[3]);  // 0601508C mov.l r3,@r14
L_0601508E:
    c.r[0] = c.r[13];  // 0601508E mov r13,r0
    c.r[4] = m.ld32(c.r[15] + 12);  // 06015090 mov.l @(12,r15),r4
