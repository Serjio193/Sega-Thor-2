#pragma once
/**
 * @file oth2_native_game_p140_5_0604d94c.hpp
 * @brief Focused translation of Master SH-2 entry 0x0604D94C.
 * Guest memory remains Saturn big-endian and source PCs mark exact operation order.
 */
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact translated guest body at PC 0x0604D94C.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_017.cpp; every operation retains its source PC.
inline void native_0604D94C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0604D94C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0604D94E mov r4,r14
    c.r[5] = 0x06088AFCu;  // 0604D950 mov.l 0x0604D988,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0604D952 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0604D954 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0604D956 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0604D958 mov.w 0x0604D986,r13
    c.r[15] -= 4;  // 0604D95A add #-4,r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 0604D95C mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604D95E tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_0604D96C; } }  // 0604D960 bf/s 0x0604D96C ; add r14,r13
    c.r[2] = 0x06088AF8u;  // 0604D964 mov.l 0x0604D98C,r2
    c.r[3] = 0x2u;  // 0604D966 mov #2,r3
    st32(c.r[2], c.r[4]);  // 0604D968 mov.l r4,@r2
    st16(c.r[5], c.r[3]);  // 0604D96A mov.w r3,@r5
L_0604D96C:
    c.r[2] = 0x06018754u;  // 0604D96C mov.l 0x0604D990,r2
    c.r[12] = 0x0u;  // 0604D96E mov #0,r12
    { const uint32_t x = c.r[2]; c.pr = 0x0604D974u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018754u) native_jsr(c, c.pr, 0x06018754u); else sh2_call(c, x); SH2_RET(c, 0x0604D974u); }  // 0604D970 jsr @r2 ; mov r14,r4
    c.r[1] = 0x12u;  // 0604D974 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 0604D976 cmp/hs r1,r0
    if (c.t) { goto L_0604DA70; }  // 0604D978 bt 0x0604DA70
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604D97A shll r0
    c.r[1] = c.r[0];  // 0604D97C mov r0,r1
    c.r[0] = 0x0604D994u;  // 0604D97E mova 0x0604D994,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604D980 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0604D986u + c.r[0]; switch (x) { case 0x0604DA6Eu: goto L_0604DA6E; case 0x0604D9B8u: goto L_0604D9B8; case 0x0604D9E0u: goto L_0604D9E0; case 0x0604D9DEu: goto L_0604D9DE; case 0x0604DA3Cu: goto L_0604DA3C; case 0x0604DA60u: goto L_0604DA60; case 0x0604DA70u: goto L_0604DA70; default: sh2_call(c, x); return; } }  // 0604D982 braf r0 ; nop
L_0604D9B8:
    c.r[3] = 0x06088B0Au;  // 0604D9B8 mov.l 0x0604DAD8,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0604D9BA mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604D9BC tst #1,r0
    if (c.t) { goto L_0604D9DA; }  // 0604D9BE bt 0x0604D9DA
    c.r[0] = 0x7Cu;  // 0604D9C0 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604D9C2 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604D9C4 mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604D9C6 extu.w r1,r1
    c.r[4] = c.r[0];  // 0604D9C8 mov r0,r4
    c.t = c.r[1] == c.r[4];  // 0604D9CA cmp/eq r4,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604D9D6; } }  // 0604D9CC bf/s 0x0604D9D6 ; mov #124,r0
    c.r[2] = c.r[4];  // 0604D9D0 mov r4,r2
    c.r[2] -= 16; goto L_0604D9D8;  // 0604D9D2 bra 0x0604D9D8 ; add #-16,r2
L_0604D9D6:
    c.r[2] = c.r[4];  // 0604D9D6 mov r4,r2
L_0604D9D8:
    st16(c.r[0] + c.r[14], c.r[2]);  // 0604D9D8 mov.w r2,@(r0,r14)
L_0604D9DA:
    c.r[0] = 0xFFFFFFFFu; goto L_0604DB0E;  // 0604D9DA bra 0x0604DB0E ; mov #-1,r0
L_0604D9DE:
    st32(c.r[14] + 48, c.r[12]);  // 0604D9DE mov.l r12,@(48,r14)
