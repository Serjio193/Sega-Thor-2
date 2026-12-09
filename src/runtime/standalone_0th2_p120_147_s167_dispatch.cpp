/// @file standalone_0th2_p120_147_s167_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 167.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060488AC.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060488AC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060488AC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060488AE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060488B0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060488B2 mov r4,r13
    c.r[14] = 0xD4u;  // 060488B4 mov.w 0x06048920,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060488B6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060488B8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060488BA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060488BC mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060488BE sts.l pr,@-r15
    c.r[11] = 0x06088D14u;  // 060488C0 mov.l 0x06048928,r11
    c.pr = 0x060488C6u; c.r[14] += c.r[13]; poll(); call(c, c.pr, 0x06048AD4u);   // 060488C2 bsr 0x06048AD4 ; add r13,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 060488C6 tst r0,r0
    if (c.t) { goto L_060488CE; }  // 060488C8 bt 0x060488CE
    goto L_06048AC2;  // 060488CA bra 0x06048AC2 ; nop
L_060488CE:
    c.r[3] = 0x060917B6u;  // 060488CE mov.l 0x0604892C,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060488D0 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060488D2 tst r0,r0
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_060488E8; } }  // 060488D4 bt/s 0x060488E8 ; mov #0,r12
    c.r[0] = 0x7Eu;  // 060488D8 mov #126,r0
    c.r[4] = 0x14u;  // 060488DA mov #20,r4
    m.st16(c.r[0] + c.r[13], c.r[12]);  // 060488DC mov.w r12,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060488DE mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[4]);  // 060488E0 mov.w r4,@(r0,r13)
    c.r[0] += 52;  // 060488E2 add #52,r0
    m.st16(c.r[0] + c.r[13], c.r[4]); goto L_06048AC2;  // 060488E4 bra 0x06048AC2 ; mov.w r4,@(r0,r13)
L_060488E8:
    c.r[2] = 0x0606DD04u;  // 060488E8 mov.l 0x06048930,r2
    c.r[8] = 0x3u;  // 060488EA mov #3,r8
    c.r[9] = 0x2u;  // 060488EC mov #2,r9
    c.r[10] = 0x1u;  // 060488EE mov #1,r10
    c.r[0] = 0x72u;  // 060488F0 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 060488F2 mov.w @(r0,r11),r3
    c.r[0] = 0x74u;  // 060488F4 mov #116,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 060488F6 mov.w @(r0,r11),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060488F8 shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x060488FEu; c.r[0] = c.r[8]; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 060488FA jsr @r2 ; mov r8,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060488FE cmp/ge r0,r3
    if (!c.t) { goto L_06048908; }  // 06048900 bf 0x06048908
    c.r[0] = c.r[8];  // 06048902 mov r8,r0
    m.st16(c.r[14] + 8, c.r[0]); goto L_06048938;  // 06048904 bra 0x06048938 ; mov.w r0,@(8,r14)
