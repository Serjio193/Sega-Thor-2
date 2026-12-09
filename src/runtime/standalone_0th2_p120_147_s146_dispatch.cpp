/// @file standalone_0th2_p120_147_s146_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 146.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x06032A32.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06032A32([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06032A32 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06032A34 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06032A36 mov r4,r14
    c.r[0] = 0x80u;  // 06032A38 mov.w 0x06032A74,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06032A3A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06032A3C mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06032A3E sts.l pr,@-r15
    c.r[11] = 0xD4u;  // 06032A40 mov.w 0x06032A76,r11
    c.r[15] -= 4;  // 06032A42 add #-4,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06032A44 mov.w @(r0,r14),r3
    c.r[11] += c.r[14];  // 06032A46 add r14,r11
    c.t = (int32_t)c.r[3] >= 0;  // 06032A48 cmp/pz r3
    { const bool k = !c.t; c.r[12] = 0x0u; if (k) { goto L_06032A52; } }  // 06032A4A bf/s 0x06032A52 ; mov #0,r12
    goto L_06032B8E;  // 06032A4E bra 0x06032B8E ; nop
L_06032A52:
    c.r[5] = 0x6u;  // 06032A52 mov #6,r5
    c.r[2] = 0x0600B1E6u;  // 06032A54 mov.l 0x06032A80,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06032A5Au; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 06032A56 jsr @r2 ; mov r14,r4
    c.r[13] = m.ld32(c.r[11] + 12);  // 06032A5A mov.l @(12,r11),r13
    c.r[3] = 0x060193A6u;  // 06032A5C mov.l 0x06032A84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032A62u; c.r[4] = c.r[13]; poll(); if (x == 0x060193A6u) call(c, c.pr, 0x060193A6u); else call(c, c.pr, x); }  // 06032A5E jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032A62 tst r0,r0
    if (!c.t) { goto L_06032A6A; }  // 06032A64 bf 0x06032A6A
    goto L_06032B78;  // 06032A66 bra 0x06032B78 ; nop
L_06032A6A:
    c.r[6] = 0x2Bu;  // 06032A6A mov #43,r6
    c.r[4] = 0x06089278u;  // 06032A6C mov.l 0x06032A88,r4
    c.r[7] = 0x4u;  // 06032A6E mov #4,r7
    c.r[5] = 0xFFFFFFFFu; goto L_06032B34;  // 06032A70 bra 0x06032B34 ; mov #-1,r5
L_06032A8C:
    c.t = c.r[4] == c.r[14];  // 06032A8C cmp/eq r14,r4
    if (c.t) { goto L_06032AB0; }  // 06032A8E bt 0x06032AB0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06032A90 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032A92 cmp/eq #79,r0
    if (!c.t) { goto L_06032AB0; }  // 06032A94 bf 0x06032AB0
    c.r[0] = 0x61u;  // 06032A96 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06032A98 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06032A9A mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032A9C cmp/hi r3,r2
    if (c.t) { goto L_06032AB0; }  // 06032A9E bt 0x06032AB0
    c.r[12] = 0xD4u;  // 06032AA0 mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032AA2 add r4,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 2);  // 06032AA4 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AA6 tst r0,r0
    if (!c.t) { goto L_06032AB0; }  // 06032AA8 bf 0x06032AB0
    c.r[0] = c.r[5];  // 06032AAA mov r5,r0
    m.st16(c.r[12] + 2, c.r[0]);  // 06032AAC mov.w r0,@(2,r12)
    m.st32(c.r[12] + 12, c.r[13]);  // 06032AAE mov.l r13,@(12,r12)
