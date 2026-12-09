/// @file standalone_0th2_p120_147_low_s14_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 14.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x002E2854.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_th2_low_000.cpp.
inline void native_002E2854([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E2854 mov.l r14,@-r15
    c.r[3] = 0x0u;  // 002E2856 mov #0,r3
    c.r[1] = 0x06096523u;  // 002E2858 mov.l 0x002E2928,r1
    c.r[2] = 0x3u;  // 002E285A mov #3,r2
    c.r[0] = 0x06088AF2u;  // 002E285C mov.l 0x002E292C,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E285E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E2860 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E2862 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E2864 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E2866 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E2868 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E286A sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 002E286C sts.l macl,@-r15
    c.r[15] -= 24;  // 002E286E add #-24,r15
    m.st32(c.r[15], c.r[3]);  // 002E2870 mov.l r3,@r15
    m.st8(c.r[1], c.r[2]);  // 002E2872 mov.b r2,@r1
    m.st8(c.r[0], c.r[3]);  // 002E2874 mov.b r3,@r0
    c.r[2] = c.r[3];  // 002E2876 mov r3,r2
    c.r[3] = 0x06088AF3u;  // 002E2878 mov.l 0x002E2930,r3
    c.pr = 0x002E287Eu; m.st8(c.r[3], c.r[2]); poll(); call(c, c.pr, 0x002E2374u);   // 002E287A bsr 0x002E2374 ; mov.b r2,@r3
    c.r[0] = 0x06096514u;  // 002E287E mov.l 0x002E2934,r0
    c.r[4] = m.ld32(c.r[0]);  // 002E2880 mov.l @r0,r4
L_002E2882:
    c.r[3] = 0x06096514u;  // 002E2882 mov.l 0x002E2934,r3
    c.r[2] = m.ld32(c.r[3]);  // 002E2884 mov.l @r3,r2
    c.t = c.r[4] == c.r[2];  // 002E2886 cmp/eq r2,r4
    if (c.t) { poll(); goto L_002E2882; }  // 002E2888 bt 0x002E2882
    c.r[11] = 0x06096A60u;  // 002E288A mov.l 0x002E2938,r11
    c.r[10] = 0x06096A64u;  // 002E288C mov.l 0x002E293C,r10
    c.r[3] = m.ld32(c.r[11]);  // 002E288E mov.l @r11,r3
    c.r[2] = 0x0600A384u;  // 002E2890 mov.l 0x002E2940,r2
    m.st32(c.r[15] + 20, c.r[3]);  // 002E2892 mov.l r3,@(20,r15)
    c.r[3] = m.ld32(c.r[10]);  // 002E2894 mov.l @r10,r3
    m.st32(c.r[15] + 16, c.r[3]);  // 002E2896 mov.l r3,@(16,r15)
    { const uint32_t x = c.r[2]; c.pr = 0x002E289Cu; poll(); call(c, c.pr, x); }  // 002E2898 jsr @r2 ; nop
    c.r[8] = 0x1u;  // 002E289C mov #1,r8
    c.r[9] = 0xFu;  // 002E289E mov #15,r9
    c.r[12] = c.r[15];  // 002E28A0 mov r15,r12
    c.r[12] += 12;  // 002E28A2 add #12,r12
    c.r[13] = c.r[15];  // 002E28A4 mov r15,r13
    c.r[13] += 8;  // 002E28A6 add #8,r13
    c.r[14] = c.r[15];  // 002E28A8 mov r15,r14
    c.r[14] += 4;  // 002E28AA add #4,r14
L_002E28AC:
    c.r[2] = 0x06096520u;  // 002E28AC mov.l 0x002E2944,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002E28AE mov.b @r2,r3
    c.t = (int32_t)c.r[3] > 0;  // 002E28B0 cmp/pl r3
    if (c.t) { poll(); goto L_002E28AC; }  // 002E28B2 bt 0x002E28AC
    c.r[4] = 0x060ABEA0u;  // 002E28B4 mov.l 0x002E2948,r4
    c.r[2] = 0x06005164u;  // 002E28B6 mov.l 0x002E294C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E28BCu; poll(); call(c, c.pr, x); }  // 002E28B8 jsr @r2 ; nop
    c.r[3] = 0x0600AE92u;  // 002E28BC mov.l 0x002E2950,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E28C2u; poll(); call(c, c.pr, x); }  // 002E28BE jsr @r3 ; nop
    c.r[0] = m.ld32(c.r[15]);  // 002E28C2 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E28C4 tst r0,r0
    if (c.t) { goto L_002E2904; }  // 002E28C6 bt 0x002E2904
    c.r[3] = 0x060750E4u;  // 002E28C8 mov.l 0x002E2954,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E28CEu; c.r[4] = 0x10u; poll(); call(c, c.pr, x); }  // 002E28CA jsr @r3 ; mov #16,r4
    c.r[6] = 0x0u;  // 002E28CE mov #0,r6
    c.r[5] = m.ld32(c.r[10]);  // 002E28D0 mov.l @r10,r5
    c.r[2] = 0x06075114u;  // 002E28D2 mov.l 0x002E2958,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E28D8u; c.r[4] = m.ld32(c.r[11]); poll(); call(c, c.pr, x); }  // 002E28D4 jsr @r2 ; mov.l @r11,r4
    c.r[3] = 0x060750F8u;  // 002E28D8 mov.l 0x002E295C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E28DEu; poll(); call(c, c.pr, x); }  // 002E28DA jsr @r3 ; nop
    c.r[3] = 0x06096A45u;  // 002E28DE mov.l 0x002E2960,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E28E0 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E28E2 tst r0,r0
    if (c.t) { goto L_002E2904; }  // 002E28E4 bt 0x002E2904
    c.r[2] = 0x06096A46u;  // 002E28E6 mov.l 0x002E2964,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002E28E8 mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E28EA tst r0,r0
    if (c.t) { goto L_002E2904; }  // 002E28EC bt 0x002E2904
    c.r[3] = 0x060750E4u;  // 002E28EE mov.l 0x002E2954,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E28F4u; c.r[4] = 0x8u; poll(); call(c, c.pr, x); }  // 002E28F0 jsr @r3 ; mov #8,r4
    c.r[5] = m.ld32(c.r[10]);  // 002E28F4 mov.l @r10,r5
    c.r[6] = 0x0u;  // 002E28F6 mov #0,r6
    c.r[2] = 0x06075114u;  // 002E28F8 mov.l 0x002E2958,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E28FEu; c.r[4] = m.ld32(c.r[11]); poll(); call(c, c.pr, x); }  // 002E28FA jsr @r2 ; mov.l @r11,r4
    c.r[3] = 0x060750F8u;  // 002E28FE mov.l 0x002E295C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2904u; poll(); call(c, c.pr, x); }  // 002E2900 jsr @r3 ; nop
L_002E2904:
    c.r[3] = 0x06096521u;  // 002E2904 mov.l 0x002E2968,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E2906 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E2908 tst r0,r0
    if (!c.t) { poll(); goto L_002E2904; }  // 002E290A bf 0x002E2904
    c.r[3] = 0x06096A30u;  // 002E290C mov.l 0x002E296C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E290E mov.w @r3,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 002E2910 tst #128,r0
    if (c.t) { goto L_002E2918; }  // 002E2912 bt 0x002E2918
    goto L_002E2B8C;  // 002E2914 bra 0x002E2B8C ; nop
L_002E2918:
    c.r[2] = 0x06096A2Eu;  // 002E2918 mov.l 0x002E2970,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E291A mov.w @r2,r3
    c.r[1] = 0xF0u;  // 002E291C mov.w 0x002E2926,r1
    c.t = c.r[3] == c.r[1];  // 002E291E cmp/eq r1,r3
    if (!c.t) { goto L_002E2974; }  // 002E2920 bf 0x002E2974
    c.r[0] = 0x1u; goto L_002E2C0C;  // 002E2922 bra 0x002E2C0C ; mov #1,r0
L_002E2974:
    c.r[3] = 0x06096A30u;  // 002E2974 mov.l 0x002E2A88,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2976 mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E2978 tst #32,r0
    if (c.t) { goto L_002E2984; }  // 002E297A bt 0x002E2984
    c.r[2] = 0x06088AF2u;  // 002E297C mov.l 0x002E2A8C,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002E297E mov.b @r2,r0
    c.r[0] ^= 0x1u;  // 002E2980 xor #1,r0
    m.st8(c.r[2], c.r[0]);  // 002E2982 mov.b r0,@r2
L_002E2984:
    c.r[2] = 0x06088AF2u;  // 002E2984 mov.l 0x002E2A8C,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002E2986 mov.b @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E2988 tst r3,r3
    if (!c.t) { goto L_002E299E; }  // 002E298A bf 0x002E299E
    c.r[0] = 0x06096A30u;  // 002E298C mov.l 0x002E2A88,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E298E mov.w @r0,r1
    c.r[3] = 0x100u;  // 002E2990 mov.w 0x002E2A7E,r3
    c.t = (c.r[1] & c.r[3]) == 0;  // 002E2992 tst r3,r1
    if (c.t) { goto L_002E299E; }  // 002E2994 bt 0x002E299E
    c.r[3] = 0x06088AF3u;  // 002E2996 mov.l 0x002E2A90,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E2998 mov.b @r3,r0
    c.r[0] ^= 0x1u;  // 002E299A xor #1,r0
    m.st8(c.r[3], c.r[0]);  // 002E299C mov.b r0,@r3
L_002E299E:
    c.r[2] = 0x0u;  // 002E299E mov #0,r2
    c.r[4] = 0x002EC13Au;  // 002E29A0 mov.l 0x002E2A94,r4
    m.st32(c.r[13], c.r[2]);  // 002E29A2 mov.l r2,@r13
    m.st32(c.r[12], c.r[2]);  // 002E29A4 mov.l r2,@r12
    c.r[3] = 0x06096A2Eu;  // 002E29A6 mov.l 0x002E2A98,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E29A8 mov.w @r3,r0
    c.t = (c.r[0] & 0x40u) == 0;  // 002E29AA tst #64,r0
    if (c.t) { goto L_002E2A48; }  // 002E29AC bt 0x002E2A48
    c.r[2] = 0x06096A30u;  // 002E29AE mov.l 0x002E2A88,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E29B0 mov.w @r2,r0
    c.r[0] &= c.r[9];  // 002E29B2 and r9,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E29B4 shll r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 002E29B6 mov.b @(r0,r4),r1
    m.st16(c.r[12], c.r[1]);  // 002E29B8 mov.w r1,@r12
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[1];  // 002E29BA exts.w r1,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E29BC tst r1,r1
    if (c.t) { goto L_002E29FE; }  // 002E29BE bt 0x002E29FE
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 002E29C0 mov.w @r11,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 002E29C2 mov.w @r12,r0
    c.r[2] = 0x0606DD04u;  // 002E29C4 mov.l 0x002E2AA0,r2
    c.r[3] = c.r[0];  // 002E29C6 mov r0,r3
    c.r[0] <<= 2;  // 002E29C8 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E29CA shll r0
    c.r[0] += c.r[3];  // 002E29CC add r3,r0
    c.r[0] <<= 2;  // 002E29CE shll2 r0
    c.r[3] = 0x06096A52u;  // 002E29D0 mov.l 0x002E2A9C,r3
    c.r[0] <<= 2;  // 002E29D2 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E29D4 shll r0
    c.r[1] += c.r[0];  // 002E29D6 add r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E29D8 mov.w @r3,r0
    c.r[1] -= c.r[0];  // 002E29DA sub r0,r1
    c.r[0] = 0x120u;  // 002E29DC mov.w 0x002E2A80,r0
    { const uint32_t x = c.r[2]; c.pr = 0x002E29E2u; poll(); call(c, c.pr, x); }  // 002E29DE jsr @r2 ; nop
    c.r[2] = c.r[0];  // 002E29E2 mov r0,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E29E4 mov.w @r3,r1
    c.r[0] <<= 2;  // 002E29E6 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E29E8 shll r0
    c.r[0] += c.r[2];  // 002E29EA add r2,r0
    c.r[0] <<= 2;  // 002E29EC shll2 r0
    c.r[0] <<= 2;  // 002E29EE shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E29F0 shll r0
    c.r[0] += c.r[1];  // 002E29F2 add r1,r0
    m.st16(c.r[12], c.r[0]);  // 002E29F4 mov.w r0,@r12
    c.r[2] = m.ld32(c.r[11]);  // 002E29F6 mov.l @r11,r2
    c.r[1] = m.ld32(c.r[12]);  // 002E29F8 mov.l @r12,r1
    c.r[1] -= c.r[2];  // 002E29FA sub r2,r1
    m.st32(c.r[12], c.r[1]);  // 002E29FC mov.l r1,@r12
L_002E29FE:
    c.r[0] = 0x06096A30u;  // 002E29FE mov.l 0x002E2A88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E2A00 mov.w @r0,r3
    c.r[3] &= c.r[9];  // 002E2A02 and r9,r3
    c.r[0] = 0x002EC13Bu;  // 002E2A04 mov.l 0x002E2AA4,r0
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 002E2A06 shll r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[3]);  // 002E2A08 mov.b @(r0,r3),r2
    m.st16(c.r[13], c.r[2]);  // 002E2A0A mov.w r2,@r13
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 002E2A0C exts.w r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E2A0E tst r2,r2
    if (c.t) { goto L_002E2AB6; }  // 002E2A10 bt 0x002E2AB6
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[10]);  // 002E2A12 mov.w @r10,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E2A14 mov.w @r13,r3
    c.r[2] = 0xE0u;  // 002E2A16 mov.w 0x002E2A82,r2
    c.r[0] = 0x06096A5Au;  // 002E2A18 mov.l 0x002E2AA8,r0
    c.macl = c.r[3] * c.r[2];  // 002E2A1A mul.l r2,r3
    c.r[3] = c.macl;  // 002E2A1C sts macl,r3
    c.r[1] += c.r[3];  // 002E2A1E add r3,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E2A20 mov.w @r0,r3
    c.r[0] = c.r[2];  // 002E2A22 mov r2,r0
    c.r[2] = 0x0606DD04u;  // 002E2A24 mov.l 0x002E2AA0,r2
    c.r[1] -= c.r[3];  // 002E2A26 sub r3,r1
    c.r[3] = 0x80u;  // 002E2A28 mov.w 0x002E2A84,r3
    { const uint32_t x = c.r[2]; c.pr = 0x002E2A2Eu; c.r[1] += c.r[3]; poll(); call(c, c.pr, x); }  // 002E2A2A jsr @r2 ; add r3,r1
    c.r[1] = 0xE0u;  // 002E2A2E mov.w 0x002E2A82,r1
    c.r[3] = 0x06096A5Au;  // 002E2A30 mov.l 0x002E2AA8,r3
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[0] * (int16_t)c.r[1]);  // 002E2A32 muls.w r1,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2A34 mov.w @r3,r2
    c.r[0] = c.macl;  // 002E2A36 sts macl,r0
    c.r[0] += c.r[2];  // 002E2A38 add r2,r0
    c.r[0] -= 128;  // 002E2A3A add #-128,r0
    m.st16(c.r[13], c.r[0]);  // 002E2A3C mov.w r0,@r13
    c.r[3] = m.ld32(c.r[10]);  // 002E2A3E mov.l @r10,r3
    c.r[2] = m.ld32(c.r[13]);  // 002E2A40 mov.l @r13,r2
    c.r[2] -= c.r[3];  // 002E2A42 sub r3,r2
    m.st32(c.r[13], c.r[2]); goto L_002E2AB6;  // 002E2A44 bra 0x002E2AB6 ; mov.l r2,@r13
