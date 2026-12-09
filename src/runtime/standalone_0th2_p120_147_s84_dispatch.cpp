/// @file standalone_0th2_p120_147_s84_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 84.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Executes the guest object operation beginning at PC 0x0603C99C.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 addresses Saturn guest stack memory.
/// @return Updates guest state and result registers through the source helper boundaries.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_013.cpp:7886. Eleven calls are polled; memory and arithmetic delay-slot effects retain source order.
inline void native_0603C99C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603C99C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0603C99E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0603C9A0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0603C9A2 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0603C9A4 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0603C9A6 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0603C9A8 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0603C9AA mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603C9AC sts.l pr,@-r15
    c.r[15] -= 36;  // 0603C9AE add #-36,r15
    c.r[11] = 0xD4u;  // 0603C9B0 mov.w 0x0603C9C0,r11
    c.r[11] += c.r[13];  // 0603C9B2 add r13,r11
    c.r[14] = m.ld32(c.r[11] + 24);  // 0603C9B4 mov.l @(24,r11),r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0603C9B6 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0603C9B8 cmp/eq #-1,r0
    if (c.t) { goto L_0603C9D8; }  // 0603C9BA bt 0x0603C9D8
    c.r[0] = 0x0u; goto L_0603CB16;  // 0603C9BC bra 0x0603CB16 ; mov #0,r0
