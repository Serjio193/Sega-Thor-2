/// @file standalone_0th2_p120_147_low_s17_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 17.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact AOT body at TH2.LOW guest PC 0x002EBA64.
/// @param c Master SH-2 state, including guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and preserves indirect fallback.
inline void native_002EBA64([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
L_002EBA64:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002EBA64 mov.l r14,@-r15
L_002EBA66:
    c.r[0] = 0x67u;  // 002EBA66 mov #103,r0
L_002EBA68:
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002EBA68 mov.l r13,@-r15
L_002EBA6A:
    c.r[14] = c.r[4];  // 002EBA6A mov r4,r14
L_002EBA6C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002EBA6C mov.l r12,@-r15
L_002EBA6E:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002EBA6E sts.l pr,@-r15
L_002EBA70:
    c.r[12] = 0xD4u;  // 002EBA70 mov.w 0x002EBA8C,r12
L_002EBA72:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 002EBA72 mov.b @(r0,r14),r0
L_002EBA74:
    c.t = c.r[0] == 0x2u;  // 002EBA74 cmp/eq #2,r0
L_002EBA76:
    { const bool k = !c.t; c.r[12] += c.r[14]; if (k) { goto L_002EBAAC; } }  // 002EBA76 bf/s 0x002EBAAC ; add r14,r12
L_002EBA7A:
    c.r[6] = 0x20u;  // 002EBA7A mov #32,r6
L_002EBA7C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002EBA7C lds.l @r15+,pr
L_002EBA7E:
    c.r[5] = 0x4Du;  // 002EBA7E mov #77,r5
L_002EBA80:
    c.r[2] = 0x06013924u;  // 002EBA80 mov.l 0x002EBAA8,r2
L_002EBA82:
    c.r[4] = c.r[14];  // 002EBA82 mov r14,r4
L_002EBA84:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBA84 mov.l @r15+,r12
L_002EBA86:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBA86 mov.l @r15+,r13
L_002EBA88:
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, x); return; }  // 002EBA88 jmp @r2 ; mov.l @r15+,r14
L_002EBAAC:
    c.r[0] = 0x1Eu;  // 002EBAAC mov #30,r0
L_002EBAAE:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 002EBAAE mov.b @(r0,r14),r2
L_002EBAB0:
    c.t = (c.r[2] & c.r[2]) == 0;  // 002EBAB0 tst r2,r2
L_002EBAB2:
    if (c.t) { goto L_002EBAFC; }  // 002EBAB2 bt 0x002EBAFC
L_002EBAB4:
    c.r[3] = 0x0u;  // 002EBAB4 mov #0,r3
L_002EBAB6:
    c.r[0] = 0x5Cu;  // 002EBAB6 mov #92,r0
L_002EBAB8:
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 002EBAB8 mov.b r3,@(r0,r14)
L_002EBABA:
    c.r[0] = 0x1Eu;  // 002EBABA mov #30,r0
L_002EBABC:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 002EBABC mov.b @(r0,r14),r0
L_002EBABE:
    m.st8(c.r[12] + 6, c.r[0]);  // 002EBABE mov.b r0,@(6,r12)
L_002EBAC0:
    c.r[0] = 0x1Eu;  // 002EBAC0 mov #30,r0
L_002EBAC2:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 002EBAC2 mov.b @(r0,r14),r0
L_002EBAC4:
    c.t = c.r[0] == 0x1u;  // 002EBAC4 cmp/eq #1,r0
L_002EBAC6:
    { const bool k = !c.t; c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 4); if (k) { goto L_002EBACE; } }  // 002EBAC6 bf/s 0x002EBACE ; mov.w @(4,r12),r0
L_002EBACA:
    c.r[13] = 0x0u; goto L_002EBAD0;  // 002EBACA bra 0x002EBAD0 ; mov #0,r13
L_002EBACE:
    c.r[13] = 0x1u;  // 002EBACE mov #1,r13
L_002EBAD0:
    c.r[3] = 0x06018250u;  // 002EBAD0 mov.l 0x002EBBC0,r3
L_002EBAD2:
    { const uint32_t x = c.r[3]; c.pr = 0x002EBAD6u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x); }  // 002EBAD2 jsr @r3 ; mov r0,r4
L_002EBAD6:
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EBAD6 tst r0,r0
L_002EBAD8:
    if (c.t) { goto L_002EBAE4; }  // 002EBAD8 bt 0x002EBAE4
L_002EBADA:
    c.t = (c.r[13] & c.r[13]) == 0;  // 002EBADA tst r13,r13
L_002EBADC:
    if (!c.t) { goto L_002EBAE2; }  // 002EBADC bf 0x002EBAE2