L_06032AB0:
    c.r[3] = 0x114u;  // 06032AB0 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032AB2 add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032AB4 cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032ADA; } }  // 06032AB6 bt/s 0x06032ADA ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06032ABA mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032ABC cmp/eq #79,r0
    if (!c.t) { goto L_06032ADA; }  // 06032ABE bf 0x06032ADA
    c.r[0] = 0x61u;  // 06032AC0 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06032AC2 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06032AC4 mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032AC6 cmp/hi r3,r2
    if (c.t) { goto L_06032ADA; }  // 06032AC8 bt 0x06032ADA
    c.r[12] = 0xD4u;  // 06032ACA mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032ACC add r4,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 2);  // 06032ACE mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AD0 tst r0,r0
    if (!c.t) { goto L_06032ADA; }  // 06032AD2 bf 0x06032ADA
    c.r[0] = c.r[5];  // 06032AD4 mov r5,r0
    m.st16(c.r[12] + 2, c.r[0]);  // 06032AD6 mov.w r0,@(2,r12)
    m.st32(c.r[12] + 12, c.r[13]);  // 06032AD8 mov.l r13,@(12,r12)
L_06032ADA:
    c.r[3] = 0x114u;  // 06032ADA mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032ADC add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032ADE cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032B04; } }  // 06032AE0 bt/s 0x06032B04 ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06032AE4 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032AE6 cmp/eq #79,r0
    if (!c.t) { goto L_06032B04; }  // 06032AE8 bf 0x06032B04
    c.r[0] = 0x61u;  // 06032AEA mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06032AEC mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06032AEE mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032AF0 cmp/hi r3,r2
    if (c.t) { goto L_06032B04; }  // 06032AF2 bt 0x06032B04
    c.r[12] = 0xD4u;  // 06032AF4 mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032AF6 add r4,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 2);  // 06032AF8 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AFA tst r0,r0
    if (!c.t) { goto L_06032B04; }  // 06032AFC bf 0x06032B04
    c.r[0] = c.r[5];  // 06032AFE mov r5,r0
    m.st16(c.r[12] + 2, c.r[0]);  // 06032B00 mov.w r0,@(2,r12)
    m.st32(c.r[12] + 12, c.r[13]);  // 06032B02 mov.l r13,@(12,r12)
L_06032B04:
    c.r[3] = 0x114u;  // 06032B04 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032B06 add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032B08 cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032B2E; } }  // 06032B0A bt/s 0x06032B2E ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06032B0E mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032B10 cmp/eq #79,r0
    if (!c.t) { goto L_06032B2E; }  // 06032B12 bf 0x06032B2E
    c.r[0] = 0x61u;  // 06032B14 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06032B16 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06032B18 mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032B1A cmp/hi r3,r2
    if (c.t) { goto L_06032B2E; }  // 06032B1C bt 0x06032B2E
    c.r[12] = 0xD4u;  // 06032B1E mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032B20 add r4,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 2);  // 06032B22 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B24 tst r0,r0
    if (!c.t) { goto L_06032B2E; }  // 06032B26 bf 0x06032B2E
    c.r[0] = c.r[5];  // 06032B28 mov r5,r0
    m.st16(c.r[12] + 2, c.r[0]);  // 06032B2A mov.w r0,@(2,r12)
    m.st32(c.r[12] + 12, c.r[13]);  // 06032B2C mov.l r13,@(12,r12)
L_06032B2E:
    c.r[6] -= 1;  // 06032B2E add #-1,r6
    c.r[3] = 0x114u;  // 06032B30 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032B32 add r3,r4
L_06032B34:
    c.t = (int32_t)c.r[6] > (int32_t)c.r[7];  // 06032B34 cmp/gt r7,r6
    if (c.t) { poll(); goto L_06032A8C; }  // 06032B36 bt 0x06032A8C
    c.t = (int32_t)c.r[6] > 0;  // 06032B38 cmp/pl r6
    if (!c.t) { goto L_06032B6A; }  // 06032B3A bf 0x06032B6A
