/**
 * @file oth2_native_game_p147_060203C0_guest_0602077A_06020952.inc
 * @brief Guest-PC range 0x0602077A through 0x06020952 inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0602077A mov.b @r3,r3
    c.r[0] += c.r[3];  // 0602077C add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0602077E cmp/ge r2,r0
    if (!c.t) { goto L_06020786; }  // 06020780 bf 0x06020786
    goto L_060208C6;  // 06020782 bra 0x060208C6 ; nop
L_06020786:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06020786 mov.w @(20,r13),r0
    c.r[3] = 0x0606BEACu;  // 06020788 mov.l 0x060207EC,r3
    c.r[7] = c.r[0];  // 0602078A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602078C mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0602078E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06020790 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06020792 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06020794 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602079Au; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x0602079Au); }  // 06020796 jsr @r3 ; mov r0,r4
    c.r[2] = 0x18u;  // 0602079A mov #24,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0602079C cmp/gt r2,r0
    if (!c.t) { goto L_060207A4; }  // 0602079E bf 0x060207A4
    goto L_060208C6;  // 060207A0 bra 0x060208C6 ; nop
L_060207A4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060207A4 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 060207A6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060207A8 mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060207AA cmp/ge r0,r3
    if (c.t) { goto L_060207B6; }  // 060207AC bt 0x060207B6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060207AE mov.w @(16,r13),r0
    st16(c.r[15], c.r[0]);  // 060207B0 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16); goto L_060207BC;  // 060207B2 bra 0x060207BC ; mov.w @(16,r14),r0
L_060207B6:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060207B6 mov.w @(16,r14),r0
    st16(c.r[15], c.r[0]);  // 060207B8 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060207BA mov.w @(16,r13),r0
L_060207BC:
    c.r[7] = c.r[0];  // 060207BC mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060207BE mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 060207C0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060207C2 mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060207C4 cmp/ge r0,r3
    if (c.t) { goto L_060207F0; }  // 060207C6 bt 0x060207F0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060207C8 mov.w @(20,r13),r0
    st16(c.r[15] + 4, c.r[0]);  // 060207CA mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20); goto L_060207F6;  // 060207CC bra 0x060207F6 ; mov.w @(20,r14),r0
L_060207F0:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060207F0 mov.w @(20,r14),r0
    st16(c.r[15] + 4, c.r[0]);  // 060207F2 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060207F4 mov.w @(20,r13),r0
L_060207F6:
    c.r[6] = c.r[0];  // 060207F6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060207F8 mov.w @(24,r14),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060207FA exts.w r9,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060207FC cmp/ge r0,r3
    if (c.t) { goto L_06020804; }  // 060207FE bt 0x06020804
    c.r[4] = c.r[9]; goto L_06020808;  // 06020800 bra 0x06020808 ; mov r9,r4
L_06020804:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020804 mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 06020806 mov r0,r4
L_06020808:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020808 mov.w @(24,r14),r0
    c.r[2] = 0x24u;  // 0602080A mov #36,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0602080C exts.w r10,r3
    c.r[2] += c.r[14];  // 0602080E add r14,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06020810 mov.w @r2,r2
    c.r[0] += c.r[2];  // 06020812 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06020814 cmp/gt r0,r3
    { const bool k = !c.t; c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7]; if (k) { goto L_0602081E; } }  // 06020816 bf/s 0x0602081E ; exts.w r7,r7
    c.r[5] = c.r[10]; goto L_06020828;  // 0602081A bra 0x06020828 ; mov r10,r5
L_0602081E:
    c.r[0] = 0x24u;  // 0602081E mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06020820 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020822 mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 06020824 mov r0,r5
    c.r[5] += c.r[3];  // 06020826 add r3,r5
L_06020828:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06020828 mov.w @r15,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0602082A exts.w r6,r0
    c.r[7] -= c.r[3];  // 0602082C sub r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0602082E shar r7
    c.r[7] += c.r[3];  // 06020830 add r3,r7
    c.r[3] = c.r[0];  // 06020832 mov r0,r3
    st16(c.r[15], c.r[7]);  // 06020834 mov.w r7,@r15
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06020836 exts.w r5,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020838 mov.w @(4,r15),r0
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0602083A exts.w r4,r7
    c.r[3] -= c.r[0];  // 0602083C sub r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0602083E shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020840 mov.w @(4,r15),r0
    c.r[5] -= c.r[7];  // 06020842 sub r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06020844 shar r5
    c.r[5] += c.r[7];  // 06020846 add r7,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06020848 shar r5
    c.r[3] -= c.r[5];  // 0602084A sub r5,r3
    c.r[0] += c.r[3];  // 0602084C add r3,r0
    c.r[3] = c.r[15];  // 0602084E mov r15,r3
    st16(c.r[15] + 4, c.r[0]);  // 06020850 mov.w r0,@(4,r15)
    c.r[7] = 0x1u;  // 06020852 mov #1,r7
    c.r[0] = 0x64u;  // 06020854 mov #100,r0
    c.r[3] += 8;  // 06020856 add #8,r3
    st8(c.r[0] + c.r[14], c.r[8]);  // 06020858 mov.b r8,@(r0,r14)
    c.r[0] = 0x61u;  // 0602085A mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0602085C mov.l r3,@-r15
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0602085E mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 06020860 extu.b r6,r6
    c.r[6] <<= 2;  // 06020862 shll2 r6
    c.r[6] <<= 2;  // 06020864 shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06020866 shll r6
    c.r[3] = 0x0600EAECu;  // 06020868 mov.l 0x06020970,r3
    c.r[5] = c.r[14];  // 0602086A mov r14,r5
    c.r[6] += 96;  // 0602086C add #96,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06020872u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, 0x0600EAECu); else sh2_call(c, x); SH2_RET(c, 0x06020872u); }  // 0602086E jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 06020872 add #4,r15
    c.r[3] = 0x0600EC96u;  // 06020874 mov.l 0x06020974,r3
    c.r[1] = 0x68u;  // 06020876 mov #104,r1
    c.r[1] += c.r[14];  // 06020878 add r14,r1
    st16(c.r[1], c.r[0]);  // 0602087A mov.w r0,@r1
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0602087C mov.w @r15,r5
    c.r[0] = 0x68u;  // 0602087E mov #104,r0
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06020880 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06020882 mov.w @(4,r15),r0
    c.r[6] = c.r[0];  // 06020884 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 06020886 mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06020888 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0602088Eu; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, 0x0600EC96u); else sh2_call(c, x); SH2_RET(c, 0x0602088Eu); }  // 0602088A jsr @r3 ; nop
    c.r[0] = 0x62u;  // 0602088E mov #98,r0
    c.r[1] = 0x06088AF8u;  // 06020890 mov.l 0x0602097C,r1
    c.r[6] = c.r[14];  // 06020892 mov r14,r6
    st8(c.r[0] + c.r[13], c.r[11]);  // 06020894 mov.b r11,@(r0,r13)
    c.r[3] = 0x1u;  // 06020896 mov #1,r3
    st8(c.r[0] + c.r[14], c.r[11]);  // 06020898 mov.b r11,@(r0,r14)
    c.r[5] = c.r[13];  // 0602089A mov r13,r5
    c.r[0] = 0x63u;  // 0602089C mov #99,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 0602089E mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 060208A0 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 060208A2 mov.b r3,@(r0,r14)
    c.r[3] = 0x000C0000u;  // 060208A4 mov.l 0x06020978,r3
    c.r[0] += 90;  // 060208A6 add #90,r0
    st32(c.r[0] + c.r[14], c.r[13]);  // 060208A8 mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 060208AA mov #64,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 060208AC mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 060208AE mov #68,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 060208B0 mov.l r12,@(r0,r14)
    c.r[2] = ld32(c.r[14] + 48);  // 060208B2 mov.l @(48,r14),r2
    c.r[0] = 0x06088AFCu;  // 060208B4 mov.l 0x06020980,r0
    c.r[2] += c.r[3];  // 060208B6 add r3,r2
    st32(c.r[14] + 48, c.r[2]);  // 060208B8 mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 060208BA mov #120,r2
    c.r[3] = 0x0600EA76u;  // 060208BC mov.l 0x06020984,r3
    st32(c.r[1], c.r[14]);  // 060208BE mov.l r14,@r1
    st16(c.r[0], c.r[2]);  // 060208C0 mov.w r2,@r0
    { const uint32_t x = c.r[3]; c.pr = 0x060208C6u; c.r[4] = 0xDu; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, 0x0600EA76u); else sh2_call(c, x); SH2_RET(c, 0x060208C6u); }  // 060208C2 jsr @r3 ; mov #13,r4
L_060208C6:
    c.r[2] = ld32(c.r[15] + 12);  // 060208C6 mov.l @(12,r15),r2
    c.r[3] = 0x114u;  // 060208C8 mov.w 0x0602096C,r3
    c.r[2] -= 1;  // 060208CA add #-1,r2
    st32(c.r[15] + 12, c.r[2]);  // 060208CC mov.l r2,@(12,r15)
    c.r[14] += c.r[3];  // 060208CE add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 060208D0 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 060208D2 cmp/pl r2
    if (c.t) { goto L_060208DA; }  // 060208D4 bt 0x060208DA
    goto L_06020A62;  // 060208D6 bra 0x06020A62 ; nop
L_060208DA:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 060208DA mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 060208DC tst #36,r0
    if (!c.t) { goto L_060208E4; }  // 060208DE bf 0x060208E4
    goto L_06020A62;  // 060208E0 bra 0x06020A62 ; nop
L_060208E4:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 060208E4 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060208E6 tst #16,r0
    if (c.t) { goto L_060208EE; }  // 060208E8 bt 0x060208EE
    goto L_06020A62;  // 060208EA bra 0x06020A62 ; nop
L_060208EE:
    c.r[0] = 0x62u;  // 060208EE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060208F0 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060208F2 tst r3,r3
    if (c.t) { goto L_060208FA; }  // 060208F4 bt 0x060208FA
    goto L_06020A62;  // 060208F6 bra 0x06020A62 ; nop
L_060208FA:
    c.r[3] = 0x24u;  // 060208FA mov #36,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060208FC mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060208FE exts.w r9,r2
    c.r[3] += c.r[14];  // 06020900 add r14,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06020902 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06020904 add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020906 cmp/gt r2,r0
    if (c.t) { goto L_0602090E; }  // 06020908 bt 0x0602090E
    goto L_06020A62;  // 0602090A bra 0x06020A62 ; nop
L_0602090E:
    c.r[3] = 0x23u;  // 0602090E mov #35,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06020910 mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020912 exts.w r10,r2
    c.r[3] += c.r[14];  // 06020914 add r14,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06020916 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06020918 add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0602091A cmp/ge r2,r0
    if (!c.t) { goto L_06020922; }  // 0602091C bf 0x06020922
    goto L_06020A62;  // 0602091E bra 0x06020A62 ; nop
L_06020922:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06020922 mov.w @(20,r13),r0
    c.r[3] = 0x0606BEACu;  // 06020924 mov.l 0x06020988,r3
    c.r[7] = c.r[0];  // 06020926 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06020928 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0602092A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602092C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0602092E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06020930 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06020936u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06020936u); }  // 06020932 jsr @r3 ; mov r0,r4
    c.r[2] = 0x18u;  // 06020936 mov #24,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020938 cmp/gt r2,r0
    if (!c.t) { goto L_06020940; }  // 0602093A bf 0x06020940
    goto L_06020A62;  // 0602093C bra 0x06020A62 ; nop
L_06020940:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06020940 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 06020942 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06020944 mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020946 cmp/ge r0,r3
    if (c.t) { goto L_06020952; }  // 06020948 bt 0x06020952
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602094A mov.w @(16,r13),r0
    st16(c.r[15], c.r[0]);  // 0602094C mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16); goto L_06020958;  // 0602094E bra 0x06020958 ; mov.w @(16,r14),r0
L_06020952:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06020952 mov.w @(16,r14),r0
