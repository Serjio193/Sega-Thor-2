/// @file standalone_0th2_p120_147_s129_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 129.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p141_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x0604D94C.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_017.cpp; every operation retains its source PC.
inline void native_0604D94C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0604D94C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0604D94E mov r4,r14
    c.r[5] = 0x06088AFCu;  // 0604D950 mov.l 0x0604D988,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0604D952 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0604D954 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0604D956 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0604D958 mov.w 0x0604D986,r13
    c.r[15] -= 4;  // 0604D95A add #-4,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0604D95C mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604D95E tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_0604D96C; } }  // 0604D960 bf/s 0x0604D96C ; add r14,r13
    c.r[2] = 0x06088AF8u;  // 0604D964 mov.l 0x0604D98C,r2
    c.r[3] = 0x2u;  // 0604D966 mov #2,r3
    m.st32(c.r[2], c.r[4]);  // 0604D968 mov.l r4,@r2
    m.st16(c.r[5], c.r[3]);  // 0604D96A mov.w r3,@r5
L_0604D96C:
    c.r[2] = 0x06018754u;  // 0604D96C mov.l 0x0604D990,r2
    c.r[12] = 0x0u;  // 0604D96E mov #0,r12
    { const uint32_t x = c.r[2]; c.pr = 0x0604D974u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 0604D970 jsr @r2 ; mov r14,r4
    c.r[1] = 0x12u;  // 0604D974 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 0604D976 cmp/hs r1,r0
    if (c.t) { goto L_0604DA70; }  // 0604D978 bt 0x0604DA70
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604D97A shll r0
    c.r[1] = c.r[0];  // 0604D97C mov r0,r1
    c.r[0] = 0x0604D994u;  // 0604D97E mova 0x0604D994,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 0604D980 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0604D986u + c.r[0]; switch (x) { case 0x0604DA6Eu: goto L_0604DA6E; case 0x0604D9B8u: goto L_0604D9B8; case 0x0604D9E0u: goto L_0604D9E0; case 0x0604D9DEu: goto L_0604D9DE; case 0x0604DA3Cu: goto L_0604DA3C; case 0x0604DA60u: goto L_0604DA60; case 0x0604DA70u: goto L_0604DA70; default: tail(c, x); return; } }  // 0604D982 braf r0 ; nop
L_0604D9B8:
    c.r[3] = 0x06088B0Au;  // 0604D9B8 mov.l 0x0604DAD8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0604D9BA mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604D9BC tst #1,r0
    if (c.t) { goto L_0604D9DA; }  // 0604D9BE bt 0x0604D9DA
    c.r[0] = 0x7Cu;  // 0604D9C0 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D9C2 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0604D9C4 mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604D9C6 extu.w r1,r1
    c.r[4] = c.r[0];  // 0604D9C8 mov r0,r4
    c.t = c.r[1] == c.r[4];  // 0604D9CA cmp/eq r4,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604D9D6; } }  // 0604D9CC bf/s 0x0604D9D6 ; mov #124,r0
    c.r[2] = c.r[4];  // 0604D9D0 mov r4,r2
    c.r[2] -= 16; goto L_0604D9D8;  // 0604D9D2 bra 0x0604D9D8 ; add #-16,r2
L_0604D9D6:
    c.r[2] = c.r[4];  // 0604D9D6 mov r4,r2
L_0604D9D8:
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0604D9D8 mov.w r2,@(r0,r14)
L_0604D9DA:
    c.r[0] = 0xFFFFFFFFu; goto L_0604DB0E;  // 0604D9DA bra 0x0604DB0E ; mov #-1,r0
L_0604D9DE:
    m.st32(c.r[14] + 48, c.r[12]);  // 0604D9DE mov.l r12,@(48,r14)
L_0604D9E0:
    c.r[0] = 0x40u;  // 0604D9E0 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0604D9E2 mov.l @(r0,r14),r3
    m.st32(c.r[13] + 24, c.r[3]);  // 0604D9E4 mov.l r3,@(24,r13)
    c.r[0] = 0x44u;  // 0604D9E6 mov #68,r0
    c.r[3] = 0x0601B44Cu;  // 0604D9E8 mov.l 0x0604DADC,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0604D9EA mov.l @(r0,r14),r2
    m.st32(c.r[13] + 28, c.r[2]);  // 0604D9EC mov.l r2,@(28,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0604D9EE mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0604D9F0 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0604D9F2 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0604D9F4 mov r0,r6
    c.r[0] = 0xC0u;  // 0604D9F6 mov.w 0x0604DAD2,r0
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 0604D9F8 mov.l @(r0,r14),r5
    m.st32(c.r[15], c.r[5]);  // 0604D9FA mov.l r5,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 20);  // 0604D9FC mov.w @(20,r5),r0
    c.r[5] = c.r[0];  // 0604D9FE mov r0,r5
    c.r[4] = m.ld32(c.r[15]);  // 0604DA00 mov.l @r15,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0604DA02 mov.w @(16,r4),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA08u; c.r[4] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, 0x0601B44Cu); else call(c, c.pr, x); }  // 0604DA04 jsr @r3 ; mov r0,r4
    c.r[6] = 0x00030000u;  // 0604DA08 mov.l 0x0604DAE0,r6
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0604DA0A exts.w r0,r0
    c.r[3] = 0x0601B6ECu;  // 0604DA0C mov.l 0x0604DAE4,r3
    m.st32(c.r[15], c.r[0]);  // 0604DA0E mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 0604DA10 mov.w @(2,r13),r0
    c.r[7] = c.r[0];  // 0604DA12 mov r0,r7
    c.r[5] = m.ld32(c.r[15]);  // 0604DA14 mov.l @r15,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA1Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601B6ECu) call(c, c.pr, 0x0601B6ECu); else call(c, c.pr, x); }  // 0604DA16 jsr @r3 ; mov r14,r4
    c.r[0] = 0x40u;  // 0604DA1A mov #64,r0
    c.r[2] = m.ld32(c.r[13] + 24);  // 0604DA1C mov.l @(24,r13),r2
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0604DA1E mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 0604DA20 add r3,r2
    c.r[0] = 0x44u;  // 0604DA22 mov #68,r0
    m.st32(c.r[13] + 24, c.r[2]);  // 0604DA24 mov.l r2,@(24,r13)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0604DA26 mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[13] + 28);  // 0604DA28 mov.l @(28,r13),r1
    c.r[1] += c.r[3];  // 0604DA2A add r3,r1
    m.st32(c.r[13] + 28, c.r[1]);  // 0604DA2C mov.l r1,@(28,r13)
    c.r[3] = 0x0601C0B4u;  // 0604DA2E mov.l 0x0604DAE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA34u; c.r[4] = c.r[14]; poll(); if (x == 0x0601C0B4u) call(c, c.pr, 0x0601C0B4u); else call(c, c.pr, x); }  // 0604DA30 jsr @r3 ; mov r14,r4
    c.pr = 0x0604DA38u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604D718u);   // 0604DA34 bsr 0x0604D718 ; mov r14,r4
    goto L_0604DA6E;  // 0604DA38 bra 0x0604DA6E ; nop
