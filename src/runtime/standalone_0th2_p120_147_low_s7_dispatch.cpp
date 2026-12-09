/// @file standalone_0th2_p120_147_low_s7_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 7.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x002E3B38.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:2590; per-operation guest PCs and source order are retained.
inline void native_002E3B38([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E3B38 mov.l r14,@-r15
    c.r[3] = 0x3u;  // 002E3B3A mov #3,r3
    c.r[2] = 0x06096523u;  // 002E3B3C mov.l 0x002E3B8C,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E3B3E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E3B40 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E3B42 sts.l pr,@-r15
    c.r[13] = 0x002FDF34u;  // 002E3B44 mov.l 0x002E3B90,r13
    c.r[15] -= 4;  // 002E3B46 add #-4,r15
    c.r[1] = 0x06096A4Au;  // 002E3B48 mov.l 0x002E3B94,r1
    m.st8(c.r[2], c.r[3]);  // 002E3B4A mov.b r3,@r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E3B4C mov.w @r1,r3
    m.st16(c.r[13], c.r[3]);  // 002E3B4E mov.w r3,@r13
    c.r[14] = 0x002FDF36u;  // 002E3B50 mov.l 0x002E3B88,r14
    c.r[0] = 0x06096A4Cu;  // 002E3B52 mov.l 0x002E3B98,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E3B54 mov.w @r0,r3
    c.pr = 0x002E3B5Au; m.st16(c.r[14], c.r[3]); poll(); call(c, c.pr, 0x002E36FCu);   // 002E3B56 bsr 0x002E36FC ; mov.w r3,@r14
L_002E3B5A:
    c.r[1] = 0x06096A2Eu;  // 002E3B5A mov.l 0x002E3B9C,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E3B5C mov.w @r1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E3B5E tst r2,r2
    if (!c.t) { poll(); goto L_002E3B5A; }  // 002E3B60 bf 0x002E3B5A
    goto L_002E3DA6;  // 002E3B62 bra 0x002E3DA6 ; nop
L_002E3BA0:
    c.r[2] = 0x06096514u;  // 002E3BA0 mov.l 0x002E3C98,r2
    c.r[1] = m.ld32(c.r[2]);  // 002E3BA2 mov.l @r2,r1
    c.r[3] = 0x06096A30u;  // 002E3BA4 mov.l 0x002E3C9C,r3
    m.st32(c.r[15], c.r[1]);  // 002E3BA6 mov.l r1,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3BA8 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E3BAA tst #16,r0
    if (!c.t) { goto L_002E3C14; }  // 002E3BAC bf 0x002E3C14
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3BAE mov.w @r13,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3BB0 mov.w @r3,r0
    c.t = (c.r[0] & 0x60u) == 0;  // 002E3BB2 tst #96,r0
    { const bool k = c.t; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]); if (k) { goto L_002E3C6A; } }  // 002E3BB4 bt/s 0x002E3C6A ; mov.w @r14,r4
    c.r[0] = 0x06096A4Au;  // 002E3BB8 mov.l 0x002E3CA0,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E3BBA mov.w @r0,r1
    c.t = c.r[5] == c.r[1];  // 002E3BBC cmp/eq r1,r5
    if (!c.t) { goto L_002E3BCC; }  // 002E3BBE bf 0x002E3BCC
    c.r[2] = 0x002FDF36u;  // 002E3BC0 mov.l 0x002E3CA4,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E3BC2 mov.w @r2,r1
    c.r[0] = 0x06096A4Cu;  // 002E3BC4 mov.l 0x002E3CA8,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E3BC6 mov.w @r0,r3
    c.t = c.r[1] == c.r[3];  // 002E3BC8 cmp/eq r3,r1
    if (c.t) { goto L_002E3C14; }  // 002E3BCA bt 0x002E3C14