L_002EBADE:
    c.r[13] = 0x1u; goto L_002EBAE4;  // 002EBADE bra 0x002EBAE4 ; mov #1,r13
L_002EBAE2:
    c.r[13] = 0x0u;  // 002EBAE2 mov #0,r13
L_002EBAE4:
    c.r[6] = 0x002FDB44u;  // 002EBAE4 mov.l 0x002EBBC4,r6
L_002EBAE6:
    c.r[5] = c.r[13];  // 002EBAE6 mov r13,r5
L_002EBAE8:
    c.r[2] = 0x0601BF98u;  // 002EBAE8 mov.l 0x002EBBC8,r2
L_002EBAEA:
    { const uint32_t x = c.r[2]; c.pr = 0x002EBAEEu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002EBAEA jsr @r2 ; mov r14,r4
L_002EBAEE:
    c.r[3] = 0x1u;  // 002EBAEE mov #1,r3
L_002EBAF0:
    c.r[0] = 0x67u;  // 002EBAF0 mov #103,r0
L_002EBAF2:
    c.r[2] = 0x0u;  // 002EBAF2 mov #0,r2
L_002EBAF4:
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 002EBAF4 mov.b r3,@(r0,r14)
L_002EBAF6:
    c.r[0] = 0x1Eu;  // 002EBAF6 mov #30,r0
L_002EBAF8:
    m.st8(c.r[0] + c.r[14], c.r[2]); goto L_002EBB1E;  // 002EBAF8 bra 0x002EBB1E ; mov.b r2,@(r0,r14)
L_002EBAFC:
    c.r[2] = 0x0601A94Au;  // 002EBAFC mov.l 0x002EBBCC,r2
L_002EBAFE:
    { const uint32_t x = c.r[2]; c.pr = 0x002EBB02u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002EBAFE jsr @r2 ; mov r14,r4
L_002EBB02:
    c.r[3] = 0x06018090u;  // 002EBB02 mov.l 0x002EBBD0,r3
L_002EBB04:
    { const uint32_t x = c.r[3]; c.pr = 0x002EBB08u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002EBB04 jsr @r3 ; mov r14,r4
L_002EBB08:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002EBB08 lds.l @r15+,pr
L_002EBB0A:
    c.r[0] = 0x7Eu;  // 002EBB0A mov #126,r0
L_002EBB0C:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBB0C mov.l @r15+,r12
L_002EBB0E:
    c.r[4] = c.r[14];  // 002EBB0E mov r14,r4
L_002EBB10:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 002EBB10 mov.w @(r0,r14),r2
L_002EBB12:
    c.r[2] <<= 2;  // 002EBB12 shll2 r2
L_002EBB14:
    c.r[0] = 0x002FDB44u;  // 002EBB14 mov.l 0x002EBBC4,r0
L_002EBB16:
    c.r[3] = m.ld32(c.r[0] + c.r[2]);  // 002EBB16 mov.l @(r0,r2),r3
L_002EBB18:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBB18 mov.l @r15+,r13
L_002EBB1A:
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); switch (x) {
        case 0x002EBA64u: goto L_002EBA64;
        case 0x002EBA66u: goto L_002EBA66;
        case 0x002EBA68u: goto L_002EBA68;
        case 0x002EBA6Au: goto L_002EBA6A;
        case 0x002EBA6Cu: goto L_002EBA6C;
        case 0x002EBA6Eu: goto L_002EBA6E;
        case 0x002EBA70u: goto L_002EBA70;
        case 0x002EBA72u: goto L_002EBA72;
        case 0x002EBA74u: goto L_002EBA74;
        case 0x002EBA76u: goto L_002EBA76;
        case 0x002EBA7Au: goto L_002EBA7A;
        case 0x002EBA7Cu: goto L_002EBA7C;
        case 0x002EBA7Eu: goto L_002EBA7E;
        case 0x002EBA80u: goto L_002EBA80;
        case 0x002EBA82u: goto L_002EBA82;
        case 0x002EBA84u: goto L_002EBA84;
        case 0x002EBA86u: goto L_002EBA86;
        case 0x002EBA88u: goto L_002EBA88;
        case 0x002EBAACu: goto L_002EBAAC;
        case 0x002EBAAEu: goto L_002EBAAE;
        case 0x002EBAB0u: goto L_002EBAB0;
        case 0x002EBAB2u: goto L_002EBAB2;
        case 0x002EBAB4u: goto L_002EBAB4;
        case 0x002EBAB6u: goto L_002EBAB6;
        case 0x002EBAB8u: goto L_002EBAB8;
        case 0x002EBABAu: goto L_002EBABA;
        case 0x002EBABCu: goto L_002EBABC;
        case 0x002EBABEu: goto L_002EBABE;
        case 0x002EBAC0u: goto L_002EBAC0;
        case 0x002EBAC2u: goto L_002EBAC2;
        case 0x002EBAC4u: goto L_002EBAC4;
        case 0x002EBAC6u: goto L_002EBAC6;
        case 0x002EBACAu: goto L_002EBACA;
        case 0x002EBACEu: goto L_002EBACE;
        case 0x002EBAD0u: goto L_002EBAD0;
        case 0x002EBAD2u: goto L_002EBAD2;
        case 0x002EBAD6u: goto L_002EBAD6;
        case 0x002EBAD8u: goto L_002EBAD8;
        case 0x002EBADAu: goto L_002EBADA;
        case 0x002EBADCu: goto L_002EBADC;
        case 0x002EBADEu: goto L_002EBADE;
        case 0x002EBAE2u: goto L_002EBAE2;
        case 0x002EBAE4u: goto L_002EBAE4;
        case 0x002EBAE6u: goto L_002EBAE6;
        case 0x002EBAE8u: goto L_002EBAE8;
        case 0x002EBAEAu: goto L_002EBAEA;
        case 0x002EBAEEu: goto L_002EBAEE;
        case 0x002EBAF0u: goto L_002EBAF0;
        case 0x002EBAF2u: goto L_002EBAF2;
        case 0x002EBAF4u: goto L_002EBAF4;
        case 0x002EBAF6u: goto L_002EBAF6;
        case 0x002EBAF8u: goto L_002EBAF8;
        case 0x002EBAFCu: goto L_002EBAFC;
        case 0x002EBAFEu: goto L_002EBAFE;
        case 0x002EBB02u: goto L_002EBB02;
        case 0x002EBB04u: goto L_002EBB04;
        case 0x002EBB08u: goto L_002EBB08;
        case 0x002EBB0Au: goto L_002EBB0A;
        case 0x002EBB0Cu: goto L_002EBB0C;
        case 0x002EBB0Eu: goto L_002EBB0E;
        case 0x002EBB10u: goto L_002EBB10;
        case 0x002EBB12u: goto L_002EBB12;
        case 0x002EBB14u: goto L_002EBB14;
        case 0x002EBB16u: goto L_002EBB16;
        case 0x002EBB18u: goto L_002EBB18;
        case 0x002EBB1Au: goto L_002EBB1A;
        case 0x002EBB1Eu: goto L_002EBB1E;
        case 0x002EBB20u: goto L_002EBB20;
        case 0x002EBB22u: goto L_002EBB22;
        case 0x002EBB24u: goto L_002EBB24;
        default: tail(c, x); return; } }  // 002EBB1A jmp @r3 ; mov.l @r15+,r14
L_002EBB1E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002EBB1E lds.l @r15+,pr
L_002EBB20:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBB20 mov.l @r15+,r12
L_002EBB22:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EBB22 mov.l @r15+,r13
L_002EBB24:
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002EBB24 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact TH2.LOW Master SH-2 body at guest PC 0x002E985C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_002E985C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E985C mov.l r13,@-r15
    c.r[3] = 0x0112A880u;  // 002E985E mov.l 0x002E9908,r3
    c.t = c.r[4] > c.r[3];  // 002E9860 cmp/hi r3,r4
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_002E9882; } }  // 002E9862 bf/s 0x002E9882 ; mov #0,r13
    c.r[6] = 0x39u;  // 002E9866 mov #57,r6
    m.st8(c.r[5], c.r[6]);  // 002E9868 mov.b r6,@r5
    c.r[2] = 0x3Au;  // 002E986A mov #58,r2
    c.r[5] += 1;  // 002E986C add #1,r5
    m.st8(c.r[5], c.r[6]);  // 002E986E mov.b r6,@r5
    c.r[5] += 1;  // 002E9870 add #1,r5
    m.st8(c.r[5], c.r[2]);  // 002E9872 mov.b r2,@r5
    c.r[5] += 1;  // 002E9874 add #1,r5
    c.r[2] = 0x35u;  // 002E9876 mov #53,r2
    m.st8(c.r[5], c.r[2]);  // 002E9878 mov.b r2,@r5
    c.r[5] += 1;  // 002E987A add #1,r5
    m.st8(c.r[5], c.r[6]);  // 002E987C mov.b r6,@r5
    c.r[5] += 1;  // 002E987E add #1,r5
    m.st8(c.r[5], c.r[13]);  // 002E9880 mov.b r13,@r5
