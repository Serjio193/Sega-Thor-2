/// @file standalone_0th2_p120_147_s74_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 74.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p135_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for guest entry `0x0602BD24`.
/// @details Scan up to 45 guest entities and update the input entity fields at +0x4C and +0x7E when the match rules hold. Inputs are the original SH-2 registers and guest RAM; return status is in `r0`.
inline void native_0602BD24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602BD24 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 0602BD26 mov #97,r0
    c.r[3] = 0xD4u;  // 0602BD28 mov.w 0x0602BE12,r3
    c.r[14] = c.r[4];  // 0602BD2A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602BD2C mov.l r13,@-r15
    c.r[3] += c.r[14];  // 0602BD2E add r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602BD30 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602BD32 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602BD34 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602BD36 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602BD38 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602BD3A sts.l pr,@-r15
    c.r[15] -= 4;  // 0602BD3C add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 0602BD3E mov.l r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602BD40 mov.b @(r0,r14),r2
    c.r[3] = 0x4u;  // 0602BD42 mov #4,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0602BD44 extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0602BD46 cmp/ge r3,r2
    if (c.t) { goto L_0602BD4E; }  // 0602BD48 bt 0x0602BD4E
    c.r[0] = 0x0u; goto L_0602BE30;  // 0602BD4A bra 0x0602BE30 ; mov #0,r0
L_0602BD4E:
    c.r[11] = 0x2Du;  // 0602BD4E mov #45,r11
    c.r[13] = 0x06089050u;  // 0602BD50 mov.l 0x0602BE18,r13
    c.r[8] = 0xCu;  // 0602BD52 mov #12,r8
    c.r[9] = 0xBu;  // 0602BD54 mov #11,r9
    c.r[10] = 0xFu;  // 0602BD56 mov #15,r10
    c.r[12] = 0x2u;  // 0602BD58 mov #2,r12
