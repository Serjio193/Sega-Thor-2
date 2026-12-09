/// @file standalone_0th2_p120_147_s138_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 138.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06004B1C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06004B1C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06004B1C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06004B1E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06004B20 sts.l pr,@-r15
    c.r[3] = 0x0607757Cu;  // 06004B22 mov.l 0x06004C80,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B28u; poll(); if (x == 0x0607757Cu) call(c, c.pr, 0x0607757Cu); else call(c, c.pr, x); }  // 06004B24 jsr @r3 ; nop
    c.r[3] = 0x06096520u;  // 06004B28 mov.l 0x06004C84,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06004B2A mov.b @r3,r2
    c.t = (int32_t)c.r[2] > 0;  // 06004B2C cmp/pl r2
    { const bool k = !c.t; c.r[14] = 0x1u; if (k) { goto L_06004B50; } }  // 06004B2E bf/s 0x06004B50 ; mov #1,r14
    c.r[1] = 0x06082E28u;  // 06004B32 mov.l 0x06004C88,r1
    c.r[2] = 0x0609651Cu;  // 06004B34 mov.l 0x06004C8C,r2
    m.st8(c.r[1], c.r[14]);  // 06004B36 mov.b r14,@r1
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06004B38 mov.w @r2,r6
    c.r[6] <<= 2;  // 06004B3A shll2 r6
    c.r[5] = 0x06097A70u;  // 06004B3C mov.l 0x06004C90,r5
    c.r[6] <<= 2;  // 06004B3E shll2 r6
    c.r[4] = 0x25C00000u;  // 06004B40 mov.l 0x06004C94,r4
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06004B42 shll r6
    c.r[3] = 0x06079788u;  // 06004B44 mov.l 0x06004C98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B4Au; c.r[6] += 2; poll(); if (x == 0x06079788u) call(c, c.pr, 0x06079788u); else call(c, c.pr, x); }  // 06004B46 jsr @r3 ; add #2,r6
    c.r[2] = 0xFFFFFFFFu;  // 06004B4A mov #-1,r2
    c.r[3] = 0x06096520u;  // 06004B4C mov.l 0x06004C84,r3
    m.st8(c.r[3], c.r[2]);  // 06004B4E mov.b r2,@r3
L_06004B50:
    c.r[1] = 0x06096524u;  // 06004B50 mov.l 0x06004C9C,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 06004B52 mov.b @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06004B54 tst r0,r0
    if (c.t) { goto L_06004B5E; }  // 06004B56 bt 0x06004B5E
    c.r[3] = 0x06004F56u;  // 06004B58 mov.l 0x06004CA0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B5Eu; poll(); if (x == 0x06004F56u) call(c, c.pr, 0x06004F56u); else call(c, c.pr, x); }  // 06004B5A jsr @r3 ; nop
L_06004B5E:
    c.r[1] = 0x060931E8u;  // 06004B5E mov.l 0x06004CA4,r1
    c.r[13] = m.ld32(c.r[1]);  // 06004B60 mov.l @r1,r13
    c.t = (c.r[13] & c.r[13]) == 0;  // 06004B62 tst r13,r13
    if (c.t) { goto L_06004B6A; }  // 06004B64 bt 0x06004B6A
    { const uint32_t x = c.r[13]; c.pr = 0x06004B6Au; poll(); call(c, c.pr, x); }  // 06004B66 jsr @r13 ; nop
L_06004B6A:
    c.r[5] = 0x06082CECu;  // 06004B6A mov.l 0x06004CA8,r5
    c.r[3] = 0x06096523u;  // 06004B6C mov.l 0x06004CAC,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06004B6E mov.b @r3,r0
    c.t = c.r[0] == 0x2u;  // 06004B70 cmp/eq #2,r0
    { const bool k = !c.t; c.r[4] = 0x0u; if (k) { goto L_06004B88; } }  // 06004B72 bf/s 0x06004B88 ; mov #0,r4
    c.r[2] = 0x06096520u;  // 06004B76 mov.l 0x06004C84,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06004B78 mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06004B7A tst r1,r1
    if (!c.t) { goto L_06004B88; }  // 06004B7C bf 0x06004B88
    c.r[3] = 0x1Eu;  // 06004B7E mov #30,r3
    c.r[0] = 0x06096522u;  // 06004B80 mov.l 0x06004CB0,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06004B82 mov.b @r0,r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[3];  // 06004B84 cmp/gt r3,r1
    if (!c.t) { goto L_06004B8C; }  // 06004B86 bf 0x06004B8C
