/// @file standalone_0th2_p120_147_s136_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 136.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x0607078A.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_027.cpp.
inline void native_0607078A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607078A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607078C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607078E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06070790 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06070792 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06070794 mov.l r9,@-r15
    c.r[9] = c.r[4];  // 06070796 mov r4,r9
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06070798 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607079A sts.l pr,@-r15
    c.r[15] -= 24;  // 0607079C add #-24,r15
    c.r[8] = 0x06073194u;  // 0607079E mov.l 0x06070800,r8
    c.r[4] = m.ld32(c.r[9]);  // 060707A0 mov.l @r9,r4
    c.r[0] = 0x13Cu;  // 060707A2 mov.w 0x060707FA,r0
    c.r[10] = c.r[4];  // 060707A4 mov r4,r10
    c.r[14] = c.r[4];  // 060707A6 mov r4,r14
    c.r[11] = m.ld32(c.r[0] + c.r[4]);  // 060707A8 mov.l @(r0,r4),r11
    c.r[14] += 52;  // 060707AA add #52,r14
    c.r[3] = c.r[11];  // 060707AC mov r11,r3
    c.r[0] = 0x64u;  // 060707AE mov #100,r0
    c.r[6] = m.ld32(c.r[14] + 12);  // 060707B0 mov.l @(12,r14),r6
    c.r[4] = m.ld32(c.r[14] + 20);  // 060707B2 mov.l @(20,r14),r4
    c.r[3] += 64;  // 060707B4 add #64,r3
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 060707B6 mov.l @(r0,r14),r5
    c.r[6] <<= 2;  // 060707B8 shll2 r6
    c.r[6] <<= 2;  // 060707BA shll2 r6
    c.r[6] += c.r[3];  // 060707BC add r3,r6
    c.r[2] = m.ld32(c.r[6]);  // 060707BE mov.l @r6,r2
    c.r[4] += c.r[2];  // 060707C0 add r2,r4
    c.t = c.r[4] >= c.r[5];  // 060707C2 cmp/hs r5,r4
    if (c.t) { goto L_060707D8; }  // 060707C4 bt 0x060707D8
    c.r[0] = 0x60u;  // 060707C6 mov #96,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060707C8 mov.l @(r0,r14),r3
    c.r[13] = c.r[4];  // 060707CA mov r4,r13
    c.r[13] -= c.r[3];  // 060707CC sub r3,r13
    c.r[0] = 0x58u;  // 060707CE mov #88,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060707D0 mov.l @(r0,r14),r3
    c.r[13] += c.r[3];  // 060707D2 add r3,r13
    goto L_0607081E;  // 060707D4 bra 0x0607081E ; nop
L_060707D8:
    c.r[0] = 0x60u;  // 060707D8 mov #96,r0
    c.r[13] = c.r[4];  // 060707DA mov r4,r13
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060707DC mov.l @(r0,r14),r3
    c.r[13] -= c.r[3];  // 060707DE sub r3,r13
    c.t = (int32_t)c.r[13] >= 0;  // 060707E0 cmp/pz r13
    if (!c.t) { goto L_06070808; }  // 060707E2 bf 0x06070808
    c.r[0] = 0x60u;  // 060707E4 mov #96,r0
    c.r[1] = c.r[4];  // 060707E6 mov r4,r1
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060707E8 mov.l @(r0,r14),r3
    c.r[1] -= c.r[3];  // 060707EA sub r3,r1
    c.r[3] = 0x060719C4u;  // 060707EC mov.l 0x06070804,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060707F2u; c.r[0] = c.r[5]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 060707EE jsr @r3 ; mov r5,r0
    c.r[13] = c.r[0]; goto L_06070818;  // 060707F2 bra 0x06070818 ; mov r0,r13
L_06070808:
    c.r[1] = 0u - c.r[4];  // 06070808 neg r4,r1
    c.r[0] = 0x60u;  // 0607080A mov #96,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607080C mov.l @(r0,r14),r3
    c.r[1] += c.r[3];  // 0607080E add r3,r1
    c.r[3] = 0x060719C4u;  // 06070810 mov.l 0x06070884,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070816u; c.r[0] = c.r[5]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 06070812 jsr @r3 ; mov r5,r0
    c.r[13] = 0u - c.r[0];  // 06070816 neg r0,r13
