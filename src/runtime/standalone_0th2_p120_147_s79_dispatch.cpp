/// @file standalone_0th2_p120_147_s79_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 79.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest object update beginning at PC 0x06030E32.
/// @param c Master SH-2 state; r4 and r14 point into guest objects and guest memory remains Saturn addressed.
/// @return Updates guest object fields and returns the translated AOT result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_011.cpp:1110. All seven helper edges retain their polls and original delay slots.
inline void native_06030E32([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06030E32 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06030E34 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06030E36 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06030E38 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06030E3A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06030E3C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06030E3E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06030E40 sts.l pr,@-r15
    c.r[15] -= 4;  // 06030E42 add #-4,r15
    c.r[4] = 0xD4u;  // 06030E44 mov.w 0x06030E60,r4
    c.r[4] += c.r[14];  // 06030E46 add r14,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06030E48 mov.b @r4,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 06030E4A tst #2,r0
    { const bool k = c.t; c.r[13] = c.r[5]; if (k) { goto L_06030E70; } }  // 06030E4C bt/s 0x06030E70 ; mov r5,r13
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06030E50 mov.b @r4,r0
    c.r[0] &= 0xFDu;  // 06030E52 and #253,r0
    m.st8(c.r[4], c.r[0]);  // 06030E54 mov.b r0,@r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06030E56 mov.b @(7,r14),r0
    c.r[0] &= 0xF7u;  // 06030E58 and #247,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06030E5A mov.b r0,@(7,r14)
    c.r[0] = 0x1u; goto L_06030F68;  // 06030E5C bra 0x06030F68 ; mov #1,r0
L_06030E70:
    c.r[9] = 0x06019492u;  // 06030E70 mov.l 0x06030F18,r9
    c.r[0] = 0x5Cu;  // 06030E72 mov #92,r0
    c.r[10] = 0x06009F44u;  // 06030E74 mov.l 0x06030F1C,r10
    c.r[12] = 0x9Fu;  // 06030E76 mov.w 0x06030F14,r12
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06030E78 mov.b @(r0,r14),r2
    c.r[0] = 0x5Cu;  // 06030E7A mov #92,r0
    m.st32(c.r[15], c.r[2]);  // 06030E7C mov.l r2,@r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06030E7E mov.b @(r0,r13),r3
    c.t = c.r[2] == c.r[3];  // 06030E80 cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] = 0x7u; if (k) { goto L_06030ED0; } }  // 06030E82 bf/s 0x06030ED0 ; mov #7,r11
    c.r[5] = c.r[13];  // 06030E86 mov r13,r5
    c.r[2] = 0x0601B23Au;  // 06030E88 mov.l 0x06030F20,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06030E8Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06030E8A jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06030E8E exts.b r0,r0
    c.r[3] = m.ld32(c.r[15]);  // 06030E90 mov.l @r15,r3
    c.t = c.r[3] == c.r[0];  // 06030E92 cmp/eq r0,r3
    if (!c.t) { goto L_06030ED0; }  // 06030E94 bf 0x06030ED0
    { const uint32_t x = c.r[10]; c.pr = 0x06030E9Au; poll(); call(c, c.pr, x);  }  // 06030E96 jsr @r10 ; nop
    c.r[0] &= c.r[11];  // 06030E9A and r11,r0
    c.t = c.r[0] == 0x1u;  // 06030E9C cmp/eq #1,r0
    if (c.t) { goto L_06030EBC; }  // 06030E9E bt 0x06030EBC
    c.t = c.r[0] == 0x2u;  // 06030EA0 cmp/eq #2,r0
    if (c.t) { goto L_06030EBC; }  // 06030EA2 bt 0x06030EBC
    c.t = c.r[0] == 0x3u;  // 06030EA4 cmp/eq #3,r0
    if (c.t) { goto L_06030EBC; }  // 06030EA6 bt 0x06030EBC
    c.t = c.r[0] == 0x4u;  // 06030EA8 cmp/eq #4,r0
    if (c.t) { goto L_06030EBC; }  // 06030EAA bt 0x06030EBC
    c.t = c.r[0] == 0x5u;  // 06030EAC cmp/eq #5,r0
    if (c.t) { goto L_06030EBC; }  // 06030EAE bt 0x06030EBC
    c.t = c.r[0] == 0x6u;  // 06030EB0 cmp/eq #6,r0
    if (c.t) { goto L_06030EBC; }  // 06030EB2 bt 0x06030EBC
    c.t = c.r[0] == 0x7u;  // 06030EB4 cmp/eq #7,r0
    if (c.t) { goto L_06030ECC; }  // 06030EB6 bt 0x06030ECC
    goto L_06030ED0;  // 06030EB8 bra 0x06030ED0 ; nop
L_06030EBC:
    c.r[6] = c.r[12];  // 06030EBC mov r12,r6
    c.r[5] = c.r[13];  // 06030EBE mov r13,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06030EC4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06030EC0 jsr @r9 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06030EC4 tst r0,r0
    if (!c.t) { goto L_06030F5E; }  // 06030EC6 bf 0x06030F5E
    c.r[0] = 0xFFFFFFFFu; goto L_06030F68;  // 06030EC8 bra 0x06030F68 ; mov #-1,r0
L_06030ECC:
    c.r[0] = 0x1u; goto L_06030F68;  // 06030ECC bra 0x06030F68 ; mov #1,r0
L_06030ED0:
    c.r[3] = 0x06096A2Eu;  // 06030ED0 mov.l 0x06030F24,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06030ED2 mov.w @r3,r2
    c.r[1] = 0x1800u;  // 06030ED4 mov.w 0x06030F16,r1
    c.t = (c.r[2] & c.r[1]) == 0;  // 06030ED6 tst r1,r2
    if (c.t) { goto L_06030F28; }  // 06030ED8 bt 0x06030F28
    { const uint32_t x = c.r[10]; c.pr = 0x06030EDEu; poll(); call(c, c.pr, x);  }  // 06030EDA jsr @r10 ; nop
    c.r[0] &= c.r[11];  // 06030EDE and r11,r0
    c.t = c.r[0] == 0x1u;  // 06030EE0 cmp/eq #1,r0
    if (c.t) { goto L_06030F00; }  // 06030EE2 bt 0x06030F00
    c.t = c.r[0] == 0x2u;  // 06030EE4 cmp/eq #2,r0
    if (c.t) { goto L_06030F00; }  // 06030EE6 bt 0x06030F00
    c.t = c.r[0] == 0x3u;  // 06030EE8 cmp/eq #3,r0
    if (c.t) { goto L_06030F00; }  // 06030EEA bt 0x06030F00
    c.t = c.r[0] == 0x4u;  // 06030EEC cmp/eq #4,r0
    if (c.t) { goto L_06030F00; }  // 06030EEE bt 0x06030F00
    c.t = c.r[0] == 0x5u;  // 06030EF0 cmp/eq #5,r0
    if (c.t) { goto L_06030F00; }  // 06030EF2 bt 0x06030F00
    c.t = c.r[0] == 0x6u;  // 06030EF4 cmp/eq #6,r0
    if (c.t) { goto L_06030F04; }  // 06030EF6 bt 0x06030F04
    c.t = c.r[0] == 0x7u;  // 06030EF8 cmp/eq #7,r0
    if (c.t) { goto L_06030F04; }  // 06030EFA bt 0x06030F04
    goto L_06030F28;  // 06030EFC bra 0x06030F28 ; nop
L_06030F00:
    c.r[0] = 0x1u; goto L_06030F68;  // 06030F00 bra 0x06030F68 ; mov #1,r0
L_06030F04:
    c.r[6] = c.r[12];  // 06030F04 mov r12,r6
    c.r[5] = c.r[13];  // 06030F06 mov r13,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06030F0Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06030F08 jsr @r9 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06030F0C tst r0,r0
    if (!c.t) { goto L_06030F5E; }  // 06030F0E bf 0x06030F5E
    c.r[0] = 0xFFFFFFFFu; goto L_06030F68;  // 06030F10 bra 0x06030F68 ; mov #-1,r0
L_06030F28:
    { const uint32_t x = c.r[10]; c.pr = 0x06030F2Cu; poll(); call(c, c.pr, x);  }  // 06030F28 jsr @r10 ; nop
    c.r[0] &= c.r[11];  // 06030F2C and r11,r0
    c.t = c.r[0] == 0x0u;  // 06030F2E cmp/eq #0,r0
    if (c.t) { goto L_06030F52; }  // 06030F30 bt 0x06030F52
    c.t = c.r[0] == 0x1u;  // 06030F32 cmp/eq #1,r0
    if (c.t) { goto L_06030F52; }  // 06030F34 bt 0x06030F52
    c.t = c.r[0] == 0x2u;  // 06030F36 cmp/eq #2,r0
    if (c.t) { goto L_06030F52; }  // 06030F38 bt 0x06030F52
    c.t = c.r[0] == 0x3u;  // 06030F3A cmp/eq #3,r0
    if (c.t) { goto L_06030F52; }  // 06030F3C bt 0x06030F52
    c.t = c.r[0] == 0x4u;  // 06030F3E cmp/eq #4,r0
    if (c.t) { goto L_06030F52; }  // 06030F40 bt 0x06030F52
    c.t = c.r[0] == 0x5u;  // 06030F42 cmp/eq #5,r0
    if (c.t) { goto L_06030F66; }  // 06030F44 bt 0x06030F66
    c.t = c.r[0] == 0x6u;  // 06030F46 cmp/eq #6,r0
    if (c.t) { goto L_06030F66; }  // 06030F48 bt 0x06030F66
    c.t = c.r[0] == 0x7u;  // 06030F4A cmp/eq #7,r0
    if (c.t) { goto L_06030F66; }  // 06030F4C bt 0x06030F66
    goto L_06030F68;  // 06030F4E bra 0x06030F68 ; nop
L_06030F52:
    c.r[6] = c.r[12];  // 06030F52 mov r12,r6
    c.r[5] = c.r[13];  // 06030F54 mov r13,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06030F5Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06030F56 jsr @r9 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06030F5A tst r0,r0
    if (c.t) { goto L_06030F62; }  // 06030F5C bt 0x06030F62
L_06030F5E:
    c.r[0] = 0x0u; goto L_06030F68;  // 06030F5E bra 0x06030F68 ; mov #0,r0
L_06030F62:
    c.r[0] = 0xFFFFFFFFu; goto L_06030F68;  // 06030F62 bra 0x06030F68 ; mov #-1,r0
L_06030F66:
    c.r[0] = 0x1u;  // 06030F66 mov #1,r0
L_06030F68:
    c.r[15] += 4;  // 06030F68 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06030F6A lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030F6C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030F6E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030F70 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030F72 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030F74 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06030F76 rts ; mov.l @r15+,r14
}

/// @brief Processes the guest records selected by the object at PC 0x0602D1A4.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 is Saturn guest stack memory.
/// @return Writes guest fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_010.cpp:1405. Ten polls cover eight helper calls and two loop backedges.
inline void native_0602D1A4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602D1A4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602D1A6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602D1A8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602D1AA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602D1AC mov.l r11,@-r15
    c.r[12] = 0x2u;  // 0602D1AE mov #2,r12
    c.r[13] = 0x06088D14u;  // 0602D1B0 mov.l 0x0602D204,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602D1B2 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602D1B4 mov.l r9,@-r15
    c.r[10] = c.r[12];  // 0602D1B6 mov r12,r10
    c.r[11] = 0x06019492u;  // 0602D1B8 mov.l 0x0602D208,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602D1BA mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602D1BC sts.l pr,@-r15
    c.r[8] = 0xBu;  // 0602D1BE mov #11,r8
    c.r[9] = 0x99u;  // 0602D1C0 mov.w 0x0602D1F2,r9
L_0602D1C2:
    c.r[6] = 0x78u;  // 0602D1C2 mov #120,r6
    c.r[5] = c.r[13];  // 0602D1C4 mov r13,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602D1CAu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0602D1C6 jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D1CA tst r0,r0
    if (c.t) { goto L_0602D20C; }  // 0602D1CC bt 0x0602D20C
    c.r[0] = 0x7Eu;  // 0602D1CE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602D1D0 mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602D1D2 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 0602D1D4 mov.w r8,@(r0,r14)
    c.r[0] = 0x61u;  // 0602D1D6 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D1D8 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 0602D1DA add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 0602D1DC extu.b r3,r3
    c.r[3] <<= 2;  // 0602D1DE shll2 r3
    c.r[3] = 0u - c.r[3];  // 0602D1E0 neg r3,r3
    c.r[3] += 36;  // 0602D1E2 add #36,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602D1E4 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602D2DA;  // 0602D1E6 bra 0x0602D2DA ; mov #1,r0
L_0602D20C:
    c.r[6] = c.r[9];  // 0602D20C mov r9,r6
    c.r[5] = c.r[13];  // 0602D20E mov r13,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0602D214u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0602D210 jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D214 tst r0,r0
    if (c.t) { goto L_0602D238; }  // 0602D216 bt 0x0602D238
    c.r[3] = 0xCu;  // 0602D218 mov #12,r3
    c.r[0] = 0x7Eu;  // 0602D21A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602D21C mov.w r3,@(r0,r14)
    c.r[2] = 0xDu;  // 0602D21E mov #13,r2
    c.r[0] = 0x4Cu;  // 0602D220 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602D222 mov.w r2,@(r0,r14)
    c.r[0] = 0x61u;  // 0602D224 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D226 mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0602D228 extu.b r3,r3
    c.r[3] <<= 2;  // 0602D22A shll2 r3
    c.r[3] = 0u - c.r[3];  // 0602D22C neg r3,r3
    c.r[3] += 31;  // 0602D22E add #31,r3
    c.r[0] += 31;  // 0602D230 add #31,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602D232 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602D2DA;  // 0602D234 bra 0x0602D2DA ; mov #1,r0
L_0602D238:
    c.r[3] = 0x114u;  // 0602D238 mov.w 0x0602D312,r3
    c.r[10] -= 1;  // 0602D23A add #-1,r10
    c.t = (int32_t)c.r[10] > 0;  // 0602D23C cmp/pl r10
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_0602D1C2; } }  // 0602D23E bt/s 0x0602D1C2 ; add r3,r13
    c.r[0] = 0x61u;  // 0602D242 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D244 mov.b @(r0,r14),r3
    c.r[2] = 0x5u;  // 0602D246 mov #5,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0602D248 extu.b r3,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0602D24A cmp/gt r2,r3
    if (!c.t) { goto L_0602D2D8; }  // 0602D24C bf 0x0602D2D8
    c.r[4] = 0xD4u;  // 0602D24E mov.w 0x0602D314,r4
    c.r[4] += c.r[14];  // 0602D250 add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 22);  // 0602D252 mov.w @(22,r4),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D254 tst r0,r0
    if (c.t) { goto L_0602D25C; }  // 0602D256 bt 0x0602D25C
    c.r[0] = 0x0u; goto L_0602D2DA;  // 0602D258 bra 0x0602D2DA ; mov #0,r0