L_0604D9E0:
    c.r[0] = 0x40u;  // 0604D9E0 mov #64,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0604D9E2 mov.l @(r0,r14),r3
    st32(c.r[13] + 24, c.r[3]);  // 0604D9E4 mov.l r3,@(24,r13)
    c.r[0] = 0x44u;  // 0604D9E6 mov #68,r0
    c.r[3] = 0x0601B44Cu;  // 0604D9E8 mov.l 0x0604DADC,r3
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0604D9EA mov.l @(r0,r14),r2
    st32(c.r[13] + 28, c.r[2]);  // 0604D9EC mov.l r2,@(28,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604D9EE mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0604D9F0 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604D9F2 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0604D9F4 mov r0,r6
    c.r[0] = 0xC0u;  // 0604D9F6 mov.w 0x0604DAD2,r0
    c.r[5] = ld32(c.r[0] + c.r[14]);  // 0604D9F8 mov.l @(r0,r14),r5
    st32(c.r[15], c.r[5]);  // 0604D9FA mov.l r5,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 20);  // 0604D9FC mov.w @(20,r5),r0
    c.r[5] = c.r[0];  // 0604D9FE mov r0,r5
    c.r[4] = ld32(c.r[15]);  // 0604DA00 mov.l @r15,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0604DA02 mov.w @(16,r4),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA08u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0601B44Cu) native_jsr(c, c.pr, 0x0601B44Cu); else sh2_call(c, x); SH2_RET(c, 0x0604DA08u); }  // 0604DA04 jsr @r3 ; mov r0,r4
    c.r[6] = 0x00030000u;  // 0604DA08 mov.l 0x0604DAE0,r6
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0604DA0A exts.w r0,r0
    c.r[3] = 0x0601B6ECu;  // 0604DA0C mov.l 0x0604DAE4,r3
    st32(c.r[15], c.r[0]);  // 0604DA0E mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 0604DA10 mov.w @(2,r13),r0
    c.r[7] = c.r[0];  // 0604DA12 mov r0,r7
    c.r[5] = ld32(c.r[15]);  // 0604DA14 mov.l @r15,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA1Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601B6ECu) native_jsr(c, c.pr, 0x0601B6ECu); else sh2_call(c, x); SH2_RET(c, 0x0604DA1Au); }  // 0604DA16 jsr @r3 ; mov r14,r4
    c.r[0] = 0x40u;  // 0604DA1A mov #64,r0
    c.r[2] = ld32(c.r[13] + 24);  // 0604DA1C mov.l @(24,r13),r2
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0604DA1E mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 0604DA20 add r3,r2
    c.r[0] = 0x44u;  // 0604DA22 mov #68,r0
    st32(c.r[13] + 24, c.r[2]);  // 0604DA24 mov.l r2,@(24,r13)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0604DA26 mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[13] + 28);  // 0604DA28 mov.l @(28,r13),r1
    c.r[1] += c.r[3];  // 0604DA2A add r3,r1
    st32(c.r[13] + 28, c.r[1]);  // 0604DA2C mov.l r1,@(28,r13)
    c.r[3] = 0x0601C0B4u;  // 0604DA2E mov.l 0x0604DAE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA34u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601C0B4u) native_jsr(c, c.pr, 0x0601C0B4u); else sh2_call(c, x); SH2_RET(c, 0x0604DA34u); }  // 0604DA30 jsr @r3 ; mov r14,r4
    c.pr = 0x0604DA38u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604D718u); SH2_RET(c, 0x0604DA38u);  // 0604DA34 bsr 0x0604D718 ; mov r14,r4
    goto L_0604DA6E;  // 0604DA38 bra 0x0604DA6E ; nop
L_0604DA3C:
    st32(c.r[14] + 48, c.r[12]);  // 0604DA3C mov.l r12,@(48,r14)
    c.r[1] = 0x7Cu;  // 0604DA3E mov #124,r1
    c.r[2] = 0x0600B1E6u;  // 0604DA40 mov.l 0x0604DAF0,r2
    c.r[5] = 0x4Au;  // 0604DA42 mov #74,r5
    c.r[3] = 0xFFF0u;  // 0604DA44 mov.l 0x0604DAEC,r3
    c.r[1] += c.r[14];  // 0604DA46 add r14,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604DA48 mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604DA4A add r3,r0
    st16(c.r[1], c.r[0]);  // 0604DA4C mov.w r0,@r1
    { const uint32_t x = c.r[2]; c.pr = 0x0604DA52u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x0604DA52u); }  // 0604DA4E jsr @r2 ; mov r14,r4
    c.r[5] = 0x7u;  // 0604DA52 mov #7,r5
    c.r[3] = 0x0601BF98u;  // 0604DA54 mov.l 0x0604DAF8,r3
    c.r[6] = 0x06085DD4u;  // 0604DA56 mov.l 0x0604DAF4,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA5Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0604DA5Cu); }  // 0604DA58 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0604DB0E;  // 0604DA5C bra 0x0604DB0E ; mov #1,r0