L_06032B3C:
    c.t = c.r[4] == c.r[14];  // 06032B3C cmp/eq r14,r4
    if (c.t) { goto L_06032B60; }  // 06032B3E bt 0x06032B60
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06032B40 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032B42 cmp/eq #79,r0
    if (!c.t) { goto L_06032B60; }  // 06032B44 bf 0x06032B60
    c.r[0] = 0x61u;  // 06032B46 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06032B48 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06032B4A mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032B4C cmp/hi r3,r2
    if (c.t) { goto L_06032B60; }  // 06032B4E bt 0x06032B60
    c.r[7] = 0xD4u;  // 06032B50 mov.w 0x06032B74,r7
    c.r[7] += c.r[4];  // 06032B52 add r4,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 2);  // 06032B54 mov.w @(2,r7),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B56 tst r0,r0
    if (!c.t) { goto L_06032B60; }  // 06032B58 bf 0x06032B60
    c.r[0] = c.r[5];  // 06032B5A mov r5,r0
    m.st16(c.r[7] + 2, c.r[0]);  // 06032B5C mov.w r0,@(2,r7)
    m.st32(c.r[7] + 12, c.r[13]);  // 06032B5E mov.l r13,@(12,r7)
L_06032B60:
    c.r[3] = 0x114u;  // 06032B60 mov.w 0x06032B76,r3
    c.r[6] -= 1;  // 06032B62 add #-1,r6
    c.t = (int32_t)c.r[6] > 0;  // 06032B64 cmp/pl r6
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { poll(); goto L_06032B3C; } }  // 06032B66 bt/s 0x06032B3C ; add r3,r4
L_06032B6A:
    c.r[0] = c.r[5];  // 06032B6A mov r5,r0
    c.r[4] = 0xD4u;  // 06032B6C mov.w 0x06032B74,r4
    c.r[4] += c.r[14];  // 06032B6E add r14,r4
    m.st16(c.r[4] + 2, c.r[0]); goto L_06032BBC;  // 06032B70 bra 0x06032BBC ; mov.w r0,@(2,r4)
L_06032B78:
    c.r[3] = 0x06030BD8u;  // 06032B78 mov.l 0x06032C6C,r3
    c.r[0] = c.r[12];  // 06032B7A mov r12,r0
    m.st16(c.r[11] + 2, c.r[0]);  // 06032B7C mov.w r0,@(2,r11)
    c.r[4] = c.r[14];  // 06032B7E mov r14,r4
    c.r[15] += 4;  // 06032B80 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032B82 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032B84 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032B86 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032B88 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06030BD8u: call(c, c.pr, 0x06030BD8u); return; default: tail(c, x); return; } }  // 06032B8A jmp @r3 ; mov.l @r15+,r14
L_06032B8E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06032B8E mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06032B90 tst #1,r0
    if (c.t) { goto L_06032BBC; }  // 06032B92 bt 0x06032BBC
    c.r[3] = 0x0603111Eu;  // 06032B94 mov.l 0x06032C70,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032B9Au; c.r[4] = c.r[14]; poll(); if (x == 0x0603111Eu) call(c, c.pr, 0x0603111Eu); else call(c, c.pr, x); }  // 06032B96 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B9A tst r0,r0
    if (c.t) { goto L_06032BA4; }  // 06032B9C bt 0x06032BA4
    c.r[0] = 0x1E0u;  // 06032B9E mov.w 0x06032C64,r0
    m.st16(c.r[11] + 2, c.r[0]); goto L_06032BBC;  // 06032BA0 bra 0x06032BBC ; mov.w r0,@(2,r11)
L_06032BA4:
    c.r[6] = 0x060856ECu;  // 06032BA4 mov.l 0x06032C74,r6
    c.r[5] = c.r[12];  // 06032BA6 mov r12,r5
    c.r[0] = c.r[12];  // 06032BA8 mov r12,r0
    c.r[3] = 0x12u;  // 06032BAA mov #18,r3
    m.st16(c.r[11] + 2, c.r[0]);  // 06032BAC mov.w r0,@(2,r11)
    m.st16(c.r[15], c.r[3]);  // 06032BAE mov.w r3,@r15
    c.r[3] = 0x0601BF98u;  // 06032BB0 mov.l 0x06032C78,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032BB6u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06032BB2 jsr @r3 ; mov r14,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06032BB6 mov.w @r15,r2
    c.r[0] = 0x80u;  // 06032BB8 mov.w 0x06032C66,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06032BBA mov.w r2,@(r0,r14)