L_0604DA3C:
    m.st32(c.r[14] + 48, c.r[12]);  // 0604DA3C mov.l r12,@(48,r14)
    c.r[1] = 0x7Cu;  // 0604DA3E mov #124,r1
    c.r[2] = 0x0600B1E6u;  // 0604DA40 mov.l 0x0604DAF0,r2
    c.r[5] = 0x4Au;  // 0604DA42 mov #74,r5
    c.r[3] = 0xFFF0u;  // 0604DA44 mov.l 0x0604DAEC,r3
    c.r[1] += c.r[14];  // 0604DA46 add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0604DA48 mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604DA4A add r3,r0
    m.st16(c.r[1], c.r[0]);  // 0604DA4C mov.w r0,@r1
    { const uint32_t x = c.r[2]; c.pr = 0x0604DA52u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 0604DA4E jsr @r2 ; mov r14,r4
    c.r[5] = 0x7u;  // 0604DA52 mov #7,r5
    c.r[3] = 0x0601BF98u;  // 0604DA54 mov.l 0x0604DAF8,r3
    c.r[6] = 0x06085DD4u;  // 0604DA56 mov.l 0x0604DAF4,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0604DA5Cu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0604DA58 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0604DB0E;  // 0604DA5C bra 0x0604DB0E ; mov #1,r0
L_0604DA60:
    c.r[0] = 0x8Au;  // 0604DA60 mov.w 0x0604DAD4,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0604DA62 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 0604DA64 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0604DA66 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0604DA68 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0604DA6A and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0604DA6C mov.b r0,@(5,r14)
L_0604DA6E:
    c.r[4] = c.r[12];  // 0604DA6E mov r12,r4
L_0604DA70:
    c.r[0] = 0x63u;  // 0604DA70 mov #99,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0604DA72 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604DA74 tst r0,r0
    if (c.t) { goto L_0604DAA8; }  // 0604DA76 bt 0x0604DAA8
    c.r[3] = 0x06088B0Au;  // 0604DA78 mov.l 0x0604DAD8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0604DA7A mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604DA7C tst #1,r0
    if (c.t) { goto L_0604DA9A; }  // 0604DA7E bt 0x0604DA9A
    c.r[0] = 0x7Cu;  // 0604DA80 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604DA82 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0604DA84 mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604DA86 extu.w r1,r1
    c.r[5] = c.r[0];  // 0604DA88 mov r0,r5
    c.t = c.r[1] == c.r[5];  // 0604DA8A cmp/eq r5,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604DA96; } }  // 0604DA8C bf/s 0x0604DA96 ; mov #124,r0
    c.r[2] = c.r[5];  // 0604DA90 mov r5,r2
    c.r[2] -= 16; goto L_0604DA98;  // 0604DA92 bra 0x0604DA98 ; add #-16,r2
L_0604DA96:
    c.r[2] = c.r[5];  // 0604DA96 mov r5,r2
L_0604DA98:
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0604DA98 mov.w r2,@(r0,r14)
L_0604DA9A:
    c.r[0] = 0x63u;  // 0604DA9A mov #99,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0604DA9C mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0604DA9E add #-1,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0604DAA0 mov.b r3,@(r0,r14)
    c.r[0] = 0x2u;  // 0604DAA2 mov #2,r0
    m.st8(c.r[13] + 10, c.r[0]); goto L_0604DAB8;  // 0604DAA4 bra 0x0604DAB8 ; mov.b r0,@(10,r13)
L_0604DAA8:
    c.r[0] = 0x8Au;  // 0604DAA8 mov.w 0x0604DAD4,r0
    c.r[1] = 0x7Cu;  // 0604DAAA mov #124,r1
    c.r[3] = 0xFFF0u;  // 0604DAAC mov.l 0x0604DAEC,r3
    c.r[1] += c.r[14];  // 0604DAAE add r14,r1
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0604DAB0 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0604DAB2 mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604DAB4 add r3,r0
    m.st16(c.r[1], c.r[0]);  // 0604DAB6 mov.w r0,@r1
L_0604DAB8:
    c.r[0] = 0x16u;  // 0604DAB8 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0604DABA mov.b @(r0,r13),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0604DABC cmp/pz r3
    if (!c.t) { goto L_0604DB0C; }  // 0604DABE bf 0x0604DB0C
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0604DAC0 mov.b @(7,r14),r0
    c.r[5] = c.r[0];  // 0604DAC2 mov r0,r5
    c.r[0] = 0x16u;  // 0604DAC4 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0604DAC6 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604DAC8 tst r3,r3
    if (!c.t) { goto L_0604DAFC; }  // 0604DACA bf 0x0604DAFC
    c.r[2] = 0xFFFFFFEFu;  // 0604DACC mov #-17,r2
    c.r[5] &= c.r[2]; goto L_0604DB00;  // 0604DACE bra 0x0604DB00 ; and r2,r5
L_0604DAFC:
    c.r[1] = 0x10u;  // 0604DAFC mov #16,r1
    c.r[5] |= c.r[1];  // 0604DAFE or r1,r5
L_0604DB00:
    c.r[0] = c.r[5];  // 0604DB00 mov r5,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0604DB02 mov.b r0,@(7,r14)
    c.r[0] = 0x16u;  // 0604DB04 mov #22,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0604DB06 mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 0604DB08 add #-1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 0604DB0A mov.b r3,@(r0,r13)
L_0604DB0C:
    c.r[0] = c.r[4];  // 0604DB0C mov r4,r0
L_0604DB0E:
    c.r[15] += 4;  // 0604DB0E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604DB10 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604DB12 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604DB14 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604DB16 rts ; mov.l @r15+,r14
}

/// @brief Execute the translated guest body at PC 0x060051F6.
/// @param c Master SH-2 architectural state and Saturn guest-memory accessors.
/// @return Applies the source state/memory effects and follows the original exit edge.
/// @details Source: patched NTSC p_0th2_000.cpp; guest PC comments retain instruction order.
inline void native_060051F6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060051F6 exts.w r5,r5
    c.r[3] = 0x25E00000u;  // 060051F8 mov.l 0x06005298,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060051FA mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060051FC mov.l r13,@-r15
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060051FE exts.w r6,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06005200 mov.l r12,@-r15
    c.r[14] <<= 8;  // 06005202 shll8 r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06005204 mov.l r11,@-r15
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 06005206 shll r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06005208 mov.l r10,@-r15
    c.r[14] += c.r[5];  // 0600520A add r5,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600520C mov.l r9,@-r15
    c.r[14] += c.r[3];  // 0600520E add r3,r14
    c.r[10] = 0x80u;  // 06005210 mov.w 0x0600528C,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06005212 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06005214 sts.l pr,@-r15
    c.r[15] -= 16;  // 06005216 add #-16,r15
    c.r[9] = 0x05C1E400u;  // 06005218 mov.l 0x0600529C,r9
    m.st32(c.r[15] + 12, c.r[4]);  // 0600521A mov.l r4,@(12,r15)
    c.r[11] = 0x1u; goto L_060052D0;  // 0600521C bra 0x060052D0 ; mov #1,r11
