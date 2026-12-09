/**
 * @file oth2_native_game_p147_0604A658_guest_0604AA32_0604AC0A.inc
 * @brief Guest-PC range 0x0604AA32 through 0x0604AC0A inside native entry 0x0604A658.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[4] += c.r[2];  // 0604AA32 add r2,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0604AA34 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604AA36 cmp/eq #1,r0
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_0604AA3E; } }  // 0604AA38 bt/s 0x0604AA3E ; add #-1,r6
    c.r[12] = c.r[5];  // 0604AA3C mov r5,r12
L_0604AA3E:
    c.r[0] = 0x7Eu;  // 0604AA3E mov #126,r0
    c.r[2] = 0x114u;  // 0604AA40 mov.w 0x0604AB00,r2
    c.r[4] += c.r[2];  // 0604AA42 add r2,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0604AA44 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604AA46 cmp/eq #1,r0
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_0604AA4E; } }  // 0604AA48 bt/s 0x0604AA4E ; add #-1,r6
    c.r[12] = c.r[5];  // 0604AA4C mov r5,r12
L_0604AA4E:
    c.r[0] = 0x7Eu;  // 0604AA4E mov #126,r0
    c.r[2] = 0x114u;  // 0604AA50 mov.w 0x0604AB00,r2
    c.r[4] += c.r[2];  // 0604AA52 add r2,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0604AA54 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0604AA56 cmp/eq #1,r0
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_0604AA5E; } }  // 0604AA58 bt/s 0x0604AA5E ; add #-1,r6
    c.r[12] = c.r[5];  // 0604AA5C mov r5,r12
L_0604AA5E:
    c.t = (int32_t)c.r[6] > 0;  // 0604AA5E cmp/pl r6
    c.r[2] = 0x114u;  // 0604AA60 mov.w 0x0604AB00,r2
    { const bool k = c.t; c.r[4] += c.r[2]; if (k) { SH2_POLL(c); goto L_0604AA22; } }  // 0604AA62 bt/s 0x0604AA22 ; add r2,r4
    c.r[2] = 0x01000000u;  // 0604AA66 mov.l 0x0604AB10,r2
    c.t = c.r[12] >= c.r[2];  // 0604AA68 cmp/hs r2,r12
    if (c.t) { goto L_0604AAAE; }  // 0604AA6A bt 0x0604AAAE
    c.r[1] = 0x114u;  // 0604AA6C mov.w 0x0604AB00,r1
    c.r[4] = c.r[11];  // 0604AA6E mov r11,r4
    c.r[0] = 0x7Eu;  // 0604AA70 mov #126,r0
    c.r[3] = 0x38u;  // 0604AA72 mov #56,r3
    st16(c.r[0] + c.r[4], c.r[9]);  // 0604AA74 mov.w r9,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604AA76 mov #76,r0
    st16(c.r[0] + c.r[4], c.r[3]);  // 0604AA78 mov.w r3,@(r0,r4)
    c.r[4] += c.r[1];  // 0604AA7A add r1,r4
    c.r[0] = 0x7Eu;  // 0604AA7C mov #126,r0
    c.r[3] = 0x3Au;  // 0604AA7E mov #58,r3
    st16(c.r[0] + c.r[4], c.r[9]);  // 0604AA80 mov.w r9,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604AA82 mov #76,r0
    st16(c.r[0] + c.r[4], c.r[3]);  // 0604AA84 mov.w r3,@(r0,r4)
    c.r[4] += c.r[1];  // 0604AA86 add r1,r4
    c.r[0] = 0x7Eu;  // 0604AA88 mov #126,r0
    c.r[3] = 0x39u;  // 0604AA8A mov #57,r3
    st16(c.r[0] + c.r[4], c.r[9]);  // 0604AA8C mov.w r9,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604AA8E mov #76,r0
    st16(c.r[0] + c.r[4], c.r[3]);  // 0604AA90 mov.w r3,@(r0,r4)
    c.r[4] += c.r[1];  // 0604AA92 add r1,r4
    c.r[0] = 0x7Eu;  // 0604AA94 mov #126,r0
    c.r[3] = 0x3Bu;  // 0604AA96 mov #59,r3
    st16(c.r[0] + c.r[4], c.r[9]);  // 0604AA98 mov.w r9,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0604AA9A mov #76,r0
    st16(c.r[0] + c.r[4], c.r[3]);  // 0604AA9C mov.w r3,@(r0,r4)
    c.r[0] = 0x7Eu;  // 0604AA9E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604AAA0 mov.w r10,@(r0,r14)
    c.r[3] = 0x78u;  // 0604AAA2 mov #120,r3
    c.r[0] = 0x4Cu;  // 0604AAA4 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604AAA6 mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604AAA8 add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604AAAA bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604AAAE:
    c.r[2] = 0x28000000u;  // 0604AAAE mov.l 0x0604AB14,r2
    c.t = c.r[12] >= c.r[2];  // 0604AAB0 cmp/hs r2,r12
    if (c.t) { goto L_0604AB1C; }  // 0604AAB2 bt 0x0604AB1C
    c.r[2] = 0x0606DD04u;  // 0604AAB4 mov.l 0x0604AB18,r2
    c.r[1] = 0x15u;  // 0604AAB6 mov #21,r1
    c.r[0] = 0x7Eu;  // 0604AAB8 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AABA mov.w r1,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604AABC mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604AABE mov.w r13,@(r0,r14)
    c.r[0] = 0x72u;  // 0604AAC0 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AAC2 mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 0604AAC4 mov #116,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AAC6 mov.w @(r0,r14),r1
    { const uint32_t x = c.r[2]; c.pr = 0x0604AACCu; c.r[0] = 0x3u; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x0604AACCu); }  // 0604AAC8 jsr @r2 ; mov #3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604AACC shll r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0604AACE cmp/gt r0,r3
    if (!c.t) { goto L_0604AADA; }  // 0604AAD0 bf 0x0604AADA
    c.r[2] = 0x3u;  // 0604AAD2 mov #3,r2
    c.r[0] = c.r[2];  // 0604AAD4 mov r2,r0
    c.r[0] += 125; goto L_0604ACA4;  // 0604AAD6 bra 0x0604ACA4 ; add #125,r0
L_0604AADA:
    c.r[0] = 0x72u;  // 0604AADA mov #114,r0
    c.r[3] = 0x0606DD04u;  // 0604AADC mov.l 0x0604AB18,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AADE mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0604AAE0 mov #116,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604AAE2 mov.w @(r0,r14),r1
    { const uint32_t x = c.r[3]; c.pr = 0x0604AAE8u; c.r[0] = 0x3u; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x0604AAE8u); }  // 0604AAE4 jsr @r3 ; mov #3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0604AAE8 cmp/gt r0,r2
    if (!c.t) { goto L_0604AAF4; }  // 0604AAEA bf 0x0604AAF4
    c.r[2] = 0x5u;  // 0604AAEC mov #5,r2
    c.r[0] = c.r[2];  // 0604AAEE mov r2,r0
    c.r[0] += 123; goto L_0604ACA4;  // 0604AAF0 bra 0x0604ACA4 ; add #123,r0
L_0604AAF4:
    c.r[1] = 0x7u;  // 0604AAF4 mov #7,r1
    c.r[0] = c.r[1];  // 0604AAF6 mov r1,r0
    c.r[0] += 121;  // 0604AAF8 add #121,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604AAFA mov.w r1,@(r0,r14)
    goto L_0604AD32;  // 0604AAFC bra 0x0604AD32 ; nop
L_0604AB1C:
    c.r[3] = 0x30000000u;  // 0604AB1C mov.l 0x0604ACEC,r3
    c.t = c.r[12] >= c.r[3];  // 0604AB1E cmp/hs r3,r12
    if (c.t) { goto L_0604AB50; }  // 0604AB20 bt 0x0604AB50
    c.r[0] = 0x7Eu;  // 0604AB22 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[8]);  // 0604AB24 mov.w @(r0,r8),r0
    c.t = c.r[0] == 0x1u;  // 0604AB26 cmp/eq #1,r0
    if (!c.t) { goto L_0604AB4E; }  // 0604AB28 bf 0x0604AB4E
    c.r[1] = 0x0604C578u;  // 0604AB2A mov.l 0x0604ACF0,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604AB30u; c.r[4] = 0x10u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604AB30u); }  // 0604AB2C jsr @r1 ; mov #16,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604AB30 tst r0,r0
    if (!c.t) { goto L_0604AB4E; }  // 0604AB32 bf 0x0604AB4E
    c.r[0] = 0x7Eu;  // 0604AB34 mov #126,r0
    c.r[3] = 0x3Au;  // 0604AB36 mov #58,r3
    st16(c.r[0] + c.r[8], c.r[9]);  // 0604AB38 mov.w r9,@(r0,r8)
    c.r[0] = 0x4Cu;  // 0604AB3A mov #76,r0
    st16(c.r[0] + c.r[8], c.r[3]);  // 0604AB3C mov.w r3,@(r0,r8)
    c.r[0] = 0x7Eu;  // 0604AB3E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604AB40 mov.w r10,@(r0,r14)
    c.r[3] = 0x64u;  // 0604AB42 mov #100,r3
    c.r[0] = 0x4Cu;  // 0604AB44 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604AB46 mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604AB48 add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604AB4A bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604AB4E:
    c.r[12] = 0xBFFFFFFFu;  // 0604AB4E mov.l 0x0604ACF4,r12
L_0604AB50:
    c.r[3] = 0x40000000u;  // 0604AB50 mov.l 0x0604ACF8,r3
    c.t = c.r[12] >= c.r[3];  // 0604AB52 cmp/hs r3,r12
    if (c.t) { goto L_0604AB84; }  // 0604AB54 bt 0x0604AB84
    c.r[1] = 0x7Eu;  // 0604AB56 mov #126,r1
    c.r[0] = ld32(c.r[15]);  // 0604AB58 mov.l @r15,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604AB5A mov.w @(r0,r1),r0
    c.t = c.r[0] == 0x1u;  // 0604AB5C cmp/eq #1,r0
    if (!c.t) { goto L_0604AB82; }  // 0604AB5E bf 0x0604AB82
    c.r[0] = ld32(c.r[15]);  // 0604AB60 mov.l @r15,r0
    c.r[2] = 0x7Eu;  // 0604AB62 mov #126,r2
    c.r[2] += c.r[0];  // 0604AB64 add r0,r2
    c.r[3] = 0x4Cu;  // 0604AB66 mov #76,r3
    st16(c.r[2], c.r[9]);  // 0604AB68 mov.w r9,@r2
    c.r[2] = 0x39u;  // 0604AB6A mov #57,r2
    c.r[0] = ld32(c.r[15]);  // 0604AB6C mov.l @r15,r0
    c.r[3] += c.r[0];  // 0604AB6E add r0,r3
    st16(c.r[3], c.r[2]);  // 0604AB70 mov.w r2,@r3
    c.r[0] = 0x7Eu;  // 0604AB72 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604AB74 mov.w r10,@(r0,r14)
    c.r[3] = 0x64u;  // 0604AB76 mov #100,r3
    c.r[0] = 0x4Cu;  // 0604AB78 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604AB7A mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604AB7C add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604AB7E bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604AB82:
    c.r[12] = 0xBFFFFFFFu;  // 0604AB82 mov.l 0x0604ACF4,r12
L_0604AB84:
    c.r[3] = 0x50000000u;  // 0604AB84 mov.l 0x0604ACFC,r3
    c.t = c.r[12] >= c.r[3];  // 0604AB86 cmp/hs r3,r12
    if (c.t) { goto L_0604ABBA; }  // 0604AB88 bt 0x0604ABBA
    c.r[0] = 0x7Eu;  // 0604AB8A mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0604AB8C mov.w @(r0,r11),r0
    c.t = c.r[0] == 0x1u;  // 0604AB8E cmp/eq #1,r0
    if (!c.t) { goto L_0604ABB8; }  // 0604AB90 bf 0x0604ABB8
    c.r[1] = 0x0604C578u;  // 0604AB92 mov.l 0x0604ACF0,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604AB98u; c.r[4] = 0x13u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604AB98u); }  // 0604AB94 jsr @r1 ; mov #19,r4
    c.r[3] = 0x2u;  // 0604AB98 mov #2,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0604AB9A cmp/ge r3,r0
    if (c.t) { goto L_0604ABB8; }  // 0604AB9C bt 0x0604ABB8
    c.r[0] = 0x7Eu;  // 0604AB9E mov #126,r0
    st16(c.r[0] + c.r[11], c.r[9]);  // 0604ABA0 mov.w r9,@(r0,r11)
    c.r[3] = 0x38u;  // 0604ABA2 mov #56,r3
    c.r[0] = 0x4Cu;  // 0604ABA4 mov #76,r0
    st16(c.r[0] + c.r[11], c.r[3]);  // 0604ABA6 mov.w r3,@(r0,r11)
    c.r[0] = 0x7Eu;  // 0604ABA8 mov #126,r0
    c.r[3] = 0x64u;  // 0604ABAA mov #100,r3
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604ABAC mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0604ABAE mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604ABB0 mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604ABB2 add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604ABB4 bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604ABB8:
    c.r[12] = 0xBFFFFFFFu;  // 0604ABB8 mov.l 0x0604ACF4,r12
L_0604ABBA:
    c.r[3] = 0x60000000u;  // 0604ABBA mov.l 0x0604AD00,r3
    c.t = c.r[12] >= c.r[3];  // 0604ABBC cmp/hs r3,r12
    if (c.t) { goto L_0604ABF4; }  // 0604ABBE bt 0x0604ABF4
    c.r[0] = ld32(c.r[15] + 4);  // 0604ABC0 mov.l @(4,r15),r0
    c.r[1] = 0x7Eu;  // 0604ABC2 mov #126,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604ABC4 mov.w @(r0,r1),r0
    c.t = c.r[0] == 0x1u;  // 0604ABC6 cmp/eq #1,r0
    if (!c.t) { goto L_0604ABF2; }  // 0604ABC8 bf 0x0604ABF2
    c.r[2] = 0x0604C578u;  // 0604ABCA mov.l 0x0604ACF0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604ABD0u; c.r[4] = 0x14u; SH2_POLL(c); if (x == 0x0604C578u) native_jsr(c, c.pr, 0x0604C578u); else sh2_call(c, x); SH2_RET(c, 0x0604ABD0u); }  // 0604ABCC jsr @r2 ; mov #20,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604ABD0 tst r0,r0
    if (!c.t) { goto L_0604ABF2; }  // 0604ABD2 bf 0x0604ABF2
    c.r[3] = ld32(c.r[15] + 4);  // 0604ABD4 mov.l @(4,r15),r3
    c.r[0] = 0x7Eu;  // 0604ABD6 mov #126,r0
    st16(c.r[0] + c.r[3], c.r[9]);  // 0604ABD8 mov.w r9,@(r0,r3)
    c.r[2] = 0x3Bu;  // 0604ABDA mov #59,r2
    c.r[3] = ld32(c.r[15] + 4);  // 0604ABDC mov.l @(4,r15),r3
    c.r[0] = 0x4Cu;  // 0604ABDE mov #76,r0
    st16(c.r[0] + c.r[3], c.r[2]);  // 0604ABE0 mov.w r2,@(r0,r3)
    c.r[0] = 0x7Eu;  // 0604ABE2 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[10]);  // 0604ABE4 mov.w r10,@(r0,r14)
    c.r[3] = 0x64u;  // 0604ABE6 mov #100,r3
    c.r[0] = 0x4Cu;  // 0604ABE8 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604ABEA mov.w r13,@(r0,r14)
    c.r[0] += 52;  // 0604ABEC add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604AD32;  // 0604ABEE bra 0x0604AD32 ; mov.w r3,@(r0,r14)
L_0604ABF2:
    c.r[12] = 0xBFFFFFFFu;  // 0604ABF2 mov.l 0x0604ACF4,r12
L_0604ABF4:
    c.r[3] = 0x80000000u;  // 0604ABF4 mov.l 0x0604AD04,r3
    c.t = c.r[12] >= c.r[3];  // 0604ABF6 cmp/hs r3,r12
    if (c.t) { goto L_0604AC58; }  // 0604ABF8 bt 0x0604AC58
    c.r[5] = 0x1u;  // 0604ABFA mov #1,r5
    c.r[1] = 0x0601A4C6u;  // 0604ABFC mov.l 0x0604AD08,r1
    { const uint32_t x = c.r[1]; c.pr = 0x0604AC02u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x0604AC02u); }  // 0604ABFE jsr @r1 ; mov r14,r4
    c.r[11] = c.r[0];  // 0604AC02 mov r0,r11
    c.r[3] = 0x0606BEACu;  // 0604AC04 mov.l 0x0604AD0C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 20);  // 0604AC06 mov.w @(20,r11),r0
    c.r[7] = c.r[0];  // 0604AC08 mov r0,r7
    c.r[7] -= 64;  // 0604AC0A add #-64,r7
