/**
 * @file oth2_native_game_p147_06010EC2_guest_060112A4_0601132C.inc
 * @brief Guest-PC range 0x060112A4 through 0x0601132C inside native entry 0x06010EC2.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060112A4 mov.b @r2,r2
    c.r[0] += c.r[2];  // 060112A6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060112A8 cmp/ge r0,r3
    if (c.t) { goto L_06011308; }  // 060112AA bt 0x06011308
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 060112AC mov.w @(16,r4),r0
    c.r[3] = 0x1Fu;  // 060112AE mov #31,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 060112B0 exts.w r7,r2
    c.r[3] += c.r[4];  // 060112B2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060112B4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060112B6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060112B8 cmp/gt r0,r2
    if (!c.t) { goto L_06011308; }  // 060112BA bf 0x06011308
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 060112BC mov.w @(20,r4),r0
    c.r[2] = 0x22u;  // 060112BE mov #34,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060112C0 exts.w r12,r3
    c.r[2] += c.r[4];  // 060112C2 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060112C4 mov.b @r2,r2
    c.r[0] += c.r[2];  // 060112C6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060112C8 cmp/ge r0,r3
    if (c.t) { goto L_06011308; }  // 060112CA bt 0x06011308
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 060112CC mov.w @(20,r4),r0
    c.r[3] = 0x21u;  // 060112CE mov #33,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060112D0 exts.w r9,r2
    c.r[3] += c.r[4];  // 060112D2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060112D4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060112D6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060112D8 cmp/gt r0,r2
    if (!c.t) { goto L_06011308; }  // 060112DA bf 0x06011308
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 060112DC mov.w @(24,r4),r0
    c.r[2] = 0x24u;  // 060112DE mov #36,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 060112E0 exts.w r11,r3
    c.r[2] += c.r[4];  // 060112E2 add r4,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060112E4 mov.w @r2,r2
    c.r[0] += c.r[2];  // 060112E6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060112E8 cmp/ge r0,r3
    if (c.t) { goto L_06011308; }  // 060112EA bt 0x06011308
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060112EC mov.w @r15,r2
    c.r[3] = 0x23u;  // 060112EE mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 060112F0 mov.w @(24,r4),r0
    c.r[3] += c.r[4];  // 060112F2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060112F4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060112F6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060112F8 cmp/gt r0,r2
    if (!c.t) { goto L_06011308; }  // 060112FA bf 0x06011308
    c.r[3] = m.ld32(c.r[4] + 56);  // 060112FC mov.l @(56,r4),r3
    c.r[3] += c.r[10];  // 060112FE add r10,r3
    m.st32(c.r[4] + 56, c.r[3]);  // 06011300 mov.l r3,@(56,r4)
    c.r[2] = m.ld32(c.r[4] + 60);  // 06011302 mov.l @(60,r4),r2
    c.r[2] += c.r[5];  // 06011304 add r5,r2
    m.st32(c.r[4] + 60, c.r[2]);  // 06011306 mov.l r2,@(60,r4)
L_06011308:
    c.r[3] = 0x114u;  // 06011308 mov.w 0x06011330,r3
    c.r[8] -= 1; c.t = c.r[8] == 0;  // 0601130A dt r8
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { goto L_06011314; } }  // 0601130C bt/s 0x06011314 ; add r3,r4
    poll(); goto L_060110FA;  // 06011310 bra 0x060110FA ; nop
L_06011314:
    c.r[0] = 0x80u;  // 06011314 mov.w 0x06011332,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06011316 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 06011318 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0601131A mov.w r3,@(r0,r14)
L_0601131C:
    c.r[15] += 28;  // 0601131C add #28,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601131E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011320 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011322 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011324 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011326 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011328 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601132A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601132C rts ; mov.l @r15+,r14