L_0603C9D8:
    c.r[9] = 0x06004076u;  // 0603C9D8 mov.l 0x0603CB34,r9
    c.r[0] = 0x58u;  // 0603C9DA mov #88,r0
    c.r[4] = 0x00180000u;  // 0603C9DC mov.l 0x0603CB38,r4
    { const uint32_t x = c.r[9]; c.pr = 0x0603C9E2u; c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]); poll(); call(c, c.pr, x);  }  // 0603C9DE jsr @r9 ; mov.w @(r0,r13),r5
    c.r[5] = c.r[0];  // 0603C9E2 mov r0,r5
    c.r[0] = 0x5Cu;  // 0603C9E4 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0603C9E6 mov.b @(r0,r13),r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0603C9E8 mov.b r3,@(r0,r14)
    c.r[3] = 0x0601980Eu;  // 0603C9EA mov.l 0x0603CB3C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603C9F0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603C9EC jsr @r3 ; mov r14,r4
    c.r[4] = 0x00100000u;  // 0603C9F0 mov.l 0x0603CB40,r4
    c.r[10] = c.r[15];  // 0603C9F2 mov r15,r10
    c.r[10] += 24;  // 0603C9F4 add #24,r10
    c.r[2] = c.r[10];  // 0603C9F6 mov r10,r2
    m.st32(c.r[15] + 8, c.r[2]);  // 0603C9F8 mov.l r2,@(8,r15)
    c.r[0] = 0x40u;  // 0603C9FA mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0603C9FC mov.l @(r0,r14),r3
    c.r[12] = 0x0u;  // 0603C9FE mov #0,r12
    m.st32(c.r[2], c.r[3]);  // 0603CA00 mov.l r3,@r2
    c.r[0] = 0x44u;  // 0603CA02 mov #68,r0
    c.r[2] += 4;  // 0603CA04 add #4,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0603CA06 mov.l r2,@(4,r15)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0603CA08 mov.l @(r0,r14),r3
    c.r[0] = 0x40u;  // 0603CA0A mov #64,r0
    m.st32(c.r[2], c.r[3]);  // 0603CA0C mov.l r3,@r2
    c.r[3] = c.r[10];  // 0603CA0E mov r10,r3
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0603CA10 mov.l r12,@(r0,r14)
    c.r[3] += 8;  // 0603CA12 add #8,r3
    c.r[0] = 0x44u;  // 0603CA14 mov #68,r0
    c.r[8] = c.r[3];  // 0603CA16 mov r3,r8
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0603CA18 mov.l r12,@(r0,r14)
    c.r[0] = 0x58u;  // 0603CA1A mov #88,r0
    m.st32(c.r[15], c.r[3]);  // 0603CA1C mov.l r3,@r15
    { const uint32_t x = c.r[9]; c.pr = 0x0603CA22u; c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]); poll(); call(c, c.pr, x);  }  // 0603CA1E jsr @r9 ; mov.w @(r0,r13),r5
    m.st32(c.r[8], c.r[0]);  // 0603CA22 mov.l r0,@r8
    c.r[3] = 0xE000u;  // 0603CA24 mov.l 0x0603CB44,r3
    c.r[2] = m.ld32(c.r[11]);  // 0603CA26 mov.l @r11,r2
    c.r[1] = 0x6000u;  // 0603CA28 mov.w 0x0603CB2A,r1
    c.r[2] &= c.r[3];  // 0603CA2A and r3,r2
    c.t = c.r[2] == c.r[1];  // 0603CA2C cmp/eq r1,r2
    if (!c.t) { goto L_0603CA9E; }  // 0603CA2E bf 0x0603CA9E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 8);  // 0603CA30 mov.w @(8,r11),r0
    c.r[5] = c.r[0];  // 0603CA32 mov r0,r5
    c.r[3] = 0xD000u;  // 0603CA34 mov.l 0x0603CB48,r3
    c.r[0] = 0x61u;  // 0603CA36 mov #97,r0
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0603CA38 mov.b @(r0,r13),r4
    c.r[4] = c.r[4] & 0xFFu;  // 0603CA3A extu.b r4,r4
    c.r[4] <<= 8;  // 0603CA3C shll8 r4
    c.r[4] <<= 2;  // 0603CA3E shll2 r4
    c.r[4] <<= 2;  // 0603CA40 shll2 r4
    { const uint32_t x = c.r[9]; c.pr = 0x0603CA46u; c.r[4] += c.r[3]; poll(); call(c, c.pr, x);  }  // 0603CA42 jsr @r9 ; add r3,r4
    c.r[5] = c.r[0];  // 0603CA46 mov r0,r5
    c.r[2] = 0x0601980Eu;  // 0603CA48 mov.l 0x0603CB3C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603CA4Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603CA4A jsr @r2 ; mov r14,r4
    c.r[11] = c.r[15];  // 0603CA4E mov r15,r11
    c.r[11] += 12;  // 0603CA50 add #12,r11
    c.r[0] = 0x40u;  // 0603CA52 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0603CA54 mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 0603CA56 mov #68,r0
    m.st32(c.r[11], c.r[3]);  // 0603CA58 mov.l r3,@r11
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0603CA5A mov.l @(r0,r14),r2
    m.st32(c.r[11] + 4, c.r[2]);  // 0603CA5C mov.l r2,@(4,r11)
    c.r[0] = 0x58u;  // 0603CA5E mov #88,r0
    m.st32(c.r[11] + 8, c.r[12]);  // 0603CA60 mov.l r12,@(8,r11)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0603CA62 mov.w @(r0,r13),r3
    m.st32(c.r[15], c.r[3]);  // 0603CA64 mov.l r3,@r15
    c.r[0] = 0x61u;  // 0603CA66 mov #97,r0
    c.r[3] = 0x06009F44u;  // 0603CA68 mov.l 0x0603CB4C,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0603CA6A mov.b @(r0,r13),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0603CA6C extu.b r2,r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0603CA6E shlr r2
    c.r[2] += 8;  // 0603CA70 add #8,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0603CA72 mov.l r2,@(4,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CA78u; poll(); call(c, c.pr, x);  }  // 0603CA74 jsr @r3 ; nop
    c.r[0] &= 0x1Fu;  // 0603CA78 and #31,r0
    c.r[0] += 60;  // 0603CA7A add #60,r0
    m.st32(c.r[15] + 8, c.r[0]);  // 0603CA7C mov.l r0,@(8,r15)
    c.r[3] = c.r[13];  // 0603CA7E mov r13,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0603CA80 mov.l r10,@-r15
    c.r[5] = c.r[13];  // 0603CA82 mov r13,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0603CA84 mov.l r11,@-r15
    c.r[3] += 16;  // 0603CA86 add #16,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0603CA88 mov.l r3,@-r15
    c.r[2] = m.ld32(c.r[15] + 20);  // 0603CA8A mov.l @(20,r15),r2
    c.r[3] = 0x06013A86u;  // 0603CA8C mov.l 0x0603CB50,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0603CA8E mov.l r2,@-r15
    c.r[7] = m.ld32(c.r[15] + 20);  // 0603CA90 mov.l @(20,r15),r7
    c.r[6] = m.ld32(c.r[15] + 16);  // 0603CA92 mov.l @(16,r15),r6
    { const uint32_t x = c.r[3]; c.pr = 0x0603CA98u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603CA94 jsr @r3 ; mov r14,r4
    c.r[15] += 16;  // 0603CA98 add #16,r15
    c.r[0] = 0x1u; goto L_0603CB16;  // 0603CA9A bra 0x0603CB16 ; mov #1,r0
L_0603CA9E:
    c.r[1] = c.r[14];  // 0603CA9E mov r14,r1
    c.r[0] = 0x114u;  // 0603CAA0 mov.w 0x0603CB2C,r0
    c.r[3] = 0x0606DF28u;  // 0603CAA2 mov.l 0x0603CB54,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603CAA8u; c.r[2] = c.r[13]; poll(); call(c, c.pr, x);  }  // 0603CAA4 jsr @r3 ; mov r13,r2
    c.r[3] = 0x00200000u;  // 0603CAA8 mov.l 0x0603CB58,r3
    c.r[0] = c.r[12];  // 0603CAAA mov r12,r0
    c.r[5] = 0x002F3E0Cu;  // 0603CAAC mov.l 0x0603CB60,r5
    c.r[6] = 0x1u;  // 0603CAAE mov #1,r6
    c.r[2] = m.ld32(c.r[11]);  // 0603CAB0 mov.l @r11,r2
    c.r[2] ^= c.r[3];  // 0603CAB2 xor r3,r2
    m.st32(c.r[11], c.r[2]);  // 0603CAB4 mov.l r2,@r11
    m.st8(c.r[14] + 4, c.r[0]);  // 0603CAB6 mov.b r0,@(4,r14)
    c.r[2] = 0x002FD698u;  // 0603CAB8 mov.l 0x0603CB5C,r2
    c.r[0] = 0xA4u;  // 0603CABA mov.w 0x0603CB2E,r0
    c.r[3] = 0x0601A8B8u;  // 0603CABC mov.l 0x0603CB64,r3
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 0603CABE mov.l r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CAC4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603CAC0 jsr @r3 ; mov r14,r4
    c.r[0] = 0x100u;  // 0603CAC4 mov.w 0x0603CB30,r0
    c.r[3] = 0x2u;  // 0603CAC6 mov #2,r3
    m.st16(c.r[14] + 2, c.r[0]);  // 0603CAC8 mov.w r0,@(2,r14)
    c.r[0] = 0x5Fu;  // 0603CACA mov #95,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0603CACC mov.b r3,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0603CACE mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0603CAD0 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0603CAD2 mov.b r0,@(7,r14)
    c.r[3] = m.ld32(c.r[15] + 8);  // 0603CAD4 mov.l @(8,r15),r3
    c.r[0] = 0x5Cu;  // 0603CAD6 mov #92,r0
    c.r[2] = m.ld32(c.r[14] + 16);  // 0603CAD8 mov.l @(16,r14),r2
    c.r[3] = m.ld32(c.r[3]);  // 0603CADA mov.l @r3,r3
    c.r[2] += c.r[3];  // 0603CADC add r3,r2
    m.st32(c.r[14] + 16, c.r[2]);  // 0603CADE mov.l r2,@(16,r14)
    c.r[1] = m.ld32(c.r[15] + 4);  // 0603CAE0 mov.l @(4,r15),r1
    c.r[3] = m.ld32(c.r[1]);  // 0603CAE2 mov.l @r1,r3
    c.r[2] = m.ld32(c.r[14] + 20);  // 0603CAE4 mov.l @(20,r14),r2
    c.r[2] += c.r[3];  // 0603CAE6 add r3,r2
    m.st32(c.r[14] + 20, c.r[2]);  // 0603CAE8 mov.l r2,@(20,r14)
    c.r[1] = m.ld32(c.r[15]);  // 0603CAEA mov.l @r15,r1
    c.r[2] = m.ld32(c.r[14] + 24);  // 0603CAEC mov.l @(24,r14),r2
    c.r[3] = m.ld32(c.r[1]);  // 0603CAEE mov.l @r1,r3
    c.r[2] += c.r[3];  // 0603CAF0 add r3,r2
    c.r[3] = 0x6u;  // 0603CAF2 mov #6,r3
    m.st32(c.r[14] + 24, c.r[2]);  // 0603CAF4 mov.l r2,@(24,r14)
    c.r[2] = 0x5u;  // 0603CAF6 mov #5,r2
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 0603CAF8 mov.b r12,@(r0,r14)
    c.r[0] = 0x26u;  // 0603CAFA mov #38,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603CAFC mov.w r3,@(r0,r14)
    c.r[0] = 0x28u;  // 0603CAFE mov #40,r0
    c.r[3] = 0x0600DEDCu;  // 0603CB00 mov.l 0x0603CB68,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0603CB02 mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CB08u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 0603CB04 jsr @r3 ; mov r13,r4
    c.r[4] = 0xD4u;  // 0603CB08 mov.w 0x0603CB32,r4
    c.r[5] = c.r[12];  // 0603CB0A mov r12,r5
    c.r[4] += c.r[14];  // 0603CB0C add r14,r4
    m.st32(c.r[4] + 24, c.r[13]);  // 0603CB0E mov.l r13,@(24,r4)
    c.pr = 0x0603CB14u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603C204u);   // 0603CB10 bsr 0x0603C204 ; mov r14,r4
    c.r[0] = 0x1u;  // 0603CB14 mov #1,r0