L_002E2A48:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2A48 mov.w @r3,r0
    c.r[0] &= c.r[9];  // 002E2A4A and r9,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E2A4C shll r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 002E2A4E mov.b @(r0,r4),r2
    c.r[0] = 0x002EC13Bu;  // 002E2A50 mov.l 0x002E2AA4,r0
    m.st16(c.r[12], c.r[2]);  // 002E2A52 mov.w r2,@r12
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2A54 mov.w @r3,r1
    c.r[1] &= c.r[9];  // 002E2A56 and r9,r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E2A58 shll r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 002E2A5A mov.b @(r0,r1),r2
    m.st16(c.r[13], c.r[2]);  // 002E2A5C mov.w r2,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2A5E mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E2A60 tst #16,r0
    { const bool k = c.t; c.r[2] = m.ld32(c.r[12]); if (k) { goto L_002E2A6A; } }  // 002E2A62 bt/s 0x002E2A6A ; mov.l @r12,r2
    c.r[1] = 0xCu; goto L_002E2A6C;  // 002E2A66 bra 0x002E2A6C ; mov #12,r1
L_002E2A6A:
    c.r[1] = 0x4u;  // 002E2A6A mov #4,r1
L_002E2A6C:
    c.macl = c.r[2] * c.r[1];  // 002E2A6C mul.l r1,r2
    c.r[3] = 0x06096A2Eu;  // 002E2A6E mov.l 0x002E2A98,r3
    c.r[2] = c.macl;  // 002E2A70 sts macl,r2
    m.st32(c.r[12], c.r[2]);  // 002E2A72 mov.l r2,@r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2A74 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E2A76 tst #16,r0
    if (c.t) { goto L_002E2AAC; }  // 002E2A78 bt 0x002E2AAC
    c.r[3] = 0xCu; goto L_002E2AAE;  // 002E2A7A bra 0x002E2AAE ; mov #12,r3