L_002E9882:
    c.r[6] = 0x0002BF20u;  // 002E9882 mov.l 0x002E990C,r6
    c.t = c.r[4] >= c.r[6];  // 002E9884 cmp/hs r6,r4
    { const bool k = !c.t; c.r[7] = c.r[13]; if (k) { goto L_002E9892; } }  // 002E9886 bf/s 0x002E9892 ; mov r13,r7
L_002E988A:
    c.r[4] -= c.r[6];  // 002E988A sub r6,r4
    c.t = c.r[4] >= c.r[6];  // 002E988C cmp/hs r6,r4
    { const bool k = c.t; c.r[7] += 1; if (k) { poll(); goto L_002E988A; } }  // 002E988E bt/s 0x002E988A ; add #1,r7
L_002E9892:
    c.r[6] = 0xAu;  // 002E9892 mov #10,r6
    c.r[3] = c.r[7] & 0xFFu;  // 002E9894 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E9896 cmp/ge r6,r3
    { const bool k = !c.t; c.r[0] = c.r[13]; if (k) { goto L_002E98A6; } }  // 002E9898 bf/s 0x002E98A6 ; mov r13,r0
L_002E989C:
    c.r[7] -= 10;  // 002E989C add #-10,r7
    c.r[3] = c.r[7] & 0xFFu;  // 002E989E extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98A0 cmp/ge r6,r3
    { const bool k = c.t; c.r[0] += 1; if (k) { poll(); goto L_002E989C; } }  // 002E98A2 bt/s 0x002E989C ; add #1,r0