L_0603CB16:
    c.r[15] += 36;  // 0603CB16 add #36,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603CB18 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB1A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB1C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB1E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB20 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB22 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603CB24 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603CB26 rts ; mov.l @r15+,r14
}

/// @brief Applies the guest action beginning at PC 0x0603F248 with two source exit paths.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Follows the source return or tail-call path after restoring its path-specific saved state.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp:4628. Eleven call polls are retained; the early branch tail-calls 0x0603F3EC.
inline void native_0603F248([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603F248 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 0603F24A mov #97,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0603F24C mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0603F24E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0603F250 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 0603F252 mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603F254 sts.l pr,@-r15
    c.r[2] = 0x6u;  // 0603F256 mov #6,r2
    c.r[12] = 0xD4u;  // 0603F258 mov.w 0x0603F2E0,r12
    c.r[15] -= 4;  // 0603F25A add #-4,r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603F25C mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0603F25E extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0603F260 cmp/ge r2,r3
    { const bool k = !c.t; c.r[12] += c.r[14]; if (k) { goto L_0603F27A; } }  // 0603F262 bf/s 0x0603F27A ; add r14,r12
    c.r[5] = c.r[13];  // 0603F266 mov r13,r5
    c.pr = 0x0603F26Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603F146u);   // 0603F268 bsr 0x0603F146 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F26C tst r0,r0
    if (c.t) { goto L_0603F27A; }  // 0603F26E bt 0x0603F27A
    c.r[3] = 0x0u;  // 0603F270 mov #0,r3
    c.r[0] = 0x26u;  // 0603F272 mov #38,r0
    m.st8(c.r[0] + c.r[12], c.r[3]);  // 0603F274 mov.b r3,@(r0,r12)
    c.r[0] = 0x4u; goto L_0603F2D4;  // 0603F276 bra 0x0603F2D4 ; mov #4,r0
L_0603F27A:
    c.r[0] = 0x26u;  // 0603F27A mov #38,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 0603F27C mov.b @(r0,r12),r0
    c.t = c.r[0] == 0x0u;  // 0603F27E cmp/eq #0,r0
    if (c.t) { goto L_0603F28A; }  // 0603F280 bt 0x0603F28A
    c.t = c.r[0] == 0x1u;  // 0603F282 cmp/eq #1,r0
    if (c.t) { goto L_0603F2BC; }  // 0603F284 bt 0x0603F2BC
    goto L_0603F2CC;  // 0603F286 bra 0x0603F2CC ; nop
L_0603F28A:
    c.r[0] = 0x61u;  // 0603F28A mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603F28C mov.b @(r0,r14),r3
    c.r[2] = 0x4u;  // 0603F28E mov #4,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0603F290 extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0603F292 cmp/ge r2,r3
    m.st32(c.r[15], c.r[3]);  // 0603F294 mov.l r3,@r15
    if (!c.t) { goto L_0603F2AC; }  // 0603F296 bf 0x0603F2AC
    c.r[0] = 0x6u;  // 0603F298 mov #6,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0603F29A cmp/ge r0,r3
    if (c.t) { goto L_0603F2AC; }  // 0603F29C bt 0x0603F2AC
    c.r[5] = c.r[13];  // 0603F29E mov r13,r5
    c.pr = 0x0603F2A4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603F146u);   // 0603F2A0 bsr 0x0603F146 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F2A4 tst r0,r0
    if (c.t) { goto L_0603F2AC; }  // 0603F2A6 bt 0x0603F2AC
    c.r[0] = 0x4u; goto L_0603F2D4;  // 0603F2A8 bra 0x0603F2D4 ; mov #4,r0