L_002E2AAC:
    c.r[3] = 0x4u;  // 002E2AAC mov #4,r3
L_002E2AAE:
    c.r[1] = m.ld32(c.r[13]);  // 002E2AAE mov.l @r13,r1
    c.macl = c.r[1] * c.r[3];  // 002E2AB0 mul.l r3,r1
    c.r[1] = c.macl;  // 002E2AB2 sts macl,r1
    m.st32(c.r[13], c.r[1]);  // 002E2AB4 mov.l r1,@r13
L_002E2AB6:
    c.r[4] = m.ld32(c.r[12]);  // 002E2AB6 mov.l @r12,r4
    c.r[3] = m.ld32(c.r[13]);  // 002E2AB8 mov.l @r13,r3
    c.r[3] |= c.r[4];  // 002E2ABA or r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E2ABC tst r3,r3
    if (c.t) { goto L_002E2B44; }  // 002E2ABE bt 0x002E2B44
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E2AC0 tst r4,r4
    if (c.t) { goto L_002E2AFE; }  // 002E2AC2 bt 0x002E2AFE
    c.r[2] = m.ld32(c.r[11]);  // 002E2AC4 mov.l @r11,r2
    c.r[4] += c.r[2];  // 002E2AC6 add r2,r4
    m.st32(c.r[14], c.r[4]);  // 002E2AC8 mov.l r4,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E2ACA mov.w @r14,r3
    c.r[1] = 0x06096A52u;  // 002E2ACC mov.l 0x002E2B68,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E2ACE mov.w @r1,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 002E2AD0 cmp/ge r2,r3
    if (c.t) { goto L_002E2ADA; }  // 002E2AD2 bt 0x002E2ADA
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E2AD4 mov.w @r1,r2
    m.st16(c.r[14], c.r[2]); goto L_002E2AF0;  // 002E2AD6 bra 0x002E2AF0 ; mov.w r2,@r14
