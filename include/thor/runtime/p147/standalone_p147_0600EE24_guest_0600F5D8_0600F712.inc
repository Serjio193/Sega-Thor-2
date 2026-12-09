/**
 * @file oth2_native_game_p147_0600EE24_guest_0600F5D8_0600F712.inc
 * @brief Guest-PC range 0x0600F5D8 through 0x0600F712 inside native entry 0x0600EE24.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] &= 0xEFu;  // 0600F5D8 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0600F5DA mov.b r0,@(7,r14)
    c.r[3] = m.ld32(c.r[12]);  // 0600F5DC mov.l @r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 16);  // 0600F5DE mov.w @(16,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F5E0 tst r0,r0
    if (c.t) { goto L_0600F5F8; }  // 0600F5E2 bt 0x0600F5F8
    c.r[2] = m.ld32(c.r[12]);  // 0600F5E4 mov.l @r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 16);  // 0600F5E6 mov.w @(16,r2),r0
    c.r[0] -= 1;  // 0600F5E8 add #-1,r0
    m.st16(c.r[2] + 16, c.r[0]);  // 0600F5EA mov.w r0,@(16,r2)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0600F5EC exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F5EE tst r0,r0
    if (c.t) { goto L_0600F5F8; }  // 0600F5F0 bt 0x0600F5F8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600F5F2 mov.b @(7,r14),r0
    c.r[0] |= 0x10u;  // 0600F5F4 or #16,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0600F5F6 mov.b r0,@(7,r14)
L_0600F5F8:
    c.r[3] = m.ld32(c.r[12]);  // 0600F5F8 mov.l @r12,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 11);  // 0600F5FA mov.b @(11,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F5FC tst r0,r0
    if (c.t) { goto L_0600F608; }  // 0600F5FE bt 0x0600F608
    c.r[2] = m.ld32(c.r[12]);  // 0600F600 mov.l @r12,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2] + 11);  // 0600F602 mov.b @(11,r2),r0
    c.r[0] -= 1;  // 0600F604 add #-1,r0
    m.st8(c.r[2] + 11, c.r[0]);  // 0600F606 mov.b r0,@(11,r2)
L_0600F608:
    c.r[4] = 0x06088B05u;  // 0600F608 mov.l 0x0600F674,r4
    c.r[3] = m.ld32(c.r[12]);  // 0600F60A mov.l @r12,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 8);  // 0600F60C mov.b @(8,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F60E tst r0,r0
    if (c.t) { goto L_0600F6BA; }  // 0600F610 bt 0x0600F6BA
    c.r[2] = 0x060886F3u;  // 0600F612 mov.l 0x0600F678,r2
    c.r[0] = m.ld32(c.r[12]);  // 0600F614 mov.l @r12,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + 8);  // 0600F616 mov.b @(8,r0),r0
    c.t = c.r[0] == 0x1u;  // 0600F618 cmp/eq #1,r0
    { const bool k = c.t; c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[2]); if (k) { goto L_0600F636; } }  // 0600F61A bt/s 0x0600F636 ; mov.b @r2,r5
    c.t = c.r[0] == 0x2u;  // 0600F61E cmp/eq #2,r0
    if (c.t) { goto L_0600F640; }  // 0600F620 bt 0x0600F640
    c.t = c.r[0] == 0x3u;  // 0600F622 cmp/eq #3,r0
    if (c.t) { goto L_0600F64A; }  // 0600F624 bt 0x0600F64A
    c.t = c.r[0] == 0x4u;  // 0600F626 cmp/eq #4,r0
    if (c.t) { goto L_0600F654; }  // 0600F628 bt 0x0600F654
    c.t = c.r[0] == 0x5u;  // 0600F62A cmp/eq #5,r0
    if (c.t) { goto L_0600F65E; }  // 0600F62C bt 0x0600F65E
    c.t = c.r[0] == 0x6u;  // 0600F62E cmp/eq #6,r0
    if (c.t) { goto L_0600F67C; }  // 0600F630 bt 0x0600F67C
    goto L_0600F6AA;  // 0600F632 bra 0x0600F6AA ; nop
L_0600F636:
    c.r[0] = c.r[5];  // 0600F636 mov r5,r0
    c.t = c.r[0] == 0x3u;  // 0600F638 cmp/eq #3,r0
    if (c.t) { goto L_0600F682; }  // 0600F63A bt 0x0600F682
    goto L_0600F6AA;  // 0600F63C bra 0x0600F6AA ; nop
L_0600F640:
    c.r[0] = c.r[5];  // 0600F640 mov r5,r0
    c.t = c.r[0] == 0x1u;  // 0600F642 cmp/eq #1,r0
    if (c.t) { goto L_0600F682; }  // 0600F644 bt 0x0600F682
    goto L_0600F6AA;  // 0600F646 bra 0x0600F6AA ; nop
L_0600F64A:
    c.r[0] = c.r[5];  // 0600F64A mov r5,r0
    c.t = c.r[0] == 0x2u;  // 0600F64C cmp/eq #2,r0
    if (c.t) { goto L_0600F682; }  // 0600F64E bt 0x0600F682
    goto L_0600F6AA;  // 0600F650 bra 0x0600F6AA ; nop
L_0600F654:
    c.r[0] = c.r[5];  // 0600F654 mov r5,r0
    c.t = c.r[0] == 0x1u;  // 0600F656 cmp/eq #1,r0
    if (c.t) { goto L_0600F682; }  // 0600F658 bt 0x0600F682
    goto L_0600F6AA;  // 0600F65A bra 0x0600F6AA ; nop
L_0600F65E:
    c.r[0] = c.r[5];  // 0600F65E mov r5,r0
    c.t = c.r[0] == 0x2u;  // 0600F660 cmp/eq #2,r0
    if (c.t) { goto L_0600F682; }  // 0600F662 bt 0x0600F682
    goto L_0600F6AA;  // 0600F664 bra 0x0600F6AA ; nop
L_0600F67C:
    c.r[0] = c.r[5];  // 0600F67C mov r5,r0
    c.t = c.r[0] == 0x3u;  // 0600F67E cmp/eq #3,r0
    if (!c.t) { goto L_0600F6AA; }  // 0600F680 bf 0x0600F6AA
L_0600F682:
    c.r[5] = m.ld32(c.r[12]);  // 0600F682 mov.l @r12,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 8);  // 0600F684 mov.b @(8,r5),r0
    c.r[5] = c.r[0];  // 0600F686 mov r0,r5
    c.r[0] = 0x060886F6u;  // 0600F688 mov.l 0x0600F784,r0
    c.r[5] -= 1;  // 0600F68A add #-1,r5
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 0600F68C mov.b @(r0,r5),r5
    c.r[3] = c.r[5];  // 0600F68E mov r5,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0600F690 shll r5
    c.r[5] += c.r[3];  // 0600F692 add r3,r5
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[5];  // 0600F694 exts.b r5,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600F696 tst r1,r1
    if (c.t) { goto L_0600F6AA; }  // 0600F698 bt 0x0600F6AA
    c.r[2] = 0x06088B06u;  // 0600F69A mov.l 0x0600F788,r2
    m.st8(c.r[2], c.r[5]);  // 0600F69C mov.b r5,@r2
    c.r[3] = m.ld32(c.r[12]);  // 0600F69E mov.l @r12,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 8);  // 0600F6A0 mov.b @(8,r3),r0
    m.st8(c.r[4], c.r[0]);  // 0600F6A2 mov.b r0,@r4
    c.r[3] = m.ld32(c.r[12]);  // 0600F6A4 mov.l @r12,r3
    c.r[0] = 0x28u;  // 0600F6A6 mov #40,r0
    m.st8(c.r[3] + 9, c.r[0]);  // 0600F6A8 mov.b r0,@(9,r3)
L_0600F6AA:
    c.r[0] = c.r[13];  // 0600F6AA mov r13,r0
    c.r[3] = m.ld32(c.r[12]);  // 0600F6AC mov.l @r12,r3
    m.st8(c.r[3] + 8, c.r[0]);  // 0600F6AE mov.b r0,@(8,r3)
    c.r[0] = 0x8Au;  // 0600F6B0 mov.w 0x0600F776,r0
    c.r[3] = 0x800u;  // 0600F6B2 mov.w 0x0600F778,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F6B4 mov.w @(r0,r14),r2
    c.r[2] |= c.r[3];  // 0600F6B6 or r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F6B8 mov.w r2,@(r0,r14)
L_0600F6BA:
    c.r[1] = m.ld32(c.r[12]);  // 0600F6BA mov.l @r12,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1] + 9);  // 0600F6BC mov.b @(9,r1),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F6BE tst r0,r0
    if (c.t) { goto L_0600F6E0; }  // 0600F6C0 bt 0x0600F6E0
    c.r[3] = m.ld32(c.r[12]);  // 0600F6C2 mov.l @r12,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 9);  // 0600F6C4 mov.b @(9,r3),r0
    c.r[0] -= 1;  // 0600F6C6 add #-1,r0
    m.st8(c.r[3] + 9, c.r[0]);  // 0600F6C8 mov.b r0,@(9,r3)
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0600F6CA exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F6CC tst r0,r0
    if (!c.t) { goto L_0600F6E0; }  // 0600F6CE bf 0x0600F6E0
    c.r[0] = 0x8Au;  // 0600F6D0 mov.w 0x0600F776,r0
    c.r[3] = 0x2000u;  // 0600F6D2 mov.w 0x0600F77A,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F6D4 mov.w @(r0,r14),r2
    c.r[2] |= c.r[3];  // 0600F6D6 or r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0600F6D8 mov.w r2,@(r0,r14)
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0600F6DA mov.b @r4,r1
    c.r[0] = 0x06088AEDu;  // 0600F6DC mov.l 0x0600F78C,r0
    m.st8(c.r[0], c.r[1]);  // 0600F6DE mov.b r1,@r0
L_0600F6E0:
    c.r[0] = 0x7Eu;  // 0600F6E0 mov #126,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600F6E2 mov.w @(r0,r14),r3
    c.r[0] = 0x06082F1Cu;  // 0600F6E4 mov.l 0x0600F790,r0
    c.r[3] <<= 2;  // 0600F6E6 shll2 r3
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 0600F6E8 mov.l @(r0,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600F6EEu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 0600F6EA jsr @r2 ; mov r14,r4
    c.r[3] = m.ld32(c.r[12]);  // 0600F6EE mov.l @r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 16);  // 0600F6F0 mov.w @(16,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F6F2 tst r0,r0
    if (c.t) { goto L_0600F6FC; }  // 0600F6F4 bt 0x0600F6FC
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600F6F6 mov.b @(7,r14),r0
    c.r[0] |= 0x10u; goto L_0600F700;  // 0600F6F8 bra 0x0600F700 ; or #16,r0
L_0600F6FC:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0600F6FC mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0600F6FE and #239,r0
L_0600F700:
    m.st8(c.r[14] + 7, c.r[0]);  // 0600F700 mov.b r0,@(7,r14)
L_0600F702:
    c.r[15] += 4;  // 0600F702 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0600F704 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F706 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F708 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F70A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F70C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F70E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600F710 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600F712 rts ; mov.l @r15+,r14
