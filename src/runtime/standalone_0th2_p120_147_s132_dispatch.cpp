/// @file standalone_0th2_p120_147_s132_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 132.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x060059DE.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_000.cpp.
inline void native_060059DE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[3] = 0x0u;  // 060059DE mov #0,r3
    c.r[1] = 0x06096523u;  // 060059E0 mov.l 0x06005A20,r1
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060059E2 exts.w r4,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060059E4 mov.l r14,@-r15
    c.r[2] = 0x4u;  // 060059E6 mov #4,r2
    c.r[0] = 0xFFFFFF7Cu;  // 060059E8 mov.w 0x06005A14,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060059EA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060059EC mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060059EE mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060059F0 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060059F2 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060059F4 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060059F6 sts.l pr,@-r15
    c.r[15] += c.r[0];  // 060059F8 add r0,r15
    m.st8(c.r[15], c.r[3]);  // 060059FA mov.b r3,@r15
    m.st8(c.r[1], c.r[2]);  // 060059FC mov.b r2,@r1
    c.r[3] = 0xA0u;  // 060059FE mov.w 0x06005A16,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06005A00 cmp/ge r3,r5
    if (c.t) { goto L_06005A28; }  // 06005A02 bt 0x06005A28
    c.r[5] = 0x25E38000u;  // 06005A04 mov.l 0x06005A24,r5
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06005A06 exts.w r4,r14
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 06005A08 shll r14
    c.r[14] += c.r[5];  // 06005A0A add r5,r14
    c.r[14] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06005A0C mov.w @r14,r14
    c.r[14] = c.r[14] & 0xFFFFu;  // 06005A0E extu.w r14,r14
    c.r[14] += c.r[5]; goto L_06005A3A;  // 06005A10 bra 0x06005A3A ; add r5,r14
L_06005A28:
    c.r[14] = 0xFFFFFF60u;  // 06005A28 mov.w 0x06005A86,r14
    c.r[14] += c.r[5];  // 06005A2A add r5,r14
    c.r[4] = 0x002F9F40u;  // 06005A2C mov.l 0x06005A8C,r4
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 06005A2E shll r14
    c.r[0] = 0x20000000u;  // 06005A30 mov.l 0x06005A90,r0
    c.r[14] += c.r[4];  // 06005A32 add r4,r14
    c.r[14] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06005A34 mov.w @(r0,r14),r14
    c.r[14] = c.r[14] & 0xFFFFu;  // 06005A36 extu.w r14,r14
    c.r[14] += c.r[4];  // 06005A38 add r4,r14
L_06005A3A:
    c.r[8] = 0x0601811Cu;  // 06005A3A mov.l 0x06005A94,r8
    c.r[9] = 0x060180E0u;  // 06005A3C mov.l 0x06005A98,r9
    c.r[10] = 0x060180FEu;  // 06005A3E mov.l 0x06005A9C,r10
    c.r[12] = 0x0601813Au;  // 06005A40 mov.l 0x06005AA0,r12
    c.r[13] = 0x100u;  // 06005A42 mov.w 0x06005A88,r13
L_06005A44:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005A44 mov.b @r14+,r4
    c.r[3] = 0x20u;  // 06005A46 mov #32,r3
    c.r[11] = c.r[4] & 0xFFu;  // 06005A48 extu.b r4,r11
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 06005A4A cmp/ge r3,r11
    if (!c.t) { goto L_06005A54; }  // 06005A4C bf 0x06005A54
    c.r[1] = 0x7Eu;  // 06005A4E mov #126,r1
    c.t = (int32_t)c.r[11] > (int32_t)c.r[1];  // 06005A50 cmp/gt r1,r11
    if (!c.t) { poll(); goto L_06005A44; }  // 06005A52 bf 0x06005A44
L_06005A54:
    c.t = (c.r[11] & c.r[11]) == 0;  // 06005A54 tst r11,r11
    if (!c.t) { goto L_06005A5C; }  // 06005A56 bf 0x06005A5C
    goto L_06005C9A;  // 06005A58 bra 0x06005C9A ; nop