L_002E3BCC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3BCC mov.w @r13,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E3BCE exts.w r4,r3
    c.r[1] = 0x06082E54u;  // 002E3BD0 mov.l 0x002E3CAC,r1
    c.r[0] <<= 2;  // 002E3BD2 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[1]);  // 002E3BD4 mov.l @(r0,r1),r2
    c.r[3] <<= 2;  // 002E3BD6 shll2 r3
    c.r[3] += c.r[2];  // 002E3BD8 add r2,r3
    c.r[0] = m.ld32(c.r[3]);  // 002E3BDA mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3BDC tst r0,r0
    if (c.t) { goto L_002E3C34; }  // 002E3BDE bt 0x002E3C34
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3BE0 mov.w @r13,r0
    c.r[0] <<= 2;  // 002E3BE2 shll2 r0
    c.r[3] = 0x06096A48u;  // 002E3BE4 mov.l 0x002E3CB0,r3
    c.r[0] <<= 2;  // 002E3BE6 shll2 r0
    c.r[1] = 0x002FD2A2u;  // 002E3BE8 mov.l 0x002E3CB4,r1
    c.r[0] += c.r[4];  // 002E3BEA add r4,r0
    m.st16(c.r[3], c.r[0]);  // 002E3BEC mov.w r0,@r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3BEE mov.w @r13,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3BF0 mov.w @r14,r2
    c.r[4] <<= 2;  // 002E3BF2 shll2 r4
    c.r[4] <<= 2;  // 002E3BF4 shll2 r4
    c.r[4] <<= 2;  // 002E3BF6 shll2 r4
    c.r[2] <<= 2;  // 002E3BF8 shll2 r2
    c.r[4] += c.r[1];  // 002E3BFA add r1,r4
    c.r[4] += c.r[2];  // 002E3BFC add r2,r4
    c.r[1] = 0x1u;  // 002E3BFE mov #1,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 002E3C00 mov.w @r4,r3
    c.r[2] = 0x06096A4Eu;  // 002E3C02 mov.l 0x002E3CB8,r2
    m.st16(c.r[2], c.r[3]);  // 002E3C04 mov.w r3,@r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 002E3C06 mov.w @(2,r4),r0
    c.r[3] = 0x06096A50u;  // 002E3C08 mov.l 0x002E3CBC,r3
    m.st16(c.r[3], c.r[0]);  // 002E3C0A mov.w r0,@r3
    c.r[2] = 0x06096A44u;  // 002E3C0C mov.l 0x002E3CC0,r2
    m.st8(c.r[2], c.r[12]);  // 002E3C0E mov.b r12,@r2
    c.r[0] = 0x06088B0Du;  // 002E3C10 mov.l 0x002E3CC4,r0
    m.st8(c.r[0], c.r[1]);  // 002E3C12 mov.b r1,@r0
L_002E3C14:
    c.r[3] = 0x06004ECAu;  // 002E3C14 mov.l 0x002E3CC8,r3
    c.r[7] = 0x49u;  // 002E3C16 mov #73,r7
    c.r[6] = 0x12u;  // 002E3C18 mov #18,r6
    c.r[5] = 0x48u;  // 002E3C1A mov #72,r5
    c.r[4] = c.r[7];  // 002E3C1C mov r7,r4
    { const uint32_t x = c.r[3]; c.pr = 0x002E3C22u; c.r[4] += 55; poll(); call(c, c.pr, x); }  // 002E3C1E jsr @r3 ; add #55,r4
    c.r[6] = 0x16u;  // 002E3C22 mov #22,r6
    c.r[2] = 0x06004ECAu;  // 002E3C24 mov.l 0x002E3CC8,r2
    c.r[5] = 0x27u;  // 002E3C26 mov #39,r5
    c.r[7] = 0x92u;  // 002E3C28 mov.w 0x002E3C90,r7
    c.r[4] = c.r[7];  // 002E3C2A mov r7,r4
    { const uint32_t x = c.r[2]; c.pr = 0x002E3C30u; c.r[4] += 66; poll(); call(c, c.pr, x); }  // 002E3C2C jsr @r2 ; add #66,r4
    goto L_002E3DAA;  // 002E3C30 bra 0x002E3DAA ; nop
