/**
 * @file oth2_native_game_p147_0604A658_guest_0604A658_0604A83A.inc
 * @brief Guest-PC range 0x0604A658 through 0x0604A83A inside native entry 0x0604A658.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0604A658 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0604A65A mov r4,r14
    c.r[3] = 0xD4u;  // 0604A65C mov.w 0x0604A6DC,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0604A65E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0604A660 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0604A662 add r14,r3
    c.r[4] = 0x228u;  // 0604A664 mov.w 0x0604A6DE,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0604A666 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0604A668 mov.l r10,@-r15
    c.r[10] = 0x0u;  // 0604A66A mov #0,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0604A66C mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0604A66E mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0604A670 sts.l pr,@-r15
    c.r[15] -= 12;  // 0604A672 add #-12,r15
    c.r[12] = 0x06088D14u;  // 0604A674 mov.l 0x0604A6E0,r12
    m.st32(c.r[15] + 8, c.r[3]);  // 0604A676 mov.l r3,@(8,r15)
    c.r[3] = 0x060917B6u;  // 0604A678 mov.l 0x0604A6E4,r3
    c.r[12] += c.r[4];  // 0604A67A add r4,r12
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0604A67C mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0604A67E tst r1,r1
    { const bool k = c.t; c.r[13] = 0x1u; if (k) { goto L_0604A694; } }  // 0604A680 bt/s 0x0604A694 ; mov #1,r13
    c.r[0] = 0x7Eu;  // 0604A684 mov #126,r0
    c.r[2] = 0x14u;  // 0604A686 mov #20,r2
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 0604A688 mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604A68A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0604A68C mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604A68E add #52,r0
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_0604AD32;  // 0604A690 bra 0x0604AD32 ; mov.w r2,@(r0,r14)
L_0604A694:
    c.r[2] = 0x0606DD04u;  // 0604A694 mov.l 0x0604A6E8,r2
    c.r[0] = 0x72u;  // 0604A696 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604A698 mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 0604A69A mov #116,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604A69C mov.w @(r0,r14),r1
    { const uint32_t x = c.r[2]; c.pr = 0x0604A6A2u; c.r[0] = 0x5u; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 0604A69E jsr @r2 ; mov #5,r0
    c.r[2] = c.r[0];  // 0604A6A2 mov r0,r2
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604A6A4 shll r0
    c.r[0] += c.r[2];  // 0604A6A6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0604A6A8 cmp/ge r0,r3
    if (c.t) { goto L_0604A6F0; }  // 0604A6AA bt 0x0604A6F0
    c.r[2] = m.ld32(c.r[15] + 8);  // 0604A6AC mov.l @(8,r15),r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 16);  // 0604A6AE mov.w @(16,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A6B0 tst r0,r0
    if (!c.t) { goto L_0604A6F0; }  // 0604A6B2 bf 0x0604A6F0
    c.r[3] = 0x17u;  // 0604A6B4 mov #23,r3
    c.r[0] = 0x7Eu;  // 0604A6B6 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0604A6B8 mov.w r3,@(r0,r14)
    c.r[2] = 0x3u;  // 0604A6BA mov #3,r2
    c.r[3] = 0x06013924u;  // 0604A6BC mov.l 0x0604A6EC,r3
    c.r[0] = 0x4Cu;  // 0604A6BE mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0604A6C0 mov.w r2,@(r0,r14)
    c.r[6] = 0x20u;  // 0604A6C2 mov #32,r6
    c.r[5] = 0x7Au;  // 0604A6C4 mov #122,r5
    c.r[4] = c.r[14];  // 0604A6C6 mov r14,r4
    c.r[15] += 12;  // 0604A6C8 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604A6CA lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6CC mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6CE mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6D0 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6D2 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6D4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A6D6 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: tail(c, 0x06013924u); return; default: tail(c, x); return; } }  // 0604A6D8 jmp @r3 ; mov.l @r15+,r14
L_0604A6F0:
    c.r[3] = 0x0606DD04u;  // 0604A6F0 mov.l 0x0604A7F4,r3
    c.r[11] = c.r[14];  // 0604A6F2 mov r14,r11
    c.r[11] += c.r[4];  // 0604A6F4 add r4,r11
    c.r[0] = 0x72u;  // 0604A6F6 mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604A6F8 mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0604A6FA mov #116,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604A6FC mov.w @(r0,r14),r1
    { const uint32_t x = c.r[3]; c.pr = 0x0604A702u; c.r[0] = 0x5u; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 0604A6FE jsr @r3 ; mov #5,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604A702 shll r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0604A704 cmp/ge r0,r2
    if (c.t) { goto L_0604A7D2; }  // 0604A706 bt 0x0604A7D2
    c.r[3] = m.ld32(c.r[15] + 8);  // 0604A708 mov.l @(8,r15),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 20);  // 0604A70A mov.w @(20,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A70C tst r0,r0
    if (!c.t) { goto L_0604A7D2; }  // 0604A70E bf 0x0604A7D2
    c.r[5] = 0x4u;  // 0604A710 mov #4,r5
    c.r[4] = c.r[11];  // 0604A712 mov r11,r4
    c.r[6] = c.r[10];  // 0604A714 mov r10,r6
L_0604A716:
    c.r[0] = 0x7Eu;  // 0604A716 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0604A718 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604A71A cmp/eq #1,r0
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0604A722; } }  // 0604A71C bt/s 0x0604A722 ; add #-1,r5
    c.r[6] = c.r[13];  // 0604A720 mov r13,r6
L_0604A722:
    c.r[0] = 0x7Eu;  // 0604A722 mov #126,r0
    c.r[2] = 0x114u;  // 0604A724 mov.w 0x0604A7F0,r2
    c.r[4] += c.r[2];  // 0604A726 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0604A728 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604A72A cmp/eq #1,r0
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0604A732; } }  // 0604A72C bt/s 0x0604A732 ; add #-1,r5
    c.r[6] = c.r[13];  // 0604A730 mov r13,r6
L_0604A732:
    c.r[0] = 0x7Eu;  // 0604A732 mov #126,r0
    c.r[2] = 0x114u;  // 0604A734 mov.w 0x0604A7F0,r2
    c.r[4] += c.r[2];  // 0604A736 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0604A738 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604A73A cmp/eq #1,r0
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0604A742; } }  // 0604A73C bt/s 0x0604A742 ; add #-1,r5
    c.r[6] = c.r[13];  // 0604A740 mov r13,r6
L_0604A742:
    c.r[0] = 0x7Eu;  // 0604A742 mov #126,r0
    c.r[2] = 0x114u;  // 0604A744 mov.w 0x0604A7F0,r2
    c.r[4] += c.r[2];  // 0604A746 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0604A748 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604A74A cmp/eq #1,r0
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0604A752; } }  // 0604A74C bt/s 0x0604A752 ; add #-1,r5
    c.r[6] = c.r[13];  // 0604A750 mov r13,r6
L_0604A752:
    c.t = (int32_t)c.r[5] > 0;  // 0604A752 cmp/pl r5
    c.r[2] = 0x114u;  // 0604A754 mov.w 0x0604A7F0,r2
    { const bool k = c.t; c.r[4] += c.r[2]; if (k) { poll(); goto L_0604A716; } }  // 0604A756 bt/s 0x0604A716 ; add r2,r4
    c.t = (c.r[6] & c.r[6]) == 0;  // 0604A75A tst r6,r6
    if (!c.t) { goto L_0604A7D2; }  // 0604A75C bf 0x0604A7D2
    c.r[2] = 0x8u;  // 0604A75E mov #8,r2
    c.r[3] = m.ld32(c.r[15] + 8);  // 0604A760 mov.l @(8,r15),r3
    c.r[2] += c.r[3];  // 0604A762 add r3,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0604A764 mov.l r2,@-r15
    c.r[3] = 0x06019344u;  // 0604A766 mov.l 0x0604A7F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604A76Cu; c.r[4] = 0x78u; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0604A768 jsr @r3 ; mov #120,r4
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A76C mov.l @r15+,r1
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A76E tst r0,r0
    { const bool k = c.t; m.st32(c.r[1], c.r[0]); if (k) { goto L_0604A7D2; } }  // 0604A770 bt/s 0x0604A7D2 ; mov.l r0,@r1
    c.r[3] = 0x1Bu;  // 0604A774 mov #27,r3
    c.r[0] = 0x7Eu;  // 0604A776 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0604A778 mov.w r3,@(r0,r14)
    c.r[2] = 0x5u;  // 0604A77A mov #5,r2
    c.r[0] = 0x4Cu;  // 0604A77C mov #76,r0
    c.r[3] = 0x6Du;  // 0604A77E mov #109,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0604A780 mov.w r2,@(r0,r14)
    c.r[4] = c.r[11];  // 0604A782 mov r11,r4
    c.r[0] += 52;  // 0604A784 add #52,r0
    c.r[6] = 0x1Cu;  // 0604A786 mov #28,r6
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0604A788 mov.w r3,@(r0,r14)
    c.r[5] = 0x6Eu;  // 0604A78A mov #110,r5
    c.r[0] = 0x7Eu;  // 0604A78C mov #126,r0
    c.r[3] = 0x40u;  // 0604A78E mov #64,r3
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0604A790 mov.w r6,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604A792 mov #76,r0
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0604A794 mov.w r3,@(r0,r4)
    c.r[0] += 52;  // 0604A796 add #52,r0
    c.r[3] = 0x114u;  // 0604A798 mov.w 0x0604A7F0,r3
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0604A79A mov.w r5,@(r0,r4)
    c.r[4] += c.r[3];  // 0604A79C add r3,r4
    c.r[0] = 0x7Eu;  // 0604A79E mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0604A7A0 mov.w r6,@(r0,r4)
    c.r[3] = 0x42u;  // 0604A7A2 mov #66,r3
    c.r[0] = 0x4Cu;  // 0604A7A4 mov #76,r0
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0604A7A6 mov.w r3,@(r0,r4)
    c.r[3] = 0x114u;  // 0604A7A8 mov.w 0x0604A7F0,r3
    c.r[0] += 52;  // 0604A7AA add #52,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0604A7AC mov.w r5,@(r0,r4)
    c.r[4] += c.r[3];  // 0604A7AE add r3,r4
    c.r[0] = 0x7Eu;  // 0604A7B0 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0604A7B2 mov.w r6,@(r0,r4)
    c.r[3] = 0x41u;  // 0604A7B4 mov #65,r3
    c.r[0] = 0x4Cu;  // 0604A7B6 mov #76,r0
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0604A7B8 mov.w r3,@(r0,r4)
    c.r[0] += 52;  // 0604A7BA add #52,r0
    c.r[3] = 0x114u;  // 0604A7BC mov.w 0x0604A7F0,r3
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0604A7BE mov.w r5,@(r0,r4)
    c.r[4] += c.r[3];  // 0604A7C0 add r3,r4
    c.r[0] = 0x7Eu;  // 0604A7C2 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0604A7C4 mov.w r6,@(r0,r4)
    c.r[3] = 0x43u;  // 0604A7C6 mov #67,r3
    c.r[0] = 0x4Cu;  // 0604A7C8 mov #76,r0
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0604A7CA mov.w r3,@(r0,r4)
    c.r[0] += 52;  // 0604A7CC add #52,r0
    m.st16(c.r[0] + c.r[4], c.r[5]); goto L_0604AD32;  // 0604A7CE bra 0x0604AD32 ; mov.w r5,@(r0,r4)
L_0604A7D2:
    c.r[3] = m.ld32(c.r[15] + 8);  // 0604A7D2 mov.l @(8,r15),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 4);  // 0604A7D4 mov.w @(4,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A7D6 tst r0,r0
    if (c.t) { goto L_0604A7FC; }  // 0604A7D8 bt 0x0604A7FC
    c.r[4] = c.r[14];  // 0604A7DA mov r14,r4
    c.r[15] += 12;  // 0604A7DC add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604A7DE lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7E0 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7E2 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7E4 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7E6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7E8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604A7EA mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_0604AD46;  // 0604A7EC bra 0x0604AD46 ; mov.l @r15+,r14
L_0604A7FC:
    c.r[8] = 0x33Cu;  // 0604A7FC mov.w 0x0604A906,r8
    c.r[2] = 0x450u;  // 0604A7FE mov.w 0x0604A908,r2
    c.r[3] = 0x564u;  // 0604A800 mov.w 0x0604A90A,r3
    c.r[2] += c.r[14];  // 0604A802 add r14,r2
    m.st32(c.r[15], c.r[2]);  // 0604A804 mov.l r2,@r15
    c.r[3] += c.r[14];  // 0604A806 add r14,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0604A808 mov.l r3,@(4,r15)
    c.r[1] = m.ld32(c.r[15] + 8);  // 0604A80A mov.l @(8,r15),r1
    c.r[3] = 0x960u;  // 0604A80C mov.w 0x0604A90C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1] + 14);  // 0604A80E mov.w @(14,r1),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0604A810 cmp/gt r3,r0
    { const bool k = !c.t; c.r[8] += c.r[14]; if (k) { goto L_0604A892; } }  // 0604A812 bf/s 0x0604A892 ; add r14,r8
    c.r[2] = 0x060917BEu;  // 0604A816 mov.l 0x0604A910,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0604A818 mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0604A81A tst r1,r1
    if (!c.t) { goto L_0604A892; }  // 0604A81C bf 0x0604A892
    c.r[0] = c.r[10];  // 0604A81E mov r10,r0
    c.r[3] = m.ld32(c.r[15] + 8);  // 0604A820 mov.l @(8,r15),r3
    m.st16(c.r[3] + 14, c.r[0]);  // 0604A822 mov.w r0,@(14,r3)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0604A824 mov.w @r12,r0
    c.t = c.r[0] == 0x5u;  // 0604A826 cmp/eq #5,r0
    { const bool k = !c.t; c.r[4] = 0xEu; if (k) { goto L_0604A83C; } }  // 0604A828 bf/s 0x0604A83C ; mov #14,r4
    c.r[0] = 0x7Eu;  // 0604A82C mov #126,r0
    c.r[3] = 0x3Eu;  // 0604A82E mov #62,r3
    m.st16(c.r[0] + c.r[8], c.r[4]);  // 0604A830 mov.w r4,@(r0,r8)
    c.r[2] = 0x5u;  // 0604A832 mov #5,r2
    c.r[0] = 0x4Cu;  // 0604A834 mov #76,r0
    m.st16(c.r[0] + c.r[8], c.r[3]);  // 0604A836 mov.w r3,@(r0,r8)
    c.r[0] = 0x76u;  // 0604A838 mov #118,r0
    m.st16(c.r[0] + c.r[8], c.r[2]);  // 0604A83A mov.w r2,@(r0,r8)
L_0604A83C:
