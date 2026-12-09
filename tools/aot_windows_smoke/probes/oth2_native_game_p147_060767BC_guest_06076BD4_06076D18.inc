/**
 * @file oth2_native_game_p147_060767BC_guest_06076BD4_06076D18.inc
 * @brief Guest-PC range 0x06076BD4 through 0x06076D18 inside native entry 0x060767BC.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[2] = c.r[0];  // 06076BD4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076BD6 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076BD8 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076BDA extu.w r2,r0
    st16(c.r[4] + 14, c.r[0]);  // 06076BDC mov.w r0,@(14,r4)
    c.r[2] = c.r[5];  // 06076BDE mov r5,r2
    c.r[0] = c.r[6];  // 06076BE0 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076BE2 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076BE8u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076BE8u); }  // 06076BE4 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 14);  // 06076BE8 mov.w @(14,r4),r0
    c.r[3] = 0xFFF3u;  // 06076BEA mov.l 0x06076C40,r3
    c.r[2] = c.r[0];  // 06076BEC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076BEE extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076BF0 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076BF2 extu.w r2,r0
    st16(c.r[4] + 14, c.r[0]);  // 06076BF4 mov.w r0,@(14,r4)
    c.r[2] = c.r[5];  // 06076BF6 mov r5,r2
    c.r[0] = c.r[6];  // 06076BF8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076BFA mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C00u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C00u); }  // 06076BFC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 14);  // 06076C00 mov.w @(14,r4),r0
    c.r[3] = 0xFFCFu;  // 06076C02 mov.l 0x06076C44,r3
    c.r[2] = c.r[0];  // 06076C04 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076C06 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076C08 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076C0A extu.w r2,r0
    st16(c.r[4] + 14, c.r[0]);  // 06076C0C mov.w r0,@(14,r4)
    c.r[2] = c.r[5];  // 06076C0E mov r5,r2
    c.r[0] = c.r[6];  // 06076C10 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076C12 mov.l 0x06076C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C18u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C18u); }  // 06076C14 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 14);  // 06076C18 mov.w @(14,r4),r0
    c.r[2] = c.r[0];  // 06076C1A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076C1C extu.w r2,r2
    goto L_06076C48;  // 06076C1E bra 0x06076C48 ; nop
L_06076C48:
    c.r[3] = 0xFF3Fu;  // 06076C48 mov.l 0x06076D1C,r3
    c.r[2] &= c.r[3];  // 06076C4A and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076C4C extu.w r2,r0
    c.r[2] = c.r[5];  // 06076C4E mov r5,r2
    st16(c.r[4] + 14, c.r[0]);  // 06076C50 mov.w r0,@(14,r4)
    c.r[0] = c.r[6];  // 06076C52 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076C54 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C5Au; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C5Au); }  // 06076C56 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 14);  // 06076C5A mov.w @(14,r4),r0
    c.r[3] = 0xFCFFu;  // 06076C5C mov.l 0x06076D24,r3
    c.r[2] = c.r[0];  // 06076C5E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076C60 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076C62 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076C64 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076C66 mov r5,r2
    st16(c.r[4] + 14, c.r[0]);  // 06076C68 mov.w r0,@(14,r4)
    c.r[0] = c.r[6];  // 06076C6A mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076C6C mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C72u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C72u); }  // 06076C6E jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076C72 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076C74 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076C76 extu.w r2,r2
    c.r[2] &= c.r[11];  // 06076C78 and r11,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076C7A extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06076C7C mov.w r0,@(2,r4)
    c.r[2] = c.r[5];  // 06076C7E mov r5,r2
    c.r[0] = c.r[6];  // 06076C80 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076C82 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C88u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C88u); }  // 06076C84 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076C88 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076C8A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076C8C extu.w r2,r2
    c.r[2] &= c.r[12];  // 06076C8E and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076C90 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076C92 mov r5,r2
    st16(c.r[4] + 2, c.r[0]);  // 06076C94 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076C96 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076C98 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076C9Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076C9Eu); }  // 06076C9A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076C9E mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076CA0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076CA2 extu.w r2,r2
    c.r[2] &= c.r[10];  // 06076CA4 and r10,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076CA6 extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06076CA8 mov.w r0,@(2,r4)
    c.r[2] = c.r[5];  // 06076CAA mov r5,r2
    c.r[0] = c.r[6];  // 06076CAC mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076CAE mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076CB4u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076CB4u); }  // 06076CB0 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076CB4 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076CB6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076CB8 extu.w r2,r2
    c.r[2] &= c.r[13];  // 06076CBA and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076CBC extu.w r2,r0
    c.r[2] = c.r[5];  // 06076CBE mov r5,r2
    st16(c.r[4] + 2, c.r[0]);  // 06076CC0 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076CC2 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076CC4 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076CCAu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076CCAu); }  // 06076CC6 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076CCA mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076CCC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076CCE extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076CD0 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076CD2 extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06076CD4 mov.w r0,@(2,r4)
    c.r[2] = c.r[5];  // 06076CD6 mov r5,r2
    c.r[0] = c.r[6];  // 06076CD8 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076CDA mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076CE0u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076CE0u); }  // 06076CDC jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076CE0 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076CE2 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076CE4 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076CE6 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076CE8 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076CEA mov r5,r2
    st16(c.r[4] + 2, c.r[0]);  // 06076CEC mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076CEE mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076CF0 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076CF6u; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076CF6u); }  // 06076CF2 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06076CF6 mov.w @(2,r4),r0
    c.r[3] = 0xFEFFu;  // 06076CF8 mov.l 0x06076D28,r3
    c.r[2] = c.r[0];  // 06076CFA mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076CFC extu.w r2,r2
    c.r[2] &= c.r[3];  // 06076CFE and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076D00 extu.w r2,r0
    c.r[2] = c.r[5];  // 06076D02 mov r5,r2
    st16(c.r[4] + 2, c.r[0]);  // 06076D04 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076D06 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06076D08 mov.l 0x06076D20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06076D0Eu; c.r[1] = c.r[6]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x06076D0Eu); }  // 06076D0A jsr @r3 ; mov r6,r1
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06076D0E lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06076D10 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06076D12 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06076D14 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06076D16 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06076D18 rts ; mov.l @r15+,r14