L_0603F2AC:
    c.r[5] = c.r[13];  // 0603F2AC mov r13,r5
    c.r[4] = c.r[14];  // 0603F2AE mov r14,r4
    c.r[15] += 4;  // 0603F2B0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2B2 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2B4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2B6 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x0603F3ECu); return; }  // 0603F2B8 bra 0x0603F3EC ; mov.l @r15+,r14
L_0603F2BC:
    c.r[5] = c.r[13];  // 0603F2BC mov r13,r5
    c.r[4] = c.r[14];  // 0603F2BE mov r14,r4
    c.r[15] += 4;  // 0603F2C0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2C2 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2C4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2C6 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_0603F2F0;  // 0603F2C8 bra 0x0603F2F0 ; mov.l @r15+,r14
L_0603F2CC:
    c.r[3] = 0x0u;  // 0603F2CC mov #0,r3
    c.r[0] = 0x26u;  // 0603F2CE mov #38,r0
    m.st8(c.r[0] + c.r[12], c.r[3]);  // 0603F2D0 mov.b r3,@(r0,r12)
    c.r[0] = c.r[3];  // 0603F2D2 mov r3,r0
L_0603F2D4:
    c.r[15] += 4;  // 0603F2D4 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F2D6 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2D8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F2DA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603F2DC rts ; mov.l @r15+,r14