L_06004B88:
    m.st8(c.r[5], c.r[14]); goto L_06004B8E;  // 06004B88 bra 0x06004B8E ; mov.b r14,@r5
L_06004B8C:
    m.st8(c.r[5], c.r[4]);  // 06004B8C mov.b r4,@r5
L_06004B8E:
    c.r[3] = 0x0609651Eu;  // 06004B8E mov.l 0x06004CB4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06004B90 mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06004B92 tst r2,r2
    if (!c.t) { goto L_06004B9A; }  // 06004B94 bf 0x06004B9A
    c.r[1] = 0x06096520u;  // 06004B96 mov.l 0x06004C84,r1
    m.st8(c.r[1], c.r[4]);  // 06004B98 mov.b r4,@r1
L_06004B9A:
    c.r[3] = 0x0600A0ACu;  // 06004B9A mov.l 0x06004CB8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004BA0u; poll(); if (x == 0x0600A0ACu) call(c, c.pr, 0x0600A0ACu); else call(c, c.pr, x); }  // 06004B9C jsr @r3 ; nop
    c.r[2] = 0x06096514u;  // 06004BA0 mov.l 0x06004CBC,r2
    c.r[3] = m.ld32(c.r[2]);  // 06004BA2 mov.l @r2,r3
    c.r[3] += 1;  // 06004BA4 add #1,r3
    m.st32(c.r[2], c.r[3]);  // 06004BA6 mov.l r3,@r2
    c.r[2] = 0x06096522u;  // 06004BA8 mov.l 0x06004CB0,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06004BAA mov.b @r2,r1
    c.r[3] = 0x06096521u;  // 06004BAC mov.l 0x06004CC0,r3
    c.r[1] += 1;  // 06004BAE add #1,r1
    m.st8(c.r[2], c.r[1]);  // 06004BB0 mov.b r1,@r2
    m.st8(c.r[3], c.r[14]);  // 06004BB2 mov.b r14,@r3
    c.r[2] = 0x06096518u;  // 06004BB4 mov.l 0x06004CC4,r2
    c.r[0] = m.ld32(c.r[2]);  // 06004BB6 mov.l @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06004BB8 tst r0,r0
    if (c.t) { goto L_06004BC2; }  // 06004BBA bt 0x06004BC2
    c.r[1] = m.ld32(c.r[2]);  // 06004BBC mov.l @r2,r1
    c.r[1] -= 1;  // 06004BBE add #-1,r1
    m.st32(c.r[2], c.r[1]);  // 06004BC0 mov.l r1,@r2