L_002E3C34:
    c.r[3] = 0x06096A30u;  // 002E3C34 mov.l 0x002E3C9C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3C36 mov.w @r3,r0
    c.t = c.r[0] == 0x60u;  // 002E3C38 cmp/eq #96,r0
    if (!c.t) { goto L_002E3C6A; }  // 002E3C3A bf 0x002E3C6A
    c.r[0] = c.r[5];  // 002E3C3C mov r5,r0
    c.t = c.r[0] == 0x6u;  // 002E3C3E cmp/eq #6,r0
    if (!c.t) { goto L_002E3C6A; }  // 002E3C40 bf 0x002E3C6A
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E3C42 exts.w r4,r0
    c.t = c.r[0] == 0xFu;  // 002E3C44 cmp/eq #15,r0
    if (!c.t) { goto L_002E3C6A; }  // 002E3C46 bf 0x002E3C6A
    c.r[3] = 0x0601522Cu;  // 002E3C48 mov.l 0x002E3CCC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E3C4Eu; poll(); call(c, c.pr, x); }  // 002E3C4A jsr @r3 ; nop
    c.r[2] = 0x06014A74u;  // 002E3C4E mov.l 0x002E3CD0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E3C54u; poll(); call(c, c.pr, x); }  // 002E3C50 jsr @r2 ; nop
    c.r[3] = 0x06004AF0u;  // 002E3C54 mov.l 0x002E3CD4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E3C5Au; poll(); call(c, c.pr, x); }  // 002E3C56 jsr @r3 ; nop
    c.r[5] = 0x060D8000u;  // 002E3C5A mov.l 0x002E3CD8,r5
    c.r[4] = 0x002EC2C4u;  // 002E3C5C mov.l 0x002E3CDC,r4
    c.r[2] = 0x0600A0F8u;  // 002E3C5E mov.l 0x002E3CE0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E3C64u; poll(); call(c, c.pr, x); }  // 002E3C60 jsr @r2 ; nop
    c.r[3] = 0x060D8000u;  // 002E3C64 mov.l 0x002E3CD8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E3C6Au; poll(); call(c, c.pr, x); }  // 002E3C66 jsr @r3 ; nop
L_002E3C6A:
    c.r[4] = 0x180Fu;  // 002E3C6A mov.w 0x002E3C92,r4
    c.pr = 0x002E3C70u; poll(); call(c, c.pr, 0x002E3668u);   // 002E3C6C bsr 0x002E3668 ; nop
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 002E3C70 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3C72 tst r0,r0
    if (!c.t) { goto L_002E3C7A; }  // 002E3C74 bf 0x002E3C7A
    goto L_002E3D9C;  // 002E3C76 bra 0x002E3D9C ; nop
L_002E3C7A:
    c.r[2] = 0x06096A2Eu;  // 002E3C7A mov.l 0x002E3CE4,r2
    c.r[1] = 0x800u;  // 002E3C7C mov.w 0x002E3C94,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E3C7E mov.w @r2,r3
    c.t = (c.r[3] & c.r[1]) == 0;  // 002E3C80 tst r1,r3
    if (c.t) { goto L_002E3CF4; }  // 002E3C82 bt 0x002E3CF4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3C84 mov.w @r13,r0
    c.t = c.r[0] == 0x6u;  // 002E3C86 cmp/eq #6,r0
    c.r[4] = c.r[0];  // 002E3C88 mov r0,r4
    if (!c.t) { goto L_002E3CE8; }  // 002E3C8A bf 0x002E3CE8
    c.r[3] = 0x0u; goto L_002E3CEC;  // 002E3C8C bra 0x002E3CEC ; mov #0,r3
L_002E3CE8:
    c.r[3] = c.r[4];  // 002E3CE8 mov r4,r3
    c.r[3] += 1;  // 002E3CEA add #1,r3