L_06070818:
    c.r[0] = 0x58u;  // 06070818 mov #88,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607081A mov.l @(r0,r14),r3
    c.r[13] += c.r[3];  // 0607081C add r3,r13
L_0607081E:
    c.r[0] = 0x48u;  // 0607081E mov #72,r0
    c.r[2] = m.ld32(c.r[6] + 4);  // 06070820 mov.l @(4,r6),r2
    m.st32(c.r[15] + 12, c.r[2]);  // 06070822 mov.l r2,@(12,r15)
    c.r[3] = c.r[2];  // 06070824 mov r2,r3
    c.r[4] += c.r[3];  // 06070826 add r3,r4
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06070828 mov.l @(r0,r14),r3
    c.t = c.r[4] > c.r[3];  // 0607082A cmp/hi r3,r4
    if (!c.t) { goto L_0607083C; }  // 0607082C bf 0x0607083C
    c.r[0] = 0xFCu;  // 0607082E mov.w 0x0607087E,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06070830 mov.l @(r0,r14),r2
    c.r[2] += 1;  // 06070832 add #1,r2
    c.r[0] = 0xFCu;  // 06070834 mov.w 0x0607087E,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070836 mov.l r2,@(r0,r14)
    c.r[0] = 0xFFFFFFFFu; goto L_06070BA2;  // 06070838 bra 0x06070BA2 ; mov #-1,r0
L_0607083C:
    c.r[0] = 0x6Cu;  // 0607083C mov #108,r0
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 0607083E mov.l @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06070840 tst r0,r0
    if (!c.t) { goto L_0607084E; }  // 06070842 bf 0x0607084E
    c.r[5] = m.ld32(c.r[15] + 12);  // 06070844 mov.l @(12,r15),r5
    c.pr = 0x0607084Au; c.r[4] = c.r[9]; poll(); call(c, c.pr, 0x0606F9A8u);   // 06070846 bsr 0x0606F9A8 ; mov r9,r4
    c.r[0] = 0x0u; goto L_06070BA2;  // 0607084A bra 0x06070BA2 ; mov #0,r0
L_0607084E:
    c.r[0] = 0x060B1CF4u;  // 0607084E mov.l 0x06070888,r0
    c.r[0] = m.ld32(c.r[0]);  // 06070850 mov.l @r0,r0
    c.t = c.r[0] == 0x1u;  // 06070852 cmp/eq #1,r0
    if (!c.t) { goto L_0607086C; }  // 06070854 bf 0x0607086C
    c.r[0] = 0x060B1CF8u;  // 06070856 mov.l 0x0607088C,r0
    c.r[0] = m.ld32(c.r[0]);  // 06070858 mov.l @r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607085A tst r0,r0
    if (c.t) { goto L_0607086C; }  // 0607085C bt 0x0607086C
    c.r[0] = 0xF8u;  // 0607085E mov.w 0x06070880,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06070860 mov.l @(r0,r14),r3
    c.r[3] += 1;  // 06070862 add #1,r3
    c.r[0] = 0xF8u;  // 06070864 mov.w 0x06070880,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070866 mov.l r3,@(r0,r14)
    c.r[0] = 0xFFFFFFFFu; goto L_06070BA2;  // 06070868 bra 0x06070BA2 ; mov #-1,r0
L_0607086C:
    c.r[0] = 0x25u;  // 0607086C mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 0607086E mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu; goto L_06070890;  // 06070870 bra 0x06070890 ; extu.b r0,r0
L_06070874:
    c.r[12] = m.ld32(c.r[15] + 12); goto L_06070898;  // 06070874 bra 0x06070898 ; mov.l @(12,r15),r12
L_06070878:
    c.r[12] = m.ld32(c.r[15] + 12);  // 06070878 mov.l @(12,r15),r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1); goto L_06070898;  // 0607087A bra 0x06070898 ; shar r12