L_002E2ADA:
    c.r[0] = 0x06096A54u;  // 002E2ADA mov.l 0x002E2B6C,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E2ADC mov.w @r14,r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E2ADE mov.w @r0,r4
    c.r[1] = 0xFFFFFEA0u;  // 002E2AE0 mov.w 0x002E2B64,r1
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E2AE2 exts.w r4,r2
    c.r[2] += c.r[1];  // 002E2AE4 add r1,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 002E2AE6 cmp/gt r2,r3
    if (!c.t) { goto L_002E2AF0; }  // 002E2AE8 bf 0x002E2AF0
    c.r[2] = 0xFFFFFEA0u;  // 002E2AEA mov.w 0x002E2B64,r2
    c.r[4] += c.r[2];  // 002E2AEC add r2,r4
    m.st16(c.r[14], c.r[4]);  // 002E2AEE mov.w r4,@r14
L_002E2AF0:
    c.r[3] = m.ld32(c.r[11]);  // 002E2AF0 mov.l @r11,r3
    c.r[2] = m.ld32(c.r[14]);  // 002E2AF2 mov.l @r14,r2
    c.t = c.r[2] == c.r[3];  // 002E2AF4 cmp/eq r3,r2
    if (c.t) { goto L_002E2AFE; }  // 002E2AF6 bt 0x002E2AFE
    c.r[0] = m.ld32(c.r[14]);  // 002E2AF8 mov.l @r14,r0
    m.st32(c.r[11], c.r[0]);  // 002E2AFA mov.l r0,@r11
    m.st32(c.r[15], c.r[8]);  // 002E2AFC mov.l r8,@r15