L_06004BC2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004BC2 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06004BC4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06004BC6 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06004F56.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06004F56([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06004F56 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06004F58 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06004F5A sts.l pr,@-r15
    c.r[2] = 0x06096524u;  // 06004F5C mov.l 0x06005030,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06004F5E mov.b @r2,r0
    c.t = c.r[0] == 0x1u;  // 06004F60 cmp/eq #1,r0
    if (c.t) { goto L_06004F6C; }  // 06004F62 bt 0x06004F6C
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004F64 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06004F66 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_06004FE2;  // 06004F68 bra 0x06004FE2 ; mov.l @r15+,r14
L_06004F6C:
    c.r[14] = 0x06093200u;  // 06004F6C mov.l 0x06005038,r14
    c.r[1] = 0x06093202u;  // 06004F6E mov.l 0x06005034,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F70 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06004F72 mov.w @r1,r3
    c.r[13] = 0xFFFFFF01u;  // 06004F74 mov.w 0x0600502E,r13
    c.r[2] -= c.r[3];  // 06004F76 sub r3,r2
    m.st16(c.r[14], c.r[2]);  // 06004F78 mov.w r2,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F7A mov.w @r14,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 06004F7C cmp/ge r13,r3
    if (c.t) { goto L_06004F82; }  // 06004F7E bt 0x06004F82
    m.st16(c.r[14], c.r[13]);  // 06004F80 mov.w r13,@r14
L_06004F82:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F82 mov.w @r14,r3
    c.r[5] = 0x0008013Du;  // 06004F84 mov.l 0x0600503C,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06004F86 mov.l r3,@-r15
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F88 mov.w @r14,r7
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F8A mov.w @r14,r6
    c.r[2] = 0x0607772Cu;  // 06004F8C mov.l 0x06005040,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06004F92u; c.r[4] = 0x0u; poll(); if (x == 0x0607772Cu) call(c, c.pr, 0x0607772Cu); else call(c, c.pr, x); }  // 06004F8E jsr @r2 ; mov #0,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004F92 mov.w @r14,r3
    c.t = c.r[3] == c.r[13];  // 06004F94 cmp/eq r13,r3
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_06004FA6; } }  // 06004F96 bf/s 0x06004FA6 ; add #4,r15
    c.r[3] = 0x06004AF0u;  // 06004F9A mov.l 0x06005044,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004FA0u; poll(); if (x == 0x06004AF0u) call(c, c.pr, 0x06004AF0u); else call(c, c.pr, x); }  // 06004F9C jsr @r3 ; nop
    c.r[3] = 0x06096524u;  // 06004FA0 mov.l 0x06005030,r3
    c.r[2] = 0x0u;  // 06004FA2 mov #0,r2
    m.st8(c.r[3], c.r[2]);  // 06004FA4 mov.b r2,@r3
L_06004FA6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004FA6 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06004FA8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06004FAA rts ; mov.l @r15+,r14
L_06004FE2:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06004FE2 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06004FE4 sts.l pr,@-r15
    c.r[14] = 0x06093200u;  // 06004FE6 mov.l 0x06005038,r14
    c.r[2] = 0xFFFFFF01u;  // 06004FE8 mov.w 0x0600502E,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004FEA mov.w @r14,r3
    c.t = c.r[3] == c.r[2];  // 06004FEC cmp/eq r2,r3
    if (!c.t) { goto L_06004FF6; }  // 06004FEE bf 0x06004FF6
    c.r[1] = 0x06004AD2u;  // 06004FF0 mov.l 0x06005048,r1
    { const uint32_t x = c.r[1]; c.pr = 0x06004FF6u; poll(); if (x == 0x06004AD2u) call(c, c.pr, 0x06004AD2u); else call(c, c.pr, x); }  // 06004FF2 jsr @r1 ; nop
L_06004FF6:
    c.r[0] = 0x06093202u;  // 06004FF6 mov.l 0x06005034,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06004FF8 mov.w @r14,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 06004FFA mov.w @r0,r3
    c.r[1] += c.r[3];  // 06004FFC add r3,r1
    m.st16(c.r[14], c.r[1]);  // 06004FFE mov.w r1,@r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06005000 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06005002 cmp/pl r2
    if (!c.t) { goto L_0600500A; }  // 06005004 bf 0x0600500A
    c.r[2] = 0x0u;  // 06005006 mov #0,r2
    m.st16(c.r[14], c.r[2]);  // 06005008 mov.w r2,@r14
L_0600500A:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0600500A mov.w @r14,r3
    c.r[5] = 0x0008013Du;  // 0600500C mov.l 0x0600503C,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0600500E mov.l r3,@-r15
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06005010 mov.w @r14,r7
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06005012 mov.w @r14,r6
    c.r[2] = 0x0607772Cu;  // 06005014 mov.l 0x06005040,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600501Au; c.r[4] = 0x0u; poll(); if (x == 0x0607772Cu) call(c, c.pr, 0x0607772Cu); else call(c, c.pr, x); }  // 06005016 jsr @r2 ; mov #0,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0600501A mov.w @r14,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600501C tst r3,r3
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_06005028; } }  // 0600501E bf/s 0x06005028 ; add #4,r15
    c.r[2] = 0x0u;  // 06005022 mov #0,r2
    c.r[1] = 0x06096524u;  // 06005024 mov.l 0x06005030,r1
    m.st8(c.r[1], c.r[2]);  // 06005026 mov.b r2,@r1