L_06070890:
    c.t = c.r[0] == 0x1u;  // 06070890 cmp/eq #1,r0
    if (c.t) { poll(); goto L_06070874; }  // 06070892 bt 0x06070874
    c.t = c.r[0] == 0x2u;  // 06070894 cmp/eq #2,r0
    if (c.t) { poll(); goto L_06070878; }  // 06070896 bt 0x06070878
L_06070898:
    c.r[2] = c.r[15];  // 06070898 mov r15,r2
    c.r[2] += 16;  // 0607089A add #16,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607089C mov.l r2,@-r15
    c.r[7] = c.r[15];  // 0607089E mov r15,r7
    c.r[6] = c.r[15];  // 060708A0 mov r15,r6
    c.r[5] = c.r[15];  // 060708A2 mov r15,r5
    c.r[3] = 0x06073284u;  // 060708A4 mov.l 0x06070964,r3
    c.r[7] += 4;  // 060708A6 add #4,r7
    c.r[6] += 12;  // 060708A8 add #12,r6
    c.r[5] += 8;  // 060708AA add #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060708B0u; c.r[4] = c.r[9]; poll(); if (x == 0x06073284u) call(c, c.pr, 0x06073284u); else call(c, c.pr, x); }  // 060708AC jsr @r3 ; mov r9,r4
    c.r[15] += 4;  // 060708B0 add #4,r15
    c.r[2] = m.ld32(c.r[15] + 16);  // 060708B2 mov.l @(16,r15),r2
    c.t = c.r[2] >= c.r[12];  // 060708B4 cmp/hs r12,r2
    if (c.t) { goto L_060708C6; }  // 060708B6 bt 0x060708C6
    c.r[0] = 0xF8u;  // 060708B8 mov.w 0x06070950,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060708BA mov.l @(r0,r14),r2
    c.r[2] += 1;  // 060708BC add #1,r2
    c.r[0] = 0xF8u;  // 060708BE mov.w 0x06070950,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 060708C0 mov.l r2,@(r0,r14)
    c.r[0] = 0xFFFFFFFFu; goto L_06070BA2;  // 060708C2 bra 0x06070BA2 ; mov #-1,r0
L_060708C6:
    c.r[0] = 0x70u;  // 060708C6 mov #112,r0
    c.r[3] = m.ld32(c.r[15] + 16);  // 060708C8 mov.l @(16,r15),r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060708CA mov.l @(r0,r14),r2
    c.t = c.r[3] > c.r[2];  // 060708CC cmp/hi r2,r3
    if (!c.t) { goto L_060708DA; }  // 060708CE bf 0x060708DA
    c.r[0] = 0xF0u;  // 060708D0 mov.w 0x06070952,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060708D2 mov.l @(r0,r14),r2
    c.r[2] += 1;  // 060708D4 add #1,r2
    c.r[0] = 0xF0u;  // 060708D6 mov.w 0x06070952,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 060708D8 mov.l r2,@(r0,r14)
L_060708DA:
    c.r[5] = c.r[13];  // 060708DA mov r13,r5
    c.r[6] = m.ld32(c.r[15] + 12);  // 060708DC mov.l @(12,r15),r6
    c.pr = 0x060708E2u; c.r[4] = c.r[9]; poll(); call(c, c.pr, 0x0606F954u);   // 060708DE bsr 0x0606F954 ; mov r9,r4
    c.r[0] = 0x060B1CF4u;  // 060708E2 mov.l 0x06070968,r0
    c.r[0] = m.ld32(c.r[0]);  // 060708E4 mov.l @r0,r0
    c.t = c.r[0] == 0x1u;  // 060708E6 cmp/eq #1,r0
    if (c.t) { goto L_060708EE; }  // 060708E8 bt 0x060708EE
    goto L_06070A64;  // 060708EA bra 0x06070A64 ; nop