L_06048908:
    c.r[3] = 0x0606DD04u;  // 06048908 mov.l 0x06048930,r3
    c.r[0] = 0x72u;  // 0604890A mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 0604890C mov.w @(r0,r11),r2
    c.r[0] = 0x74u;  // 0604890E mov #116,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 06048910 mov.w @(r0,r11),r1
    { const uint32_t x = c.r[3]; c.pr = 0x06048916u; c.r[0] = c.r[8]; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 06048912 jsr @r3 ; mov r8,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06048916 cmp/ge r0,r2
    if (!c.t) { goto L_06048934; }  // 06048918 bf 0x06048934
    c.r[0] = c.r[9]; goto L_06048936;  // 0604891A bra 0x06048936 ; mov r9,r0
L_06048934:
    c.r[0] = c.r[10];  // 06048934 mov r10,r0
L_06048936:
    m.st16(c.r[14] + 8, c.r[0]);  // 06048936 mov.w r0,@(8,r14)
L_06048938:
    c.r[11] = 0x06009F44u;  // 06048938 mov.l 0x06048A60,r11
    { const uint32_t x = c.r[11]; c.pr = 0x0604893Eu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0604893A jsr @r11 ; nop
    c.r[3] = 0x60000000u;  // 0604893E mov.l 0x06048A64,r3
    c.t = c.r[0] >= c.r[3];  // 06048940 cmp/hs r3,r0
    if (c.t) { goto L_0604897E; }  // 06048942 bt 0x0604897E
    c.r[1] = 0x0601A4C6u;  // 06048944 mov.l 0x06048A68,r1
    c.r[5] = 0x2u;  // 06048946 mov #2,r5
    { const uint32_t x = c.r[1]; c.pr = 0x0604894Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601A4C6u) call(c, c.pr, 0x0601A4C6u); else call(c, c.pr, x); }  // 06048948 jsr @r1 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604894C tst r0,r0
    { const bool k = c.t; m.st32(c.r[14], c.r[0]); if (k) { goto L_0604897E; } }  // 0604894E bt/s 0x0604897E ; mov.l r0,@r14
    c.r[3] = 0x11u;  // 06048952 mov #17,r3
    c.r[0] = 0x7Eu;  // 06048954 mov #126,r0
    c.r[2] = 0x22u;  // 06048956 mov #34,r2
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06048958 mov.w r3,@(r0,r13)
    c.r[6] = 0x20u;  // 0604895A mov #32,r6
    c.r[3] = 0xF0u;  // 0604895C mov.w 0x06048A5A,r3
    c.r[5] = 0x32u;  // 0604895E mov #50,r5
    c.r[0] = 0x4Cu;  // 06048960 mov #76,r0
    c.r[4] = c.r[13];  // 06048962 mov r13,r4
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06048964 mov.w r2,@(r0,r13)
    c.r[0] += 52;  // 06048966 add #52,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06048968 mov.w r3,@(r0,r13)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604896A lds.l @r15+,pr
    c.r[3] = 0x06013924u;  // 0604896C mov.l 0x06048A6C,r3
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604896E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048970 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048972 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048974 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048976 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048978 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: tail(c, 0x06013924u); return; default: tail(c, x); return; } }  // 0604897A jmp @r3 ; mov.l @r15+,r14
L_0604897E:
    c.r[5] = 0x5u;  // 0604897E mov #5,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 10);  // 06048980 mov.w @(10,r14),r0
    c.t = c.r[0] == 0x0u;  // 06048982 cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0x23u; if (k) { goto L_06048994; } }  // 06048984 bt/s 0x06048994 ; mov #35,r4
    c.t = c.r[0] == 0x1u;  // 06048988 cmp/eq #1,r0
    if (c.t) { goto L_06048A02; }  // 0604898A bt 0x06048A02
    c.t = c.r[0] == 0x2u;  // 0604898C cmp/eq #2,r0
    if (c.t) { goto L_06048A70; }  // 0604898E bt 0x06048A70
    goto L_06048AC2;  // 06048990 bra 0x06048AC2 ; nop
L_06048994:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 06048994 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048996 tst r0,r0
    if (!c.t) { goto L_060489C6; }  // 06048998 bf 0x060489C6
    c.r[0] = 0x7Eu;  // 0604899A mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0604899C mov.w r5,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0604899E mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[4]);  // 060489A0 mov.w r4,@(r0,r13)
    c.r[0] = c.r[12];  // 060489A2 mov r12,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 060489A4 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 060489A6 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 060489A8 add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 060489AA mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060489AC exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060489AE tst r0,r0
    if (c.t) { goto L_060489B6; }  // 060489B0 bt 0x060489B6
    goto L_06048AC2;  // 060489B2 bra 0x06048AC2 ; nop