L_0604DA60:
    c.r[0] = 0x8Au;  // 0604DA60 mov.w 0x0604DAD4,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604DA62 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 0604DA64 mov #106,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604DA66 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0604DA68 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0604DA6A and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 0604DA6C mov.b r0,@(5,r14)
L_0604DA6E:
    c.r[4] = c.r[12];  // 0604DA6E mov r12,r4
L_0604DA70:
    c.r[0] = 0x63u;  // 0604DA70 mov #99,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604DA72 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604DA74 tst r0,r0
    if (c.t) { goto L_0604DAA8; }  // 0604DA76 bt 0x0604DAA8
    c.r[3] = 0x06088B0Au;  // 0604DA78 mov.l 0x0604DAD8,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0604DA7A mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604DA7C tst #1,r0
    if (c.t) { goto L_0604DA9A; }  // 0604DA7E bt 0x0604DA9A
    c.r[0] = 0x7Cu;  // 0604DA80 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604DA82 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604DA84 mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604DA86 extu.w r1,r1
    c.r[5] = c.r[0];  // 0604DA88 mov r0,r5
    c.t = c.r[1] == c.r[5];  // 0604DA8A cmp/eq r5,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604DA96; } }  // 0604DA8C bf/s 0x0604DA96 ; mov #124,r0
    c.r[2] = c.r[5];  // 0604DA90 mov r5,r2
    c.r[2] -= 16; goto L_0604DA98;  // 0604DA92 bra 0x0604DA98 ; add #-16,r2
L_0604DA96:
    c.r[2] = c.r[5];  // 0604DA96 mov r5,r2
L_0604DA98:
    st16(c.r[0] + c.r[14], c.r[2]);  // 0604DA98 mov.w r2,@(r0,r14)
L_0604DA9A:
    c.r[0] = 0x63u;  // 0604DA9A mov #99,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604DA9C mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0604DA9E add #-1,r3
    st8(c.r[0] + c.r[14], c.r[3]);  // 0604DAA0 mov.b r3,@(r0,r14)
    c.r[0] = 0x2u;  // 0604DAA2 mov #2,r0
    st8(c.r[13] + 10, c.r[0]); goto L_0604DAB8;  // 0604DAA4 bra 0x0604DAB8 ; mov.b r0,@(10,r13)
L_0604DAA8:
    c.r[0] = 0x8Au;  // 0604DAA8 mov.w 0x0604DAD4,r0
    c.r[1] = 0x7Cu;  // 0604DAAA mov #124,r1
    c.r[3] = 0xFFF0u;  // 0604DAAC mov.l 0x0604DAEC,r3
    c.r[1] += c.r[14];  // 0604DAAE add r14,r1
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604DAB0 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604DAB2 mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604DAB4 add r3,r0
    st16(c.r[1], c.r[0]);  // 0604DAB6 mov.w r0,@r1
L_0604DAB8:
    c.r[0] = 0x16u;  // 0604DAB8 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604DABA mov.b @(r0,r13),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0604DABC cmp/pz r3
    if (!c.t) { goto L_0604DB0C; }  // 0604DABE bf 0x0604DB0C
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0604DAC0 mov.b @(7,r14),r0
    c.r[5] = c.r[0];  // 0604DAC2 mov r0,r5
    c.r[0] = 0x16u;  // 0604DAC4 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604DAC6 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604DAC8 tst r3,r3
    if (!c.t) { goto L_0604DAFC; }  // 0604DACA bf 0x0604DAFC
    c.r[2] = 0xFFFFFFEFu;  // 0604DACC mov #-17,r2
    c.r[5] &= c.r[2]; goto L_0604DB00;  // 0604DACE bra 0x0604DB00 ; and r2,r5
L_0604DAFC:
    c.r[1] = 0x10u;  // 0604DAFC mov #16,r1
    c.r[5] |= c.r[1];  // 0604DAFE or r1,r5
L_0604DB00:
    c.r[0] = c.r[5];  // 0604DB00 mov r5,r0
    st8(c.r[14] + 7, c.r[0]);  // 0604DB02 mov.b r0,@(7,r14)
    c.r[0] = 0x16u;  // 0604DB04 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604DB06 mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 0604DB08 add #-1,r3
    st8(c.r[0] + c.r[13], c.r[3]);  // 0604DB0A mov.b r3,@(r0,r13)
L_0604DB0C:
    c.r[0] = c.r[4];  // 0604DB0C mov r4,r0
L_0604DB0E:
    c.r[15] += 4;  // 0604DB0E add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604DB10 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0604DB12 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0604DB14 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604DB16 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