L_002E2AFE:
    c.r[1] = m.ld32(c.r[13]);  // 002E2AFE mov.l @r13,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E2B00 tst r1,r1
    if (c.t) { goto L_002E2B44; }  // 002E2B02 bt 0x002E2B44
    c.r[3] = m.ld32(c.r[13]);  // 002E2B04 mov.l @r13,r3
    c.r[2] = m.ld32(c.r[10]);  // 002E2B06 mov.l @r10,r2
    c.r[1] = 0x06096A5Au;  // 002E2B08 mov.l 0x002E2B70,r1
    c.r[2] += c.r[3];  // 002E2B0A add r3,r2
    m.st32(c.r[14], c.r[2]);  // 002E2B0C mov.l r2,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E2B0E mov.w @r14,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E2B10 mov.w @r1,r2
    c.r[2] -= 128;  // 002E2B12 add #-128,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 002E2B14 cmp/ge r2,r3
    if (c.t) { goto L_002E2B20; }  // 002E2B16 bt 0x002E2B20
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E2B18 mov.w @r1,r2
    c.r[2] -= 128;  // 002E2B1A add #-128,r2
    m.st16(c.r[14], c.r[2]); goto L_002E2B36;  // 002E2B1C bra 0x002E2B36 ; mov.w r2,@r14