L_06005A5C:
    c.r[0] = c.r[11];  // 06005A5C mov r11,r0
    c.t = c.r[0] == 0x1u;  // 06005A5E cmp/eq #1,r0
    if (!c.t) { goto L_06005A66; }  // 06005A60 bf 0x06005A66
    goto L_06005C9A;  // 06005A62 bra 0x06005C9A ; nop
L_06005A66:
    c.r[4] = c.r[14];  // 06005A66 mov r14,r4
    c.r[4] += 1;  // 06005A68 add #1,r4
    c.r[0] = c.r[11];  // 06005A6A mov r11,r0
    c.r[1] = 0xC0u;  // 06005A6C mov.w 0x06005A8A,r1
    c.r[0] -= c.r[1];  // 06005A6E sub r1,r0
    c.r[1] = 0x31u;  // 06005A70 mov #49,r1
    c.t = c.r[0] >= c.r[1];  // 06005A72 cmp/hs r1,r0
    if (!c.t) { goto L_06005A7A; }  // 06005A74 bf 0x06005A7A
    goto L_06005C96;  // 06005A76 bra 0x06005C96 ; nop
L_06005A7A:
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06005A7A shll r0
    c.r[1] = c.r[0];  // 06005A7C mov r0,r1
    c.r[0] = 0x06005AA4u;  // 06005A7E mova 0x06005AA4,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06005A80 mov.w @(r0,r1),r0
    { const uint32_t x = 0x06005A86u + c.r[0]; switch (x) { case 0x06005B06u: goto L_06005B06; case 0x06005B0Cu: goto L_06005B0C; case 0x06005B1Au: goto L_06005B1A; case 0x06005B24u: goto L_06005B24; case 0x06005B2Au: goto L_06005B2A; case 0x06005B38u: goto L_06005B38; case 0x06005B42u: goto L_06005B42; case 0x06005B48u: goto L_06005B48; case 0x06005B56u: goto L_06005B56; case 0x06005B60u: goto L_06005B60; case 0x06005B70u: goto L_06005B70; case 0x06005B98u: goto L_06005B98; case 0x06005BACu: goto L_06005BAC; case 0x06005BCAu: goto L_06005BCA; case 0x06005BECu: goto L_06005BEC; case 0x06005C0Au: goto L_06005C0A; case 0x06005C3Au: goto L_06005C3A; case 0x06005C5Cu: goto L_06005C5C; case 0x06005C96u: goto L_06005C96; case 0x06005C7Cu: goto L_06005C7C; case 0x06005C80u: goto L_06005C80; case 0x06005C8Au: goto L_06005C8A; case 0x06005C94u: goto L_06005C94; default: tail(c, x); return; } }  // 06005A82 braf r0 ; nop
L_06005B06:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B06 mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu; goto L_06005B12;  // 06005B08 bra 0x06005B12 ; extu.b r4,r4
L_06005B0C:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B0C mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06005B0E extu.b r4,r4
    c.r[4] += c.r[13];  // 06005B10 add r13,r4
L_06005B12:
    { const uint32_t x = c.r[9]; c.pr = 0x06005B16u; poll(); if (x == 0x060180E0u) call(c, c.pr, 0x060180E0u); else call(c, c.pr, x); }  // 06005B12 jsr @r9 ; nop
    poll(); goto L_06005A44;  // 06005B16 bra 0x06005A44 ; nop
L_06005B1A:
    c.r[3] = 0x06018158u;  // 06005B1A mov.l 0x06005C18,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005B20u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x06018158u) call(c, c.pr, 0x06018158u); else call(c, c.pr, x); }  // 06005B1C jsr @r3 ; mov.b @r14+,r4
    poll(); goto L_06005A44;  // 06005B20 bra 0x06005A44 ; nop
L_06005B24:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B24 mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu; goto L_06005B30;  // 06005B26 bra 0x06005B30 ; extu.b r4,r4
L_06005B2A:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B2A mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06005B2C extu.b r4,r4
    c.r[4] += c.r[13];  // 06005B2E add r13,r4
L_06005B30:
    { const uint32_t x = c.r[10]; c.pr = 0x06005B34u; poll(); if (x == 0x060180FEu) call(c, c.pr, 0x060180FEu); else call(c, c.pr, x); }  // 06005B30 jsr @r10 ; nop
    poll(); goto L_06005A44;  // 06005B34 bra 0x06005A44 ; nop