L_0603F2F0:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603F2F0 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 0603F2F2 mov #97,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0603F2F4 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0603F2F6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0603F2F8 mov.l r12,@-r15
    c.r[2] = 0x0u;  // 0603F2FA mov #0,r2
    c.r[13] = 0xD4u;  // 0603F2FC mov.w 0x0603F3D6,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0603F2FE mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0603F300 mov.l r10,@-r15
    c.r[13] += c.r[14];  // 0603F302 add r14,r13
    c.r[11] = 0x0601BF98u;  // 0603F304 mov.l 0x0603F3DC,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0603F306 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603F308 sts.l pr,@-r15
    c.r[10] = 0x060859F0u;  // 0603F30A mov.l 0x0603F3D8,r10
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603F30C mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0603F30E extu.b r3,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 2);  // 0603F310 mov.b @(2,r13),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0603F312 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 0603F314 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0603F316 shar r3
    c.r[3] -= c.r[0];  // 0603F318 sub r0,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0603F31A cmp/pz r3
    { const bool k = !c.t; c.r[12] = c.r[5]; if (k) { goto L_0603F346; } }  // 0603F31C bf/s 0x0603F346 ; mov r5,r12
    c.r[2] = 0x06019492u;  // 0603F320 mov.l 0x0603F3E0,r2
    c.r[6] = 0x7Bu;  // 0603F322 mov #123,r6
    c.r[5] = c.r[12];  // 0603F324 mov r12,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F32Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F326 jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F32A tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F32C bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F32E mov r10,r6
    c.r[5] = 0x3u;  // 0603F330 mov #3,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F336u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F332 jsr @r11 ; mov r14,r4
    c.r[3] = 0x1u;  // 0603F336 mov #1,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 2);  // 0603F338 mov.b @(2,r13),r0
    c.r[0] += 1;  // 0603F33A add #1,r0
    m.st8(c.r[13] + 2, c.r[0]);  // 0603F33C mov.b r0,@(2,r13)
    c.r[0] = 0x26u;  // 0603F33E mov #38,r0
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 0603F340 mov.b r3,@(r0,r13)
    c.r[0] = c.r[3]; goto L_0603F3C6;  // 0603F342 bra 0x0603F3C6 ; mov r3,r0