L_002E2B20:
    c.r[0] = 0x06096A58u;  // 002E2B20 mov.l 0x002E2B74,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 002E2B22 mov.w @r0,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 002E2B24 mov.w @r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E2B26 exts.w r4,r2
    c.r[1] = 0xFFFFFF00u;  // 002E2B28 mov.w 0x002E2B66,r1
    c.r[2] += c.r[1];  // 002E2B2A add r1,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 002E2B2C cmp/gt r2,r3
    if (!c.t) { goto L_002E2B36; }  // 002E2B2E bf 0x002E2B36
    c.r[2] = 0xFFFFFF00u;  // 002E2B30 mov.w 0x002E2B66,r2
    c.r[4] += c.r[2];  // 002E2B32 add r2,r4
    m.st16(c.r[14], c.r[4]);  // 002E2B34 mov.w r4,@r14
L_002E2B36:
    c.r[3] = m.ld32(c.r[10]);  // 002E2B36 mov.l @r10,r3
    c.r[2] = m.ld32(c.r[14]);  // 002E2B38 mov.l @r14,r2
    c.t = c.r[2] == c.r[3];  // 002E2B3A cmp/eq r3,r2
    if (c.t) { goto L_002E2B44; }  // 002E2B3C bt 0x002E2B44
    c.r[0] = m.ld32(c.r[14]);  // 002E2B3E mov.l @r14,r0
    m.st32(c.r[10], c.r[0]);  // 002E2B40 mov.l r0,@r10
    m.st32(c.r[15], c.r[8]);  // 002E2B42 mov.l r8,@r15