L_0602BD5A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0602BD5A mov.w @r13,r0
    c.t = c.r[0] == 0xCu;  // 0602BD5C cmp/eq #12,r0
    if (!c.t) { goto L_0602BE24; }  // 0602BD5E bf 0x0602BE24
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BD60 mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 0602BD62 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602BD64 mov.w @(24,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602BD66 cmp/eq r0,r3
    if (!c.t) { goto L_0602BDB0; }  // 0602BD68 bf 0x0602BDB0
    c.r[0] = 0x58u;  // 0602BD6A mov #88,r0
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 0602BD6C mov.l 0x0602BE1C,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602BD6E mov.w @(r0,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0602BD74u; c.r[4] = 0x18u; poll(); call(c, 0x0602BD74u, target);  }  // 0602BD70 jsr @r3 ; mov #24,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602BD74 mov.l r0,@-r15
    c.r[0] = 0x58u;  // 0602BD76 mov #88,r0
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 0602BD78 mov.l 0x0602BE1C,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602BD7A mov.w @(r0,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0602BD80u; c.r[4] = 0x8u; poll(); call(c, 0x0602BD80u, target);  }  // 0602BD7C jsr @r3 ; mov #8,r4
    c.r[2] = P135_2_SUB_06018DB4_ADDR;  // 0602BD80 mov.l 0x0602BE20,r2
    c.r[6] = c.r[0];  // 0602BD82 mov r0,r6
    c.r[5] = c.r[13];  // 0602BD84 mov r13,r5
    c.r[4] = c.r[14];  // 0602BD86 mov r14,r4
    { const uint32_t target = c.r[2]; c.pr = 0x0602BD8Cu; c.r[7] = m.ld32(c.r[15]); c.r[15] += 4; poll(); call(c, 0x0602BD8Cu, target);  }  // 0602BD88 jsr @r2 ; mov.l @r15+,r7
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BD8C tst r0,r0
    if (c.t) { goto L_0602BDB0; }  // 0602BD8E bt 0x0602BDB0
    c.r[0] = 0x7Eu;  // 0602BD90 mov #126,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602BD92 mov.w @(r0,r13),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 0602BD94 cmp/ge r12,r3
    if (c.t) { goto L_0602BDA8; }  // 0602BD96 bt 0x0602BDA8
    c.r[0] = 0x7Eu;  // 0602BD98 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 0602BD9A mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BD9C mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[9]);  // 0602BD9E mov.w r9,@(r0,r14)
    c.r[0] += 52;  // 0602BDA0 add #52,r0
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 0602BDA2 mov.w r8,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602BE30;  // 0602BDA4 bra 0x0602BE30 ; mov #1,r0
L_0602BDA8:
    c.pr = 0x0602BDACu; c.r[4] = c.r[14]; poll(); call(c, 0x0602BDACu, P135_2_SUB_0602BE44_ADDR);   // 0602BDA8 bsr 0x0602BE44 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0602BE30;  // 0602BDAC bra 0x0602BE30 ; mov #1,r0
L_0602BDB0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BDB0 mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 0602BDB2 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602BDB4 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602BDB6 cmp/ge r0,r3
    if (!c.t) { goto L_0602BE24; }  // 0602BDB8 bf 0x0602BE24
    c.r[0] = 0x58u;  // 0602BDBA mov #88,r0
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 0602BDBC mov.l 0x0602BE1C,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602BDBE mov.w @(r0,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0602BDC4u; c.r[4] = 0x40u; poll(); call(c, 0x0602BDC4u, target);  }  // 0602BDC0 jsr @r3 ; mov #64,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602BDC4 mov.l r0,@-r15
    c.r[0] = 0x58u;  // 0602BDC6 mov #88,r0
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 0602BDC8 mov.l 0x0602BE1C,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602BDCA mov.w @(r0,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0602BDD0u; c.r[4] = 0x30u; poll(); call(c, 0x0602BDD0u, target);  }  // 0602BDCC jsr @r3 ; mov #48,r4
    c.r[2] = P135_2_SUB_06018DB4_ADDR;  // 0602BDD0 mov.l 0x0602BE20,r2
    c.r[6] = c.r[0];  // 0602BDD2 mov r0,r6
    c.r[5] = c.r[13];  // 0602BDD4 mov r13,r5
    c.r[4] = c.r[14];  // 0602BDD6 mov r14,r4
    { const uint32_t target = c.r[2]; c.pr = 0x0602BDDCu; c.r[7] = m.ld32(c.r[15]); c.r[15] += 4; poll(); call(c, 0x0602BDDCu, target);  }  // 0602BDD8 jsr @r2 ; mov.l @r15+,r7
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BDDC tst r0,r0
    if (c.t) { goto L_0602BE24; }  // 0602BDDE bt 0x0602BE24
    c.r[0] = 0x7Eu;  // 0602BDE0 mov #126,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602BDE2 mov.w @(r0,r13),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 0602BDE4 cmp/ge r12,r3
    if (c.t) { goto L_0602BE08; }  // 0602BDE6 bt 0x0602BE08
    c.r[0] = 0xDCu;  // 0602BDE8 mov.w 0x0602BE14,r0
    c.r[2] = 0x5Au;  // 0602BDEA mov #90,r2
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 0602BDEC mov.l @(r0,r13),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0602BDEE cmp/gt r2,r3
    if (!c.t) { goto L_0602BE08; }  // 0602BDF0 bf 0x0602BE08
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BDF2 mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 0602BDF4 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602BDF6 mov.w @(24,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602BDF8 cmp/eq r0,r3
    if (!c.t) { goto L_0602BE08; }  // 0602BDFA bf 0x0602BE08
    c.r[3] = m.ld32(c.r[15]);  // 0602BDFC mov.l @r15,r3
    m.st32(c.r[3], c.r[13]);  // 0602BDFE mov.l r13,@r3
    c.pr = 0x0602BE04u; c.r[4] = c.r[14]; poll(); call(c, 0x0602BE04u, P135_2_SUB_0602B61E_ADDR);   // 0602BE00 bsr 0x0602B61E ; mov r14,r4
    c.r[0] = 0x1u; goto L_0602BE30;  // 0602BE04 bra 0x0602BE30 ; mov #1,r0
L_0602BE08:
    c.pr = 0x0602BE0Cu; c.r[4] = c.r[14]; poll(); call(c, 0x0602BE0Cu, P135_2_SUB_0602BE44_ADDR);   // 0602BE08 bsr 0x0602BE44 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0602BE30;  // 0602BE0C bra 0x0602BE30 ; mov #1,r0
L_0602BE24:
    c.r[2] = 0x114u;  // 0602BE24 mov.w 0x0602BF4C,r2
    c.r[11] -= 1;  // 0602BE26 add #-1,r11
    c.t = (int32_t)c.r[11] > 0;  // 0602BE28 cmp/pl r11
    { const bool k = c.t; c.r[13] += c.r[2]; if (k) { poll(); goto L_0602BD5A; } }  // 0602BE2A bt/s 0x0602BD5A ; add r2,r13
    c.r[0] = 0x0u;  // 0602BE2E mov #0,r0
L_0602BE30:
    c.r[15] += 4;  // 0602BE30 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602BE32 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE34 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE36 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE38 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE3A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE3C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BE3E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602BE40 rts ; mov.l @r15+,r14
}

/// @brief Native override for guest entry `0x0604FC08`.
/// @details Process one entity at `r4`, preserving the source flag branches and helper effects. Inputs are the original SH-2 registers and guest RAM; selected state is returned in `r0`.
inline void native_0604FC08([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0604FC08 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0604FC0A mov r4,r14
    c.r[3] = 0xD4u;  // 0604FC0C mov.w 0x0604FCAC,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0604FC0E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0604FC10 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0604FC12 add r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0604FC14 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0604FC16 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0604FC18 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0604FC1A mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0604FC1C sts.l pr,@-r15
    c.r[15] -= 4;  // 0604FC1E add #-4,r15
    c.r[9] = 0x06085E34u;  // 0604FC20 mov.l 0x0604FCB4,r9
    m.st32(c.r[15], c.r[3]);  // 0604FC22 mov.l r3,@r15
    c.r[10] = P135_2_SUB_0601BF98_ADDR;  // 0604FC24 mov.l 0x0604FCB8,r10
    c.r[11] = P135_2_SUB_06009F44_ADDR;  // 0604FC26 mov.l 0x0604FCC0,r11
    c.r[3] = 0x060917B6u;  // 0604FC28 mov.l 0x0604FCC4,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0604FC2A mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0604FC2C tst r1,r1
    { const bool k = c.t; c.r[8] = 0x1u; if (k) { goto L_0604FC5A; } }  // 0604FC2E bt/s 0x0604FC5A ; mov #1,r8
    { const uint32_t target = c.r[11]; c.pr = 0x0604FC36u; poll(); call(c, 0x0604FC36u, target);  }  // 0604FC32 jsr @r11 ; nop
    c.r[13] = c.r[0];  // 0604FC36 mov r0,r13
    c.t = (c.r[13] & c.r[8]) == 0;  // 0604FC38 tst r8,r13
    { const bool k = c.t; c.r[6] = c.r[9]; if (k) { goto L_0604FC42; } }  // 0604FC3A bt/s 0x0604FC42 ; mov r9,r6
    c.r[13] = 0x2u; goto L_0604FC44;  // 0604FC3E bra 0x0604FC44 ; mov #2,r13
L_0604FC42:
    c.r[13] = 0x3u;  // 0604FC42 mov #3,r13
L_0604FC44:
    c.r[0] = c.r[13];  // 0604FC44 mov r13,r0
    c.t = c.r[0] == 0x2u;  // 0604FC46 cmp/eq #2,r0
    { const bool k = !c.t; c.r[4] = c.r[14]; if (k) { goto L_0604FC50; } }  // 0604FC48 bf/s 0x0604FC50 ; mov r14,r4
    c.r[5] = 0x0u; goto L_0604FC52;  // 0604FC4C bra 0x0604FC52 ; mov #0,r5
L_0604FC50:
    c.r[5] = 0x1u;  // 0604FC50 mov #1,r5
L_0604FC52:
    { const uint32_t target = c.r[10]; c.pr = 0x0604FC56u; poll(); call(c, 0x0604FC56u, target);  }  // 0604FC52 jsr @r10 ; nop
    c.r[0] = c.r[13]; goto L_0604FD22;  // 0604FC56 bra 0x0604FD22 ; mov r13,r0
L_0604FC5A:
    c.r[2] = m.ld32(c.r[15]);  // 0604FC5A mov.l @r15,r2
    c.r[3] = P135_2_SUB_0601BCE4_ADDR;  // 0604FC5C mov.l 0x0604FCC8,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0604FC5E mov.l r2,@-r15
    { const uint32_t target = c.r[3]; c.pr = 0x0604FC64u; c.r[4] = c.r[14]; poll(); call(c, 0x0604FC64u, target);  }  // 0604FC60 jsr @r3 ; mov r14,r4
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FC64 mov.l @r15+,r1
    c.r[12] = c.r[0];  // 0604FC66 mov r0,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 0604FC68 tst r12,r12
    { const bool k = c.t; m.st32(c.r[1], c.r[0]); if (k) { goto L_0604FCD0; } }  // 0604FC6A bt/s 0x0604FCD0 ; mov.l r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0604FC6E mov.w @(20,r14),r0
    c.r[3] = P135_2_SUB_0606BEE8_ADDR;  // 0604FC70 mov.l 0x0604FCCC,r3
    c.r[7] = c.r[0];  // 0604FC72 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0604FC74 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0604FC76 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0604FC78 mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0604FC7A mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0604FC7C mov.w @(16,r12),r0
    { const uint32_t target = c.r[3]; c.pr = 0x0604FC82u; c.r[4] = c.r[0]; poll(); call(c, 0x0604FC82u, target);  }  // 0604FC7E jsr @r3 ; mov r0,r4
    c.r[4] = c.r[0];  // 0604FC82 mov r0,r4
    c.r[2] = 0x24u;  // 0604FC84 mov #36,r2
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];  // 0604FC86 cmp/gt r2,r4
    if (c.t) { goto L_0604FC8E; }  // 0604FC88 bt 0x0604FC8E
    c.r[13] = c.r[8]; goto L_0604FCE4;  // 0604FC8A bra 0x0604FCE4 ; mov r8,r13
L_0604FC8E:
    { const uint32_t target = c.r[11]; c.pr = 0x0604FC92u; poll(); call(c, 0x0604FC92u, target);  }  // 0604FC8E jsr @r11 ; nop
    c.r[13] = 0xFu;  // 0604FC92 mov #15,r13
    c.r[13] &= c.r[0];  // 0604FC94 and r0,r13
    c.r[0] = 0x61u;  // 0604FC96 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0604FC98 mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0604FC9A extu.b r3,r3
    c.r[3] += 4;  // 0604FC9C add #4,r3
    c.t = c.r[13] >= c.r[3];  // 0604FC9E cmp/hs r3,r13
    if (!c.t) { goto L_0604FCA6; }  // 0604FCA0 bf 0x0604FCA6
    c.r[13] = 0x0u; goto L_0604FCE4;  // 0604FCA2 bra 0x0604FCE4 ; mov #0,r13
L_0604FCA6:
    c.r[13] = 0x2u; goto L_0604FCE4;  // 0604FCA6 bra 0x0604FCE4 ; mov #2,r13
L_0604FCD0:
    { const uint32_t target = c.r[11]; c.pr = 0x0604FCD4u; poll(); call(c, 0x0604FCD4u, target);  }  // 0604FCD0 jsr @r11 ; nop
    c.r[13] = 0xFu;  // 0604FCD4 mov #15,r13
    c.r[13] &= c.r[0];  // 0604FCD6 and r0,r13
    c.r[3] = 0xAu;  // 0604FCD8 mov #10,r3
    c.t = c.r[13] >= c.r[3];  // 0604FCDA cmp/hs r3,r13
    if (!c.t) { goto L_0604FCE2; }  // 0604FCDC bf 0x0604FCE2
    c.r[13] = 0x2u; goto L_0604FCE4;  // 0604FCDE bra 0x0604FCE4 ; mov #2,r13
L_0604FCE2:
    c.r[13] = 0x0u;  // 0604FCE2 mov #0,r13
L_0604FCE4:
    c.r[0] = c.r[13];  // 0604FCE4 mov r13,r0
    c.t = c.r[0] == 0x0u;  // 0604FCE6 cmp/eq #0,r0
    if (c.t) { goto L_0604FCF6; }  // 0604FCE8 bt 0x0604FCF6
    c.t = c.r[0] == 0x1u;  // 0604FCEA cmp/eq #1,r0
    if (c.t) { goto L_0604FD02; }  // 0604FCEC bt 0x0604FD02
    c.t = c.r[0] == 0x2u;  // 0604FCEE cmp/eq #2,r0
    if (c.t) { goto L_0604FD02; }  // 0604FCF0 bt 0x0604FD02
    goto L_0604FD20;  // 0604FCF2 bra 0x0604FD20 ; nop
L_0604FCF6:
    c.r[6] = c.r[9];  // 0604FCF6 mov r9,r6
    c.r[5] = 0x2u;  // 0604FCF8 mov #2,r5
    { const uint32_t target = c.r[10]; c.pr = 0x0604FCFEu; c.r[4] = c.r[14]; poll(); call(c, 0x0604FCFEu, target);  }  // 0604FCFA jsr @r10 ; mov r14,r4
    goto L_0604FD20;  // 0604FCFE bra 0x0604FD20 ; nop
L_0604FD02:
    c.r[6] = c.r[9];  // 0604FD02 mov r9,r6
    c.r[5] = 0x3u;  // 0604FD04 mov #3,r5
    { const uint32_t target = c.r[10]; c.pr = 0x0604FD0Au; c.r[4] = c.r[14]; poll(); call(c, 0x0604FD0Au, target);  }  // 0604FD06 jsr @r10 ; mov r14,r4
    c.r[0] = c.r[13];  // 0604FD0A mov r13,r0
    c.t = c.r[0] == 0x1u;  // 0604FD0C cmp/eq #1,r0
    if (!c.t) { goto L_0604FD1A; }  // 0604FD0E bf 0x0604FD1A
    c.r[5] = c.r[12];  // 0604FD10 mov r12,r5
    c.pr = 0x0604FD16u; c.r[4] = c.r[14]; poll(); call(c, 0x0604FD16u, P135_2_SUB_060500B2_ADDR);   // 0604FD12 bsr 0x060500B2 ; mov r14,r4
    goto L_0604FD1E;  // 0604FD16 bra 0x0604FD1E ; nop
L_0604FD1A:
    c.pr = 0x0604FD1Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0604FD1Eu, P135_2_SUB_0605011C_ADDR);   // 0604FD1A bsr 0x0605011C ; mov r14,r4
L_0604FD1E:
    c.r[13] = c.r[8];  // 0604FD1E mov r8,r13
L_0604FD20:
    c.r[0] = c.r[13];  // 0604FD20 mov r13,r0
L_0604FD22:
    c.r[15] += 4;  // 0604FD22 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604FD24 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD26 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD28 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD2A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD2C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD2E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604FD30 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604FD32 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s74(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602BD24u: native_0602BD24(c, m, call, tail, poll); return true;
        case 0x0604FC08u: native_0604FC08(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