L_06032BBC:
    c.r[15] += 4;  // 06032BBC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032BBE lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032BC0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032BC2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032BC4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06032BC6 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0602EEF0.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0602EEF0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602EEF0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602EEF2 sts.l pr,@-r15
    c.r[3] = 0x06018BD4u;  // 0602EEF4 mov.l 0x0602EF60,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602EEFAu; c.r[14] = c.r[4]; poll(); if (x == 0x06018BD4u) call(c, c.pr, 0x06018BD4u); else call(c, c.pr, x); }  // 0602EEF6 jsr @r3 ; mov r4,r14
    c.t = c.r[0] == 0x3u;  // 0602EEFA cmp/eq #3,r0
    if (c.t) { goto L_0602EF06; }  // 0602EEFC bt 0x0602EF06
    c.t = c.r[0] == 0x4u;  // 0602EEFE cmp/eq #4,r0
    if (c.t) { goto L_0602EF38; }  // 0602EF00 bt 0x0602EF38
    goto L_0602EF68;  // 0602EF02 bra 0x0602EF68 ; nop
L_0602EF06:
    c.r[4] = 0x0u;  // 0602EF06 mov #0,r4
    c.r[0] = 0x40u;  // 0602EF08 mov #64,r0
    c.r[3] = 0x6u;  // 0602EF0A mov #6,r3
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0602EF0C mov.l r4,@(r0,r14)
    c.r[2] = 0x1Cu;  // 0602EF0E mov #28,r2
    c.r[0] = 0x44u;  // 0602EF10 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0602EF12 mov.l r4,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0602EF14 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF16 mov.w r3,@(r0,r14)
    c.r[3] = 0x06018AE0u;  // 0602EF18 mov.l 0x0602EF64,r3
    c.r[0] = 0x4Cu;  // 0602EF1A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602EF1C mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0602EF22u; c.r[4] = c.r[14]; poll(); if (x == 0x06018AE0u) call(c, c.pr, 0x06018AE0u); else call(c, c.pr, x); }  // 0602EF1E jsr @r3 ; mov r14,r4
    c.r[3] = 0xFFFFFFFDu;  // 0602EF22 mov #-3,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0602EF24 mov.b @(7,r14),r0
    c.r[0] &= 0xAAu;  // 0602EF26 and #170,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0602EF28 mov.b r0,@(7,r14)
    c.r[0] = 0x1Cu;  // 0602EF2A mov #28,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602EF2C mov.b @(r0,r14),r2
    c.r[2] &= c.r[3];  // 0602EF2E and r3,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0602EF30 mov.b r2,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602EF32 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602EF34 rts ; mov.l @r15+,r14
L_0602EF38:
    c.r[1] = 0x7u;  // 0602EF38 mov #7,r1
    c.r[0] = 0x7Eu;  // 0602EF3A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0602EF3C mov.w r1,@(r0,r14)
    c.r[3] = 0x17u;  // 0602EF3E mov #23,r3
    c.r[0] = 0x4Cu;  // 0602EF40 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF42 mov.w r3,@(r0,r14)
    c.r[0] = 0x1Cu;  // 0602EF44 mov #28,r0
    c.r[3] = 0xFFFFFFFDu;  // 0602EF46 mov #-3,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602EF48 mov.b @(r0,r14),r2
    c.r[2] &= c.r[3];  // 0602EF4A and r3,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0602EF4C mov.b r2,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602EF4E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602EF50 rts ; mov.l @r15+,r14