L_0602D25C:
    c.r[2] = 0x100u;  // 0602D25C mov.w 0x0602D316,r2
    c.r[0] = 0x58u;  // 0602D25E mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D260 mov.w @(r0,r14),r3
    c.t = c.r[3] == c.r[2];  // 0602D262 cmp/eq r2,r3
    if (!c.t) { goto L_0602D26C; }  // 0602D264 bf 0x0602D26C
    c.r[10] = 0x50u;  // 0602D266 mov #80,r10
    c.r[11] = 0x20u; goto L_0602D284;  // 0602D268 bra 0x0602D284 ; mov #32,r11
L_0602D26C:
    c.r[3] = 0x0600406Cu;  // 0602D26C mov.l 0x0602D318,r3
    c.r[0] = 0x58u;  // 0602D26E mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D270 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D276u; c.r[4] = 0x50u; poll(); call(c, c.pr, x);  }  // 0602D272 jsr @r3 ; mov #80,r4
    c.r[10] = c.r[0];  // 0602D276 mov r0,r10
    c.r[3] = 0x0600406Cu;  // 0602D278 mov.l 0x0602D318,r3
    c.r[0] = 0x58u;  // 0602D27A mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D27C mov.w @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D282u; c.r[4] = 0x20u; poll(); call(c, c.pr, x);  }  // 0602D27E jsr @r3 ; mov #32,r4
    c.r[11] = c.r[0];  // 0602D282 mov r0,r11