L_060708EE:
    c.r[3] = m.ld32(c.r[15]);  // 060708EE mov.l @r15,r3
    c.t = c.r[12] > c.r[3];  // 060708F0 cmp/hi r3,r12
    if (c.t) { goto L_0607096C; }  // 060708F2 bt 0x0607096C
    c.r[0] = 0x25u;  // 060708F4 mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 060708F6 mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 060708F8 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 060708FA cmp/eq #1,r0
    if (!c.t) { goto L_0607091C; }  // 060708FC bf 0x0607091C
    c.r[2] = 0x0u;  // 060708FE mov #0,r2
    c.r[0] = 0xA8u;  // 06070900 mov.w 0x06070954,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070902 mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 4);  // 06070904 mov.l @(4,r15),r3
    c.r[0] = 0xACu;  // 06070906 mov.w 0x06070956,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070908 mov.l r3,@(r0,r14)
    c.r[3] = c.r[12];  // 0607090A mov r12,r3
    c.r[0] = 0xB0u;  // 0607090C mov.w 0x06070958,r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0607090E shar r3
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06070910 mov.l r13,@(r0,r14)
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070912 shar r3
    c.r[0] = 0xB4u;  // 06070914 mov.w 0x0607095A,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070916 mov.l r3,@(r0,r14)
    goto L_06070A28;  // 06070918 bra 0x06070A28 ; nop
L_0607091C:
    c.r[2] = 0x1u;  // 0607091C mov #1,r2
    c.r[0] = 0xA8u;  // 0607091E mov.w 0x06070954,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070920 mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 8);  // 06070922 mov.l @(8,r15),r3
    c.r[0] = 0xB8u;  // 06070924 mov.w 0x0607095C,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070926 mov.l r3,@(r0,r14)
    c.r[0] = 0xBCu;  // 06070928 mov.w 0x0607095E,r0
    c.r[3] = c.r[12];  // 0607092A mov r12,r3
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0607092C mov.l r13,@(r0,r14)
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0607092E shar r3
    c.r[0] = 0xC0u;  // 06070930 mov.w 0x06070960,r0
    c.r[13] += c.r[12];  // 06070932 add r12,r13
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070934 shar r3
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070936 mov.l r3,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 4);  // 06070938 mov.l @(4,r15),r3
    c.r[0] = 0xACu;  // 0607093A mov.w 0x06070956,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0607093C mov.l r3,@(r0,r14)
    c.r[3] = c.r[12];  // 0607093E mov r12,r3
    c.r[0] = 0xB0u;  // 06070940 mov.w 0x06070958,r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070942 shar r3
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06070944 mov.l r13,@(r0,r14)
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070946 shar r3
    c.r[0] = 0xB4u;  // 06070948 mov.w 0x0607095A,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0607094A mov.l r3,@(r0,r14)
    goto L_06070A28;  // 0607094C bra 0x06070A28 ; nop
L_0607096C:
    c.r[0] = 0x25u;  // 0607096C mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 0607096E mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06070970 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06070972 cmp/eq #1,r0
    if (!c.t) { goto L_06070992; }  // 06070974 bf 0x06070992
    c.r[2] = 0x1u;  // 06070976 mov #1,r2
    c.r[0] = 0xA8u;  // 06070978 mov.w 0x060709EA,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 0607097A mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 4);  // 0607097C mov.l @(4,r15),r3
    c.r[0] = 0xB8u;  // 0607097E mov.w 0x060709EC,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070980 mov.l r3,@(r0,r14)
    c.r[0] = 0xBCu;  // 06070982 mov.w 0x060709EE,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06070984 mov.l r13,@(r0,r14)
    c.r[3] = m.ld32(c.r[15]);  // 06070986 mov.l @r15,r3
    c.r[3] >>= 2;  // 06070988 shlr2 r3
    c.r[0] = 0xC0u;  // 0607098A mov.w 0x060709F0,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0607098C mov.l r3,@(r0,r14)
    goto L_060709C0;  // 0607098E bra 0x060709C0 ; nop