L_002E2B44:
    c.r[3] = 0x0600442Eu;  // 002E2B44 mov.l 0x002E2B78,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2B4Au; poll(); call(c, c.pr, x); }  // 002E2B46 jsr @r3 ; nop
    c.r[2] = 0x06007270u;  // 002E2B4A mov.l 0x002E2B7C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2B50u; poll(); call(c, c.pr, x); }  // 002E2B4C jsr @r2 ; nop
    c.r[3] = 0x0600444Eu;  // 002E2B50 mov.l 0x002E2B80,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2B56u; poll(); call(c, c.pr, x); }  // 002E2B52 jsr @r3 ; nop
    c.r[2] = 0x06096520u;  // 002E2B56 mov.l 0x002E2B84,r2
    c.r[3] = 0x06088B0Au;  // 002E2B58 mov.l 0x002E2B88,r3
    m.st8(c.r[2], c.r[8]);  // 002E2B5A mov.b r8,@r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2B5C mov.w @r3,r1
    c.r[1] += 1;  // 002E2B5E add #1,r1
    m.st16(c.r[3], c.r[1]); poll(); goto L_002E28AC;  // 002E2B60 bra 0x002E28AC ; mov.w r1,@r3
L_002E2B8C:
    c.r[2] = 0x06088AF2u;  // 002E2B8C mov.l 0x002E2C24,r2
    c.r[3] = 0x0u;  // 002E2B8E mov #0,r3
    c.r[0] = 0x06088AF3u;  // 002E2B90 mov.l 0x002E2C28,r0
    c.r[1] = c.r[3];  // 002E2B92 mov r3,r1
    c.r[5] = 0x060D3D18u;  // 002E2B94 mov.l 0x002E2C30,r5
    m.st8(c.r[2], c.r[3]);  // 002E2B96 mov.b r3,@r2
    m.st8(c.r[0], c.r[1]);  // 002E2B98 mov.b r1,@r0
    c.r[3] = m.ld32(c.r[15] + 20);  // 002E2B9A mov.l @(20,r15),r3
    c.r[4] = 0x002BFC80u;  // 002E2B9C mov.l 0x002E2C34,r4
    m.st32(c.r[11], c.r[3]);  // 002E2B9E mov.l r3,@r11
    c.r[1] = m.ld32(c.r[15] + 16);  // 002E2BA0 mov.l @(16,r15),r1
    m.st32(c.r[10], c.r[1]);  // 002E2BA2 mov.l r1,@r10
    c.r[3] = 0x06088B11u;  // 002E2BA4 mov.l 0x002E2C2C,r3
    c.r[1] = 0x06004108u;  // 002E2BA6 mov.l 0x002E2C38,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E2BACu; m.st8(c.r[3], c.r[8]); poll(); call(c, c.pr, x); }  // 002E2BA8 jsr @r1 ; mov.b r8,@r3
    c.r[2] = 0x0609BA70u;  // 002E2BAC mov.l 0x002E2C3C,r2
    c.r[3] = m.ld32(c.r[2]);  // 002E2BAE mov.l @r2,r3
    c.r[1] = 0x0609650Cu;  // 002E2BB0 mov.l 0x002E2C40,r1
    m.st32(c.r[1], c.r[3]);  // 002E2BB2 mov.l r3,@r1
    c.r[3] = 0x0609BA74u;  // 002E2BB4 mov.l 0x002E2C44,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E2BB6 mov.w @r3,r0
    c.r[2] = 0x0609651Cu;  // 002E2BB8 mov.l 0x002E2C48,r2
    c.r[1] = 0x060085A8u;  // 002E2BBA mov.l 0x002E2C4C,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E2BC0u; m.st16(c.r[2], c.r[0]); poll(); call(c, c.pr, x); }  // 002E2BBC jsr @r1 ; mov.w r0,@r2
    c.r[3] = 0x0600444Eu;  // 002E2BC0 mov.l 0x002E2C50,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2BC6u; poll(); call(c, c.pr, x); }  // 002E2BC2 jsr @r3 ; nop
    c.r[1] = 0x06096520u;  // 002E2BC6 mov.l 0x002E2C54,r1
    m.st8(c.r[1], c.r[8]);  // 002E2BC8 mov.b r8,@r1