L_06005B38:
    c.r[3] = 0x06018176u;  // 06005B38 mov.l 0x06005C1C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005B3Eu; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x06018176u) call(c, c.pr, 0x06018176u); else call(c, c.pr, x); }  // 06005B3A jsr @r3 ; mov.b @r14+,r4
    poll(); goto L_06005A44;  // 06005B3E bra 0x06005A44 ; nop
L_06005B42:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B42 mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu; goto L_06005B4E;  // 06005B44 bra 0x06005B4E ; extu.b r4,r4
L_06005B48:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005B48 mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06005B4A extu.b r4,r4
    c.r[4] += c.r[13];  // 06005B4C add r13,r4
L_06005B4E:
    { const uint32_t x = c.r[8]; c.pr = 0x06005B52u; poll(); if (x == 0x0601811Cu) call(c, c.pr, 0x0601811Cu); else call(c, c.pr, x); }  // 06005B4E jsr @r8 ; nop
    poll(); goto L_06005A44;  // 06005B52 bra 0x06005A44 ; nop
L_06005B56:
    c.r[3] = 0x06018194u;  // 06005B56 mov.l 0x06005C20,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005B5Cu; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x06018194u) call(c, c.pr, 0x06018194u); else call(c, c.pr, x); }  // 06005B58 jsr @r3 ; mov.b @r14+,r4
    poll(); goto L_06005A44;  // 06005B5C bra 0x06005A44 ; nop
L_06005B60:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005B60 mov.b @r14,r3
    c.r[3] <<= 8;  // 06005B62 shll8 r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06005B64 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06005B66 extu.b r2,r2
    c.r[3] += c.r[2];  // 06005B68 add r2,r3
    c.r[14] += c.r[3];  // 06005B6A add r3,r14
    poll(); goto L_06005A44;  // 06005B6C bra 0x06005A44 ; nop
L_06005B70:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06005B70 mov.b @r15,r2
    c.r[3] = c.r[15];  // 06005B72 mov r15,r3
    c.r[2] += 1;  // 06005B74 add #1,r2
    c.r[3] += 4;  // 06005B76 add #4,r3
    m.st8(c.r[15], c.r[2]);  // 06005B78 mov.b r2,@r15
    c.r[1] = c.r[14];  // 06005B7A mov r14,r1
    c.r[2] -= 1;  // 06005B7C add #-1,r2
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 06005B7E exts.b r2,r2
    c.r[2] <<= 2;  // 06005B80 shll2 r2
    c.r[2] += c.r[3];  // 06005B82 add r3,r2
    c.r[1] += 2;  // 06005B84 add #2,r1
    m.st32(c.r[2], c.r[1]);  // 06005B86 mov.l r1,@r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005B88 mov.b @r14,r2
    c.r[2] <<= 8;  // 06005B8A shll8 r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06005B8C mov.b @r4,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06005B8E extu.b r1,r1
    c.r[2] += c.r[1];  // 06005B90 add r1,r2
    c.r[14] += c.r[2];  // 06005B92 add r2,r14
    poll(); goto L_06005A44;  // 06005B94 bra 0x06005A44 ; nop
L_06005B98:
    c.r[14] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06005B98 mov.b @r15,r14
    c.r[3] = c.r[15];  // 06005B9A mov r15,r3
    c.r[14] -= 1;  // 06005B9C add #-1,r14
    c.r[3] += 4;  // 06005B9E add #4,r3
    m.st8(c.r[15], c.r[14]);  // 06005BA0 mov.b r14,@r15
    c.r[14] = (uint32_t)(int32_t)(int8_t)c.r[14];  // 06005BA2 exts.b r14,r14
    c.r[14] <<= 2;  // 06005BA4 shll2 r14
    c.r[14] += c.r[3];  // 06005BA6 add r3,r14
    c.r[14] = m.ld32(c.r[14]); poll(); goto L_06005A44;  // 06005BA8 bra 0x06005A44 ; mov.l @r14,r14