L_0602EF68:
    c.r[0] = 0x4Cu;  // 0602EF68 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602EF6A mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x20u;  // 0602EF6C cmp/eq #32,r0
    if (!c.t) { goto L_0602F030; }  // 0602EF6E bf 0x0602F030
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0602EF70 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0602EF72 tst #1,r0
    if (c.t) { goto L_0602EF90; }  // 0602EF74 bt 0x0602EF90
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0602EF76 mov.b @(6,r14),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0602EF78 tst #64,r0
    if (!c.t) { goto L_0602EF90; }  // 0602EF7A bf 0x0602EF90
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0602EF7C mov.b @(6,r14),r0
    c.r[3] = 0x1Eu;  // 0602EF7E mov #30,r3
    c.r[0] |= 0x40u;  // 0602EF80 or #64,r0
    m.st8(c.r[14] + 6, c.r[0]);  // 0602EF82 mov.b r0,@(6,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0602EF84 mov.b @(5,r14),r0
    c.r[0] |= 0x8u;  // 0602EF86 or #8,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0602EF88 mov.b r0,@(5,r14)
    c.r[0] = c.r[3];  // 0602EF8A mov r3,r0
    c.r[0] += 98;  // 0602EF8C add #98,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF8E mov.w r3,@(r0,r14)
L_0602EF90:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0602EF90 mov.b @(6,r14),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0602EF92 tst #64,r0
    if (c.t) { goto L_0602F030; }  // 0602EF94 bt 0x0602F030
    c.r[0] = 0x80u;  // 0602EF96 mov.w 0x0602F072,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602EF98 mov.w @(r0,r14),r3
    c.r[3] -= 1;  // 0602EF9A add #-1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF9C mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0602EF9E exts.w r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602EFA0 tst r3,r3
    if (!c.t) { goto L_0602F030; }  // 0602EFA2 bf 0x0602F030
    c.r[5] = 0x00020000u;  // 0602EFA4 mov.l 0x0602F074,r5
    c.r[2] = 0x21u;  // 0602EFA6 mov #33,r2
    c.r[4] = 0xFFFE0000u;  // 0602EFA8 mov.l 0x0602F078,r4
    c.r[0] = 0x4Cu;  // 0602EFAA mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602EFAC mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0602EFAE mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0602EFB0 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0602EFB2 mov.b r0,@(5,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0602EFB4 mov.b @(6,r14),r0
    c.r[0] &= 0xBFu;  // 0602EFB6 and #191,r0
    m.st8(c.r[14] + 6, c.r[0]);  // 0602EFB8 mov.b r0,@(6,r14)
    c.r[0] = 0x5Cu;  // 0602EFBA mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602EFBC mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602EFBE cmp/eq #0,r0
    if (c.t) { goto L_0602EFD2; }  // 0602EFC0 bt 0x0602EFD2
    c.t = c.r[0] == 0x1u;  // 0602EFC2 cmp/eq #1,r0
    if (c.t) { goto L_0602EFE4; }  // 0602EFC4 bt 0x0602EFE4
    c.t = c.r[0] == 0x2u;  // 0602EFC6 cmp/eq #2,r0
    if (c.t) { goto L_0602EFF6; }  // 0602EFC8 bt 0x0602EFF6
    c.t = c.r[0] == 0x3u;  // 0602EFCA cmp/eq #3,r0
    if (c.t) { goto L_0602F00A; }  // 0602EFCC bt 0x0602F00A
    goto L_0602F01C;  // 0602EFCE bra 0x0602F01C ; nop
L_0602EFD2:
    c.r[0] = 0x28u;  // 0602EFD2 mov #40,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602EFD4 mov.w @(r0,r14),r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 0602EFD6 shll r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602EFD8 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0602EFDA sub r3,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0602EFDC mov.w r0,@(20,r14)
    c.r[3] = m.ld32(c.r[14] + 60);  // 0602EFDE mov.l @(60,r14),r3
    c.r[3] += c.r[4]; goto L_0602F006;  // 0602EFE0 bra 0x0602F006 ; add r4,r3