L_06070992:
    c.r[2] = 0x3u;  // 06070992 mov #3,r2
    c.r[0] = 0xA8u;  // 06070994 mov.w 0x060709EA,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070996 mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 8);  // 06070998 mov.l @(8,r15),r3
    c.r[0] = 0xD0u;  // 0607099A mov.w 0x060709F2,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0607099C mov.l r3,@(r0,r14)
    c.r[0] = 0xD4u;  // 0607099E mov.w 0x060709F4,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 060709A0 mov.l r13,@(r0,r14)
    c.r[3] = m.ld32(c.r[15]);  // 060709A2 mov.l @r15,r3
    c.r[3] >>= 2;  // 060709A4 shlr2 r3
    c.r[0] = 0xD8u;  // 060709A6 mov.w 0x060709F6,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 060709A8 mov.l r3,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 4);  // 060709AA mov.l @(4,r15),r3
    c.r[0] = 0xC4u;  // 060709AC mov.w 0x060709F8,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 060709AE mov.l r3,@(r0,r14)
    c.r[3] = c.r[12];  // 060709B0 mov r12,r3
    c.r[3] += c.r[13];  // 060709B2 add r13,r3
    c.r[0] = 0xC8u;  // 060709B4 mov.w 0x060709FA,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 060709B6 mov.l r3,@(r0,r14)
    c.r[3] = m.ld32(c.r[15]);  // 060709B8 mov.l @r15,r3
    c.r[3] >>= 2;  // 060709BA shlr2 r3
    c.r[0] = 0xCCu;  // 060709BC mov.w 0x060709FC,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 060709BE mov.l r3,@(r0,r14)
L_060709C0:
    c.r[3] = m.ld32(c.r[15]);  // 060709C0 mov.l @r15,r3
    c.r[4] = c.r[12];  // 060709C2 mov r12,r4
    c.r[2] = m.ld32(c.r[10] + 32);  // 060709C4 mov.l @(32,r10),r2
    c.r[0] = 0x70u;  // 060709C6 mov #112,r0
    c.r[13] += c.r[3];  // 060709C8 add r3,r13
    c.r[4] -= c.r[3];  // 060709CA sub r3,r4
    m.st32(c.r[15] + 4, c.r[2]);  // 060709CC mov.l r2,@(4,r15)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060709CE mov.l @(r0,r14),r3
    c.r[0] = 0x25u;  // 060709D0 mov #37,r0
    c.t = c.r[3] & 1; c.r[3] >>= 1;  // 060709D2 shlr r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060709D4 shll r3
    c.r[3] += c.r[2];  // 060709D6 add r2,r3
    m.st32(c.r[15] + 8, c.r[3]);  // 060709D8 mov.l r3,@(8,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 060709DA mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 060709DC extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 060709DE cmp/eq #1,r0
    if (!c.t) { goto L_06070A00; }  // 060709E0 bf 0x06070A00
    c.r[2] = m.ld32(c.r[15] + 4);  // 060709E2 mov.l @(4,r15),r2
    c.r[0] = 0xACu;  // 060709E4 mov.w 0x060709FE,r0
    m.st32(c.r[0] + c.r[14], c.r[2]); goto L_06070A1C;  // 060709E6 bra 0x06070A1C ; mov.l r2,@(r0,r14)
L_06070A00:
    c.r[2] = m.ld32(c.r[15] + 8);  // 06070A00 mov.l @(8,r15),r2
    c.r[3] = c.r[4];  // 06070A02 mov r4,r3
    c.r[0] = 0xB8u;  // 06070A04 mov.w 0x06070AD8,r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070A06 shar r3
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070A08 mov.l r2,@(r0,r14)
    c.r[0] = 0xBCu;  // 06070A0A mov.w 0x06070ADA,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06070A0C mov.l r13,@(r0,r14)
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06070A0E shar r3
    c.r[0] = 0xC0u;  // 06070A10 mov.w 0x06070ADC,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070A12 mov.l r3,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 4);  // 06070A14 mov.l @(4,r15),r3
    c.r[0] = 0xACu;  // 06070A16 mov.w 0x06070ADE,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070A18 mov.l r3,@(r0,r14)
    c.r[13] += c.r[12];  // 06070A1A add r12,r13
L_06070A1C:
    c.r[0] = 0xB0u;  // 06070A1C mov.w 0x06070AE0,r0
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06070A1E shar r4
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06070A20 mov.l r13,@(r0,r14)
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06070A22 shar r4
    c.r[0] = 0xB4u;  // 06070A24 mov.w 0x06070AE2,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06070A26 mov.l r4,@(r0,r14)
