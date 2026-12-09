/**
 * @file oth2_native_game_p147_06074390_guest_06074938_06074B38.inc
 * @brief Guest-PC range 0x06074938 through 0x06074B38 inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[4] = c.r[4] & 0xFFu;  // 06074938 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607493A extu.w r4,r4
    c.r[4] <<= 8;  // 0607493C shll8 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0607493E shll r4
    c.r[3] = 0x200u;  // 06074940 mov.w 0x060749AE,r3
    c.r[4] &= c.r[3];  // 06074942 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074944 extu.w r4,r4
    c.r[2] = 0xFDFFu;  // 06074946 mov.l 0x060749C4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074948 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607494A mov r0,r3
    c.r[3] &= c.r[2];  // 0607494C and r2,r3
    c.r[0] = c.r[3];  // 0607494E mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074950 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074952 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 06074954 mov r0,r3
    c.r[3] |= c.r[4];  // 06074956 or r4,r3
    c.r[0] = c.r[3];  // 06074958 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 0607495A mov.w r0,@(2,r6)
    c.r[0] = 0x06087E38u;  // 0607495C mov.l 0x060749C8,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 0607495E mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074960 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074962 cmp/eq #1,r0
    { const bool k = !c.t; c.r[13] = 0x8u; if (k) { goto L_06074A46; } }  // 06074964 bf/s 0x06074A46 ; mov #8,r13
    c.r[0] = 0x06087E39u;  // 06074968 mov.l 0x060749CC,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 0607496A mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607496C extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 0607496E cmp/eq #1,r0
    if (!c.t) { goto L_06074A46; }  // 06074970 bf 0x06074A46
    c.r[2] = 0xFFF0u;  // 06074972 mov.l 0x060749D0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 22);  // 06074974 mov.w @(22,r6),r0
    c.r[3] = c.r[0];  // 06074976 mov r0,r3
    c.r[3] &= c.r[2];  // 06074978 and r2,r3
    c.r[0] = c.r[3];  // 0607497A mov r3,r0
    m.st16(c.r[6] + 22, c.r[0]);  // 0607497C mov.w r0,@(22,r6)
    c.r[4] = c.r[6];  // 0607497E mov r6,r4
    c.r[4] += 22;  // 06074980 add #22,r4
    c.r[11] = 0x0u;  // 06074982 mov #0,r11
    c.r[3] = c.r[6];  // 06074984 mov r6,r3
    c.r[3] += 40;  // 06074986 add #40,r3
    c.r[10] = c.r[3];  // 06074988 mov r3,r10
    c.r[3] += 16;  // 0607498A add #16,r3
    m.st32(c.r[15] + 8, c.r[3]);  // 0607498C mov.l r3,@(8,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 0607498E mov.b @(3,r5),r0
    c.r[3] = c.r[0];  // 06074990 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074992 extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074994 mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074996 mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074998 extu.w r2,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0607499A mov.l r2,@(4,r15)
    c.r[2] <<= 8;  // 0607499C shll8 r2
    c.r[1] = 0x300u;  // 0607499E mov.w 0x060749B0,r1
    c.r[2] &= c.r[1];  // 060749A0 and r1,r2
    goto L_060749D4;  // 060749A2 bra 0x060749D4 ; nop
L_060749D4:
    c.r[0] = m.ld32(c.r[15] + 4);  // 060749D4 mov.l @(4,r15),r0
    c.r[0] <<= 8;  // 060749D6 shll8 r0
    c.r[0] <<= 2;  // 060749D8 shll2 r0
    c.r[0] <<= 2;  // 060749DA shll2 r0
    c.r[1] = 0x3000u;  // 060749DC mov.w 0x06074ACA,r1
    c.r[0] &= c.r[1];  // 060749DE and r1,r0
    c.r[2] |= c.r[0];  // 060749E0 or r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060749E2 extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 060749E4 mov.w r2,@r15
    c.r[3] = 0xFCFFu;  // 060749E6 mov.l 0x06074AD0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060749E8 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 060749EA mov r0,r2
    c.r[2] &= c.r[3];  // 060749EC and r3,r2
    c.r[0] = c.r[2];  // 060749EE mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060749F0 mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060749F2 mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 060749F4 extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060749F6 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 060749F8 mov r0,r2
    c.r[2] |= c.r[3];  // 060749FA or r3,r2
    c.r[0] = c.r[2];  // 060749FC mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060749FE mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 7);  // 06074A00 mov.b @(7,r5),r0
    c.r[3] = c.r[0];  // 06074A02 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074A04 extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074A06 mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074A08 mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074A0A extu.w r2,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 06074A0C mov.l r2,@(4,r15)
    c.r[2] <<= 8;  // 06074A0E shll8 r2
    c.r[2] <<= 2;  // 06074A10 shll2 r2
    c.r[1] >>= 2;  // 06074A12 shlr2 r1
    c.r[2] &= c.r[1];  // 06074A14 and r1,r2
    c.r[0] = m.ld32(c.r[15] + 4);  // 06074A16 mov.l @(4,r15),r0
    c.r[0] <<= 8;  // 06074A18 shll8 r0
    c.r[0] <<= 2;  // 06074A1A shll2 r0
    c.r[0] <<= 2;  // 06074A1C shll2 r0
    c.r[0] <<= 2;  // 06074A1E shll2 r0
    c.r[1] = 0xC000u;  // 06074A20 mov.l 0x06074AD4,r1
    c.r[0] &= c.r[1];  // 06074A22 and r1,r0
    c.r[2] |= c.r[0];  // 06074A24 or r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074A26 extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 06074A28 mov.w r2,@r15
    c.r[3] = 0x33FFu;  // 06074A2A mov.w 0x06074ACC,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074A2C mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074A2E mov r0,r2
    c.r[2] &= c.r[3];  // 06074A30 and r3,r2
    c.r[0] = c.r[2];  // 06074A32 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074A34 mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074A36 mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074A38 extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074A3A mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074A3C mov r0,r2
    c.r[2] |= c.r[3];  // 06074A3E or r3,r2
    c.r[0] = c.r[2];  // 06074A40 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]); goto L_06074D10;  // 06074A42 bra 0x06074D10 ; mov.w r0,@(18,r6)
L_06074A46:
    c.r[0] = 0x06087E38u;  // 06074A46 mov.l 0x06074AD8,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06074A48 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074A4A extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074A4C cmp/eq #1,r0
    if (!c.t) { goto L_06074AE4; }  // 06074A4E bf 0x06074AE4
    c.r[2] = 0xFFF0u;  // 06074A50 mov.l 0x06074ADC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 22);  // 06074A52 mov.w @(22,r6),r0
    c.r[3] = c.r[0];  // 06074A54 mov r0,r3
    c.r[3] &= c.r[2];  // 06074A56 and r2,r3
    c.r[0] = c.r[3];  // 06074A58 mov r3,r0
    m.st16(c.r[6] + 22, c.r[0]);  // 06074A5A mov.w r0,@(22,r6)
    c.r[4] = c.r[6];  // 06074A5C mov r6,r4
    c.r[4] += 22;  // 06074A5E add #22,r4
    c.r[11] = 0x0u;  // 06074A60 mov #0,r11
    c.r[10] = c.r[6];  // 06074A62 mov r6,r10
    c.r[10] += 40;  // 06074A64 add #40,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 06074A66 mov.b @(3,r5),r0
    c.r[3] = c.r[0];  // 06074A68 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074A6A extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074A6C mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074A6E mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074A70 extu.w r2,r2
    c.r[2] <<= 8;  // 06074A72 shll8 r2
    c.r[1] = 0x300u;  // 06074A74 mov.w 0x06074ACE,r1
    c.r[2] &= c.r[1];  // 06074A76 and r1,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074A78 extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 06074A7A mov.w r2,@r15
    c.r[3] = 0xFCFFu;  // 06074A7C mov.l 0x06074AD0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074A7E mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074A80 mov r0,r2
    c.r[2] &= c.r[3];  // 06074A82 and r3,r2
    c.r[0] = c.r[2];  // 06074A84 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074A86 mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074A88 mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074A8A extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074A8C mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074A8E mov r0,r2
    c.r[2] |= c.r[3];  // 06074A90 or r3,r2
    c.r[0] = c.r[2];  // 06074A92 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074A94 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 7);  // 06074A96 mov.b @(7,r5),r0
    c.r[3] = c.r[0];  // 06074A98 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074A9A extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074A9C mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074A9E mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074AA0 extu.w r2,r2
    c.r[2] <<= 8;  // 06074AA2 shll8 r2
    c.r[2] <<= 2;  // 06074AA4 shll2 r2
    c.r[1] <<= 2;  // 06074AA6 shll2 r1
    c.r[2] &= c.r[1];  // 06074AA8 and r1,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074AAA extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 06074AAC mov.w r2,@r15
    c.r[3] = 0xF3FFu;  // 06074AAE mov.l 0x06074AE0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074AB0 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074AB2 mov r0,r2
    c.r[2] &= c.r[3];  // 06074AB4 and r3,r2
    c.r[0] = c.r[2];  // 06074AB6 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074AB8 mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074ABA mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074ABC extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074ABE mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074AC0 mov r0,r2
    c.r[2] |= c.r[3];  // 06074AC2 or r3,r2
    c.r[0] = c.r[2];  // 06074AC4 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]); goto L_06074B6E;  // 06074AC6 bra 0x06074B6E ; mov.w r0,@(18,r6)
L_06074AE4:
    c.r[0] = 0x06087E39u;  // 06074AE4 mov.l 0x06074B78,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06074AE6 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074AE8 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074AEA cmp/eq #1,r0
    if (!c.t) { goto L_06074B6E; }  // 06074AEC bf 0x06074B6E
    c.r[2] = 0xFF0Fu;  // 06074AEE mov.l 0x06074B7C,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 22);  // 06074AF0 mov.w @(22,r6),r0
    c.r[3] = c.r[0];  // 06074AF2 mov r0,r3
    c.r[3] &= c.r[2];  // 06074AF4 and r2,r3
    c.r[0] = c.r[3];  // 06074AF6 mov r3,r0
    m.st16(c.r[6] + 22, c.r[0]);  // 06074AF8 mov.w r0,@(22,r6)
    c.r[4] = c.r[6];  // 06074AFA mov r6,r4
    c.r[4] += 22;  // 06074AFC add #22,r4
    c.r[11] = 0x4u;  // 06074AFE mov #4,r11
    c.r[10] = c.r[6];  // 06074B00 mov r6,r10
    c.r[10] += 56;  // 06074B02 add #56,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 06074B04 mov.b @(3,r5),r0
    c.r[3] = c.r[0];  // 06074B06 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074B08 extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074B0A mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074B0C mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074B0E extu.w r2,r2
    c.r[2] <<= 8;  // 06074B10 shll8 r2
    c.r[2] <<= 2;  // 06074B12 shll2 r2
    c.r[2] <<= 2;  // 06074B14 shll2 r2
    c.r[1] = 0x3000u;  // 06074B16 mov.w 0x06074B72,r1
    c.r[2] &= c.r[1];  // 06074B18 and r1,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074B1A extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 06074B1C mov.w r2,@r15
    c.r[3] = 0xCFFFu;  // 06074B1E mov.l 0x06074B80,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074B20 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074B22 mov r0,r2
    c.r[2] &= c.r[3];  // 06074B24 and r3,r2
    c.r[0] = c.r[2];  // 06074B26 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074B28 mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074B2A mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074B2C extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074B2E mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074B30 mov r0,r2
    c.r[2] |= c.r[3];  // 06074B32 or r3,r2
    c.r[0] = c.r[2];  // 06074B34 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074B36 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 7);  // 06074B38 mov.b @(7,r5),r0