L_002E98A6:
    c.r[0] += 48;  // 002E98A6 add #48,r0
    m.st8(c.r[5], c.r[0]);  // 002E98A8 mov.b r0,@r5
    c.r[7] += 48;  // 002E98AA add #48,r7
    c.r[0] = 0xBB8u;  // 002E98AC mov.w 0x002E98EC,r0
    c.r[5] += 1;  // 002E98AE add #1,r5
    m.st8(c.r[5], c.r[7]);  // 002E98B0 mov.b r7,@r5
    c.r[2] = 0x3Au;  // 002E98B2 mov #58,r2
    c.r[5] += 1;  // 002E98B4 add #1,r5
    c.r[7] = c.r[13];  // 002E98B6 mov r13,r7
    m.st8(c.r[5], c.r[2]);  // 002E98B8 mov.b r2,@r5
    c.t = c.r[4] >= c.r[0];  // 002E98BA cmp/hs r0,r4
    { const bool k = !c.t; c.r[5] += 1; if (k) { goto L_002E98C8; } }  // 002E98BC bf/s 0x002E98C8 ; add #1,r5
L_002E98C0:
    c.r[4] -= c.r[0];  // 002E98C0 sub r0,r4
    c.t = c.r[4] >= c.r[0];  // 002E98C2 cmp/hs r0,r4
    { const bool k = c.t; c.r[7] += 1; if (k) { poll(); goto L_002E98C0; } }  // 002E98C4 bt/s 0x002E98C0 ; add #1,r7
L_002E98C8:
    c.r[3] = c.r[7] & 0xFFu;  // 002E98C8 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98CA cmp/ge r6,r3
    { const bool k = !c.t; c.r[4] = c.r[13]; if (k) { goto L_002E98DA; } }  // 002E98CC bf/s 0x002E98DA ; mov r13,r4
L_002E98D0:
    c.r[7] -= 10;  // 002E98D0 add #-10,r7
    c.r[3] = c.r[7] & 0xFFu;  // 002E98D2 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98D4 cmp/ge r6,r3
    { const bool k = c.t; c.r[4] += 1; if (k) { poll(); goto L_002E98D0; } }  // 002E98D6 bt/s 0x002E98D0 ; add #1,r4
L_002E98DA:
    c.r[4] += 48;  // 002E98DA add #48,r4
    m.st8(c.r[5], c.r[4]);  // 002E98DC mov.b r4,@r5
    c.r[7] += 48;  // 002E98DE add #48,r7
    c.r[5] += 1;  // 002E98E0 add #1,r5
    m.st8(c.r[5], c.r[7]);  // 002E98E2 mov.b r7,@r5
    c.r[5] += 1;  // 002E98E4 add #1,r5
    m.st8(c.r[5], c.r[13]);  // 002E98E6 mov.b r13,@r5
    { const uint32_t x = c.pr; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E98E8 rts ; mov.l @r15+,r13
}

} // namespace

bool dispatch_0th2_p120_147_low_s17(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002EBA64u: native_002EBA64(c, m, call, tail, poll); return true;
        case 0x002E985Cu: native_002E985C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