L_06005028:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06005028 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600502A rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0600DE04.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0600DE04([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600DE04 mov.l r14,@-r15
    c.r[7] = 0x0u;  // 0600DE06 mov #0,r7
    c.r[15] -= 4;  // 0600DE08 add #-4,r15
    c.r[0] = 0x26u;  // 0600DE0A mov #38,r0
    c.r[14] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600DE0C mov.w @(r0,r4),r14
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DE0E exts.w r5,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600DE10 mov.w @(16,r4),r0
    c.r[6] = c.r[0];  // 0600DE12 mov r0,r6
    c.r[1] = c.r[0];  // 0600DE14 mov r0,r1
    c.r[1] += c.r[14];  // 0600DE16 add r14,r1
    c.r[6] -= c.r[14];  // 0600DE18 sub r14,r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DE1A exts.w r6,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE1C shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE1E shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE20 shar r6
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[1];  // 0600DE22 exts.w r1,r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE24 shar r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE26 shar r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE28 shar r1
    c.r[1] -= c.r[6];  // 0600DE2A sub r6,r1
    c.r[1] += 1;  // 0600DE2C add #1,r1
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE2E shar r5
    m.st16(c.r[15], c.r[1]);  // 0600DE30 mov.w r1,@r15
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE32 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE34 shar r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DE36 exts.w r5,r5
    c.r[5] <<= 2;  // 0600DE38 shll2 r5
    c.r[5] <<= 2;  // 0600DE3A shll2 r5
    c.r[5] <<= 2;  // 0600DE3C shll2 r5
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0600DE3E shll r5
    c.r[5] <<= 2;  // 0600DE40 shll2 r5
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DE42 exts.w r6,r6
    c.r[14] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DE44 mov.w @r15,r14
    c.r[6] <<= 2;  // 0600DE46 shll2 r6
    c.r[5] += c.r[6];  // 0600DE48 add r6,r5
    c.t = (int32_t)c.r[14] > 0;  // 0600DE4A cmp/pl r14
    c.r[6] = 0x0609BAA0u;  // 0600DE4C mov.l 0x0600DF04,r6
    c.r[6] += c.r[5];  // 0600DE4E add r5,r6
    { const bool k = !c.t; c.r[5] = c.r[7]; if (k) { goto L_0600DE5E; } }  // 0600DE50 bf/s 0x0600DE5E ; mov r7,r5
L_0600DE54:
    c.r[3] = m.ld32(c.r[6]); c.r[6] += 4;  // 0600DE54 mov.l @r6+,r3
    c.r[5] += 1;  // 0600DE56 add #1,r5
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[14];  // 0600DE58 cmp/ge r14,r5
    { const bool k = !c.t; c.r[7] |= c.r[3]; if (k) { poll(); goto L_0600DE54; } }  // 0600DE5A bf/s 0x0600DE54 ; or r3,r7
L_0600DE5E:
    c.r[3] = 0x000FFFFFu;  // 0600DE5E mov.l 0x0600DF08,r3
    c.r[2] = 0x00080000u;  // 0600DE60 mov.l 0x0600DF0C,r2
    c.r[7] &= c.r[3];  // 0600DE62 and r3,r7
    c.t = c.r[7] >= c.r[2];  // 0600DE64 cmp/hs r2,r7
    if (!c.t) { goto L_0600DE6C; }  // 0600DE66 bf 0x0600DE6C
    c.r[0] = 0xFFF00000u;  // 0600DE68 mov.l 0x0600DF10,r0
    c.r[7] |= c.r[0];  // 0600DE6A or r0,r7
L_0600DE6C:
    c.r[3] = 0x06088708u;  // 0600DE6C mov.l 0x0600DF14,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0600DE6E mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600DE70 tst r1,r1
    if (c.t) { goto L_0600DE8E; }  // 0600DE72 bt 0x0600DE8E
    c.r[2] = 0x06088D14u;  // 0600DE74 mov.l 0x0600DF18,r2
    c.t = c.r[4] == c.r[2];  // 0600DE76 cmp/eq r2,r4
    if (!c.t) { goto L_0600DE8E; }  // 0600DE78 bf 0x0600DE8E
    c.r[1] = 0x06096A2Eu;  // 0600DE7A mov.l 0x0600DF1C,r1
    c.r[3] = 0x1080u;  // 0600DE7C mov.w 0x0600DEFE,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0600DE7E mov.w @r1,r0
    c.r[0] = ~c.r[0];  // 0600DE80 not r0,r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0600DE82 tst r3,r0
    if (!c.t) { goto L_0600DE8E; }  // 0600DE84 bf 0x0600DE8E
    c.r[0] = 0x0u;  // 0600DE86 mov #0,r0
    c.r[15] += 4;  // 0600DE88 add #4,r15
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DE8A rts ; mov.l @r15+,r14
L_0600DE8E:
    c.r[0] = c.r[7];  // 0600DE8E mov r7,r0
    c.r[15] += 4;  // 0600DE90 add #4,r15
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DE92 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0601E3F0.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0601E3F0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601E3F0 mov.l r14,@-r15
    c.r[0] = c.r[4];  // 0601E3F2 mov r4,r0
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601E3F4 sts.l pr,@-r15
    c.t = c.r[0] == 0x0u;  // 0601E3F6 cmp/eq #0,r0
    if (c.t) { goto L_0601E406; }  // 0601E3F8 bt 0x0601E406
    c.t = c.r[0] == 0x1u;  // 0601E3FA cmp/eq #1,r0
    if (c.t) { goto L_0601E40E; }  // 0601E3FC bt 0x0601E40E
    c.t = c.r[0] == 0x2u;  // 0601E3FE cmp/eq #2,r0
    if (c.t) { goto L_0601E4BA; }  // 0601E400 bt 0x0601E4BA
    goto L_0601E4D6;  // 0601E402 bra 0x0601E4D6 ; nop
L_0601E406:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E406 lds.l @r15+,pr
    c.r[3] = 0x0600B70Cu;  // 0601E408 mov.l 0x0601E45C,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600B70Cu: tail(c, 0x0600B70Cu); return; default: tail(c, x); return; } }  // 0601E40A jmp @r3 ; mov.l @r15+,r14
L_0601E40E:
    c.r[2] = 0x0600C380u;  // 0601E40E mov.l 0x0601E43C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601E414u; poll(); if (x == 0x0600C380u) call(c, c.pr, 0x0600C380u); else call(c, c.pr, x); }  // 0601E410 jsr @r2 ; nop
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601E414 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601E416 tst r0,r0
    if (c.t) { goto L_0601E464; }  // 0601E418 bt 0x0601E464
    c.r[3] = 0x06096A48u;  // 0601E41A mov.l 0x0601E440,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601E41C mov.w @r3,r0
    c.t = c.r[0] == 0x1Du;  // 0601E41E cmp/eq #29,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E420 bf 0x0601E4D6
    c.r[0] = 0x06088D14u;  // 0601E422 mov.l 0x0601E444,r0
    c.r[1] = 0x93u;  // 0601E424 mov.w 0x0601E438,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 0601E426 mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x4u;  // 0601E428 cmp/eq #4,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E42A bf 0x0601E4D6
    c.r[0] = 0x3D8u;  // 0601E42C mov.w 0x0601E43A,r0
    c.r[2] = 0x06096A4Eu;  // 0601E42E mov.l 0x0601E460,r2
    m.st16(c.r[2], c.r[0]);  // 0601E430 mov.w r0,@r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E432 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E434 rts ; mov.l @r15+,r14
L_0601E464:
    c.r[0] = 0x06088D14u;  // 0601E464 mov.l 0x0601E528,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + 24);  // 0601E466 mov.w @(24,r0),r0
    c.t = c.r[0] == 0x40u;  // 0601E468 cmp/eq #64,r0
    if (!c.t) { goto L_0601E480; }  // 0601E46A bf 0x0601E480
    c.r[7] = 0x3D0u;  // 0601E46C mov.w 0x0601E522,r7
    c.r[6] = 0x100u;  // 0601E46E mov.w 0x0601E524,r6
    c.r[2] = 0x0600C592u;  // 0601E470 mov.l 0x0601E52C,r2
    c.r[5] = c.r[6];  // 0601E472 mov r6,r5
    c.r[5] += 30;  // 0601E474 add #30,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0601E47Au; c.r[4] = 0x3u; poll(); if (x == 0x0600C592u) call(c, c.pr, 0x0600C592u); else call(c, c.pr, x); }  // 0601E476 jsr @r2 ; mov #3,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601E47A exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601E47C tst r0,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E47E bf 0x0601E4D6
L_0601E480:
    c.r[14] = 0x0600C684u;  // 0601E480 mov.l 0x0601E530,r14
    c.r[7] = 0x0u;  // 0601E482 mov #0,r7
    c.r[6] = 0x00019999u;  // 0601E484 mov.l 0x0601E534,r6
    c.r[5] = 0x4u;  // 0601E486 mov #4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E48Cu; c.r[4] = c.r[7]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601E488 jsr @r14 ; mov r7,r4
    c.r[6] = 0x00022222u;  // 0601E48C mov.l 0x0601E538,r6
    c.r[5] = 0x5u;  // 0601E48E mov #5,r5
    c.r[7] = 0x0u;  // 0601E490 mov #0,r7
    { const uint32_t x = c.r[14]; c.pr = 0x0601E496u; c.r[4] = c.r[7]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601E492 jsr @r14 ; mov r7,r4
    c.r[7] = 0x0u;  // 0601E496 mov #0,r7
    c.r[6] = 0x00011111u;  // 0601E498 mov.l 0x0601E53C,r6
    c.r[5] = 0x6u;  // 0601E49A mov #6,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4A0u; c.r[4] = c.r[7]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601E49C jsr @r14 ; mov r7,r4
    c.r[6] = 0x8888u;  // 0601E4A0 mov.l 0x0601E540,r6
    c.r[5] = 0x7u;  // 0601E4A2 mov #7,r5
    c.r[7] = 0x0u;  // 0601E4A4 mov #0,r7
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4AAu; c.r[4] = c.r[7]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601E4A6 jsr @r14 ; mov r7,r4
    c.r[7] = 0x0u;  // 0601E4AA mov #0,r7
    c.r[6] = 0x4444u;  // 0601E4AC mov.w 0x0601E526,r6
    c.r[5] = 0x8u;  // 0601E4AE mov #8,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4B4u; c.r[4] = c.r[7]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601E4B0 jsr @r14 ; mov r7,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4B4 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E4B6 rts ; mov.l @r15+,r14
L_0601E4BA:
    c.r[7] = 0x2u;  // 0601E4BA mov #2,r7
    c.r[3] = 0x0600C8AEu;  // 0601E4BC mov.l 0x0601E544,r3
    c.r[6] = 0x2Du;  // 0601E4BE mov #45,r6
    c.r[5] = 0xDu;  // 0601E4C0 mov #13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0601E4C6u; c.r[4] = 0x1u; poll(); if (x == 0x0600C8AEu) call(c, c.pr, 0x0600C8AEu); else call(c, c.pr, x); }  // 0601E4C2 jsr @r3 ; mov #1,r4
    c.r[7] = 0x2u;  // 0601E4C6 mov #2,r7
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4C8 lds.l @r15+,pr
    c.r[6] = 0x26u;  // 0601E4CA mov #38,r6
    c.r[2] = 0x0600C8AEu;  // 0601E4CC mov.l 0x0601E544,r2
    c.r[5] = 0x64u;  // 0601E4CE mov #100,r5
    c.r[4] = 0x0u;  // 0601E4D0 mov #0,r4
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600C8AEu: tail(c, 0x0600C8AEu); return; default: tail(c, x); return; } }  // 0601E4D2 jmp @r2 ; mov.l @r15+,r14
L_0601E4D6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4D6 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E4D8 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s138(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06004B1Cu: native_06004B1C(c, m, call, tail, poll); return true;
        case 0x06004F56u: native_06004F56(c, m, call, tail, poll); return true;
        case 0x0600DE04u: native_0600DE04(c, m, call, tail, poll); return true;
        case 0x0601E3F0u: native_0601E3F0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