L_06005BAC:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005BAC mov.b @r14+,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06005BB2u; c.r[4] = c.r[4] & 0xFFu; poll(); if (x == 0x0601813Au) call(c, c.pr, 0x0601813Au); else call(c, c.pr, x); }  // 06005BAE jsr @r12 ; extu.b r4,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005BB2 tst r0,r0
    if (c.t) { goto L_06005BC2; }  // 06005BB4 bt 0x06005BC2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005BB6 mov.b @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005BB8 mov.b @(1,r14),r0
    c.r[3] <<= 8;  // 06005BBA shll8 r3
    c.r[0] = c.r[0] & 0xFFu;  // 06005BBC extu.b r0,r0
    c.r[3] += c.r[0]; goto L_06005BC4;  // 06005BBE bra 0x06005BC4 ; add r0,r3
L_06005BC2:
    c.r[3] = 0x2u;  // 06005BC2 mov #2,r3
L_06005BC4:
    c.r[14] += c.r[3];  // 06005BC4 add r3,r14
    poll(); goto L_06005A44;  // 06005BC6 bra 0x06005A44 ; nop
L_06005BCA:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005BCA mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06005BCC extu.b r4,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06005BD2u; c.r[4] += c.r[13]; poll(); if (x == 0x0601813Au) call(c, c.pr, 0x0601813Au); else call(c, c.pr, x); }  // 06005BCE jsr @r12 ; add r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005BD2 tst r0,r0
    if (c.t) { goto L_06005BE4; }  // 06005BD4 bt 0x06005BE4
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005BD6 mov.b @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005BD8 mov.b @(1,r14),r0
    c.r[3] <<= 8;  // 06005BDA shll8 r3
    c.r[0] = c.r[0] & 0xFFu;  // 06005BDC extu.b r0,r0
    c.r[2] = c.r[3];  // 06005BDE mov r3,r2
    c.r[2] += c.r[0]; goto L_06005BE6;  // 06005BE0 bra 0x06005BE6 ; add r0,r2
L_06005BE4:
    c.r[2] = 0x2u;  // 06005BE4 mov #2,r2
L_06005BE6:
    c.r[14] += c.r[2];  // 06005BE6 add r2,r14
    poll(); goto L_06005A44;  // 06005BE8 bra 0x06005A44 ; nop
L_06005BEC:
    c.r[3] = 0x060181B2u;  // 06005BEC mov.l 0x06005C24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005BF2u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x060181B2u) call(c, c.pr, 0x060181B2u); else call(c, c.pr, x); }  // 06005BEE jsr @r3 ; mov.b @r14+,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005BF2 tst r0,r0
    if (c.t) { goto L_06005C02; }  // 06005BF4 bt 0x06005C02
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005BF6 mov.b @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005BF8 mov.b @(1,r14),r0
    c.r[3] <<= 8;  // 06005BFA shll8 r3
    c.r[0] = c.r[0] & 0xFFu;  // 06005BFC extu.b r0,r0
    c.r[3] += c.r[0]; goto L_06005C04;  // 06005BFE bra 0x06005C04 ; add r0,r3
L_06005C02:
    c.r[3] = 0x2u;  // 06005C02 mov #2,r3
L_06005C04:
    c.r[14] += c.r[3];  // 06005C04 add r3,r14
    poll(); goto L_06005A44;  // 06005C06 bra 0x06005A44 ; nop
L_06005C0A:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005C0A mov.b @r14+,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06005C10u; c.r[4] = c.r[4] & 0xFFu; poll(); if (x == 0x0601813Au) call(c, c.pr, 0x0601813Au); else call(c, c.pr, x); }  // 06005C0C jsr @r12 ; extu.b r4,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005C10 tst r0,r0
    if (c.t) { goto L_06005C28; }  // 06005C12 bt 0x06005C28
    c.r[2] = 0x2u; goto L_06005C34;  // 06005C14 bra 0x06005C34 ; mov #2,r2
L_06005C28:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005C28 mov.b @r14,r3
    c.r[3] <<= 8;  // 06005C2A shll8 r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005C2C mov.b @(1,r14),r0
    c.r[2] = c.r[3];  // 06005C2E mov r3,r2
    c.r[0] = c.r[0] & 0xFFu;  // 06005C30 extu.b r0,r0
    c.r[2] += c.r[0];  // 06005C32 add r0,r2