L_0602EFE4:
    c.r[0] = 0x26u;  // 0602EFE4 mov #38,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602EFE6 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602EFE8 mov.w @(16,r14),r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602EFEA shll r1
    c.r[0] += c.r[1];  // 0602EFEC add r1,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0602EFEE mov.w r0,@(16,r14)
    c.r[3] = m.ld32(c.r[14] + 56);  // 0602EFF0 mov.l @(56,r14),r3
    c.r[3] += c.r[5]; goto L_0602F01A;  // 0602EFF2 bra 0x0602F01A ; add r5,r3
L_0602EFF6:
    c.r[0] = 0x28u;  // 0602EFF6 mov #40,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602EFF8 mov.w @(r0,r14),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602EFFA shll r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602EFFC mov.w @(20,r14),r0
    c.r[0] += c.r[1];  // 0602EFFE add r1,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0602F000 mov.w r0,@(20,r14)
    c.r[3] = m.ld32(c.r[14] + 60);  // 0602F002 mov.l @(60,r14),r3
    c.r[3] += c.r[5];  // 0602F004 add r5,r3
L_0602F006:
    m.st32(c.r[14] + 60, c.r[3]); goto L_0602F01C;  // 0602F006 bra 0x0602F01C ; mov.l r3,@(60,r14)
L_0602F00A:
    c.r[0] = 0x26u;  // 0602F00A mov #38,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602F00C mov.w @(r0,r14),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602F00E shll r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602F010 mov.w @(16,r14),r0
    c.r[0] -= c.r[1];  // 0602F012 sub r1,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0602F014 mov.w r0,@(16,r14)
    c.r[3] = m.ld32(c.r[14] + 56);  // 0602F016 mov.l @(56,r14),r3
    c.r[3] += c.r[4];  // 0602F018 add r4,r3
L_0602F01A:
    m.st32(c.r[14] + 56, c.r[3]);  // 0602F01A mov.l r3,@(56,r14)
L_0602F01C:
    c.r[3] = 0x0600DF24u;  // 0602F01C mov.l 0x0602F07C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602F022u; c.r[4] = c.r[14]; poll(); if (x == 0x0600DF24u) call(c, c.pr, 0x0600DF24u); else call(c, c.pr, x); }  // 0602F01E jsr @r3 ; mov r14,r4
    c.r[6] = 0x0u;  // 0602F022 mov #0,r6
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F024 lds.l @r15+,pr
    c.r[5] = c.r[14];  // 0602F026 mov r14,r5
    c.r[2] = 0x060183D4u;  // 0602F028 mov.l 0x0602F080,r2
    c.r[4] = c.r[14];  // 0602F02A mov r14,r4
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060183D4u: call(c, c.pr, 0x060183D4u); return; default: tail(c, x); return; } }  // 0602F02C jmp @r2 ; mov.l @r15+,r14
L_0602F030:
    c.r[0] = 0x4Cu;  // 0602F030 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602F032 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x21u;  // 0602F034 cmp/eq #33,r0
    if (!c.t) { goto L_0602F04A; }  // 0602F036 bf 0x0602F04A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0602F038 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0602F03A tst #1,r0
    if (c.t) { goto L_0602F04A; }  // 0602F03C bt 0x0602F04A
    c.r[3] = 0x1Cu;  // 0602F03E mov #28,r3
    c.r[0] = 0x7Eu;  // 0602F040 mov #126,r0
    c.r[2] = 0xFu;  // 0602F042 mov #15,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602F044 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602F046 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602F048 mov.w r2,@(r0,r14)
L_0602F04A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F04A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602F04C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s146(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06032A32u: native_06032A32(c, m, call, tail, poll); return true;
        case 0x0602EEF0u: native_0602EEF0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
