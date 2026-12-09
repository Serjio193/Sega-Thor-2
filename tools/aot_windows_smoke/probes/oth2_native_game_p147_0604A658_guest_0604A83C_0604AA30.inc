/**
 * @file oth2_native_game_p147_0604A658_guest_0604A83C_0604AA30.inc
 * @brief Guest-PC range 0x0604A83C through 0x0604AA30 inside native entry 0x0604A658.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 0604A83C mov.w @r12,r0
    c.t = c.r[0] == 0x6u;  // 0604A83E cmp/eq #6,r0
    if (!c.t) { goto L_0604A854; }  // 0604A840 bf 0x0604A854
    c.r[0] = 0x7Eu;  // 0604A842 mov #126,r0
    c.r[5] = ld32(c.r[15]);  // 0604A844 mov.l @r15,r5
    c.r[3] = 0x3Du;  // 0604A846 mov #61,r3
    st16(c.r[0] + c.r[5], c.r[4]);  // 0604A848 mov.w r4,@(r0,r5)
    c.r[2] = 0x6u;  // 0604A84A mov #6,r2
    c.r[0] = 0x4Cu;  // 0604A84C mov #76,r0
    st16(c.r[0] + c.r[5], c.r[3]);  // 0604A84E mov.w r3,@(r0,r5)
    c.r[0] = 0x76u;  // 0604A850 mov #118,r0
    st16(c.r[0] + c.r[5], c.r[2]);  // 0604A852 mov.w r2,@(r0,r5)
L_0604A854:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 0604A854 mov.w @r12,r0
    c.t = c.r[0] == 0x7u;  // 0604A856 cmp/eq #7,r0
    if (!c.t) { goto L_0604A86A; }  // 0604A858 bf 0x0604A86A
    c.r[0] = 0x7Eu;  // 0604A85A mov #126,r0
    st16(c.r[0] + c.r[11], c.r[4]);  // 0604A85C mov.w r4,@(r0,r11)
    c.r[3] = 0x3Cu;  // 0604A85E mov #60,r3
    c.r[0] = 0x4Cu;  // 0604A860 mov #76,r0
    c.r[2] = 0x7u;  // 0604A862 mov #7,r2
    st16(c.r[0] + c.r[11], c.r[3]);  // 0604A864 mov.w r3,@(r0,r11)
    c.r[0] = 0x76u;  // 0604A866 mov #118,r0
    st16(c.r[0] + c.r[11], c.r[2]);  // 0604A868 mov.w r2,@(r0,r11)
L_0604A86A:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 0604A86A mov.w @r12,r0
    c.t = c.r[0] == 0x8u;  // 0604A86C cmp/eq #8,r0
    if (!c.t) { goto L_0604A882; }  // 0604A86E bf 0x0604A882
    c.r[5] = ld32(c.r[15] + 4);  // 0604A870 mov.l @(4,r15),r5
    c.r[0] = 0x7Eu;  // 0604A872 mov #126,r0
    st16(c.r[0] + c.r[5], c.r[4]);  // 0604A874 mov.w r4,@(r0,r5)
    c.r[3] = 0x3Fu;  // 0604A876 mov #63,r3
    c.r[0] = 0x4Cu;  // 0604A878 mov #76,r0
    c.r[2] = 0x8u;  // 0604A87A mov #8,r2
    st16(c.r[0] + c.r[5], c.r[3]);  // 0604A87C mov.w r3,@(r0,r5)
    c.r[0] = 0x76u;  // 0604A87E mov #118,r0
    st16(c.r[0] + c.r[5], c.r[2]);  // 0604A880 mov.w r2,@(r0,r5)
L_0604A882:
    c.r[0] = 0x7Eu;  // 0604A882 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604A884 mov.w r10,@(r0,r14)
    c.r[3] = 0x50u;  // 0604A886 mov #80,r3
    c.r[0] = 0x4Cu;  // 0604A888 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604A88A mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604A88C add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604A88E bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604A892:
    c.r[0] = 0x5Eu;  // 0604A892 mov #94,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604A894 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0xFFFFFF80u;  // 0604A896 cmp/eq #-128,r0
    { const bool k = c.t; c.r[9] = 0xFu; if (k) { goto L_0604A96E; } }  // 0604A898 bt/s 0x0604A96E ; mov #15,r9
    c.r[2] = 0x06009F44u;  // 0604A89C mov.l 0x0604A914,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604A8A2u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0604A8A2u); }  // 0604A89E jsr @r2 ; nop
    c.t = (c.r[0] & c.r[13]) == 0;  // 0604A8A2 tst r13,r0
    if (c.t) { goto L_0604A96E; }  // 0604A8A4 bt 0x0604A96E
    c.r[0] = 0x7Eu;  // 0604A8A6 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604A8A8 mov.w r10,@(r0,r14)
    c.r[3] = 0x78u;  // 0604A8AA mov #120,r3
    c.r[0] = 0x4Cu;  // 0604A8AC mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604A8AE mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604A8B0 add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604A8B2 mov.w r3,@(r0,r14)
    c.r[0] = 0x5Eu;  // 0604A8B4 mov #94,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604A8B6 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0604A8B8 tst #2,r0
    if (!c.t) { goto L_0604A8DA; }  // 0604A8BA bf 0x0604A8DA
    c.r[0] = 0x7Eu;  // 0604A8BC mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[8]);  // 0604A8BE mov.w @(r0,r8),r0
    c.t = c.r[0] == 0x1u;  // 0604A8C0 cmp/eq #1,r0
    if (!c.t) { goto L_0604A8DA; }  // 0604A8C2 bf 0x0604A8DA
    c.r[2] = 0x0604C578u;  // 0604A8C4 mov.l 0x0604A918,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604A8CAu; c.r[4] = 0x10u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604A8CAu); }  // 0604A8C6 jsr @r2 ; mov #16,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A8CA tst r0,r0
    if (!c.t) { goto L_0604A8DA; }  // 0604A8CC bf 0x0604A8DA
    c.r[0] = 0x7Eu;  // 0604A8CE mov #126,r0
    st16(c.r[0] + c.r[8], c.r[9]);  // 0604A8D0 mov.w r9,@(r0,r8)
    c.r[3] = 0x3Au;  // 0604A8D2 mov #58,r3
    c.r[0] = 0x4Cu;  // 0604A8D4 mov #76,r0
    st16(c.r[0] + c.r[8], c.r[3]); goto L_0604AD32;  // 0604A8D6 bra 0x0604AD32 ; mov.w r3,@(r0,r8)
L_0604A8DA:
    c.r[0] = 0x5Eu;  // 0604A8DA mov #94,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604A8DC mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0604A8DE tst #4,r0
    if (!c.t) { goto L_0604A91C; }  // 0604A8E0 bf 0x0604A91C
    c.r[1] = 0x7Eu;  // 0604A8E2 mov #126,r1
    c.r[0] = ld32(c.r[15]);  // 0604A8E4 mov.l @r15,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604A8E6 mov.w @(r0,r1),r0
    c.t = c.r[0] == 0x1u;  // 0604A8E8 cmp/eq #1,r0
    if (!c.t) { goto L_0604A91C; }  // 0604A8EA bf 0x0604A91C
    c.r[2] = 0x0604C578u;  // 0604A8EC mov.l 0x0604A918,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604A8F2u; c.r[4] = 0x12u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604A8F2u); }  // 0604A8EE jsr @r2 ; mov #18,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A8F2 tst r0,r0
    if (!c.t) { goto L_0604A91C; }  // 0604A8F4 bf 0x0604A91C
    c.r[0] = 0x7Eu;  // 0604A8F6 mov #126,r0
    c.r[3] = ld32(c.r[15]);  // 0604A8F8 mov.l @r15,r3
    c.r[2] = 0x39u;  // 0604A8FA mov #57,r2
    st16(c.r[0] + c.r[3], c.r[9]);  // 0604A8FC mov.w r9,@(r0,r3)
    c.r[0] = 0x4Cu;  // 0604A8FE mov #76,r0
    c.r[3] = ld32(c.r[15]);  // 0604A900 mov.l @r15,r3
    st16(c.r[0] + c.r[3], c.r[2]); goto L_0604AD32;  // 0604A902 bra 0x0604AD32 ; mov.w r2,@(r0,r3)
L_0604A91C:
    c.r[0] = 0x5Eu;  // 0604A91C mov #94,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604A91E mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 0604A920 tst #8,r0
    if (!c.t) { goto L_0604A942; }  // 0604A922 bf 0x0604A942
    c.r[0] = 0x7Eu;  // 0604A924 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0604A926 mov.w @(r0,r11),r0
    c.t = c.r[0] == 0x1u;  // 0604A928 cmp/eq #1,r0
    if (!c.t) { goto L_0604A942; }  // 0604A92A bf 0x0604A942
    c.r[2] = 0x0604C578u;  // 0604A92C mov.l 0x0604A9E4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604A932u; c.r[4] = 0x13u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604A932u); }  // 0604A92E jsr @r2 ; mov #19,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A932 tst r0,r0
    if (!c.t) { goto L_0604A942; }  // 0604A934 bf 0x0604A942
    c.r[0] = 0x7Eu;  // 0604A936 mov #126,r0
    st16(c.r[0] + c.r[11], c.r[9]);  // 0604A938 mov.w r9,@(r0,r11)
    c.r[3] = 0x38u;  // 0604A93A mov #56,r3
    c.r[0] = 0x4Cu;  // 0604A93C mov #76,r0
    st16(c.r[0] + c.r[11], c.r[3]); goto L_0604AD32;  // 0604A93E bra 0x0604AD32 ; mov.w r3,@(r0,r11)
L_0604A942:
    c.r[0] = 0x5Eu;  // 0604A942 mov #94,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604A944 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0604A946 tst #16,r0
    if (!c.t) { goto L_0604A96E; }  // 0604A948 bf 0x0604A96E
    c.r[1] = 0x7Eu;  // 0604A94A mov #126,r1
    c.r[0] = ld32(c.r[15] + 4);  // 0604A94C mov.l @(4,r15),r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604A94E mov.w @(r0,r1),r0
    c.t = c.r[0] == 0x1u;  // 0604A950 cmp/eq #1,r0
    if (!c.t) { goto L_0604A96E; }  // 0604A952 bf 0x0604A96E
    c.r[2] = 0x0604C578u;  // 0604A954 mov.l 0x0604A9E4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604A95Au; c.r[4] = 0x14u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604A95Au); }  // 0604A956 jsr @r2 ; mov #20,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A95A tst r0,r0
    if (!c.t) { goto L_0604A96E; }  // 0604A95C bf 0x0604A96E
    c.r[0] = 0x7Eu;  // 0604A95E mov #126,r0
    c.r[3] = ld32(c.r[15] + 4);  // 0604A960 mov.l @(4,r15),r3
    c.r[2] = 0x3Bu;  // 0604A962 mov #59,r2
    st16(c.r[0] + c.r[3], c.r[9]);  // 0604A964 mov.w r9,@(r0,r3)
    c.r[0] = 0x4Cu;  // 0604A966 mov #76,r0
    c.r[3] = ld32(c.r[15] + 4);  // 0604A968 mov.l @(4,r15),r3
    st16(c.r[0] + c.r[3], c.r[2]); goto L_0604AD32;  // 0604A96A bra 0x0604AD32 ; mov.w r2,@(r0,r3)
L_0604A96E:
    c.r[5] = 0x1u;  // 0604A96E mov #1,r5
    c.r[3] = 0x0601A4C6u;  // 0604A970 mov.l 0x0604A9E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604A976u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x0604A976u); }  // 0604A972 jsr @r3 ; mov r14,r4
    c.r[12] = c.r[0];  // 0604A976 mov r0,r12
    c.r[0] = 0x24u;  // 0604A978 mov #36,r0
    c.r[3] = 0x22u;  // 0604A97A mov #34,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[12]);  // 0604A97C mov.w @(r0,r12),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0604A97E cmp/gt r3,r2
    if (c.t) { goto L_0604A9FC; }  // 0604A980 bt 0x0604A9FC
    c.r[1] = 0x06009F44u;  // 0604A982 mov.l 0x0604A9EC,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604A988u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0604A988u); }  // 0604A984 jsr @r1 ; nop
    c.r[2] = 0x80000000u;  // 0604A988 mov.l 0x0604A9F0,r2
    c.t = c.r[0] >= c.r[2];  // 0604A98A cmp/hs r2,r0
    if (c.t) { goto L_0604A9FC; }  // 0604A98C bt 0x0604A9FC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 20);  // 0604A98E mov.w @(20,r12),r0
    c.r[3] = 0x0606BEACu;  // 0604A990 mov.l 0x0604A9F4,r3
    c.r[7] = c.r[0];  // 0604A992 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 16);  // 0604A994 mov.w @(16,r12),r0
    c.r[7] -= 64;  // 0604A996 add #-64,r7
    c.r[6] = c.r[0];  // 0604A998 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604A99A mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0604A99C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604A99E mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604A9A4u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x0604A9A4u); }  // 0604A9A0 jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 0604A9A4 mov #4,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0604A9A6 cmp/gt r2,r0
    if (!c.t) { goto L_0604A9C0; }  // 0604A9A8 bf 0x0604A9C0
    c.r[1] = 0xAu;  // 0604A9AA mov #10,r1
    c.r[0] = 0x7Eu;  // 0604A9AC mov #126,r0
    c.r[3] = 0x5u;  // 0604A9AE mov #5,r3
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604A9B0 mov.w r1,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604A9B2 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604A9B4 mov.w r3,@(r0,r14)
    c.r[1] = 0x50u;  // 0604A9B6 mov #80,r1
    c.r[0] += 52;  // 0604A9B8 add #52,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604A9BA mov.w r1,@(r0,r14)
    goto L_0604AD32;  // 0604A9BC bra 0x0604AD32 ; nop
L_0604A9C0:
    c.r[3] = ld32(c.r[15] + 8);  // 0604A9C0 mov.l @(8,r15),r3
    c.r[2] = 0x8u;  // 0604A9C2 mov #8,r2
    c.r[2] += c.r[3];  // 0604A9C4 add r3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0604A9C6 mov.l r2,@-r15
    c.r[3] = 0x06019344u;  // 0604A9C8 mov.l 0x0604A9F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604A9CEu; c.r[4] = 0x78u; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, c.pr, 0x06019344u); else sh2_call(c, x); SH2_RET(c, 0x0604A9CEu); }  // 0604A9CA jsr @r3 ; mov #120,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604A9CE tst r0,r0
    c.r[1] = ld32(c.r[15]); c.r[15] += 4;  // 0604A9D0 mov.l @r15+,r1
    { const bool k = c.t; st32(c.r[1], c.r[0]); if (k) { goto L_0604A9FC; } }  // 0604A9D2 bt/s 0x0604A9FC ; mov.l r0,@r1
    c.r[3] = 0xBu;  // 0604A9D6 mov #11,r3
    c.r[0] = 0x7Eu;  // 0604A9D8 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604A9DA mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604A9DC mov #76,r0
    st16(c.r[0] + c.r[14], c.r[10]); goto L_0604AD32;  // 0604A9DE bra 0x0604AD32 ; mov.w r10,@(r0,r14)
L_0604A9FC:
    c.r[3] = 0x06009F44u;  // 0604A9FC mov.l 0x0604AB04,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604AA02u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0604AA02u); }  // 0604A9FE jsr @r3 ; nop
    c.r[12] = c.r[0];  // 0604AA02 mov r0,r12
    c.r[2] = 0x10000000u;  // 0604AA04 mov.l 0x0604AB08,r2
    c.t = c.r[12] >= c.r[2];  // 0604AA06 cmp/hs r2,r12
    if (!c.t) { goto L_0604AA1C; }  // 0604AA08 bf 0x0604AA1C
    c.r[0] = 0x72u;  // 0604AA0A mov #114,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AA0C mov.w @(r0,r14),r1
    c.r[0] = 0x74u;  // 0604AA0E mov #116,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AA10 mov.w @(r0,r14),r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0604AA12 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0604AA14 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0604AA16 shar r3
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 0604AA18 cmp/ge r3,r1
    if (c.t) { goto L_0604AAAE; }  // 0604AA1A bt 0x0604AAAE
L_0604AA1C:
    c.r[5] = 0x7FFFFFFFu;  // 0604AA1C mov.l 0x0604AB0C,r5
    c.r[6] = 0x4u;  // 0604AA1E mov #4,r6
    c.r[4] = c.r[11];  // 0604AA20 mov r11,r4
L_0604AA22:
    c.r[0] = 0x7Eu;  // 0604AA22 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0604AA24 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604AA26 cmp/eq #1,r0
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_0604AA2E; } }  // 0604AA28 bt/s 0x0604AA2E ; add #-1,r6
    c.r[12] = c.r[5];  // 0604AA2C mov r5,r12
L_0604AA2E:
    c.r[0] = 0x7Eu;  // 0604AA2E mov #126,r0
    c.r[2] = 0x114u;  // 0604AA30 mov.w 0x0604AB00,r2
