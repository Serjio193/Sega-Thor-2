/**
 * @file oth2_native_game_p147_06076114_guest_060764DE_060766D4.inc
 * @brief Guest-PC range 0x060764DE through 0x060766D4 inside native entry 0x06076114.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[2] &= c.r[14];  // 060764DE and r14,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060764E0 tst r2,r2
    if (c.t) { goto L_060764EA; }  // 060764E2 bt 0x060764EA
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060764E4 mov.b @r8,r5
    c.pr = 0x060764EAu; c.r[4] = 0x1u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764EAu);  // 060764E6 bsr 0x06075B94 ; mov #1,r4
L_060764EA:
    c.r[0] = ld32(c.r[9]);  // 060764EA mov.l @r9,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 060764EC tst #2,r0
    if (c.t) { goto L_060764F6; }  // 060764EE bt 0x060764F6
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]);  // 060764F0 mov.b @r8,r5
    c.pr = 0x060764F6u; c.r[4] = 0x2u; SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x060764F6u);  // 060764F2 bsr 0x06075B94 ; mov #2,r4
L_060764F6:
    c.r[0] = ld32(c.r[9]);  // 060764F6 mov.l @r9,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 060764F8 tst #128,r0
    if (c.t) { goto L_06076502; }  // 060764FA bt 0x06076502
    c.r[4] = 0x80u;  // 060764FC mov.w 0x06076586,r4
    c.pr = 0x06076502u; c.r[5] = (uint32_t)(int8_t)ld8(c.r[8]); SH2_POLL(c); native_jsr(c, c.pr, 0x06075B94u); SH2_RET(c, 0x06076502u);  // 060764FE bsr 0x06075B94 ; mov.b @r8,r5
L_06076502:
    c.r[2] = 0x0u;  // 06076502 mov #0,r2
    c.r[3] = 0x06087ED8u;  // 06076504 mov.l 0x06076588,r3
    st32(c.r[3], c.r[2]);  // 06076506 mov.l r2,@r3
    goto L_060766C4;  // 06076508 bra 0x060766C4 ; nop
L_0607650C:
    c.r[2] = ld32(c.r[4]);  // 0607650C mov.l @r4,r2
    c.r[3] = 0x06087ED8u;  // 0607650E mov.l 0x06076588,r3
    c.r[3] = ld32(c.r[3]);  // 06076510 mov.l @r3,r3
    c.t = c.r[2] > c.r[3];  // 06076512 cmp/hi r3,r2
    if (!c.t) { goto L_06076524; }  // 06076514 bf 0x06076524
    c.r[3] = 0x06087ED8u;  // 06076516 mov.l 0x06076588,r3
    c.r[3] = ld32(c.r[3]);  // 06076518 mov.l @r3,r3
    c.r[3] += 1;  // 0607651A add #1,r3
    c.r[2] = 0x06087ED8u;  // 0607651C mov.l 0x06076588,r2
    st32(c.r[2], c.r[3]);  // 0607651E mov.l r3,@r2
    goto L_060766C4;  // 06076520 bra 0x060766C4 ; nop
L_06076524:
    c.r[4] = 0x06087EEAu;  // 06076524 mov.l 0x0607658C,r4
    c.r[5] = 0x06087EE4u;  // 06076526 mov.l 0x06076590,r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06076528 mov.w @r4,r3
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[5]);  // 0607652A mov.w @r5,r5
    c.r[3] -= c.r[5];  // 0607652C sub r5,r3
    st16(c.r[4], c.r[3]);  // 0607652E mov.w r3,@r4
    c.r[2] = 0x06087EE6u;  // 06076530 mov.l 0x06076594,r2
    c.r[3] = 0x06087EECu;  // 06076532 mov.l 0x06076598,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06076534 mov.w @r2,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06076536 mov.w @r3,r3
    c.r[3] -= c.r[2];  // 06076538 sub r2,r3
    c.r[2] = 0x06087EECu;  // 0607653A mov.l 0x06076598,r2
    st16(c.r[2], c.r[3]);  // 0607653C mov.w r3,@r2
    c.r[1] = 0x06087EE8u;  // 0607653E mov.l 0x0607659C,r1
    c.r[2] = 0x06087EEEu;  // 06076540 mov.l 0x060765A0,r2
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[1]);  // 06076542 mov.w @r1,r1
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06076544 mov.w @r2,r2
    c.r[2] -= c.r[1];  // 06076546 sub r1,r2
    c.r[1] = 0x06087EEEu;  // 06076548 mov.l 0x060765A0,r1
    c.t = (int32_t)c.r[5] > 0;  // 0607654A cmp/pl r5
    { const bool k = !c.t; st16(c.r[1], c.r[2]); if (k) { goto L_06076560; } }  // 0607654C bf/s 0x06076560 ; mov.w r2,@r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06076550 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 06076552 cmp/pl r3
    if (c.t) { goto L_0607656C; }  // 06076554 bt 0x0607656C
    c.r[3] = 0x0u;  // 06076556 mov #0,r3
    c.r[2] = 0x06087EE4u;  // 06076558 mov.l 0x06076590,r2
    st16(c.r[2], c.r[3]);  // 0607655A mov.w r3,@r2
    goto L_0607656C;  // 0607655C bra 0x0607656C ; nop
L_06076560:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06076560 mov.w @r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06076562 cmp/pz r2
    if (!c.t) { goto L_0607656C; }  // 06076564 bf 0x0607656C
    c.r[2] = 0x0u;  // 06076566 mov #0,r2
    c.r[3] = 0x06087EE4u;  // 06076568 mov.l 0x06076590,r3
    st16(c.r[3], c.r[2]);  // 0607656A mov.w r2,@r3
L_0607656C:
    c.r[2] = 0x06087EE6u;  // 0607656C mov.l 0x06076594,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0607656E mov.w @r2,r2
    c.t = (int32_t)c.r[2] > 0;  // 06076570 cmp/pl r2
    if (!c.t) { goto L_060765A4; }  // 06076572 bf 0x060765A4
    c.r[2] = 0x06087EECu;  // 06076574 mov.l 0x06076598,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06076576 mov.w @r2,r2
    c.t = (int32_t)c.r[2] > 0;  // 06076578 cmp/pl r2
    if (c.t) { goto L_060765B2; }  // 0607657A bt 0x060765B2
    c.r[2] = 0x0u;  // 0607657C mov #0,r2
    c.r[3] = 0x06087EE6u;  // 0607657E mov.l 0x06076594,r3
    st16(c.r[3], c.r[2]);  // 06076580 mov.w r2,@r3
    goto L_060765B2;  // 06076582 bra 0x060765B2 ; nop
L_060765A4:
    c.r[2] = 0x06087EECu;  // 060765A4 mov.l 0x06076648,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060765A6 mov.w @r2,r2
    c.t = (int32_t)c.r[2] >= 0;  // 060765A8 cmp/pz r2
    if (!c.t) { goto L_060765B2; }  // 060765AA bf 0x060765B2
    c.r[2] = 0x0u;  // 060765AC mov #0,r2
    c.r[3] = 0x06087EE6u;  // 060765AE mov.l 0x0607664C,r3
    st16(c.r[3], c.r[2]);  // 060765B0 mov.w r2,@r3
L_060765B2:
    c.r[2] = 0x06087EE8u;  // 060765B2 mov.l 0x06076650,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060765B4 mov.w @r2,r2
    c.t = (int32_t)c.r[2] > 0;  // 060765B6 cmp/pl r2
    if (!c.t) { goto L_060765CC; }  // 060765B8 bf 0x060765CC
    c.r[2] = 0x06087EEEu;  // 060765BA mov.l 0x06076654,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060765BC mov.w @r2,r2
    c.t = (int32_t)c.r[2] > 0;  // 060765BE cmp/pl r2
    if (c.t) { goto L_060765DA; }  // 060765C0 bt 0x060765DA
    c.r[2] = 0x0u;  // 060765C2 mov #0,r2
    c.r[3] = 0x06087EE8u;  // 060765C4 mov.l 0x06076650,r3
    st16(c.r[3], c.r[2]);  // 060765C6 mov.w r2,@r3
    goto L_060765DA;  // 060765C8 bra 0x060765DA ; nop
L_060765CC:
    c.r[2] = 0x06087EEEu;  // 060765CC mov.l 0x06076654,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060765CE mov.w @r2,r2
    c.t = (int32_t)c.r[2] >= 0;  // 060765D0 cmp/pz r2
    if (!c.t) { goto L_060765DA; }  // 060765D2 bf 0x060765DA
    c.r[2] = 0x0u;  // 060765D4 mov #0,r2
    c.r[3] = 0x06087EE8u;  // 060765D6 mov.l 0x06076650,r3
    st16(c.r[3], c.r[2]);  // 060765D8 mov.w r2,@r3
L_060765DA:
    c.r[7] = 0x06087EE8u;  // 060765DA mov.l 0x06076650,r7
    c.r[6] = 0x06087EE6u;  // 060765DC mov.l 0x0607664C,r6
    c.r[5] = 0x06087EE4u;  // 060765DE mov.l 0x06076658,r5
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[7]);  // 060765E0 mov.w @r7,r7
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[6]);  // 060765E2 mov.w @r6,r6
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[5]);  // 060765E4 mov.w @r5,r5
    c.pr = 0x060765EAu; c.r[4] = ld32(c.r[9]); SH2_POLL(c); native_jsr(c, c.pr, 0x060766D8u); SH2_RET(c, 0x060765EAu);  // 060765E6 bsr 0x060766D8 ; mov.l @r9,r4
    c.r[2] = 0x06087EE4u;  // 060765EA mov.l 0x06076658,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[2]);  // 060765EC mov.w @r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060765EE tst r2,r2
    if (!c.t) { goto L_060766A2; }  // 060765F0 bf 0x060766A2
    c.r[3] = 0x06087EE6u;  // 060765F2 mov.l 0x0607664C,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060765F4 mov.w @r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060765F6 tst r3,r3
    if (!c.t) { goto L_060766A2; }  // 060765F8 bf 0x060766A2
    c.r[3] = 0x06087EE8u;  // 060765FA mov.l 0x06076650,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060765FC mov.w @r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060765FE tst r3,r3
    if (!c.t) { goto L_060766A2; }  // 06076600 bf 0x060766A2
    c.r[3] = 0x0u;  // 06076602 mov #0,r3
    st8(c.r[10], c.r[3]);  // 06076604 mov.b r3,@r10
    c.r[7] = 0x06087EF0u;  // 06076606 mov.l 0x0607665C,r7
    c.r[6] = 0x06087EF4u;  // 06076608 mov.l 0x06076660,r6
    c.r[5] = 0x06087E92u;  // 0607660A mov.l 0x06076664,r5
    c.r[4] = 0x06087EA4u;  // 0607660C mov.l 0x06076668,r4
    c.r[0] = ld32(c.r[9]);  // 0607660E mov.l @r9,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06076610 tst r0,r0
    if (!c.t) { goto L_06076674; }  // 06076612 bf 0x06076674
    c.r[0] = c.r[14];  // 06076614 mov r14,r0
    c.r[1] = 0x501u;  // 06076616 mov.w 0x06076644,r1
    c.r[3] = 0x0606EC54u;  // 06076618 mov.l 0x0607666C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607661Eu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607661Eu); }  // 0607661A jsr @r3 ; mov r4,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7]);  // 0607661E mov.w @r7,r0
    st16(c.r[5] + 4, c.r[0]);  // 06076620 mov.w r0,@(4,r5)
    c.r[0] = c.r[14];  // 06076622 mov r14,r0
    c.r[1] = 0x501u;  // 06076624 mov.w 0x06076644,r1
    c.r[3] = 0x0606EC54u;  // 06076626 mov.l 0x0607666C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607662Cu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607662Cu); }  // 06076628 jsr @r3 ; mov r4,r2
    c.r[2] = 0x06087EF2u;  // 0607662C mov.l 0x06076670,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0607662E mov.w @r2,r0
    st16(c.r[5] + 6, c.r[0]);  // 06076630 mov.w r0,@(6,r5)
    c.r[0] = c.r[14];  // 06076632 mov r14,r0
    c.r[1] = 0x501u;  // 06076634 mov.w 0x06076644,r1
    c.r[3] = 0x0606EC54u;  // 06076636 mov.l 0x0607666C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607663Cu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607663Cu); }  // 06076638 jsr @r3 ; mov r4,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[6]);  // 0607663C mov.w @r6,r2
    c.r[0] = c.r[2];  // 0607663E mov r2,r0
    st16(c.r[5] + 8, c.r[0]); goto L_060766A2;  // 06076640 bra 0x060766A2 ; mov.w r0,@(8,r5)
L_06076674:
    c.r[0] = c.r[14];  // 06076674 mov r14,r0
    c.r[1] = 0x501u;  // 06076676 mov.w 0x06076740,r1
    c.r[3] = 0x0606EC54u;  // 06076678 mov.l 0x06076744,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607667Eu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607667Eu); }  // 0607667A jsr @r3 ; mov r4,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7]);  // 0607667E mov.w @r7,r0
    st16(c.r[5] + 10, c.r[0]);  // 06076680 mov.w r0,@(10,r5)
    c.r[0] = c.r[14];  // 06076682 mov r14,r0
    c.r[1] = 0x501u;  // 06076684 mov.w 0x06076740,r1
    c.r[3] = 0x0606EC54u;  // 06076686 mov.l 0x06076744,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607668Cu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607668Cu); }  // 06076688 jsr @r3 ; mov r4,r2
    c.r[2] = 0x06087EF2u;  // 0607668C mov.l 0x06076748,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0607668E mov.w @r2,r0
    st16(c.r[5] + 12, c.r[0]);  // 06076690 mov.w r0,@(12,r5)
    c.r[0] = c.r[14];  // 06076692 mov r14,r0
    c.r[1] = 0x501u;  // 06076694 mov.w 0x06076740,r1
    c.r[3] = 0x0606EC54u;  // 06076696 mov.l 0x06076744,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607669Cu; c.r[2] = c.r[4]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, 0x0606EC54u); else sh2_call(c, x); SH2_RET(c, 0x0607669Cu); }  // 06076698 jsr @r3 ; mov r4,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[6]);  // 0607669C mov.w @r6,r2
    c.r[0] = c.r[2];  // 0607669E mov r2,r0
    st16(c.r[5] + 14, c.r[0]);  // 060766A0 mov.w r0,@(14,r5)
L_060766A2:
    c.r[3] = 0x0u;  // 060766A2 mov #0,r3
    c.r[2] = 0x06087ED8u;  // 060766A4 mov.l 0x0607674C,r2
    st32(c.r[2], c.r[3]);  // 060766A6 mov.l r3,@r2
    goto L_060766C4;  // 060766A8 bra 0x060766C4 ; nop
L_060766AC:
    c.t = c.r[0] == 0x1u;  // 060766AC cmp/eq #1,r0
    if (!c.t) { goto L_060766B4; }  // 060766AE bf 0x060766B4
    SH2_POLL(c); goto L_06076142;  // 060766B0 bra 0x06076142 ; nop
L_060766B4:
    c.t = c.r[0] == 0x2u;  // 060766B4 cmp/eq #2,r0
    if (!c.t) { goto L_060766BC; }  // 060766B6 bf 0x060766BC
    SH2_POLL(c); goto L_060763B4;  // 060766B8 bra 0x060763B4 ; nop
L_060766BC:
    c.t = c.r[0] == 0x3u;  // 060766BC cmp/eq #3,r0
    if (!c.t) { goto L_060766C4; }  // 060766BE bf 0x060766C4
    SH2_POLL(c); goto L_0607650C;  // 060766C0 bra 0x0607650C ; nop
L_060766C4:
    c.r[15] += 32;  // 060766C4 add #32,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060766C6 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060766C8 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060766CA mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060766CC mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060766CE mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060766D0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060766D2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060766D4 rts ; mov.l @r15+,r14