L_002E3CEC:
    c.pr = 0x002E3CF0u; m.st16(c.r[13], c.r[3]); poll(); call(c, c.pr, 0x002E36FCu);   // 002E3CEC bsr 0x002E36FC ; mov.w r3,@r13
    goto L_002E3D0E;  // 002E3CF0 bra 0x002E3D0E ; nop
L_002E3CF4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E3CF4 mov.w @r2,r0
    c.r[3] = 0x1000u;  // 002E3CF6 mov.w 0x002E3DC2,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 002E3CF8 tst r3,r0
    if (c.t) { goto L_002E3D0E; }  // 002E3CFA bt 0x002E3D0E
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3CFC mov.w @r13,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E3CFE tst r4,r4
    if (!c.t) { goto L_002E3D06; }  // 002E3D00 bf 0x002E3D06
    c.r[3] = 0x6u; goto L_002E3D0A;  // 002E3D02 bra 0x002E3D0A ; mov #6,r3
L_002E3D06:
    c.r[3] = c.r[4];  // 002E3D06 mov r4,r3
    c.r[3] -= 1;  // 002E3D08 add #-1,r3
L_002E3D0A:
    c.pr = 0x002E3D0Eu; m.st16(c.r[13], c.r[3]); poll(); call(c, c.pr, 0x002E36FCu);   // 002E3D0A bsr 0x002E36FC ; mov.w r3,@r13
L_002E3D0E:
    c.r[4] = 0x5u;  // 002E3D0E mov #5,r4
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D10 mov.w @r14,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D12 mov.w @r14,r0
    c.r[3] = 0x06096A2Eu;  // 002E3D14 mov.l 0x002E3DC4,r3
    c.r[0] &= 0xCu;  // 002E3D16 and #12,r0
    c.r[5] = c.r[0];  // 002E3D18 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3D1A mov.w @r3,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 002E3D1C tst #8,r0
    { const bool k = c.t; c.r[7] += 1; if (k) { goto L_002E3D32; } }  // 002E3D1E bt/s 0x002E3D32 ; add #1,r7
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3D22 mov.w @r13,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[4];  // 002E3D24 cmp/ge r4,r2
    if (c.t) { goto L_002E3D6A; }  // 002E3D26 bt 0x002E3D6A
    c.r[3] = 0x3u;  // 002E3D28 mov #3,r3
    c.r[7] &= c.r[3];  // 002E3D2A and r3,r7
    c.r[7] |= c.r[5];  // 002E3D2C or r5,r7
    m.st16(c.r[14], c.r[7]); goto L_002E3D8C;  // 002E3D2E bra 0x002E3D8C ; mov.w r7,@r14
L_002E3D32:
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D32 mov.w @r14,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3D34 mov.w @r3,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 002E3D36 tst #4,r0
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_002E3D4C; } }  // 002E3D38 bt/s 0x002E3D4C ; add #-1,r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3D3C mov.w @r13,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[4];  // 002E3D3E cmp/ge r4,r2
    if (c.t) { goto L_002E3D94; }  // 002E3D40 bt 0x002E3D94
    c.r[3] = 0x3u;  // 002E3D42 mov #3,r3
    c.r[6] &= c.r[3];  // 002E3D44 and r3,r6
    c.r[6] |= c.r[5];  // 002E3D46 or r5,r6
    m.st16(c.r[14], c.r[6]); goto L_002E3D8C;  // 002E3D48 bra 0x002E3D8C ; mov.w r6,@r14