L_06070A28:
    c.r[0] = 0xA0u;  // 06070A28 mov.w 0x06070AE4,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06070A2A mov.l r12,@(r0,r14)
    c.r[3] = m.ld32(c.r[15] + 12);  // 06070A2C mov.l @(12,r15),r3
    c.r[0] = 0xA4u;  // 06070A2E mov.w 0x06070AE6,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070A30 mov.l r3,@(r0,r14)
    c.r[3] = 0x1u;  // 06070A32 mov #1,r3
    c.r[0] = 0x9Cu;  // 06070A34 mov.w 0x06070AE8,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070A36 mov.l r3,@(r0,r14)
    c.r[3] = 0x1u;  // 06070A38 mov #1,r3
    c.r[2] = 0x060B1CF8u;  // 06070A3A mov.l 0x06070AEC,r2
    m.st32(c.r[2], c.r[3]);  // 06070A3C mov.l r3,@r2
    c.r[0] = 0xA8u;  // 06070A3E mov.w 0x06070AEA,r0
    c.r[2] = 0xACu;  // 06070A40 mov.w 0x06070ADE,r2
    c.r[13] = m.ld32(c.r[0] + c.r[14]);  // 06070A42 mov.l @(r0,r14),r13
    c.r[2] += c.r[14];  // 06070A44 add r14,r2
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 06070A46 exts.b r13,r13
    c.r[3] = c.r[13];  // 06070A48 mov r13,r3
    c.r[13] <<= 2;  // 06070A4A shll2 r13
    c.r[3] <<= 2;  // 06070A4C shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06070A4E shll r3
    c.r[13] += c.r[3];  // 06070A50 add r3,r13
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 06070A52 exts.b r13,r13
    c.r[3] = 0x06081B24u;  // 06070A54 mov.l 0x06070AF0,r3
    c.r[13] += c.r[2];  // 06070A56 add r2,r13
    c.r[6] = m.ld32(c.r[13] + 8);  // 06070A58 mov.l @(8,r13),r6
    c.r[5] = m.ld32(c.r[13] + 4);  // 06070A5A mov.l @(4,r13),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06070A60u; c.r[4] = m.ld32(c.r[13]); poll(); if (x == 0x06081B24u) call(c, c.pr, 0x06081B24u); else call(c, c.pr, x); }  // 06070A5C jsr @r3 ; mov.l @r13,r4
    goto L_06070BA0;  // 06070A60 bra 0x06070BA0 ; nop
L_06070A64:
    c.r[2] = m.ld32(c.r[15]);  // 06070A64 mov.l @r15,r2
    c.t = c.r[12] > c.r[2];  // 06070A66 cmp/hi r2,r12
    if (c.t) { goto L_06070ABA; }  // 06070A68 bt 0x06070ABA
    c.r[0] = 0x25u;  // 06070A6A mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 06070A6C mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06070A6E extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06070A70 cmp/eq #1,r0
    if (!c.t) { goto L_06070A86; }  // 06070A72 bf 0x06070A86
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06070A74 mov.l r12,@-r15
    c.r[6] = c.r[11];  // 06070A76 mov r11,r6
    c.r[5] = c.r[10];  // 06070A78 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070A7A mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 12);  // 06070A7C mov.l @(12,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070A82u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070A7E jsr @r8 ; mov r14,r4
    c.r[15] += 8; goto L_06070AA6;  // 06070A82 bra 0x06070AA6 ; add #8,r15
L_06070A86:
    c.r[6] = c.r[11];  // 06070A86 mov r11,r6
    c.r[5] = c.r[10];  // 06070A88 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06070A8A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070A8C mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 16);  // 06070A8E mov.l @(16,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070A94u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070A90 jsr @r8 ; mov r14,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06070A94 mov.l r12,@-r15
    c.r[13] += c.r[12];  // 06070A96 add r12,r13
    c.r[6] = c.r[11];  // 06070A98 mov r11,r6
    c.r[5] = c.r[10];  // 06070A9A mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070A9C mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 20);  // 06070A9E mov.l @(20,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070AA4u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070AA0 jsr @r8 ; mov r14,r4
    c.r[15] += 16;  // 06070AA4 add #16,r15