L_060489B6:
    { const uint32_t x = c.r[11]; c.pr = 0x060489BAu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060489B6 jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 060489BA and #1,r0
    c.r[0] += 2;  // 060489BC add #2,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 060489BE mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 060489C0 mov #1,r0
    m.st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 060489C2 bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_060489C6:
    c.r[2] = 0xEu;  // 060489C6 mov #14,r2
    c.r[0] = 0x7Eu;  // 060489C8 mov #126,r0
    c.r[3] = 0x1Au;  // 060489CA mov #26,r3
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 060489CC mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060489CE mov #76,r0
    { const uint32_t x = c.r[11]; c.pr = 0x060489D4u; m.st16(c.r[0] + c.r[13], c.r[3]); poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060489D0 jsr @r11 ; mov.w r3,@(r0,r13)
    c.r[1] = 0x80u;  // 060489D4 mov.w 0x06048A5C,r1
    c.r[0] &= 0x7u;  // 060489D6 and #7,r0
    c.r[0] += 8;  // 060489D8 add #8,r0
    c.r[1] += c.r[13];  // 060489DA add r13,r1
    m.st16(c.r[1], c.r[0]);  // 060489DC mov.w r0,@r1
    c.r[0] = c.r[10];  // 060489DE mov r10,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 060489E0 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 060489E2 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 060489E4 add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 060489E6 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060489E8 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060489EA tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 060489EC bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x060489F2u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060489EE jsr @r11 ; nop
    c.r[0] &= 0x2u;  // 060489F2 and #2,r0
    c.r[0] += 1;  // 060489F4 add #1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 060489F6 mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 060489F8 mov r12,r0
    m.st16(c.r[14] + 12, c.r[0]);  // 060489FA mov.w r0,@(12,r14)
    c.r[0] = 0x1u;  // 060489FC mov #1,r0
    m.st16(c.r[14] + 10, c.r[0]); goto L_06048AC2;  // 060489FE bra 0x06048AC2 ; mov.w r0,@(10,r14)
L_06048A02:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 06048A02 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A04 tst r0,r0
    if (!c.t) { goto L_06048A32; }  // 06048A06 bf 0x06048A32
    c.r[0] = 0x7Eu;  // 06048A08 mov #126,r0
    c.r[3] = 0x15u;  // 06048A0A mov #21,r3
    m.st16(c.r[0] + c.r[13], c.r[9]);  // 06048A0C mov.w r9,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A0E mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06048A10 mov.w r3,@(r0,r13)
    c.r[0] = c.r[9];  // 06048A12 mov r9,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06048A14 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 06048A16 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A18 add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A1A mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A1C exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A1E tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A20 bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x06048A26u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06048A22 jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 06048A26 and #1,r0
    c.r[0] += 1;  // 06048A28 add #1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A2A mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 06048A2C mov #1,r0
    m.st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 06048A2E bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_06048A32:
    c.r[2] = 0xBu;  // 06048A32 mov #11,r2
    c.r[0] = 0x7Eu;  // 06048A34 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06048A36 mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A38 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[4]);  // 06048A3A mov.w r4,@(r0,r13)
    c.r[0] = c.r[8];  // 06048A3C mov r8,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06048A3E mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 06048A40 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A42 add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A44 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A46 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A48 tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A4A bf 0x06048AC2
    c.r[0] = c.r[10];  // 06048A4C mov r10,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A4E mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 06048A50 mov r12,r0
    m.st16(c.r[14] + 12, c.r[0]);  // 06048A52 mov.w r0,@(12,r14)
    c.r[0] = c.r[9];  // 06048A54 mov r9,r0
    m.st16(c.r[14] + 10, c.r[0]); goto L_06048AC2;  // 06048A56 bra 0x06048AC2 ; mov.w r0,@(10,r14)
L_06048A70:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 06048A70 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A72 tst r0,r0
    if (!c.t) { goto L_06048A9E; }  // 06048A74 bf 0x06048A9E
    c.r[0] = 0x7Eu;  // 06048A76 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 06048A78 mov.w r5,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A7A mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[4]);  // 06048A7C mov.w r4,@(r0,r13)
    c.r[0] = 0x4u;  // 06048A7E mov #4,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06048A80 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 06048A82 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A84 add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A86 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A88 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A8A tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A8C bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x06048A92u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06048A8E jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 06048A92 and #1,r0
    c.r[0] += 1;  // 06048A94 add #1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048A96 mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 06048A98 mov #1,r0
    m.st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 06048A9A bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_06048A9E:
    c.r[2] = 0x8u;  // 06048A9E mov #8,r2
    c.r[0] = 0x7Eu;  // 06048AA0 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06048AA2 mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048AA4 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[4]);  // 06048AA6 mov.w r4,@(r0,r13)
    c.r[0] = c.r[5];  // 06048AA8 mov r5,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06048AAA mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 06048AAC mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048AAE add #-1,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048AB0 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048AB2 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048AB4 tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048AB6 bf 0x06048AC2
    c.r[0] = c.r[10];  // 06048AB8 mov r10,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 06048ABA mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 06048ABC mov r12,r0
    m.st16(c.r[14] + 12, c.r[0]);  // 06048ABE mov.w r0,@(12,r14)
    m.st16(c.r[14] + 10, c.r[0]);  // 06048AC0 mov.w r0,@(10,r14)
L_06048AC2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06048AC2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048AC4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048AC6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048AC8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048ACA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048ACC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06048ACE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06048AD0 rts ; mov.l @r15+,r14
}

/// @brief Execute canonical AOT entry 0x0607E9DC from p_0th2_030.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_0607E9DC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607E9DC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607E9DE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607E9E0 sts.l pr,@-r15
    c.r[15] -= 16;  // 0607E9E2 add #-16,r15
    c.r[5] = c.r[4];  // 0607E9E4 mov r4,r5
    c.r[14] = c.r[4];  // 0607E9E6 mov r4,r14
    c.r[14] += 28;  // 0607E9E8 add #28,r14
    c.r[13] = 0x0u;  // 0607E9EA mov #0,r13
    m.st32(c.r[14], c.r[13]);  // 0607E9EC mov.l r13,@r14
    c.r[3] = 0x1u;  // 0607E9EE mov #1,r3
    m.st32(c.r[14] + 24, c.r[3]);  // 0607E9F0 mov.l r3,@(24,r14)
    c.r[2] = c.r[15];  // 0607E9F2 mov r15,r2
    c.r[2] += 8;  // 0607E9F4 add #8,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 14);  // 0607E9F6 mov.b @(14,r5),r0
    c.r[3] = c.r[0];  // 0607E9F8 mov r0,r3
    m.st8(c.r[2], c.r[3]);  // 0607E9FA mov.b r3,@r2
    c.r[3] = c.r[15];  // 0607E9FC mov r15,r3
    c.r[3] += 8;  // 0607E9FE add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA00 extu.b r13,r0
    m.st8(c.r[3] + 1, c.r[0]);  // 0607EA02 mov.b r0,@(1,r3)
    c.r[3] = c.r[15];  // 0607EA04 mov r15,r3
    c.r[3] += 8;  // 0607EA06 add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA08 extu.b r13,r0
    m.st8(c.r[3] + 2, c.r[0]);  // 0607EA0A mov.b r0,@(2,r3)
    c.r[3] = c.r[15];  // 0607EA0C mov r15,r3
    c.r[3] += 8;  // 0607EA0E add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA10 extu.b r13,r0
    m.st8(c.r[3] + 3, c.r[0]);  // 0607EA12 mov.b r0,@(3,r3)
    c.r[3] = c.r[15];  // 0607EA14 mov r15,r3
    c.r[3] += 8;  // 0607EA16 add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA18 extu.b r13,r0
    m.st8(c.r[3] + 4, c.r[0]);  // 0607EA1A mov.b r0,@(4,r3)
    c.r[2] = c.r[13] & 0xFFu;  // 0607EA1C extu.b r13,r2
    c.r[1] = c.r[14];  // 0607EA1E mov r14,r1
    c.r[3] = c.r[15];  // 0607EA20 mov r15,r3
    c.r[0] = c.r[2];  // 0607EA22 mov r2,r0
    c.r[1] += 16;  // 0607EA24 add #16,r1
    c.r[3] += 8;  // 0607EA26 add #8,r3
    c.r[2] = c.r[15];  // 0607EA28 mov r15,r2
    m.st8(c.r[3] + 5, c.r[0]);  // 0607EA2A mov.b r0,@(5,r3)
    c.r[2] += 8;  // 0607EA2C add #8,r2
    c.r[3] = 0x06071AE4u;  // 0607EA2E mov.l 0x0607EA88,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA34u; c.r[0] = 0x6u; poll(); if (x == 0x06071AE4u) call(c, c.pr, 0x06071AE4u); else call(c, c.pr, x); }  // 0607EA30 jsr @r3 ; mov #6,r0
    c.r[2] = 0xFFFFFFFFu;  // 0607EA34 mov #-1,r2
    c.r[3] = c.r[13];  // 0607EA36 mov r13,r3
    c.r[4] = c.r[15];  // 0607EA38 mov r15,r4
    m.st32(c.r[14] + 28, c.r[2]);  // 0607EA3A mov.l r2,@(28,r14)
    m.st32(c.r[14] + 36, c.r[13]);  // 0607EA3C mov.l r13,@(36,r14)
    m.st32(c.r[14] + 32, c.r[13]);  // 0607EA3E mov.l r13,@(32,r14)
    m.st32(c.r[14] + 44, c.r[13]);  // 0607EA40 mov.l r13,@(44,r14)
    m.st32(c.r[14] + 40, c.r[13]);  // 0607EA42 mov.l r13,@(40,r14)
    c.r[3] = 0x0607F1D6u;  // 0607EA44 mov.l 0x0607EA8C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA4Au; c.r[4] += 4; poll(); if (x == 0x0607F1D6u) call(c, c.pr, 0x0607F1D6u); else call(c, c.pr, x); }  // 0607EA46 jsr @r3 ; add #4,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA4A tst r0,r0
    if (c.t) { goto L_0607EA52; }  // 0607EA4C bt 0x0607EA52
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA4E bra 0x0607EABE ; mov #0,r0
L_0607EA52:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0607EA52 mov.l @(4,r15),r3
    m.st32(c.r[14] + 4, c.r[3]);  // 0607EA54 mov.l r3,@(4,r14)
    c.r[3] = 0x0607F16Eu;  // 0607EA56 mov.l 0x0607EA90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA5Cu; c.r[4] = c.r[15]; poll(); if (x == 0x0607F16Eu) call(c, c.pr, 0x0607F16Eu); else call(c, c.pr, x); }  // 0607EA58 jsr @r3 ; mov r15,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA5C tst r0,r0
    if (c.t) { goto L_0607EA6A; }  // 0607EA5E bt 0x0607EA6A
    c.r[3] = 0x0607F204u;  // 0607EA60 mov.l 0x0607EA94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA66u; c.r[4] = m.ld32(c.r[15] + 4); poll(); if (x == 0x0607F204u) call(c, c.pr, 0x0607F204u); else call(c, c.pr, x); }  // 0607EA62 jsr @r3 ; mov.l @(4,r15),r4
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA66 bra 0x0607EABE ; mov #0,r0
L_0607EA6A:
    c.r[7] = c.r[13];  // 0607EA6A mov r13,r7
    c.r[2] = m.ld32(c.r[15]);  // 0607EA6C mov.l @r15,r2
    m.st32(c.r[14] + 12, c.r[2]);  // 0607EA6E mov.l r2,@(12,r14)
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607EA70 mov.l r13,@-r15
    c.r[6] = c.r[15];  // 0607EA72 mov r15,r6
    c.r[5] = m.ld32(c.r[14] + 24);  // 0607EA74 mov.l @(24,r14),r5
    c.r[3] = 0x0607F33Cu;  // 0607EA76 mov.l 0x0607EA98,r3
    c.r[6] += 12;  // 0607EA78 add #12,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA7Eu; c.r[4] = m.ld32(c.r[15] + 4); poll(); if (x == 0x0607F33Cu) call(c, c.pr, 0x0607F33Cu); else call(c, c.pr, x); }  // 0607EA7A jsr @r3 ; mov.l @(4,r15),r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA7E tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0607EA9C; } }  // 0607EA80 bt/s 0x0607EA9C ; add #4,r15
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA84 bra 0x0607EABE ; mov #0,r0
L_0607EA9C:
    c.r[6] = 0xFFu;  // 0607EA9C mov.w 0x0607EB10,r6
    c.r[5] = m.ld32(c.r[15] + 4);  // 0607EA9E mov.l @(4,r15),r5
    c.r[3] = 0x0607F8A8u;  // 0607EAA0 mov.l 0x0607EB14,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EAA6u; c.r[4] = m.ld32(c.r[15]); poll(); if (x == 0x0607F8A8u) call(c, c.pr, 0x0607F8A8u); else call(c, c.pr, x); }  // 0607EAA2 jsr @r3 ; mov.l @r15,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EAA6 tst r0,r0
    if (c.t) { goto L_0607EAAE; }  // 0607EAA8 bt 0x0607EAAE
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EAAA bra 0x0607EABE ; mov #0,r0
L_0607EAAE:
    c.r[3] = 0x0607FC6Eu;  // 0607EAAE mov.l 0x0607EB18,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EAB4u; poll(); if (x == 0x0607FC6Eu) call(c, c.pr, 0x0607FC6Eu); else call(c, c.pr, x); }  // 0607EAB0 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EAB4 tst r0,r0
    if (c.t) { goto L_0607EABC; }  // 0607EAB6 bt 0x0607EABC
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EAB8 bra 0x0607EABE ; mov #0,r0
L_0607EABC:
    c.r[0] = 0x1u;  // 0607EABC mov #1,r0
L_0607EABE:
    c.r[15] += 16;  // 0607EABE add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607EAC0 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607EAC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607EAC4 rts ; mov.l @r15+,r14
}

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0600EE24.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0600EE24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
#include "thor/runtime/p147/standalone_p147_0600EE24_guest_0600EE24_0600F01C.inc"
#include "thor/runtime/p147/standalone_p147_0600EE24_guest_0600F01E_0600F20E.inc"
#include "thor/runtime/p147/standalone_p147_0600EE24_guest_0600F210_0600F3FA.inc"
#include "thor/runtime/p147/standalone_p147_0600EE24_guest_0600F3FC_0600F5D6.inc"
#include "thor/runtime/p147/standalone_p147_0600EE24_guest_0600F5D8_0600F712.inc"
}

} // namespace

bool dispatch_0th2_p120_147_s167(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060488ACu: native_060488AC(c, m, call, tail, poll); return true;
        case 0x0607E9DCu: native_0607E9DC(c, m, call, tail, poll); return true;
        case 0x0600EE24u: native_0600EE24(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