L_06005C34:
    c.r[14] += c.r[2];  // 06005C34 add r2,r14
    poll(); goto L_06005A44;  // 06005C36 bra 0x06005A44 ; nop
L_06005C3A:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06005C3A mov.b @r14+,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06005C3C extu.b r4,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06005C42u; c.r[4] += c.r[13]; poll(); if (x == 0x0601813Au) call(c, c.pr, 0x0601813Au); else call(c, c.pr, x); }  // 06005C3E jsr @r12 ; add r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005C42 tst r0,r0
    if (c.t) { goto L_06005C4A; }  // 06005C44 bt 0x06005C4A
    c.r[3] = 0x2u; goto L_06005C56;  // 06005C46 bra 0x06005C56 ; mov #2,r3
L_06005C4A:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005C4A mov.b @r14,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005C4C mov.b @(1,r14),r0
    c.r[2] <<= 8;  // 06005C4E shll8 r2
    c.r[0] = c.r[0] & 0xFFu;  // 06005C50 extu.b r0,r0
    c.r[3] = c.r[2];  // 06005C52 mov r2,r3
    c.r[3] += c.r[0];  // 06005C54 add r0,r3
L_06005C56:
    c.r[14] += c.r[3];  // 06005C56 add r3,r14
    poll(); goto L_06005A44;  // 06005C58 bra 0x06005A44 ; nop
L_06005C5C:
    c.r[3] = 0x060181B2u;  // 06005C5C mov.l 0x06005CE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005C62u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x060181B2u) call(c, c.pr, 0x060181B2u); else call(c, c.pr, x); }  // 06005C5E jsr @r3 ; mov.b @r14+,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06005C62 tst r0,r0
    if (c.t) { goto L_06005C6A; }  // 06005C64 bt 0x06005C6A
    c.r[2] = 0x2u; goto L_06005C76;  // 06005C66 bra 0x06005C76 ; mov #2,r2
L_06005C6A:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06005C6A mov.b @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06005C6C mov.b @(1,r14),r0
    c.r[3] <<= 8;  // 06005C6E shll8 r3
    c.r[0] = c.r[0] & 0xFFu;  // 06005C70 extu.b r0,r0
    c.r[2] = c.r[3];  // 06005C72 mov r3,r2
    c.r[2] += c.r[0];  // 06005C74 add r0,r2
L_06005C76:
    c.r[14] += c.r[2];  // 06005C76 add r2,r14
    poll(); goto L_06005A44;  // 06005C78 bra 0x06005A44 ; nop
L_06005C7C:
    goto L_06005C94;  // 06005C7C bra 0x06005C94 ; nop
L_06005C80:
    c.r[2] = 0x06014BDCu;  // 06005C80 mov.l 0x06005CEC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06005C86u; poll(); if (x == 0x06014BDCu) call(c, c.pr, 0x06014BDCu); else call(c, c.pr, x); }  // 06005C82 jsr @r2 ; nop
    poll(); goto L_06005A44;  // 06005C86 bra 0x06005A44 ; nop
L_06005C8A:
    c.r[3] = 0x06014C9Eu;  // 06005C8A mov.l 0x06005CF0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06005C90u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; poll(); if (x == 0x06014C9Eu) call(c, c.pr, 0x06014C9Eu); else call(c, c.pr, x); }  // 06005C8C jsr @r3 ; mov.b @r14+,r4
    poll(); goto L_06005A44;  // 06005C90 bra 0x06005A44 ; nop
L_06005C94:
    c.r[14] += 2;  // 06005C94 add #2,r14
L_06005C96:
    poll(); goto L_06005A44;  // 06005C96 bra 0x06005A44 ; nop
L_06005C9A:
    c.r[3] = 0x2u;  // 06005C9A mov #2,r3
    c.r[2] = 0x06096523u;  // 06005C9C mov.l 0x06005CF4,r2
    m.st8(c.r[2], c.r[3]);  // 06005C9E mov.b r3,@r2
    c.r[1] = 0x84u;  // 06005CA0 mov.w 0x06005CE2,r1
    c.r[15] += c.r[1];  // 06005CA2 add r1,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06005CA4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CA6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CA8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CAA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CAC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CAE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06005CB0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06005CB2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s132(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060059DEu: native_060059DE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