L_0602D284:
    c.r[13] = 0x06088D14u;  // 0602D284 mov.l 0x0602D31C,r13
    c.r[9] = c.r[12];  // 0602D286 mov r12,r9
    c.r[8] = 0x18u;  // 0602D288 mov #24,r8
    c.r[12] = 0x3u;  // 0602D28A mov #3,r12
L_0602D28C:
    c.r[2] = 0x060193A6u;  // 0602D28C mov.l 0x0602D320,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0602D292u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 0602D28E jsr @r2 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D292 tst r0,r0
    if (c.t) { goto L_0602D2CE; }  // 0602D294 bt 0x0602D2CE
    c.r[5] = c.r[13];  // 0602D296 mov r13,r5
    c.r[3] = 0x06018D5Eu;  // 0602D298 mov.l 0x0602D324,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602D29Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0602D29A jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D29E tst r0,r0
    if (c.t) { goto L_0602D2CE; }  // 0602D2A0 bt 0x0602D2CE
    c.r[7] = c.r[11];  // 0602D2A2 mov r11,r7
    c.r[3] = 0x06018E7Cu;  // 0602D2A4 mov.l 0x0602D328,r3
    c.r[6] = c.r[10];  // 0602D2A6 mov r10,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602D2A8 mov.l r11,@-r15
    c.r[5] = c.r[13];  // 0602D2AA mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D2B0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0602D2AC jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D2B0 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0602D2CE; } }  // 0602D2B2 bt/s 0x0602D2CE ; add #4,r15
    c.r[7] = 0x1Eu;  // 0602D2B6 mov #30,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602D2B8 mov.w @(20,r13),r0
    c.r[6] = c.r[0];  // 0602D2BA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602D2BC mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 0602D2BE mov r0,r5
    c.r[3] = 0x06019DA2u;  // 0602D2C0 mov.l 0x0602D32C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602D2C6u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0602D2C2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Eu;  // 0602D2C6 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 0602D2C8 mov.w r8,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602D2CA mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602D2CC mov.w r12,@(r0,r14)
L_0602D2CE:
    c.r[9] -= 1;  // 0602D2CE add #-1,r9
    c.r[3] = 0x114u;  // 0602D2D0 mov.w 0x0602D312,r3
    c.t = (int32_t)c.r[9] > 0;  // 0602D2D2 cmp/pl r9
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_0602D28C; } }  // 0602D2D4 bt/s 0x0602D28C ; add r3,r13
L_0602D2D8:
    c.r[0] = 0x0u;  // 0602D2D8 mov #0,r0
L_0602D2DA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602D2DA lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2DC mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2DE mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2E0 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2E2 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2E4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D2E6 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602D2E8 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s79(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06030E32u: native_06030E32(c, m, call, tail, poll); return true;
        case 0x0602D1A4u: native_0602D1A4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
