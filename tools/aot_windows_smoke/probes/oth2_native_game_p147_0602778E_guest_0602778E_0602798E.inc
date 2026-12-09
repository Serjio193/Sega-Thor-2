/**
 * @file oth2_native_game_p147_0602778E_guest_0602778E_0602798E.inc
 * @brief Guest-PC range 0x0602778E through 0x0602798E inside native entry 0x0602778E.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0602778E mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06027790 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06027792 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06027794 mov.l r11,@-r15
    c.r[12] = c.r[4];  // 06027796 mov r4,r12
    c.r[14] = 0xD4u;  // 06027798 mov.w 0x0602780E,r14
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0602779A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0602779C mov.l r9,@-r15
    c.r[14] += c.r[12];  // 0602779E add r12,r14
    c.r[13] = 0x06019BD6u;  // 060277A0 mov.l 0x06027814,r13
    c.r[5] = c.r[14];  // 060277A2 mov r14,r5
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060277A4 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060277A6 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 060277A8 sts.l macl,@-r15
    c.r[15] -= 8;  // 060277AA add #-8,r15
    { const uint32_t x = c.r[13]; c.pr = 0x060277B0u; c.r[5] += 26; SH2_POLL(c); if (x == 0x06019BD6u) native_jsr(c, c.pr, 0x06019BD6u); else sh2_call(c, x); SH2_RET(c, 0x060277B0u); }  // 060277AC jsr @r13 ; add #26,r5
    c.r[5] = c.r[14];  // 060277B0 mov r14,r5
    c.r[5] += 34;  // 060277B2 add #34,r5
    { const uint32_t x = c.r[13]; c.pr = 0x060277B8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019BD6u) native_jsr(c, c.pr, 0x06019BD6u); else sh2_call(c, x); SH2_RET(c, 0x060277B8u); }  // 060277B4 jsr @r13 ; mov r12,r4
    c.r[5] = c.r[14];  // 060277B8 mov r14,r5
    c.r[5] += 42;  // 060277BA add #42,r5
    { const uint32_t x = c.r[13]; c.pr = 0x060277C0u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019BD6u) native_jsr(c, c.pr, 0x06019BD6u); else sh2_call(c, x); SH2_RET(c, 0x060277C0u); }  // 060277BC jsr @r13 ; mov r12,r4
    c.r[2] = 0x06096A60u;  // 060277C0 mov.l 0x06027818,r2
    c.r[13] = c.r[15];  // 060277C2 mov r15,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 16);  // 060277C4 mov.w @(16,r12),r0
    c.r[13] += 4;  // 060277C6 add #4,r13
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060277C8 mov.w @r2,r3
    c.r[9] = c.r[0];  // 060277CA mov r0,r9
    c.r[1] = 0x06096A64u;  // 060277CC mov.l 0x0602781C,r1
    c.r[9] -= c.r[3];  // 060277CE sub r3,r9
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 20);  // 060277D0 mov.w @(20,r12),r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[1]);  // 060277D2 mov.w @r1,r3
    c.r[8] = 0x06077948u;  // 060277D4 mov.l 0x06027820,r8
    c.r[0] -= c.r[3];  // 060277D6 sub r3,r0
    c.r[11] = 0x06019AB0u;  // 060277D8 mov.l 0x06027824,r11
    c.r[3] = c.r[0];  // 060277DA mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 24);  // 060277DC mov.w @(24,r12),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060277DE shar r0
    c.r[3] -= c.r[0];  // 060277E0 sub r0,r3
    c.r[10] = c.r[3];  // 060277E2 mov r3,r10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060277E4 mov.w @(24,r14),r0
    c.t = c.r[0] == 0x0u;  // 060277E6 cmp/eq #0,r0
    { const bool k = !c.t; c.r[10] -= 4; if (k) { goto L_060277F0; } }  // 060277E8 bf/s 0x060277F0 ; add #-4,r10
    goto L_06027B32;  // 060277EC bra 0x06027B32 ; nop
L_060277F0:
    c.t = c.r[0] == 0x1u;  // 060277F0 cmp/eq #1,r0
    if (!c.t) { goto L_060277F8; }  // 060277F2 bf 0x060277F8
    goto L_06027CB0;  // 060277F4 bra 0x06027CB0 ; nop
L_060277F8:
    c.t = c.r[0] == 0x2u;  // 060277F8 cmp/eq #2,r0
    if (c.t) { goto L_06027828; }  // 060277FA bt 0x06027828
    c.t = c.r[0] == 0x3u;  // 060277FC cmp/eq #3,r0
    if (!c.t) { goto L_06027804; }  // 060277FE bf 0x06027804
    goto L_0602799C;  // 06027800 bra 0x0602799C ; nop
L_06027804:
    goto L_06027E34;  // 06027804 bra 0x06027E34 ; nop
L_06027828:
    { const uint32_t x = c.r[8]; c.pr = 0x0602782Cu; c.r[4] = ld32(c.r[14] + 20); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x0602782Cu); }  // 06027828 jsr @r8 ; mov.l @(20,r14),r4
    c.r[6] = 0x3800u;  // 0602782C mov.w 0x06027996,r6
    c.r[0] <<= 2;  // 0602782E shll2 r0
    st32(c.r[13], c.r[0]);  // 06027830 mov.l r0,@r13
    c.r[7] = c.r[9];  // 06027832 mov r9,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027834 mov.w @r13,r3
    c.r[0] = 0x3Cu;  // 06027836 mov #60,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027838 mov.w @(r0,r14),r2
    c.r[7] -= c.r[3];  // 0602783A sub r3,r7
    c.r[2] += c.r[10];  // 0602783C add r10,r2
    c.r[2] -= 48;  // 0602783E add #-48,r2
    st16(c.r[15], c.r[2]);  // 06027840 mov.w r2,@r15
    c.r[0] = 0x30u;  // 06027842 mov #48,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027844 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027846 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602784Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x0602784Cu); }  // 06027848 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 0602784C mov.w @r13,r7
    c.r[7] += c.r[9];  // 0602784E add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06027850 mov.w @(4,r15),r0
    c.r[3] = c.r[0];  // 06027852 mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027854 mov.l r3,@-r15
    c.r[0] = 0x30u;  // 06027856 mov #48,r0
    c.r[6] = 0x3800u;  // 06027858 mov.w 0x06027996,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602785A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027860u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027860u); }  // 0602785C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027864u; c.r[4] = ld32(c.r[14] + 16); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027864u); }  // 06027860 jsr @r8 ; mov.l @(16,r14),r4
    c.r[6] = 0x3800u;  // 06027864 mov.w 0x06027996,r6
    c.r[3] = c.r[0];  // 06027866 mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027868 shll r0
    c.r[3] <<= 2;  // 0602786A shll2 r3
    c.r[0] += c.r[3];  // 0602786C add r3,r0
    c.r[7] = c.r[9];  // 0602786E mov r9,r7
    st32(c.r[13], c.r[0]);  // 06027870 mov.l r0,@r13
    c.r[0] = 0x3Au;  // 06027872 mov #58,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027874 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 06027876 sub r3,r7
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027878 mov.w @(r0,r14),r2
    c.r[2] += c.r[10];  // 0602787A add r10,r2
    c.r[2] -= 40;  // 0602787C add #-40,r2
    c.r[0] = c.r[2];  // 0602787E mov r2,r0
    st16(c.r[15] + 8, c.r[0]);  // 06027880 mov.w r0,@(8,r15)
    c.r[0] = 0x30u;  // 06027882 mov #48,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027884 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027886 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602788Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x0602788Cu); }  // 06027888 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 0602788C mov.w @r13,r7
    c.r[7] += c.r[9];  // 0602788E add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 06027890 mov.w @(12,r15),r0
    c.r[3] = c.r[0];  // 06027892 mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027894 mov.l r3,@-r15
    c.r[0] = 0x30u;  // 06027896 mov #48,r0
    c.r[6] = 0x3800u;  // 06027898 mov.w 0x06027996,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602789A mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060278A0u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x060278A0u); }  // 0602789C jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x060278A4u; c.r[4] = ld32(c.r[14] + 12); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x060278A4u); }  // 060278A0 jsr @r8 ; mov.l @(12,r14),r4
    c.r[6] = 0x3400u;  // 060278A4 mov.w 0x06027998,r6
    c.r[0] <<= 2;  // 060278A6 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060278A8 shll r0
    c.r[7] = c.r[9];  // 060278AA mov r9,r7
    st32(c.r[13], c.r[0]);  // 060278AC mov.l r0,@r13
    c.r[0] = 0x38u;  // 060278AE mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060278B0 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 060278B2 sub r3,r7
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060278B4 mov.w @(r0,r14),r2
    c.r[2] += c.r[10];  // 060278B6 add r10,r2
    c.r[2] -= 32;  // 060278B8 add #-32,r2
    c.r[0] = c.r[2];  // 060278BA mov r2,r0
    st16(c.r[15] + 16, c.r[0]);  // 060278BC mov.w r0,@(16,r15)
    c.r[0] = 0x28u;  // 060278BE mov #40,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 060278C0 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060278C2 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060278C8u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x060278C8u); }  // 060278C4 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060278C8 mov.w @r13,r7
    c.r[7] += c.r[9];  // 060278CA add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 060278CC mov.w @(20,r15),r0
    c.r[3] = c.r[0];  // 060278CE mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 060278D0 mov.l r3,@-r15
    c.r[0] = 0x28u;  // 060278D2 mov #40,r0
    c.r[6] = 0x3400u;  // 060278D4 mov.w 0x06027998,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060278D6 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060278DCu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x060278DCu); }  // 060278D8 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x060278E0u; c.r[4] = ld32(c.r[14] + 8); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x060278E0u); }  // 060278DC jsr @r8 ; mov.l @(8,r14),r4
    c.r[6] = 0x3400u;  // 060278E0 mov.w 0x06027998,r6
    c.r[3] = c.r[0];  // 060278E2 mov r0,r3
    c.r[0] <<= 2;  // 060278E4 shll2 r0
    c.r[0] += c.r[3];  // 060278E6 add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060278E8 shll r0
    c.r[7] = c.r[9];  // 060278EA mov r9,r7
    st32(c.r[13], c.r[0]);  // 060278EC mov.l r0,@r13
    c.r[0] = 0x36u;  // 060278EE mov #54,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060278F0 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 060278F2 sub r3,r7
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060278F4 mov.w @(r0,r14),r2
    c.r[2] += c.r[10];  // 060278F6 add r10,r2
    c.r[2] -= 24;  // 060278F8 add #-24,r2
    c.r[0] = c.r[2];  // 060278FA mov r2,r0
    st16(c.r[15] + 24, c.r[0]);  // 060278FC mov.w r0,@(24,r15)
    c.r[0] = 0x28u;  // 060278FE mov #40,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027900 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027902 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027908u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027908u); }  // 06027904 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027908 mov.w @r13,r7
    c.r[7] += c.r[9];  // 0602790A add r9,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 28);  // 0602790C mov.w @(28,r15),r0
    c.r[3] = c.r[0];  // 0602790E mov r0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027910 mov.l r3,@-r15
    c.r[0] = 0x28u;  // 06027912 mov #40,r0
    c.r[6] = 0x3400u;  // 06027914 mov.w 0x06027998,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027916 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602791Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x0602791Cu); }  // 06027918 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027920u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027920u); }  // 0602791C jsr @r8 ; mov.l @(4,r14),r4
    c.r[6] = 0x3000u;  // 06027920 mov.w 0x0602799A,r6
    c.r[3] = c.r[0];  // 06027922 mov r0,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06027924 shll r0
    c.r[0] += c.r[3];  // 06027926 add r3,r0
    c.r[0] <<= 2;  // 06027928 shll2 r0
    c.r[7] = c.r[9];  // 0602792A mov r9,r7
    st32(c.r[13], c.r[0]);  // 0602792C mov.l r0,@r13
    c.r[0] = 0x34u;  // 0602792E mov #52,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027930 mov.w @r13,r3
    c.r[7] -= c.r[3];  // 06027932 sub r3,r7
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027934 mov.w @(r0,r14),r2
    c.r[0] = 0x20u;  // 06027936 mov #32,r0
    c.r[2] += c.r[10];  // 06027938 add r10,r2
    c.r[2] -= 16;  // 0602793A add #-16,r2
    st16(c.r[0] + c.r[15], c.r[2]);  // 0602793C mov.w r2,@(r0,r15)
    c.r[0] = 0x20u;  // 0602793E mov #32,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06027940 mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027942 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027948u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027948u); }  // 06027944 jsr @r11 ; mov r12,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027948 mov.w @r13,r7
    c.r[0] = 0x24u;  // 0602794A mov #36,r0
    c.r[6] = 0x3000u;  // 0602794C mov.w 0x0602799A,r6
    c.r[7] += c.r[9];  // 0602794E add r9,r7
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 06027950 mov.w @(r0,r15),r3
    c.r[0] = 0x20u;  // 06027952 mov #32,r0
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06027954 mov.l r3,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027956 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602795Cu; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x0602795Cu); }  // 06027958 jsr @r11 ; mov r12,r4
    { const uint32_t x = c.r[8]; c.pr = 0x06027960u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06027960u); }  // 0602795C jsr @r8 ; mov.l @r14,r4
    c.r[6] = 0x3000u;  // 06027960 mov.w 0x0602799A,r6
    c.r[3] = 0xEu;  // 06027962 mov #14,r3
    c.macl = c.r[0] * c.r[3];  // 06027964 mul.l r3,r0
    c.r[7] = c.r[9];  // 06027966 mov r9,r7
    c.r[0] = c.macl;  // 06027968 sts macl,r0
    st32(c.r[13], c.r[0]);  // 0602796A mov.l r0,@r13
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 0602796C mov.w @r13,r2
    c.r[0] = 0x32u;  // 0602796E mov #50,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06027970 mov.w @(r0,r14),r1
    c.r[7] -= c.r[2];  // 06027972 sub r2,r7
    c.r[10] += c.r[1];  // 06027974 add r1,r10
    c.r[10] -= 8;  // 06027976 add #-8,r10
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06027978 mov.l r10,@-r15
    c.r[0] = 0x20u;  // 0602797A mov #32,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602797C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027982u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027982u); }  // 0602797E jsr @r11 ; mov r12,r4
    c.r[0] = 0x20u;  // 06027982 mov #32,r0
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06027984 mov.w @r13,r7
    c.r[7] += c.r[9];  // 06027986 add r9,r7
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06027988 mov.l r10,@-r15
    c.r[6] = 0x3000u;  // 0602798A mov.w 0x0602799A,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602798C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x06027992u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019AB0u) native_jsr(c, c.pr, 0x06019AB0u); else sh2_call(c, x); SH2_RET(c, 0x06027992u); }  // 0602798E jsr @r11 ; mov r12,r4