L_06070AA6:
    c.r[5] = c.r[12];  // 06070AA6 mov r12,r5
    c.r[3] = 0x0607331Cu;  // 06070AA8 mov.l 0x06070AF4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070AAEu; c.r[4] = c.r[9]; poll(); if (x == 0x0607331Cu) call(c, c.pr, 0x0607331Cu); else call(c, c.pr, x); }  // 06070AAA jsr @r3 ; mov r9,r4
    c.r[5] = m.ld32(c.r[15] + 12);  // 06070AAE mov.l @(12,r15),r5
    c.r[3] = 0x0606F9A8u;  // 06070AB0 mov.l 0x06070AF8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070AB6u; c.r[4] = c.r[9]; poll(); if (x == 0x0606F9A8u) call(c, c.pr, 0x0606F9A8u); else call(c, c.pr, x); }  // 06070AB2 jsr @r3 ; mov r9,r4
    goto L_06070BA0;  // 06070AB6 bra 0x06070BA0 ; nop
L_06070ABA:
    c.r[0] = 0x25u;  // 06070ABA mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 06070ABC mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06070ABE extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06070AC0 cmp/eq #1,r0
    if (!c.t) { goto L_06070AFC; }  // 06070AC2 bf 0x06070AFC
    c.r[6] = c.r[11];  // 06070AC4 mov r11,r6
    c.r[5] = c.r[10];  // 06070AC6 mov r10,r5
    c.r[2] = m.ld32(c.r[15]);  // 06070AC8 mov.l @r15,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070ACA mov.l r2,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070ACC mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 12);  // 06070ACE mov.l @(12,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070AD4u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070AD0 jsr @r8 ; mov r14,r4
    c.r[15] += 8; goto L_06070B22;  // 06070AD4 bra 0x06070B22 ; add #8,r15
L_06070AFC:
    c.r[2] = m.ld32(c.r[15]);  // 06070AFC mov.l @r15,r2
    c.r[6] = c.r[11];  // 06070AFE mov r11,r6
    c.r[5] = c.r[10];  // 06070B00 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070B02 mov.l r2,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070B04 mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 16);  // 06070B06 mov.l @(16,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070B0Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070B08 jsr @r8 ; mov r14,r4
    c.r[3] = m.ld32(c.r[15] + 8);  // 06070B0C mov.l @(8,r15),r3
    c.r[6] = c.r[11];  // 06070B0E mov r11,r6
    c.r[5] = c.r[10];  // 06070B10 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070B12 mov.l r3,@-r15
    c.r[3] = c.r[12];  // 06070B14 mov r12,r3
    c.r[3] += c.r[13];  // 06070B16 add r13,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070B18 mov.l r3,@-r15
    c.r[7] = m.ld32(c.r[15] + 20);  // 06070B1A mov.l @(20,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070B20u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070B1C jsr @r8 ; mov r14,r4
    c.r[15] += 16;  // 06070B20 add #16,r15