L_002E2BCA:
    c.r[3] = 0x06096520u;  // 002E2BCA mov.l 0x002E2C54,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E2BCC mov.b @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E2BCE tst r2,r2
    if (!c.t) { poll(); goto L_002E2BCA; }  // 002E2BD0 bf 0x002E2BCA
L_002E2BD2:
    c.r[1] = 0x06096520u;  // 002E2BD2 mov.l 0x002E2C54,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 002E2BD4 mov.b @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E2BD6 tst r0,r0
    if (!c.t) { poll(); goto L_002E2BD2; }  // 002E2BD8 bf 0x002E2BD2
    c.r[0] = 0x06096514u;  // 002E2BDA mov.l 0x002E2C58,r0
    c.r[4] = m.ld32(c.r[0]);  // 002E2BDC mov.l @r0,r4
L_002E2BDE:
    c.r[3] = 0x06096514u;  // 002E2BDE mov.l 0x002E2C58,r3
    c.r[2] = m.ld32(c.r[3]);  // 002E2BE0 mov.l @r3,r2
    c.t = c.r[4] == c.r[2];  // 002E2BE2 cmp/eq r2,r4
    if (c.t) { poll(); goto L_002E2BDE; }  // 002E2BE4 bt 0x002E2BDE
    c.r[14] = 0x50u;  // 002E2BE6 mov #80,r14
    c.r[4] = 0x060D3D18u;  // 002E2BE8 mov.l 0x002E2C30,r4
    c.r[6] = 0x0u;  // 002E2BEA mov #0,r6
    c.r[3] = 0x06004E34u;  // 002E2BEC mov.l 0x002E2C5C,r3
    c.r[7] = c.r[14];  // 002E2BEE mov r14,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E2BF0 mov.l r14,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E2BF6u; c.r[5] = c.r[6]; poll(); call(c, c.pr, x); }  // 002E2BF2 jsr @r3 ; mov r6,r5
    c.r[15] += 4;  // 002E2BF6 add #4,r15
    c.r[7] = 0xB0u;  // 002E2BF8 mov.w 0x002E2C22,r7
    c.r[6] = c.r[14];  // 002E2BFA mov r14,r6
    c.r[2] = 0x06004ECAu;  // 002E2BFC mov.l 0x002E2C60,r2
    c.r[5] = c.r[14];  // 002E2BFE mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E2C04u; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002E2C00 jsr @r2 ; mov #0,r4
    c.r[2] = 0x06096523u;  // 002E2C04 mov.l 0x002E2C64,r2
    c.r[0] = 0x0u;  // 002E2C06 mov #0,r0
    c.r[3] = 0x2u;  // 002E2C08 mov #2,r3
    m.st8(c.r[2], c.r[3]);  // 002E2C0A mov.b r3,@r2
L_002E2C0C:
    c.r[15] += 24;  // 002E2C0C add #24,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 002E2C0E lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E2C10 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C12 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C14 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C16 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C18 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C1A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E2C1C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E2C1E rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s14(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E2854u: native_002E2854(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