L_0603F346:
    c.r[0] = 0x61u;  // 0603F346 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603F348 mov.b @(r0,r14),r2
    c.r[3] = 0x5u;  // 0603F34A mov #5,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0603F34C extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0603F34E cmp/ge r3,r2
    { const bool k = !c.t; c.r[9] = 0x0u; if (k) { goto L_0603F372; } }  // 0603F350 bf/s 0x0603F372 ; mov #0,r9
    c.r[1] = 0x06019492u;  // 0603F354 mov.l 0x0603F3E0,r1
    c.r[6] = 0x7Bu;  // 0603F356 mov #123,r6
    c.r[5] = c.r[12];  // 0603F358 mov r12,r5
    { const uint32_t x = c.r[1]; c.pr = 0x0603F35Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F35A jsr @r1 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F35E tst r0,r0
    if (c.t) { goto L_0603F372; }  // 0603F360 bt 0x0603F372
    c.r[6] = c.r[10];  // 0603F362 mov r10,r6
    c.r[5] = 0x4u;  // 0603F364 mov #4,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F36Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F366 jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F36A mov #38,r0
    m.st8(c.r[0] + c.r[13], c.r[9]);  // 0603F36C mov.b r9,@(r0,r13)
    c.r[0] = 0x2u; goto L_0603F3C6;  // 0603F36E bra 0x0603F3C6 ; mov #2,r0
L_0603F372:
    c.r[0] = 0x61u;  // 0603F372 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603F374 mov.b @(r0,r14),r2
    c.r[3] = 0x3u;  // 0603F376 mov #3,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0603F378 extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0603F37A cmp/ge r3,r2
    if (!c.t) { goto L_0603F3A6; }  // 0603F37C bf 0x0603F3A6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0603F37E mov.w @(20,r13),r0
    c.r[2] = 0x0600406Cu;  // 0603F380 mov.l 0x0603F3E4,r2
    c.r[5] = c.r[0];  // 0603F382 mov r0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F388u; c.r[4] = 0x5Au; poll(); call(c, c.pr, x);  }  // 0603F384 jsr @r2 ; mov #90,r4
    c.r[3] = 0x0601B1E8u;  // 0603F388 mov.l 0x0603F3E8,r3
    c.r[6] = c.r[0];  // 0603F38A mov r0,r6
    c.r[5] = c.r[12];  // 0603F38C mov r12,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0603F392u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F38E jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F392 tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F394 bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F396 mov r10,r6
    c.r[5] = 0x5u;  // 0603F398 mov #5,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F39Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F39A jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F39E mov #38,r0
    m.st8(c.r[0] + c.r[13], c.r[9]);  // 0603F3A0 mov.b r9,@(r0,r13)
    c.r[0] = 0x3u; goto L_0603F3C6;  // 0603F3A2 bra 0x0603F3C6 ; mov #3,r0
L_0603F3A6:
    c.r[6] = 0x7Bu;  // 0603F3A6 mov #123,r6
    c.r[2] = 0x06019492u;  // 0603F3A8 mov.l 0x0603F3E0,r2
    c.r[5] = c.r[12];  // 0603F3AA mov r12,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0603F3B0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F3AC jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603F3B0 tst r0,r0
    if (c.t) { goto L_0603F3C4; }  // 0603F3B2 bt 0x0603F3C4
    c.r[6] = c.r[10];  // 0603F3B4 mov r10,r6
    c.r[5] = 0x4u;  // 0603F3B6 mov #4,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0603F3BCu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603F3B8 jsr @r11 ; mov r14,r4
    c.r[0] = 0x26u;  // 0603F3BC mov #38,r0
    m.st8(c.r[0] + c.r[13], c.r[9]);  // 0603F3BE mov.b r9,@(r0,r13)
    c.r[0] = 0x2u; goto L_0603F3C6;  // 0603F3C0 bra 0x0603F3C6 ; mov #2,r0
L_0603F3C4:
    c.r[0] = 0x0u;  // 0603F3C4 mov #0,r0
L_0603F3C6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603F3C6 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F3C8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F3CA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F3CC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F3CE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603F3D0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603F3D2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s84(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0603C99Cu: native_0603C99C(c, m, call, tail, poll); return true;
        case 0x0603F248u: native_0603F248(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