L_06005220:
    c.r[13] = c.r[4] & 0xFFu;  // 06005220 extu.b r4,r13
    c.r[0] = c.r[13];  // 06005222 mov r13,r0
    c.t = c.r[0] == 0x20u;  // 06005224 cmp/eq #32,r0
    if (!c.t) { goto L_0600522C; }  // 06005226 bf 0x0600522C
    c.r[14] += 6; goto L_060052D0;  // 06005228 bra 0x060052D0 ; add #6,r14
L_0600522C:
    c.r[3] = 0x060070F4u;  // 0600522C mov.l 0x060052A0,r3
    c.r[6] = c.r[15];  // 0600522E mov r15,r6
    c.r[6] += 4;  // 06005230 add #4,r6
    c.r[5] = c.r[15];  // 06005232 mov r15,r5
    c.r[5] += 8;  // 06005234 add #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0600523Au; poll(); if (x == 0x060070F4u) call(c, c.pr, 0x060070F4u); else call(c, c.pr, x); }  // 06005236 jsr @r3 ; nop
    c.r[12] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0600523A exts.b r0,r12
    c.r[8] = 0x200u;  // 0600523C mov.w 0x0600528E,r8
    c.r[5] = 0x0u;  // 0600523E mov #0,r5
    c.r[13] -= 32;  // 06005240 add #-32,r13
    c.r[13] <<= 2;  // 06005242 shll2 r13
    c.r[13] <<= 2;  // 06005244 shll2 r13
    c.r[13] <<= 2;  // 06005246 shll2 r13
    c.r[8] -= c.r[12];  // 06005248 sub r12,r8
