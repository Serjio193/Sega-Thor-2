/**
 * @file oth2_native_game_p147_060203C0_guest_06020D2C_06020D3C.inc
 * @brief Guest-PC range 0x06020D2C through 0x06020D3C inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] += 20;  // 06020D2C add #20,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06020D2E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D30 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D32 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D34 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D36 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D38 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06020D3A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06020D3C rts ; mov.l @r15+,r14