L_06070B22:
    c.r[5] = m.ld32(c.r[15]);  // 06070B22 mov.l @r15,r5
    c.r[3] = 0x0607331Cu;  // 06070B24 mov.l 0x06070BB8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070B2Au; c.r[4] = c.r[9]; poll(); if (x == 0x0607331Cu) call(c, c.pr, 0x0607331Cu); else call(c, c.pr, x); }  // 06070B26 jsr @r3 ; mov r9,r4
    c.r[3] = c.r[12];  // 06070B2A mov r12,r3
    c.r[2] = m.ld32(c.r[15]);  // 06070B2C mov.l @r15,r2
    c.r[3] -= c.r[2];  // 06070B2E sub r2,r3
    c.r[13] += c.r[2];  // 06070B30 add r2,r13
    m.st32(c.r[15] + 20, c.r[3]);  // 06070B32 mov.l r3,@(20,r15)
    c.r[3] = c.r[15];  // 06070B34 mov r15,r3
    c.r[3] += 16;  // 06070B36 add #16,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070B38 mov.l r3,@-r15
    c.r[7] = c.r[15];  // 06070B3A mov r15,r7
    c.r[6] = c.r[15];  // 06070B3C mov r15,r6
    c.r[5] = c.r[15];  // 06070B3E mov r15,r5
    c.r[3] = 0x06073284u;  // 06070B40 mov.l 0x06070BBC,r3
    c.r[7] += 4;  // 06070B42 add #4,r7
    c.r[6] += 12;  // 06070B44 add #12,r6
    c.r[5] += 8;  // 06070B46 add #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06070B4Cu; c.r[4] = c.r[9]; poll(); if (x == 0x06073284u) call(c, c.pr, 0x06073284u); else call(c, c.pr, x); }  // 06070B48 jsr @r3 ; mov r9,r4
    c.r[0] = 0x25u;  // 06070B4C mov #37,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 06070B4E mov.b @(r0,r11),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06070B50 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 06070B52 cmp/eq #1,r0
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_06070B6C; } }  // 06070B54 bf/s 0x06070B6C ; add #4,r15
    c.r[2] = m.ld32(c.r[15] + 20);  // 06070B58 mov.l @(20,r15),r2
    c.r[6] = c.r[11];  // 06070B5A mov r11,r6
    c.r[5] = c.r[10];  // 06070B5C mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070B5E mov.l r2,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070B60 mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 12);  // 06070B62 mov.l @(12,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070B68u; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070B64 jsr @r8 ; mov r14,r4
    c.r[15] += 8; goto L_06070B90;  // 06070B68 bra 0x06070B90 ; add #8,r15
L_06070B6C:
    c.r[2] = m.ld32(c.r[15] + 20);  // 06070B6C mov.l @(20,r15),r2
    c.r[6] = c.r[11];  // 06070B6E mov r11,r6
    c.r[5] = c.r[10];  // 06070B70 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070B72 mov.l r2,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06070B74 mov.l r13,@-r15
    c.r[7] = m.ld32(c.r[15] + 16);  // 06070B76 mov.l @(16,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070B7Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070B78 jsr @r8 ; mov r14,r4
    c.r[3] = m.ld32(c.r[15] + 28);  // 06070B7C mov.l @(28,r15),r3
    c.r[12] += c.r[13];  // 06070B7E add r13,r12
    c.r[6] = c.r[11];  // 06070B80 mov r11,r6
    c.r[5] = c.r[10];  // 06070B82 mov r10,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070B84 mov.l r3,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06070B86 mov.l r12,@-r15
    c.r[7] = m.ld32(c.r[15] + 20);  // 06070B88 mov.l @(20,r15),r7
    { const uint32_t x = c.r[8]; c.pr = 0x06070B8Eu; c.r[4] = c.r[14]; poll(); if (x == 0x06073194u) call(c, c.pr, 0x06073194u); else call(c, c.pr, x); }  // 06070B8A jsr @r8 ; mov r14,r4
    c.r[15] += 16;  // 06070B8E add #16,r15
L_06070B90:
    c.r[5] = m.ld32(c.r[15] + 20);  // 06070B90 mov.l @(20,r15),r5
    c.r[3] = 0x0607331Cu;  // 06070B92 mov.l 0x06070BB8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070B98u; c.r[4] = c.r[9]; poll(); if (x == 0x0607331Cu) call(c, c.pr, 0x0607331Cu); else call(c, c.pr, x); }  // 06070B94 jsr @r3 ; mov r9,r4
    c.r[5] = m.ld32(c.r[15] + 12);  // 06070B98 mov.l @(12,r15),r5
    c.r[3] = 0x0606F9A8u;  // 06070B9A mov.l 0x06070BC0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070BA0u; c.r[4] = c.r[9]; poll(); if (x == 0x0606F9A8u) call(c, c.pr, 0x0606F9A8u); else call(c, c.pr, x); }  // 06070B9C jsr @r3 ; mov r9,r4
L_06070BA0:
    c.r[0] = 0x0u;  // 06070BA0 mov #0,r0
L_06070BA2:
    c.r[15] += 24;  // 06070BA2 add #24,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06070BA4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BA6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BA8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BAA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BAC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BAE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070BB0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06070BB2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s136(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607078Au: native_0607078A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
