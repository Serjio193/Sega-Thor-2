/**
 * @file oth2_native_game_p147_060767BC_guest_060769C6_06076BD2.inc
 * @brief Guest-PC range 0x060769C6 through 0x06076BD2 inside native entry 0x060767BC.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = c.r[6];  // 060769C6 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060769C8 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060769CEu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060769CEu); }  // 060769CA jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 060769CE mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 060769D0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060769D2 extu.w r2,r2
    c.r[2] &= c.r[13];  // 060769D4 and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060769D6 extu.w r2,r0
    st16(c.r[4] + 8, c.r[0]);  // 060769D8 mov.w r0,@(8,r4)
    c.r[2] = c.r[5];  // 060769DA mov r5,r2
    c.r[0] = c.r[6];  // 060769DC mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060769DE mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060769E4u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060769E4u); }  // 060769E0 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 060769E4 mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 060769E6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060769E8 extu.w r2,r2
    c.r[2] &= c.r[14];  // 060769EA and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060769EC extu.w r2,r0
    c.r[2] = c.r[5];  // 060769EE mov r5,r2
    st16(c.r[4] + 8, c.r[0]);  // 060769F0 mov.w r0,@(8,r4)
    c.r[0] = c.r[6];  // 060769F2 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060769F4 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060769FAu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x060769FAu); }  // 060769F6 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 060769FA mov.w @(8,r4),r0
    c.r[2] = c.r[0];  // 060769FC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060769FE extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076A00 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A02 extu.w r2,r0
    st16(c.r[4] + 8, c.r[0]);  // 06076A04 mov.w r0,@(8,r4)
    c.r[2] = c.r[5];  // 06076A06 mov r5,r2
    c.r[0] = c.r[6];  // 06076A08 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A0A mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A10u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A10u); }  // 06076A0C jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 10);  // 06076A10 mov.w @(10,r4),r0
    c.r[3] = 0xFFFCu;  // 06076A12 mov.l 0x06076AAC,r3
    c.r[2] = c.r[0];  // 06076A14 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A16 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076A18 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A1A extu.w r2,r0
    st16(c.r[4] + 10, c.r[0]);  // 06076A1C mov.w r0,@(10,r4)
    c.r[2] = c.r[5];  // 06076A1E mov r5,r2
    c.r[0] = c.r[6];  // 06076A20 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A22 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A28u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A28u); }  // 06076A24 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 10);  // 06076A28 mov.w @(10,r4),r0
    c.r[3] = 0xFFF3u;  // 06076A2A mov.l 0x06076AB0,r3
    c.r[2] = c.r[0];  // 06076A2C mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A2E extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076A30 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A32 extu.w r2,r0
    st16(c.r[4] + 10, c.r[0]);  // 06076A34 mov.w r0,@(10,r4)
    c.r[2] = c.r[5];  // 06076A36 mov r5,r2
    c.r[0] = c.r[6];  // 06076A38 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A3A mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A40u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A40u); }  // 06076A3C jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 10);  // 06076A40 mov.w @(10,r4),r0
    c.r[3] = 0xFFCFu;  // 06076A42 mov.l 0x06076AB4,r3
    c.r[2] = c.r[0];  // 06076A44 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A46 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076A48 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A4A extu.w r2,r0
    st16(c.r[4] + 10, c.r[0]);  // 06076A4C mov.w r0,@(10,r4)
    c.r[2] = c.r[5];  // 06076A4E mov r5,r2
    c.r[0] = c.r[6];  // 06076A50 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A52 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A58u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A58u); }  // 06076A54 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 10);  // 06076A58 mov.w @(10,r4),r0
    c.r[3] = 0xFF3Fu;  // 06076A5A mov.l 0x06076AB8,r3
    c.r[2] = c.r[0];  // 06076A5C mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A5E extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076A60 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A62 extu.w r2,r0
    st16(c.r[4] + 10, c.r[0]);  // 06076A64 mov.w r0,@(10,r4)
    c.r[2] = c.r[5];  // 06076A66 mov r5,r2
    c.r[0] = c.r[6];  // 06076A68 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A6A mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A70u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A70u); }  // 06076A6C jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 10);  // 06076A70 mov.w @(10,r4),r0
    c.r[3] = 0xFCFFu;  // 06076A72 mov.l 0x06076ABC,r3
    c.r[2] = c.r[0];  // 06076A74 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A76 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076A78 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076A7A extu.w r2,r0
    st16(c.r[4] + 10, c.r[0]);  // 06076A7C mov.w r0,@(10,r4)
    c.r[2] = c.r[5];  // 06076A7E mov r5,r2
    c.r[0] = c.r[6];  // 06076A80 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076A82 mov.l 0x06076A98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076A88u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076A88u); }  // 06076A84 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076A88 mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076A8A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076A8C extu.w r2,r2
    c.r[3] = 0x7FFFu;  // 06076A8E mov.w 0x06076A94,r3
    goto L_06076AC0;  // 06076A90 bra 0x06076AC0 ; nop
L_06076AC0:
    c.r[2] &= c.r[3];  // 06076AC0 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076AC2 extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076AC4 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076AC6 mov r5,r2
    c.r[0] = c.r[6];  // 06076AC8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076ACA mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076AD0u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076AD0u); }  // 06076ACC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076AD0 mov.w @(12,r4),r0
    c.r[3] = 0x8FFFu;  // 06076AD2 mov.l 0x06076C28,r3
    c.r[2] = c.r[0];  // 06076AD4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076AD6 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076AD8 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076ADA extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076ADC mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076ADE mov r5,r2
    c.r[0] = c.r[6];  // 06076AE0 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076AE2 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076AE8u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076AE8u); }  // 06076AE4 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076AE8 mov.w @(12,r4),r0
    c.r[3] = 0xFBFFu;  // 06076AEA mov.l 0x06076C2C,r3
    c.r[2] = c.r[0];  // 06076AEC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076AEE extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076AF0 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076AF2 extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076AF4 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076AF6 mov r5,r2
    c.r[0] = c.r[6];  // 06076AF8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076AFA mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B00u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B00u); }  // 06076AFC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B00 mov.w @(12,r4),r0
    c.r[3] = 0xFDFFu;  // 06076B02 mov.l 0x06076C30,r3
    c.r[2] = c.r[0];  // 06076B04 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B06 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076B08 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B0A extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076B0C mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076B0E mov r5,r2
    c.r[0] = c.r[6];  // 06076B10 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B12 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B18u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B18u); }  // 06076B14 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B18 mov.w @(12,r4),r0
    c.r[3] = 0xFEFFu;  // 06076B1A mov.l 0x06076C34,r3
    c.r[1] = 0x100u;  // 06076B1C mov.w 0x06076C22,r1
    c.r[2] = c.r[0];  // 06076B1E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B20 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076B22 and r3,r2
    c.r[2] |= c.r[1];  // 06076B24 or r1,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B26 extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076B28 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076B2A mov r5,r2
    c.r[0] = c.r[6];  // 06076B2C mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B2E mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B34u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B34u); }  // 06076B30 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B34 mov.w @(12,r4),r0
    c.r[3] = 0xFFBFu;  // 06076B36 mov.l 0x06076C38,r3
    c.r[2] = c.r[0];  // 06076B38 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B3A extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076B3C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B3E extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076B40 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076B42 mov r5,r2
    c.r[0] = c.r[6];  // 06076B44 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B46 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B4Cu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B4Cu); }  // 06076B48 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B4C mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076B4E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B50 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076B52 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B54 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076B56 mov r5,r2
    st16(c.r[4] + 12, c.r[0]);  // 06076B58 mov.w r0,@(12,r4)
    c.r[0] = c.r[6];  // 06076B5A mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B5C mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B62u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B62u); }  // 06076B5E jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B62 mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076B64 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B66 extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076B68 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B6A extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076B6C mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076B6E mov r5,r2
    c.r[0] = c.r[6];  // 06076B70 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B72 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B78u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B78u); }  // 06076B74 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B78 mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076B7A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B7C extu.w r2,r2
    c.r[2] &= c.r[13];  // 06076B7E and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B80 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076B82 mov r5,r2
    st16(c.r[4] + 12, c.r[0]);  // 06076B84 mov.w r0,@(12,r4)
    c.r[0] = c.r[6];  // 06076B86 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B88 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076B8Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076B8Eu); }  // 06076B8A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076B8E mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076B90 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076B92 extu.w r2,r2
    c.r[2] &= c.r[10];  // 06076B94 and r10,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076B96 extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076B98 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076B9A mov r5,r2
    c.r[0] = c.r[6];  // 06076B9C mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076B9E mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076BA4u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076BA4u); }  // 06076BA0 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076BA4 mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076BA6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076BA8 extu.w r2,r2
    c.r[2] &= c.r[12];  // 06076BAA and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076BAC extu.w r2,r0
    c.r[2] = c.r[5];  // 06076BAE mov r5,r2
    st16(c.r[4] + 12, c.r[0]);  // 06076BB0 mov.w r0,@(12,r4)
    c.r[0] = c.r[6];  // 06076BB2 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076BB4 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076BBAu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076BBAu); }  // 06076BB6 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 12);  // 06076BBA mov.w @(12,r4),r0
    c.r[2] = c.r[0];  // 06076BBC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076BBE extu.w r2,r2
    c.r[2] &= c.r[11];  // 06076BC0 and r11,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076BC2 extu.w r2,r0
    st16(c.r[4] + 12, c.r[0]);  // 06076BC4 mov.w r0,@(12,r4)
    c.r[2] = c.r[5];  // 06076BC6 mov r5,r2
    c.r[0] = c.r[6];  // 06076BC8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076BCA mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076BD0u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076BD0u); }  // 06076BCC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 14);  // 06076BD0 mov.w @(14,r4),r0
    c.r[3] = 0xFFFCu;  // 06076BD2 mov.l 0x06076C3C,r3