L_002E3D4C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D4C mov.w @r14,r0
    c.r[0] &= 0x3u;  // 002E3D4E and #3,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3D50 mov.w @r3,r2
    c.r[5] = c.r[0];  // 002E3D52 mov r0,r5
    c.t = (c.r[2] & c.r[12]) == 0;  // 002E3D54 tst r12,r2
    if (c.t) { goto L_002E3D76; }  // 002E3D56 bt 0x002E3D76
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3D58 mov.w @r13,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[4];  // 002E3D5A cmp/ge r4,r1
    if (c.t) { goto L_002E3D6A; }  // 002E3D5C bt 0x002E3D6A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D5E mov.w @r14,r0
    c.r[0] += 4;  // 002E3D60 add #4,r0
    c.r[0] &= 0xCu;  // 002E3D62 and #12,r0
    c.r[0] |= c.r[5];  // 002E3D64 or r5,r0
    m.st16(c.r[14], c.r[0]); goto L_002E3D8C;  // 002E3D66 bra 0x002E3D8C ; mov.w r0,@r14
L_002E3D6A:
    c.r[2] = 0xFu;  // 002E3D6A mov #15,r2
    c.r[7] &= c.r[2];  // 002E3D6C and r2,r7
    c.pr = 0x002E3D72u; m.st16(c.r[14], c.r[7]); poll(); call(c, c.pr, 0x002E36FCu);   // 002E3D6E bsr 0x002E36FC ; mov.w r7,@r14
    goto L_002E3D9C;  // 002E3D72 bra 0x002E3D9C ; nop
L_002E3D76:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3D76 mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 002E3D78 tst #1,r0
    if (c.t) { goto L_002E3D9C; }  // 002E3D7A bt 0x002E3D9C
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E3D7C mov.w @r13,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[4];  // 002E3D7E cmp/ge r4,r2
    if (c.t) { goto L_002E3D94; }  // 002E3D80 bt 0x002E3D94
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E3D82 mov.w @r14,r0
    c.r[0] -= 4;  // 002E3D84 add #-4,r0
    c.r[0] &= 0xCu;  // 002E3D86 and #12,r0
    c.r[0] |= c.r[5];  // 002E3D88 or r5,r0
    m.st16(c.r[14], c.r[0]);  // 002E3D8A mov.w r0,@r14
L_002E3D8C:
    c.pr = 0x002E3D90u; poll(); call(c, c.pr, 0x002E36FCu);   // 002E3D8C bsr 0x002E36FC ; nop
    goto L_002E3D9C;  // 002E3D90 bra 0x002E3D9C ; nop
L_002E3D94:
    c.r[2] = 0xFu;  // 002E3D94 mov #15,r2
    c.r[6] &= c.r[2];  // 002E3D96 and r2,r6
    c.pr = 0x002E3D9Cu; m.st16(c.r[14], c.r[6]); poll(); call(c, c.pr, 0x002E36FCu);   // 002E3D98 bsr 0x002E36FC ; mov.w r6,@r14
L_002E3D9C:
    c.r[1] = 0x06096514u;  // 002E3D9C mov.l 0x002E3DC8,r1
    c.r[3] = m.ld32(c.r[1]);  // 002E3D9E mov.l @r1,r3
    c.r[2] = m.ld32(c.r[15]);  // 002E3DA0 mov.l @r15,r2
    c.t = c.r[2] == c.r[3];  // 002E3DA2 cmp/eq r3,r2
    if (c.t) { poll(); goto L_002E3D9C; }  // 002E3DA4 bt 0x002E3D9C
L_002E3DA6:
    c.r[12] = 0x2u; poll(); goto L_002E3BA0;  // 002E3DA6 bra 0x002E3BA0 ; mov #2,r12
L_002E3DAA:
    c.r[3] = 0x06096A2Eu;  // 002E3DAA mov.l 0x002E3DC4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E3DAC mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3DAE tst r0,r0
    if (!c.t) { poll(); goto L_002E3DAA; }  // 002E3DB0 bf 0x002E3DAA
    c.r[2] = 0x06096523u;  // 002E3DB2 mov.l 0x002E3DCC,r2
    m.st8(c.r[2], c.r[12]);  // 002E3DB4 mov.b r12,@r2
    c.r[15] += 4;  // 002E3DB6 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E3DB8 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3DBA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3DBC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E3DBE rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s7(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E3B38u: native_002E3B38(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