L_0600524A:
    c.r[3] = 0x0u;  // 0600524A mov #0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);  // 0600524C mov.b @(8,r15),r0
    c.r[2] = c.r[5];  // 0600524E mov r5,r2
    c.r[6] = c.r[0];  // 06005250 mov r0,r6
    c.r[7] = c.r[6];  // 06005252 mov r6,r7
    c.t = (int32_t)c.r[3] > (int32_t)c.r[7];  // 06005254 cmp/gt r7,r3
    { uint64_t s = (uint64_t)c.r[7] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[7] = (uint32_t)s; }  // 06005256 addc r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 06005258 shar r7
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0600525A cmp/gt r2,r3
    { uint64_t s = (uint64_t)c.r[2] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 0600525C addc r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600525E shar r2
    c.r[7] += c.r[2];  // 06005260 add r2,r7
    c.r[7] += c.r[13];  // 06005262 add r13,r7
    c.r[7] += c.r[9];  // 06005264 add r9,r7
    c.r[4] = c.r[6]; goto L_060052BC;  // 06005266 bra 0x060052BC ; mov r6,r4
L_0600526A:
    c.r[6] = c.r[4];  // 0600526A mov r4,r6
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[7]);  // 0600526C mov.b @r7,r3
    c.r[6] &= c.r[11];  // 0600526E and r11,r6
    m.st8(c.r[15], c.r[3]);  // 06005270 mov.b r3,@r15
    c.t = (c.r[6] & c.r[6]) == 0;  // 06005272 tst r6,r6
    if (c.t) { goto L_06005278; }  // 06005274 bt 0x06005278
    c.r[7] += 1;  // 06005276 add #1,r7
L_06005278:
    c.t = (c.r[6] & c.r[6]) == 0;  // 06005278 tst r6,r6
    if (c.t) { goto L_060052A4; }  // 0600527A bt 0x060052A4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0600527C mov.b @r15,r0
    c.r[0] &= 0xFu;  // 0600527E and #15,r0
    m.st8(c.r[15], c.r[0]);  // 06005280 mov.b r0,@r15
    c.r[0] = c.r[0] & 0xFFu;  // 06005282 extu.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005284 tst r0,r0
    if (c.t) { goto L_060052B8; }  // 06005286 bt 0x060052B8
    goto L_060052B4;  // 06005288 bra 0x060052B4 ; nop
L_060052A4:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060052A4 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060052A6 extu.b r3,r3
    c.r[3] >>= 2;  // 060052A8 shlr2 r3
    c.r[3] >>= 2;  // 060052AA shlr2 r3
    m.st8(c.r[15], c.r[3]);  // 060052AC mov.b r3,@r15
    c.r[3] = c.r[3] & 0xFFu;  // 060052AE extu.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060052B0 tst r3,r3
    if (c.t) { goto L_060052B8; }  // 060052B2 bt 0x060052B8
L_060052B4:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060052B4 mov.b @r15,r1
    m.st8(c.r[14], c.r[1]);  // 060052B6 mov.b r1,@r14
L_060052B8:
    c.r[14] += 1;  // 060052B8 add #1,r14
    c.r[4] += 1;  // 060052BA add #1,r4
L_060052BC:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 060052BC mov.b @(4,r15),r0
    c.t = (int32_t)c.r[4] > (int32_t)c.r[0];  // 060052BE cmp/gt r0,r4
    if (!c.t) { poll(); goto L_0600526A; }  // 060052C0 bf 0x0600526A
    c.r[5] += 8;  // 060052C2 add #8,r5
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[10];  // 060052C4 cmp/ge r10,r5
    { const bool k = !c.t; c.r[14] += c.r[8]; if (k) { poll(); goto L_0600524A; } }  // 060052C6 bf/s 0x0600524A ; add r8,r14
    c.r[3] = 0x2000u;  // 060052CA mov.w 0x060052F4,r3
    c.r[3] -= c.r[12];  // 060052CC sub r12,r3
    c.r[14] -= c.r[3];  // 060052CE sub r3,r14
L_060052D0:
    c.r[4] = m.ld32(c.r[15] + 12);  // 060052D0 mov.l @(12,r15),r4
    c.r[4] += 1;  // 060052D2 add #1,r4
    m.st32(c.r[15] + 12, c.r[4]);  // 060052D4 mov.l r4,@(12,r15)
    c.r[4] -= 1;  // 060052D6 add #-1,r4
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060052D8 mov.b @r4,r4
    c.r[3] = c.r[4] & 0xFFu;  // 060052DA extu.b r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060052DC tst r3,r3
    if (!c.t) { poll(); goto L_06005220; }  // 060052DE bf 0x06005220
    c.r[15] += 16;  // 060052E0 add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060052E2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052E4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052E6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052E8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052EA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052EC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060052EE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060052F0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s129(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0604D94Cu: native_0604D94C(c, m, call, tail, poll); return true;
        case 0x060051F6u: native_060051F6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
