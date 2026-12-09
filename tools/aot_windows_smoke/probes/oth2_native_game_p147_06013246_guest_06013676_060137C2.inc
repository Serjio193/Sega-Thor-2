/**
 * @file oth2_native_game_p147_06013246_guest_06013676_060137C2.inc
 * @brief Guest-PC range 0x06013676 through 0x060137C2 inside native entry 0x06013246.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    { const uint32_t x = c.r[2]; c.pr = 0x0601367Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DCBCu) native_jsr(c, c.pr, 0x0600DCBCu); else sh2_call(c, x); SH2_RET(c, 0x0601367Au); }  // 06013676 jsr @r2 ; mov r14,r4
    c.r[11] = c.r[0];  // 0601367A mov r0,r11
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0601367C mov.b @r15,r0
    c.t = c.r[0] == 0x0u;  // 0601367E cmp/eq #0,r0
    if (c.t) { goto L_06013692; }  // 06013680 bt 0x06013692
    c.t = c.r[0] == 0x1u;  // 06013682 cmp/eq #1,r0
    if (c.t) { goto L_060136B2; }  // 06013684 bt 0x060136B2
    c.t = c.r[0] == 0x2u;  // 06013686 cmp/eq #2,r0
    if (c.t) { goto L_060136D2; }  // 06013688 bt 0x060136D2
    c.t = c.r[0] == 0x3u;  // 0601368A cmp/eq #3,r0
    if (c.t) { goto L_060136F2; }  // 0601368C bt 0x060136F2
    goto L_06013714;  // 0601368E bra 0x06013714 ; nop
L_06013692:
    c.r[0] = 0x28u;  // 06013692 mov #40,r0
    c.r[1] = 0x06096A56u;  // 06013694 mov.l 0x060137CC,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013696 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06013698 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0601369A sub r3,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 0601369C mov.w @r1,r2
    c.r[5] = c.r[0];  // 0601369E mov r0,r5
    c.r[5] -= 1;  // 060136A0 add #-1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060136A2 exts.w r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 060136A4 cmp/ge r2,r3
    if (!c.t) { goto L_06013708; }  // 060136A6 bf 0x06013708
    c.r[3] = 0x0600DE04u;  // 060136A8 mov.l 0x060137D0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060136AEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DE04u) native_jsr(c, c.pr, 0x0600DE04u); else sh2_call(c, x); SH2_RET(c, 0x060136AEu); }  // 060136AA jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0]; goto L_06013714;  // 060136AE bra 0x06013714 ; mov r0,r4
L_060136B2:
    c.r[0] = 0x26u;  // 060136B2 mov #38,r0
    c.r[1] = 0x06096A54u;  // 060136B4 mov.l 0x060137D4,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060136B6 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060136B8 mov.w @(16,r14),r0
    c.r[0] += c.r[3];  // 060136BA add r3,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 060136BC mov.w @r1,r2
    c.r[5] = c.r[0];  // 060136BE mov r0,r5
    c.r[5] += 1;  // 060136C0 add #1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060136C2 exts.w r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 060136C4 cmp/ge r2,r3
    if (c.t) { goto L_06013708; }  // 060136C6 bt 0x06013708
    c.r[3] = 0x0600DD42u;  // 060136C8 mov.l 0x060137D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060136CEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DD42u) native_jsr(c, c.pr, 0x0600DD42u); else sh2_call(c, x); SH2_RET(c, 0x060136CEu); }  // 060136CA jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0]; goto L_06013714;  // 060136CE bra 0x06013714 ; mov r0,r4
L_060136D2:
    c.r[0] = 0x28u;  // 060136D2 mov #40,r0
    c.r[1] = 0x06096A58u;  // 060136D4 mov.l 0x060137DC,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060136D6 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060136D8 mov.w @(20,r14),r0
    c.r[0] += c.r[3];  // 060136DA add r3,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 060136DC mov.w @r1,r2
    c.r[5] = c.r[0];  // 060136DE mov r0,r5
    c.r[5] += 1;  // 060136E0 add #1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060136E2 exts.w r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 060136E4 cmp/ge r2,r3
    if (c.t) { goto L_06013708; }  // 060136E6 bt 0x06013708
    c.r[3] = 0x0600DE04u;  // 060136E8 mov.l 0x060137D0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060136EEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DE04u) native_jsr(c, c.pr, 0x0600DE04u); else sh2_call(c, x); SH2_RET(c, 0x060136EEu); }  // 060136EA jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0]; goto L_06013714;  // 060136EE bra 0x06013714 ; mov r0,r4
L_060136F2:
    c.r[0] = 0x26u;  // 060136F2 mov #38,r0
    c.r[1] = 0x06096A52u;  // 060136F4 mov.l 0x060137E0,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060136F6 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060136F8 mov.w @(16,r14),r0
    c.r[0] -= c.r[3];  // 060136FA sub r3,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 060136FC mov.w @r1,r2
    c.r[5] = c.r[0];  // 060136FE mov r0,r5
    c.r[5] -= 1;  // 06013700 add #-1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06013702 exts.w r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06013704 cmp/ge r2,r3
    if (c.t) { goto L_0601370C; }  // 06013706 bt 0x0601370C
L_06013708:
    c.r[4] = c.r[13]; goto L_06013714;  // 06013708 bra 0x06013714 ; mov r13,r4
L_0601370C:
    c.r[3] = 0x0600DD42u;  // 0601370C mov.l 0x060137D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013712u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DD42u) native_jsr(c, c.pr, 0x0600DD42u); else sh2_call(c, x); SH2_RET(c, 0x06013712u); }  // 0601370E jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06013712 mov r0,r4
L_06013714:
    c.r[3] = c.r[4];  // 06013714 mov r4,r3
    c.t = (c.r[3] & c.r[11]) == 0;  // 06013716 tst r11,r3
    if (!c.t) { goto L_0601371E; }  // 06013718 bf 0x0601371E
    c.r[0] = 0x0u; goto L_060137B2;  // 0601371A bra 0x060137B2 ; mov #0,r0
L_0601371E:
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 0601371E shll r11
    c.r[3] = c.r[4];  // 06013720 mov r4,r3
    c.t = (c.r[3] & c.r[11]) == 0;  // 06013722 tst r11,r3
    if (!c.t) { goto L_0601372A; }  // 06013724 bf 0x0601372A
    c.r[0] = 0x0u; goto L_060137B2;  // 06013726 bra 0x060137B2 ; mov #0,r0
L_0601372A:
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 0601372A shll r11
    c.r[3] = c.r[4];  // 0601372C mov r4,r3
    c.t = (c.r[3] & c.r[11]) == 0;  // 0601372E tst r11,r3
    if (!c.t) { goto L_06013736; }  // 06013730 bf 0x06013736
    c.r[0] = 0x0u; goto L_060137B2;  // 06013732 bra 0x060137B2 ; mov #0,r0
L_06013736:
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 06013736 shll r11
    c.r[3] = c.r[4];  // 06013738 mov r4,r3
    c.t = (c.r[3] & c.r[11]) == 0;  // 0601373A tst r11,r3
    if (!c.t) { goto L_06013742; }  // 0601373C bf 0x06013742
    c.r[0] = 0x0u; goto L_060137B2;  // 0601373E bra 0x060137B2 ; mov #0,r0
L_06013742:
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 06013742 shll r11
    c.t = (c.r[4] & c.r[11]) == 0;  // 06013744 tst r11,r4
    if (!c.t) { goto L_0601374C; }  // 06013746 bf 0x0601374C
    c.r[0] = 0x0u; goto L_060137B2;  // 06013748 bra 0x060137B2 ; mov #0,r0
L_0601374C:
    c.r[0] = 0x4Cu;  // 0601374C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0601374E mov.w r13,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06013750 mov.b @r15,r0
    c.t = c.r[0] == 0x0u;  // 06013752 cmp/eq #0,r0
    if (c.t) { goto L_06013766; }  // 06013754 bt 0x06013766
    c.t = c.r[0] == 0x1u;  // 06013756 cmp/eq #1,r0
    if (c.t) { goto L_06013784; }  // 06013758 bt 0x06013784
    c.t = c.r[0] == 0x2u;  // 0601375A cmp/eq #2,r0
    if (c.t) { goto L_06013766; }  // 0601375C bt 0x06013766
    c.t = c.r[0] == 0x3u;  // 0601375E cmp/eq #3,r0
    if (c.t) { goto L_06013784; }  // 06013760 bt 0x06013784
    goto L_060137A0;  // 06013762 bra 0x060137A0 ; nop
L_06013766:
    c.r[1] = ld32(c.r[14] + 56);  // 06013766 mov.l @(56,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013768 tst r1,r1
    if (c.t) { goto L_060137A0; }  // 0601376A bt 0x060137A0
    c.r[0] = 0x4Cu;  // 0601376C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0601376E mov.w r12,@(r0,r14)
    c.r[3] = ld32(c.r[14] + 56);  // 06013770 mov.l @(56,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06013772 cmp/pl r3
    if (!c.t) { goto L_0601377C; }  // 06013774 bf 0x0601377C
    c.r[0] = 0x5Cu;  // 06013776 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[12]); goto L_060137A0;  // 06013778 bra 0x060137A0 ; mov.b r12,@(r0,r14)
L_0601377C:
    c.r[2] = 0x3u;  // 0601377C mov #3,r2
    c.r[0] = 0x5Cu;  // 0601377E mov #92,r0
    st8(c.r[0] + c.r[14], c.r[2]); goto L_060137A0;  // 06013780 bra 0x060137A0 ; mov.b r2,@(r0,r14)
L_06013784:
    c.r[1] = ld32(c.r[14] + 60);  // 06013784 mov.l @(60,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013786 tst r1,r1
    if (c.t) { goto L_060137A0; }  // 06013788 bt 0x060137A0
    c.r[0] = 0x4Cu;  // 0601378A mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0601378C mov.w r12,@(r0,r14)
    c.r[3] = ld32(c.r[14] + 60);  // 0601378E mov.l @(60,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06013790 cmp/pl r3
    if (!c.t) { goto L_0601379C; }  // 06013792 bf 0x0601379C
    c.r[1] = 0x2u;  // 06013794 mov #2,r1
    c.r[0] = 0x5Cu;  // 06013796 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[1]); goto L_060137A0;  // 06013798 bra 0x060137A0 ; mov.b r1,@(r0,r14)
L_0601379C:
    c.r[0] = 0x5Cu;  // 0601379C mov #92,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0601379E mov.b r13,@(r0,r14)
L_060137A0:
    c.r[0] = 0x0u; goto L_060137B2;  // 060137A0 bra 0x060137B2 ; mov #0,r0
L_060137A4:
    c.r[0] = 0x0u; goto L_060137B2;  // 060137A4 bra 0x060137B2 ; mov #0,r0
L_060137A8:
    c.r[0] = 0x7Eu;  // 060137A8 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 060137AA mov.w r13,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060137AC mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 060137AE mov.w r13,@(r0,r14)
    c.r[0] = 0x0u;  // 060137B0 mov #0,r0
L_060137B2:
    c.r[15] += 16;  // 060137B2 add #16,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060137B4 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060137B6 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060137B8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060137BA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060137BC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060137BE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060137C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060137C2 rts ; mov.l @r15+,r14
