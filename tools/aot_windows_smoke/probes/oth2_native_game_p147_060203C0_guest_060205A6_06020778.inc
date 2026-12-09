/**
 * @file oth2_native_game_p147_060203C0_guest_060205A6_06020778.inc
 * @brief Guest-PC range 0x060205A6 through 0x06020778 inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.t = (c.r[0] & 0x24u) == 0;  // 060205A6 tst #36,r0
    if (!c.t) { goto L_060205AE; }  // 060205A8 bf 0x060205AE
    goto L_0602072A;  // 060205AA bra 0x0602072A ; nop
L_060205AE:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 060205AE mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060205B0 tst #16,r0
    if (c.t) { goto L_060205B8; }  // 060205B2 bt 0x060205B8
    goto L_0602072A;  // 060205B4 bra 0x0602072A ; nop
L_060205B8:
    c.r[0] = 0x62u;  // 060205B8 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060205BA mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060205BC tst r3,r3
    if (c.t) { goto L_060205C4; }  // 060205BE bt 0x060205C4
    goto L_0602072A;  // 060205C0 bra 0x0602072A ; nop
L_060205C4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060205C4 mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 060205C6 mov #36,r3
    c.r[3] += c.r[14];  // 060205C8 add r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060205CA exts.w r9,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060205CC mov.w @r3,r3
    c.r[0] += c.r[3];  // 060205CE add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 060205D0 cmp/gt r2,r0
    if (c.t) { goto L_060205D8; }  // 060205D2 bt 0x060205D8
    goto L_0602072A;  // 060205D4 bra 0x0602072A ; nop
L_060205D8:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060205D8 mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 060205DA mov #35,r3
    c.r[3] += c.r[14];  // 060205DC add r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 060205DE exts.w r10,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060205E0 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060205E2 add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 060205E4 cmp/ge r2,r0
    if (!c.t) { goto L_060205EC; }  // 060205E6 bf 0x060205EC
    goto L_0602072A;  // 060205E8 bra 0x0602072A ; nop
L_060205EC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060205EC mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 060205EE mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060205F0 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 060205F2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060205F4 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 060205F6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060205F8 mov.w @(16,r14),r0
    c.r[3] = 0x0606BEACu;  // 060205FA mov.l 0x06020650,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06020600u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06020600u); }  // 060205FC jsr @r3 ; mov r0,r4
    c.r[2] = 0x18u;  // 06020600 mov #24,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020602 cmp/gt r2,r0
    if (!c.t) { goto L_0602060A; }  // 06020604 bf 0x0602060A
    goto L_0602072A;  // 06020606 bra 0x0602072A ; nop
L_0602060A:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602060A mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 0602060C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602060E mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020610 cmp/ge r0,r3
    if (c.t) { goto L_0602061C; }  // 06020612 bt 0x0602061C
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06020614 mov.w @(16,r13),r0
    st16(c.r[15] + 4, c.r[0]);  // 06020616 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16); goto L_06020622;  // 06020618 bra 0x06020622 ; mov.w @(16,r14),r0
L_0602061C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602061C mov.w @(16,r14),r0
    st16(c.r[15] + 4, c.r[0]);  // 0602061E mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06020620 mov.w @(16,r13),r0
L_06020622:
    c.r[7] = c.r[0];  // 06020622 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06020624 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 06020626 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06020628 mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602062A cmp/ge r0,r3
    if (c.t) { goto L_06020654; }  // 0602062C bt 0x06020654
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602062E mov.w @(20,r13),r0
    st16(c.r[15], c.r[0]);  // 06020630 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20); goto L_0602065A;  // 06020632 bra 0x0602065A ; mov.w @(20,r14),r0
L_06020654:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06020654 mov.w @(20,r14),r0
    st16(c.r[15], c.r[0]);  // 06020656 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06020658 mov.w @(20,r13),r0
L_0602065A:
    c.r[6] = c.r[0];  // 0602065A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602065C mov.w @(24,r14),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0602065E exts.w r9,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020660 cmp/ge r0,r3
    if (c.t) { goto L_06020668; }  // 06020662 bt 0x06020668
    c.r[4] = c.r[9]; goto L_0602066C;  // 06020664 bra 0x0602066C ; mov r9,r4
L_06020668:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020668 mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 0602066A mov r0,r4
L_0602066C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602066C mov.w @(24,r14),r0
    c.r[2] = 0x24u;  // 0602066E mov #36,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020670 exts.w r10,r3
    c.r[2] += c.r[14];  // 06020672 add r14,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06020674 mov.w @r2,r2
    c.r[0] += c.r[2];  // 06020676 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06020678 cmp/gt r0,r3
    if (!c.t) { goto L_06020680; }  // 0602067A bf 0x06020680
    c.r[5] = c.r[10]; goto L_0602068A;  // 0602067C bra 0x0602068A ; mov r10,r5
L_06020680:
    c.r[0] = 0x24u;  // 06020680 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06020682 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020684 mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 06020686 mov r0,r5
    c.r[5] += c.r[3];  // 06020688 add r3,r5
L_0602068A:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0602068A exts.w r7,r0
    c.r[3] = c.r[0];  // 0602068C mov r0,r3
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0602068E exts.w r6,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020690 mov.w @(4,r15),r0
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06020692 exts.w r5,r5
    c.r[3] -= c.r[0];  // 06020694 sub r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06020696 shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020698 mov.w @(4,r15),r0
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0602069A exts.w r4,r7
    c.r[0] += c.r[3];  // 0602069C add r3,r0
    c.r[5] -= c.r[7];  // 0602069E sub r7,r5
    st16(c.r[15] + 4, c.r[0]);  // 060206A0 mov.w r0,@(4,r15)
    c.r[0] = 0x64u;  // 060206A2 mov #100,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 060206A4 mov.w @r15,r3
    c.r[6] -= c.r[3];  // 060206A6 sub r3,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 060206A8 shar r6
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 060206AA shar r5
    c.r[5] += c.r[7];  // 060206AC add r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 060206AE shar r5
    c.r[6] -= c.r[5];  // 060206B0 sub r5,r6
    c.r[6] += c.r[3];  // 060206B2 add r3,r6
    st16(c.r[15], c.r[6]);  // 060206B4 mov.w r6,@r15
    c.r[3] = c.r[15];  // 060206B6 mov r15,r3
    st8(c.r[0] + c.r[14], c.r[8]);  // 060206B8 mov.b r8,@(r0,r14)
    c.r[7] = 0x1u;  // 060206BA mov #1,r7
    c.r[3] += 8;  // 060206BC add #8,r3
    c.r[0] = 0x61u;  // 060206BE mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 060206C0 mov.l r3,@-r15
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 060206C2 mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 060206C4 extu.b r6,r6
    c.r[6] <<= 2;  // 060206C6 shll2 r6
    c.r[3] = 0x0600EAECu;  // 060206C8 mov.l 0x060207D4,r3
    c.r[6] <<= 2;  // 060206CA shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060206CC shll r6
    c.r[6] += 96;  // 060206CE add #96,r6
    c.r[5] = c.r[14];  // 060206D0 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060206D6u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, 0x0600EAECu); else sh2_call(c, x); SH2_RET(c, 0x060206D6u); }  // 060206D2 jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 060206D6 add #4,r15
    c.r[3] = 0x0600EC96u;  // 060206D8 mov.l 0x060207D8,r3
    c.r[1] = 0x68u;  // 060206DA mov #104,r1
    c.r[1] += c.r[14];  // 060206DC add r14,r1
    st16(c.r[1], c.r[0]);  // 060206DE mov.w r0,@r1
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[15]);  // 060206E0 mov.w @r15,r6
    c.r[0] = 0x68u;  // 060206E2 mov #104,r0
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060206E4 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 060206E6 mov.w @(4,r15),r0
    c.r[5] = c.r[0];  // 060206E8 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 060206EA mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 060206EC mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060206F2u; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, 0x0600EC96u); else sh2_call(c, x); SH2_RET(c, 0x060206F2u); }  // 060206EE jsr @r3 ; nop
    c.r[0] = 0x62u;  // 060206F2 mov #98,r0
    c.r[1] = 0x06088AF8u;  // 060206F4 mov.l 0x060207E0,r1
    c.r[6] = c.r[14];  // 060206F6 mov r14,r6
    st8(c.r[0] + c.r[13], c.r[11]);  // 060206F8 mov.b r11,@(r0,r13)
    c.r[3] = 0x1u;  // 060206FA mov #1,r3
    st8(c.r[0] + c.r[14], c.r[11]);  // 060206FC mov.b r11,@(r0,r14)
    c.r[5] = c.r[13];  // 060206FE mov r13,r5
    c.r[0] = 0x63u;  // 06020700 mov #99,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06020702 mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 06020704 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 06020706 mov.b r3,@(r0,r14)
    c.r[3] = 0x000C0000u;  // 06020708 mov.l 0x060207DC,r3
    c.r[0] += 90;  // 0602070A add #90,r0
    st32(c.r[0] + c.r[14], c.r[13]);  // 0602070C mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 0602070E mov #64,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 06020710 mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06020712 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 06020714 mov.l r12,@(r0,r14)
    c.r[2] = ld32(c.r[14] + 48);  // 06020716 mov.l @(48,r14),r2
    c.r[0] = 0x06088AFCu;  // 06020718 mov.l 0x060207E4,r0
    c.r[2] += c.r[3];  // 0602071A add r3,r2
    st32(c.r[14] + 48, c.r[2]);  // 0602071C mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 0602071E mov #120,r2
    c.r[3] = 0x0600EA76u;  // 06020720 mov.l 0x060207E8,r3
    st32(c.r[1], c.r[14]);  // 06020722 mov.l r14,@r1
    st16(c.r[0], c.r[2]);  // 06020724 mov.w r2,@r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602072Au; c.r[4] = 0xDu; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, 0x0600EA76u); else sh2_call(c, x); SH2_RET(c, 0x0602072Au); }  // 06020726 jsr @r3 ; mov #13,r4
L_0602072A:
    c.r[2] = ld32(c.r[15] + 12);  // 0602072A mov.l @(12,r15),r2
    c.r[3] = 0x114u;  // 0602072C mov.w 0x060207D0,r3
    c.r[2] -= 1;  // 0602072E add #-1,r2
    st32(c.r[15] + 12, c.r[2]);  // 06020730 mov.l r2,@(12,r15)
    c.r[14] += c.r[3];  // 06020732 add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06020734 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06020736 cmp/pl r2
    if (c.t) { goto L_0602073E; }  // 06020738 bt 0x0602073E
    goto L_060208C6;  // 0602073A bra 0x060208C6 ; nop
L_0602073E:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0602073E mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 06020740 tst #36,r0
    if (!c.t) { goto L_06020748; }  // 06020742 bf 0x06020748
    goto L_060208C6;  // 06020744 bra 0x060208C6 ; nop
L_06020748:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06020748 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602074A tst #16,r0
    if (c.t) { goto L_06020752; }  // 0602074C bt 0x06020752
    goto L_060208C6;  // 0602074E bra 0x060208C6 ; nop
L_06020752:
    c.r[0] = 0x62u;  // 06020752 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06020754 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06020756 tst r3,r3
    if (c.t) { goto L_0602075E; }  // 06020758 bt 0x0602075E
    goto L_060208C6;  // 0602075A bra 0x060208C6 ; nop
L_0602075E:
    c.r[3] = 0x24u;  // 0602075E mov #36,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020760 mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 06020762 exts.w r9,r2
    c.r[3] += c.r[14];  // 06020764 add r14,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06020766 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06020768 add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0602076A cmp/gt r2,r0
    if (c.t) { goto L_06020772; }  // 0602076C bt 0x06020772
    goto L_060208C6;  // 0602076E bra 0x060208C6 ; nop
L_06020772:
    c.r[3] = 0x23u;  // 06020772 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020774 mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020776 exts.w r10,r2
    c.r[3] += c.r[14];  // 06020778 add r14,r3
