/**
 * @file oth2_native_game_p147_060767BC_guest_060767BC_060769C4.inc
 * @brief Guest-PC range 0x060767BC through 0x060769C4 inside native entry 0x060767BC.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060767BC mov.l r14,@-r15
    c.r[6] = 0x1u;  // 060767BE mov #1,r6
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060767C0 mov.l r13,@-r15
    c.r[0] = c.r[6];  // 060767C2 mov r6,r0
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060767C4 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060767C6 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060767C8 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060767CA sts.l pr,@-r15
    c.r[11] = 0xFFFu;  // 060767CC mov.w 0x060768EE,r11
    c.r[5] = 0x06087EA4u;  // 060767CE mov.l 0x060768F4,r5
    c.r[4] = 0x06087E64u;  // 060767D0 mov.l 0x060768F8,r4
    c.r[3] = 0x0606EC54u;  // 060767D2 mov.l 0x060768FC,r3
    c.r[2] = c.r[5];  // 060767D4 mov r5,r2
    { const uint32_t x = c.r[3]; c.pr = 0x060767DAu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060767DAu); }  // 060767D6 jsr @r3 ; mov r6,r1
    c.r[0] = c.r[6];  // 060767DA mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 060767DC mov.w @r4,r2
    c.r[3] = 0x3000u;  // 060767DE mov.w 0x060768F0,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060767E0 extu.w r2,r2
    c.r[2] &= c.r[11];  // 060767E2 and r11,r2
    c.r[2] |= c.r[3];  // 060767E4 or r3,r2
    st16(c.r[4], c.r[2]);  // 060767E6 mov.w r2,@r4
    c.r[2] = c.r[5];  // 060767E8 mov r5,r2
    c.r[3] = 0x0606EC54u;  // 060767EA mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060767F0u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060767F0u); }  // 060767EC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 060767F0 mov.w @(12,r4),r0
    c.r[3] = 0xFFBFu;  // 060767F2 mov.l 0x06076900,r3
    c.r[2] = c.r[0];  // 060767F4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060767F6 extu.w r2,r2
    c.r[2] &= c.r[3];  // 060767F8 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060767FA extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 060767FC mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 060767FE mov r5,r2
    c.r[7] = 0xFFDFu;  // 06076800 mov.l 0x06076904,r7
    c.r[0] = c.r[6];  // 06076802 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076804 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607680Au; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607680Au); }  // 06076806 jsr @r3 ; mov r6,r1
    c.r[2] = c.r[5];  // 0607680A mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0607680C mov.w @r4,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607680E extu.w r0,r0
    c.r[0] &= c.r[7];  // 06076810 and r7,r0
    c.r[0] |= 0x20u;  // 06076812 or #32,r0
    st16(c.r[4], c.r[0]);  // 06076814 mov.w r0,@r4
    c.r[0] = c.r[6];  // 06076816 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076818 mov.l 0x060768FC,r3
    c.r[14] = 0xFFEFu;  // 0607681A mov.l 0x06076908,r14
    { const uint32_t x = c.r[3]; c.pr = 0x06076820u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076820u); }  // 0607681C jsr @r3 ; mov r6,r1
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06076820 mov.w @r4,r2
    c.r[0] = c.r[6];  // 06076822 mov r6,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076824 extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076826 and r14,r2
    st16(c.r[4], c.r[2]);  // 06076828 mov.w r2,@r4
    c.r[2] = c.r[5];  // 0607682A mov r5,r2
    c.r[3] = 0x0606EC54u;  // 0607682C mov.l 0x060768FC,r3
    c.r[13] = 0xFFF0u;  // 0607682E mov.l 0x0607690C,r13
    { const uint32_t x = c.r[3]; c.pr = 0x06076834u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076834u); }  // 06076830 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06076834 mov.w @r4,r0
    c.r[2] = c.r[5];  // 06076836 mov r5,r2
    c.r[0] = c.r[0] & 0xFFFFu;  // 06076838 extu.w r0,r0
    c.r[0] &= c.r[13];  // 0607683A and r13,r0
    c.r[0] |= 0x7u;  // 0607683C or #7,r0
    st16(c.r[4], c.r[0]);  // 0607683E mov.w r0,@r4
    c.r[0] = c.r[6];  // 06076840 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076842 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076848u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076848u); }  // 06076844 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 06076848 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 0607684A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607684C extu.w r2,r2
    c.r[2] &= c.r[13];  // 0607684E and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076850 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076852 mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 06076854 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076856 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076858 mov.l 0x060768FC,r3
    c.r[12] = 0xFF0Fu;  // 0607685A mov.l 0x06076910,r12
    { const uint32_t x = c.r[3]; c.pr = 0x06076860u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076860u); }  // 0607685C jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 06076860 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076862 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076864 extu.w r2,r2
    c.r[2] &= c.r[12];  // 06076866 and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076868 extu.w r2,r0
    c.r[2] = c.r[5];  // 0607686A mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 0607686C mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 0607686E mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076870 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076876u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076876u); }  // 06076872 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 06076876 mov.w @(4,r4),r0
    c.r[3] = 0xF0FFu;  // 06076878 mov.l 0x06076914,r3
    c.r[2] = c.r[0];  // 0607687A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607687C extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607687E and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076880 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076882 mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 06076884 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076886 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076888 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607688Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607688Eu); }  // 0607688A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 0607688E mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076890 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076892 extu.w r2,r2
    c.r[2] &= c.r[11];  // 06076894 and r11,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076896 extu.w r2,r0
    st16(c.r[4] + 4, c.r[0]);  // 06076898 mov.w r0,@(4,r4)
    c.r[2] = c.r[5];  // 0607689A mov r5,r2
    c.r[0] = c.r[6];  // 0607689C mov r6,r0
    c.r[3] = 0x0606EC54u;  // 0607689E mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060768A4u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060768A4u); }  // 060768A0 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 6);  // 060768A4 mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 060768A6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060768A8 extu.w r2,r2
    c.r[2] &= c.r[13];  // 060768AA and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060768AC extu.w r2,r0
    c.r[2] = c.r[5];  // 060768AE mov r5,r2
    st16(c.r[4] + 6, c.r[0]);  // 060768B0 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 060768B2 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060768B4 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060768BAu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060768BAu); }  // 060768B6 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 6);  // 060768BA mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 060768BC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060768BE extu.w r2,r2
    c.r[2] &= c.r[12];  // 060768C0 and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060768C2 extu.w r2,r0
    st16(c.r[4] + 6, c.r[0]);  // 060768C4 mov.w r0,@(6,r4)
    c.r[2] = c.r[5];  // 060768C6 mov r5,r2
    c.r[0] = c.r[6];  // 060768C8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060768CA mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060768D0u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060768D0u); }  // 060768CC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 060768D0 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 060768D2 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060768D4 extu.w r2,r2
    c.r[2] &= c.r[13];  // 060768D6 and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060768D8 extu.w r2,r0
    c.r[2] = c.r[5];  // 060768DA mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 060768DC mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 060768DE mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060768E0 mov.l 0x060768FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060768E6u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060768E6u); }  // 060768E2 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 060768E6 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 060768E8 mov r0,r2
    goto L_06076918;  // 060768EA bra 0x06076918 ; nop
L_06076918:
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076918 extu.w r2,r2
    c.r[2] &= c.r[12];  // 0607691A and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607691C extu.w r2,r0
    c.r[2] = c.r[5];  // 0607691E mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 06076920 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076922 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076924 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607692Au; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607692Au); }  // 06076926 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 0607692A mov.w @(4,r4),r0
    c.r[3] = 0xF0FFu;  // 0607692C mov.l 0x06076A9C,r3
    c.r[2] = c.r[0];  // 0607692E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076930 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076932 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076934 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076936 mov r5,r2
    st16(c.r[4] + 4, c.r[0]);  // 06076938 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 0607693A mov r6,r0
    c.r[3] = 0x0606EC54u;  // 0607693C mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076942u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076942u); }  // 0607693E jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 4);  // 06076942 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076944 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076946 extu.w r2,r2
    c.r[2] &= c.r[11];  // 06076948 and r11,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607694A extu.w r2,r0
    st16(c.r[4] + 4, c.r[0]);  // 0607694C mov.w r0,@(4,r4)
    c.r[2] = c.r[5];  // 0607694E mov r5,r2
    c.r[0] = c.r[6];  // 06076950 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076952 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076958u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076958u); }  // 06076954 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 6);  // 06076958 mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 0607695A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607695C extu.w r2,r2
    c.r[2] &= c.r[13];  // 0607695E and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076960 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076962 mov r5,r2
    st16(c.r[4] + 6, c.r[0]);  // 06076964 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 06076966 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076968 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607696Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607696Eu); }  // 0607696A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 6);  // 0607696E mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 06076970 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076972 extu.w r2,r2
    c.r[2] &= c.r[12];  // 06076974 and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076976 extu.w r2,r0
    st16(c.r[4] + 6, c.r[0]);  // 06076978 mov.w r0,@(6,r4)
    c.r[2] = c.r[5];  // 0607697A mov r5,r2
    c.r[11] = 0xFFFEu;  // 0607697C mov.l 0x06076AA0,r11
    c.r[0] = c.r[6];  // 0607697E mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076980 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076986u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076986u); }  // 06076982 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 06076986 mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 06076988 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607698A extu.w r2,r2
    c.r[2] &= c.r[11];  // 0607698C and r11,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607698E extu.w r2,r0
    st16(c.r[4] + 8, c.r[0]);  // 06076990 mov.w r0,@(8,r4)
    c.r[2] = c.r[5];  // 06076992 mov r5,r2
    c.r[12] = 0xFFFDu;  // 06076994 mov.l 0x06076AA4,r12
    c.r[0] = c.r[6];  // 06076996 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076998 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607699Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607699Eu); }  // 0607699A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0607699E mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 060769A0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060769A2 extu.w r2,r2
    c.r[2] &= c.r[12];  // 060769A4 and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060769A6 extu.w r2,r0
    st16(c.r[4] + 8, c.r[0]);  // 060769A8 mov.w r0,@(8,r4)
    c.r[2] = c.r[5];  // 060769AA mov r5,r2
    c.r[10] = 0xFFFBu;  // 060769AC mov.l 0x06076AA8,r10
    c.r[0] = c.r[6];  // 060769AE mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060769B0 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060769B6u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060769B6u); }  // 060769B2 jsr @r3 ; mov r6,r1
    c.r[13] += 7;  // 060769B6 add #7,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 060769B8 mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 060769BA mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060769BC extu.w r2,r2
    c.r[2] &= c.r[10];  // 060769BE and r10,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060769C0 extu.w r2,r0
    c.r[2] = c.r[5];  // 060769C2 mov r5,r2
    st16(c.r[4] + 8, c.r[0]);  // 060769C4 mov.w r0,@(8,r4)
