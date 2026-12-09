/**
 * @file oth2_native_game_p147_06074390_guest_06074B3A_06074D2A.inc
 * @brief Guest-PC range 0x06074B3A through 0x06074D2A inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[3] = c.r[0];  // 06074B3A mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06074B3C extu.b r3,r3
    m.st16(c.r[15], c.r[3]);  // 06074B3E mov.w r3,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074B40 mov.w @r15,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074B42 extu.w r2,r2
    c.r[2] <<= 8;  // 06074B44 shll8 r2
    c.r[2] <<= 2;  // 06074B46 shll2 r2
    c.r[2] <<= 2;  // 06074B48 shll2 r2
    c.r[2] <<= 2;  // 06074B4A shll2 r2
    c.r[1] <<= 2;  // 06074B4C shll2 r1
    c.r[2] &= c.r[1];  // 06074B4E and r1,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06074B50 extu.w r2,r2
    m.st16(c.r[15], c.r[2]);  // 06074B52 mov.w r2,@r15
    c.r[3] = 0x3FFFu;  // 06074B54 mov.w 0x06074B74,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074B56 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074B58 mov r0,r2
    c.r[2] &= c.r[3];  // 06074B5A and r3,r2
    c.r[0] = c.r[2];  // 06074B5C mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074B5E mov.w r0,@(18,r6)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074B60 mov.w @r15,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06074B62 extu.w r3,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074B64 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 06074B66 mov r0,r2
    c.r[2] |= c.r[3];  // 06074B68 or r3,r2
    c.r[0] = c.r[2];  // 06074B6A mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074B6C mov.w r0,@(18,r6)
L_06074B6E:
    goto L_06074D10;  // 06074B6E bra 0x06074D10 ; nop
L_06074B84:
    c.r[0] = 0x06087E38u;  // 06074B84 mov.l 0x06074CBC,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06074B86 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074B88 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074B8A cmp/eq #1,r0
    if (c.t) { goto L_06074B92; }  // 06074B8C bt 0x06074B92
    goto L_06074D10;  // 06074B8E bra 0x06074D10 ; nop
L_06074B92:
    c.r[0] = 0x06087E39u;  // 06074B92 mov.l 0x06074CC0,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06074B94 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074B96 extu.b r0,r0
    c.t = c.r[0] == 0x2u;  // 06074B98 cmp/eq #2,r0
    if (c.t) { goto L_06074BA0; }  // 06074B9A bt 0x06074BA0
    goto L_06074D10;  // 06074B9C bra 0x06074D10 ; nop
L_06074BA0:
    c.r[2] = 0xFFDFu;  // 06074BA0 mov.l 0x06074CC4,r2
    c.r[0] = 0x20u;  // 06074BA2 mov #32,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074BA4 mov.w @(r0,r13),r3
    c.r[3] &= c.r[2];  // 06074BA6 and r2,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06074BA8 mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06074BAA mov.b @r5,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074BAC extu.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06074BAE tst r0,r0
    if (c.t) { goto L_06074BBE; }  // 06074BB0 bt 0x06074BBE
    c.r[0] = 0x20u;  // 06074BB2 mov #32,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074BB4 mov.w @(r0,r13),r0
    c.r[0] |= 0x20u;  // 06074BB6 or #32,r0
    c.r[1] = 0x20u;  // 06074BB8 mov #32,r1
    c.r[1] += c.r[13];  // 06074BBA add r13,r1
    m.st16(c.r[1], c.r[0]);  // 06074BBC mov.w r0,@r1
L_06074BBE:
    c.r[3] = 0x1u;  // 06074BBE mov #1,r3
    c.r[2] = 0xFFFEu;  // 06074BC0 mov.l 0x06074CC8,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06074BC2 mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 06074BC4 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074BC6 extu.b r4,r4
    c.r[4] &= c.r[3];  // 06074BC8 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074BCA extu.w r4,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074BCC mov.w @r6,r3
    c.r[3] &= c.r[2];  // 06074BCE and r2,r3
    m.st16(c.r[6], c.r[3]);  // 06074BD0 mov.w r3,@r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074BD2 mov.w @r6,r2
    c.r[2] |= c.r[4];  // 06074BD4 or r4,r2
    m.st16(c.r[6], c.r[2]);  // 06074BD6 mov.w r2,@r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 06074BD8 mov.w @(10,r5),r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074BDA mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 06074BDC mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 06074BDE mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074BE0 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074BE2 extu.w r4,r4
    c.r[4] <<= 8;  // 06074BE4 shll8 r4
    c.r[4] <<= 2;  // 06074BE6 shll2 r4
    c.r[4] <<= 2;  // 06074BE8 shll2 r4
    c.r[4] <<= 2;  // 06074BEA shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06074BEC shll r4
    c.r[4] &= c.r[9];  // 06074BEE and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074BF0 extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 06074BF2 mov.w 0x06074CB4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074BF4 mov.w @(8,r6),r0
    c.r[2] = c.r[0];  // 06074BF6 mov r0,r2
    c.r[2] &= c.r[3];  // 06074BF8 and r3,r2
    c.r[0] = c.r[2];  // 06074BFA mov r2,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074BFC mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074BFE mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 06074C00 mov r0,r3
    c.r[3] |= c.r[4];  // 06074C02 or r4,r3
    c.r[0] = c.r[3];  // 06074C04 mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074C06 mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074C08 mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 06074C0A mov r0,r3
    c.r[3] &= c.r[8];  // 06074C0C and r8,r3
    c.r[0] = c.r[3];  // 06074C0E mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074C10 mov.w r0,@(8,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 06074C12 extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 06074C14 mov.w @(8,r6),r0
    c.r[3] = c.r[0];  // 06074C16 mov r0,r3
    c.r[3] |= c.r[11];  // 06074C18 or r11,r3
    c.r[0] = c.r[3];  // 06074C1A mov r3,r0
    m.st16(c.r[6] + 8, c.r[0]);  // 06074C1C mov.w r0,@(8,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 06074C1E mov.b @(3,r5),r0
    c.r[4] = c.r[0];  // 06074C20 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074C22 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074C24 extu.w r4,r4
    c.r[4] <<= 8;  // 06074C26 shll8 r4
    c.r[4] <<= 2;  // 06074C28 shll2 r4
    c.r[4] <<= 2;  // 06074C2A shll2 r4
    c.r[3] = 0x3000u;  // 06074C2C mov.w 0x06074CB6,r3
    c.r[4] &= c.r[3];  // 06074C2E and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074C30 extu.w r4,r4
    c.r[2] = 0xCFFFu;  // 06074C32 mov.l 0x06074CCC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074C34 mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074C36 mov r0,r3
    c.r[3] &= c.r[2];  // 06074C38 and r2,r3
    c.r[0] = c.r[3];  // 06074C3A mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074C3C mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074C3E mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074C40 mov r0,r3
    c.r[3] |= c.r[4];  // 06074C42 or r4,r3
    c.r[0] = c.r[3];  // 06074C44 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074C46 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 7);  // 06074C48 mov.b @(7,r5),r0
    c.r[4] = c.r[0];  // 06074C4A mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074C4C extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074C4E extu.w r4,r4
    c.r[4] <<= 8;  // 06074C50 shll8 r4
    c.r[4] <<= 2;  // 06074C52 shll2 r4
    c.r[4] <<= 2;  // 06074C54 shll2 r4
    c.r[4] <<= 2;  // 06074C56 shll2 r4
    c.r[3] = 0xC000u;  // 06074C58 mov.l 0x06074CD0,r3
    c.r[4] &= c.r[3];  // 06074C5A and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074C5C extu.w r4,r4
    c.r[2] = 0x3FFFu;  // 06074C5E mov.w 0x06074CB8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074C60 mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074C62 mov r0,r3
    c.r[3] &= c.r[2];  // 06074C64 and r2,r3
    c.r[0] = c.r[3];  // 06074C66 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074C68 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 06074C6A mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 06074C6C mov r0,r3
    c.r[3] |= c.r[4];  // 06074C6E or r4,r3
    c.r[0] = c.r[3];  // 06074C70 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074C72 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 06074C74 mov.b @(5,r5),r0
    c.r[4] = c.r[0];  // 06074C76 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074C78 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074C7A extu.w r4,r0
    c.r[0] <<= 2;  // 06074C7C shll2 r0
    c.r[0] <<= 2;  // 06074C7E shll2 r0
    c.r[0] &= 0x70u;  // 06074C80 and #112,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 06074C82 extu.w r0,r4
    c.r[3] = 0xFF8Fu;  // 06074C84 mov.l 0x06074CD4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074C86 mov.w @r6,r2
    c.r[2] &= c.r[3];  // 06074C88 and r3,r2
    m.st16(c.r[6], c.r[2]);  // 06074C8A mov.w r2,@r6
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074C8C mov.w @r6,r3
    c.r[3] |= c.r[4];  // 06074C8E or r4,r3
    m.st16(c.r[6], c.r[3]);  // 06074C90 mov.w r3,@r6
    c.r[2] = 0xFFFDu;  // 06074C92 mov.l 0x06074CD8,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074C94 mov.w @r6,r3
    c.r[3] &= c.r[2];  // 06074C96 and r2,r3
    m.st16(c.r[6], c.r[3]);  // 06074C98 mov.w r3,@r6
    c.r[13] = 0x8u;  // 06074C9A mov #8,r13
    c.r[2] = 0xFF0Fu;  // 06074C9C mov.l 0x06074CDC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 22);  // 06074C9E mov.w @(22,r6),r0
    c.r[3] = c.r[0];  // 06074CA0 mov r0,r3
    c.r[3] &= c.r[2];  // 06074CA2 and r2,r3
    c.r[0] = c.r[3];  // 06074CA4 mov r3,r0
    m.st16(c.r[6] + 22, c.r[0]);  // 06074CA6 mov.w r0,@(22,r6)
    c.r[4] = c.r[6];  // 06074CA8 mov r6,r4
    c.r[4] += 22;  // 06074CAA add #22,r4
    c.r[11] = 0x4u;  // 06074CAC mov #4,r11
    c.r[10] = c.r[6];  // 06074CAE mov r6,r10
    c.r[10] += 56; goto L_06074D10;  // 06074CB0 bra 0x06074D10 ; add #56,r10
L_06074CE0:
    c.t = c.r[0] == 0x1u;  // 06074CE0 cmp/eq #1,r0
    if (!c.t) { goto L_06074CE8; }  // 06074CE2 bf 0x06074CE8
    poll(); goto L_06074858;  // 06074CE4 bra 0x06074858 ; nop
L_06074CE8:
    c.t = c.r[0] == 0x2u;  // 06074CE8 cmp/eq #2,r0
    if (!c.t) { goto L_06074CF0; }  // 06074CEA bf 0x06074CF0
    poll(); goto L_06074B84;  // 06074CEC bra 0x06074B84 ; nop
L_06074CF0:
    c.t = c.r[0] == 0x4u;  // 06074CF0 cmp/eq #4,r0
    if (!c.t) { goto L_06074CF8; }  // 06074CF2 bf 0x06074CF8
    poll(); goto L_060743EC;  // 06074CF4 bra 0x060743EC ; nop
L_06074CF8:
    c.t = c.r[0] == 0x8u;  // 06074CF8 cmp/eq #8,r0
    if (!c.t) { goto L_06074D00; }  // 06074CFA bf 0x06074D00
    poll(); goto L_06074510;  // 06074CFC bra 0x06074510 ; nop
L_06074D00:
    c.t = c.r[0] == 0x10u;  // 06074D00 cmp/eq #16,r0
    if (!c.t) { goto L_06074D08; }  // 06074D02 bf 0x06074D08
    poll(); goto L_06074654;  // 06074D04 bra 0x06074654 ; nop
L_06074D08:
    c.t = c.r[0] == 0x20u;  // 06074D08 cmp/eq #32,r0
    if (!c.t) { goto L_06074D10; }  // 06074D0A bf 0x06074D10
    poll(); goto L_06074750;  // 06074D0C bra 0x06074750 ; nop
L_06074D10:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 6);  // 06074D10 mov.b @(6,r5),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06074D12 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06074D14 cmp/eq #1,r0
    if (!c.t) { goto L_06074D34; }  // 06074D16 bf 0x06074D34
    c.r[0] = m.ld32(c.r[5] + 12);  // 06074D18 mov.l @(12,r5),r0
    c.r[0] += c.r[7];  // 06074D1A add r7,r0
    c.r[0] >>= 16;  // 06074D1C shlr16 r0
    c.t = c.r[0] & 1; c.r[0] >>= 1;  // 06074D1E shlr r0
    c.r[0] &= 0x7u;  // 06074D20 and #7,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074D22 extu.w r0,r0
    m.st16(c.r[15], c.r[0]);  // 06074D24 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06074D26 mov.w @r15,r0
    c.r[3] = 0x0606E008u;  // 06074D28 mov.l 0x06074D6C,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06074D2A extu.w r0,r0
