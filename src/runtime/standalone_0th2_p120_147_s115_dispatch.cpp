/// @file standalone_0th2_p120_147_s115_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 115.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06075824.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_028.cpp:5285. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_06075824([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06075824 mov.l r14,@-r15
    c.r[7] = 0x1u;  // 06075826 mov #1,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06075828 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607582A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607582C mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607582E mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06075830 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06075832 sts.l pr,@-r15
    c.r[9] = 0xFF00u;  // 06075834 mov.l 0x06075928,r9
    c.r[10] = 0xFFu;  // 06075836 mov.w 0x06075918,r10
    c.r[11] = 0xF0FFu;  // 06075838 mov.l 0x0607592C,r11
    c.r[12] = 0xFFF0u;  // 0607583A mov.l 0x06075930,r12
    c.r[13] = 0x06087E7Cu;  // 0607583C mov.l 0x06075934,r13
    c.r[14] = 0x06087EA4u;  // 0607583E mov.l 0x06075938,r14
    c.r[6] = 0x06087E74u;  // 06075840 mov.l 0x0607593C,r6
    c.r[3] = 0x100u;  // 06075842 mov.w 0x0607591A,r3
    c.r[3] &= c.r[4];  // 06075844 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06075846 tst r3,r3
    { const bool k = c.t; c.r[5] = c.r[5] & 0xFFu; if (k) { goto L_06075864; } }  // 06075848 bt/s 0x06075864 ; extu.b r5,r5
    c.r[0] = c.r[7];  // 0607584C mov r7,r0
    c.r[1] = 0x101u;  // 0607584E mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 06075850 mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075856u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075852 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06075856 mov.w @r6,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075858 extu.w r2,r2
    c.r[2] &= c.r[12];  // 0607585A and r12,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 0607585C extu.w r5,r3
    c.r[2] |= c.r[3];  // 0607585E or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075860 extu.w r2,r2
    m.st16(c.r[6], c.r[2]);  // 06075862 mov.w r2,@r6
L_06075864:
    c.r[2] = 0x200u;  // 06075864 mov.w 0x0607591E,r2
    c.r[2] &= c.r[4];  // 06075866 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06075868 tst r2,r2
    if (c.t) { goto L_06075886; }  // 0607586A bt 0x06075886
    c.r[0] = c.r[7];  // 0607586C mov r7,r0
    c.r[1] = 0x101u;  // 0607586E mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 06075870 mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075876u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075872 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06075876 mov.w @r6,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075878 extu.w r2,r2
    c.r[2] &= c.r[11];  // 0607587A and r11,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 0607587C extu.w r5,r3
    c.r[3] <<= 8;  // 0607587E shll8 r3
    c.r[2] |= c.r[3];  // 06075880 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075882 extu.w r2,r2
    m.st16(c.r[6], c.r[2]);  // 06075884 mov.w r2,@r6
L_06075886:
    c.r[2] = 0x400u;  // 06075886 mov.w 0x06075920,r2
    c.r[2] &= c.r[4];  // 06075888 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0607588A tst r2,r2
    if (c.t) { goto L_060758AA; }  // 0607588C bt 0x060758AA
    c.r[0] = c.r[7];  // 0607588E mov r7,r0
    c.r[1] = 0x101u;  // 06075890 mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 06075892 mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075898u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075894 jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06075898 mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 0607589A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607589C extu.w r2,r2
    c.r[2] &= c.r[12];  // 0607589E and r12,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060758A0 extu.w r5,r3
    c.r[2] |= c.r[3];  // 060758A2 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060758A4 extu.w r2,r2
    c.r[0] = c.r[2];  // 060758A6 mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 060758A8 mov.w r0,@(2,r6)
L_060758AA:
    c.r[3] = 0x800u;  // 060758AA mov.w 0x06075922,r3
    c.r[3] &= c.r[4];  // 060758AC and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060758AE tst r3,r3
    if (c.t) { goto L_060758D0; }  // 060758B0 bt 0x060758D0
    c.r[0] = c.r[7];  // 060758B2 mov r7,r0
    c.r[1] = 0x101u;  // 060758B4 mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 060758B6 mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060758BCu; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060758B8 jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 060758BC mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 060758BE mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060758C0 extu.w r2,r2
    c.r[2] &= c.r[11];  // 060758C2 and r11,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060758C4 extu.w r5,r3
    c.r[3] <<= 8;  // 060758C6 shll8 r3
    c.r[2] |= c.r[3];  // 060758C8 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060758CA extu.w r2,r2
    c.r[0] = c.r[2];  // 060758CC mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 060758CE mov.w r0,@(2,r6)
L_060758D0:
    c.r[3] = 0x1000u;  // 060758D0 mov.w 0x06075924,r3
    c.r[3] &= c.r[4];  // 060758D2 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060758D4 tst r3,r3
    if (c.t) { goto L_060758F4; }  // 060758D6 bt 0x060758F4
    c.r[0] = c.r[7];  // 060758D8 mov r7,r0
    c.r[1] = 0x101u;  // 060758DA mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 060758DC mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060758E2u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060758DE jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 4);  // 060758E2 mov.w @(4,r6),r0
    c.r[2] = c.r[0];  // 060758E4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060758E6 extu.w r2,r2
    c.r[2] &= c.r[12];  // 060758E8 and r12,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060758EA extu.w r5,r3
    c.r[2] |= c.r[3];  // 060758EC or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060758EE extu.w r2,r2
    c.r[0] = c.r[2];  // 060758F0 mov r2,r0
    m.st16(c.r[6] + 4, c.r[0]);  // 060758F2 mov.w r0,@(4,r6)
L_060758F4:
    c.r[3] = 0x2000u;  // 060758F4 mov.w 0x06075926,r3
    c.r[3] &= c.r[4];  // 060758F6 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060758F8 tst r3,r3
    if (c.t) { goto L_0607594A; }  // 060758FA bt 0x0607594A
    c.r[0] = c.r[7];  // 060758FC mov r7,r0
    c.r[1] = 0x101u;  // 060758FE mov.w 0x0607591C,r1
    c.r[3] = 0x0606EC54u;  // 06075900 mov.l 0x06075940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075906u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075902 jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 4);  // 06075906 mov.w @(4,r6),r0
    c.r[2] = c.r[0];  // 06075908 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607590A extu.w r2,r2
    c.r[2] &= c.r[11];  // 0607590C and r11,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 0607590E extu.w r5,r3
    c.r[3] <<= 8;  // 06075910 shll8 r3
    c.r[2] |= c.r[3];  // 06075912 or r3,r2
    goto L_06075944;  // 06075914 bra 0x06075944 ; nop
L_06075944:
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075944 extu.w r2,r2
    c.r[0] = c.r[2];  // 06075946 mov r2,r0
    m.st16(c.r[6] + 4, c.r[0]);  // 06075948 mov.w r0,@(4,r6)
L_0607594A:
    c.r[3] = 0x4000u;  // 0607594A mov.w 0x06075A6A,r3
    c.r[3] &= c.r[4];  // 0607594C and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0607594E tst r3,r3
    if (c.t) { goto L_0607596E; }  // 06075950 bt 0x0607596E
    c.r[0] = c.r[7];  // 06075952 mov r7,r0
    c.r[1] = 0x101u;  // 06075954 mov.w 0x06075A6C,r1
    c.r[3] = 0x0606EC54u;  // 06075956 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607595Cu; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075958 jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 6);  // 0607595C mov.w @(6,r6),r0
    c.r[2] = c.r[0];  // 0607595E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075960 extu.w r2,r2
    c.r[2] &= c.r[12];  // 06075962 and r12,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06075964 extu.w r5,r3
    c.r[2] |= c.r[3];  // 06075966 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075968 extu.w r2,r2
    c.r[0] = c.r[2];  // 0607596A mov r2,r0
    m.st16(c.r[6] + 6, c.r[0]);  // 0607596C mov.w r0,@(6,r6)
L_0607596E:
    c.r[3] = 0x8000u;  // 0607596E mov.l 0x06075A78,r3
    c.r[3] &= c.r[4];  // 06075970 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06075972 tst r3,r3
    if (c.t) { goto L_06075994; }  // 06075974 bt 0x06075994
    c.r[0] = c.r[7];  // 06075976 mov r7,r0
    c.r[1] = 0x101u;  // 06075978 mov.w 0x06075A6C,r1
    c.r[3] = 0x0606EC54u;  // 0607597A mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075980u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0607597C jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 6);  // 06075980 mov.w @(6,r6),r0
    c.r[2] = c.r[0];  // 06075982 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075984 extu.w r2,r2
    c.r[2] &= c.r[11];  // 06075986 and r11,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06075988 extu.w r5,r3
    c.r[3] <<= 8;  // 0607598A shll8 r3
    c.r[2] |= c.r[3];  // 0607598C or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607598E extu.w r2,r2
    c.r[0] = c.r[2];  // 06075990 mov r2,r0
    m.st16(c.r[6] + 6, c.r[0]);  // 06075992 mov.w r0,@(6,r6)
L_06075994:
    c.r[3] = 0x4u;  // 06075994 mov #4,r3
    c.r[3] &= c.r[4];  // 06075996 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06075998 tst r3,r3
    if (c.t) { goto L_060759B4; }  // 0607599A bt 0x060759B4
    c.r[0] = c.r[7];  // 0607599C mov r7,r0
    c.r[1] = 0x201u;  // 0607599E mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 060759A0 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060759A6u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060759A2 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060759A6 mov.w @r13,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759A8 extu.w r2,r2
    c.r[2] &= c.r[9];  // 060759AA and r9,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060759AC extu.w r5,r3
    c.r[2] |= c.r[3];  // 060759AE or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759B0 extu.w r2,r2
    m.st16(c.r[13], c.r[2]);  // 060759B2 mov.w r2,@r13
L_060759B4:
    c.r[2] = 0x2u;  // 060759B4 mov #2,r2
    c.r[2] &= c.r[4];  // 060759B6 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060759B8 tst r2,r2
    if (c.t) { goto L_060759D4; }  // 060759BA bt 0x060759D4
    c.r[0] = c.r[7];  // 060759BC mov r7,r0
    c.r[1] = 0x201u;  // 060759BE mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 060759C0 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060759C6u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060759C2 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060759C6 mov.w @r13,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759C8 extu.w r2,r2
    c.r[2] &= c.r[9];  // 060759CA and r9,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060759CC extu.w r5,r3
    c.r[2] |= c.r[3];  // 060759CE or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759D0 extu.w r2,r2
    m.st16(c.r[13], c.r[2]);  // 060759D2 mov.w r2,@r13
L_060759D4:
    c.r[2] = 0x8u;  // 060759D4 mov #8,r2
    c.r[2] &= c.r[4];  // 060759D6 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060759D8 tst r2,r2
    if (c.t) { goto L_060759F6; }  // 060759DA bt 0x060759F6
    c.r[0] = c.r[7];  // 060759DC mov r7,r0
    c.r[1] = 0x201u;  // 060759DE mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 060759E0 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060759E6u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060759E2 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060759E6 mov.w @r13,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759E8 extu.w r2,r2
    c.r[2] &= c.r[10];  // 060759EA and r10,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 060759EC extu.w r5,r3
    c.r[3] <<= 8;  // 060759EE shll8 r3
    c.r[2] |= c.r[3];  // 060759F0 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060759F2 extu.w r2,r2
    m.st16(c.r[13], c.r[2]);  // 060759F4 mov.w r2,@r13
L_060759F6:
    c.r[2] = 0x80u;  // 060759F6 mov.w 0x06075A70,r2
    c.r[2] &= c.r[4];  // 060759F8 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060759FA tst r2,r2
    if (c.t) { goto L_06075A18; }  // 060759FC bt 0x06075A18
    c.r[0] = c.r[7];  // 060759FE mov r7,r0
    c.r[1] = 0x201u;  // 06075A00 mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 06075A02 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075A08u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075A04 jsr @r3 ; mov r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06075A08 mov.w @r13,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A0A extu.w r2,r2
    c.r[2] &= c.r[10];  // 06075A0C and r10,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06075A0E extu.w r5,r3
    c.r[3] <<= 8;  // 06075A10 shll8 r3
    c.r[2] |= c.r[3];  // 06075A12 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A14 extu.w r2,r2
    m.st16(c.r[13], c.r[2]);  // 06075A16 mov.w r2,@r13
L_06075A18:
    c.r[2] = 0x10u;  // 06075A18 mov #16,r2
    c.r[2] &= c.r[4];  // 06075A1A and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06075A1C tst r2,r2
    if (c.t) { goto L_06075A3C; }  // 06075A1E bt 0x06075A3C
    c.r[0] = c.r[7];  // 06075A20 mov r7,r0
    c.r[1] = 0x201u;  // 06075A22 mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 06075A24 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075A2Au; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075A26 jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06075A2A mov.w @(2,r13),r0
    c.r[2] = c.r[0];  // 06075A2C mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A2E extu.w r2,r2
    c.r[2] &= c.r[9];  // 06075A30 and r9,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06075A32 extu.w r5,r3
    c.r[2] |= c.r[3];  // 06075A34 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A36 extu.w r2,r2
    c.r[0] = c.r[2];  // 06075A38 mov r2,r0
    m.st16(c.r[13] + 2, c.r[0]);  // 06075A3A mov.w r0,@(2,r13)
L_06075A3C:
    c.r[3] = 0x20u;  // 06075A3C mov #32,r3
    c.r[3] &= c.r[4];  // 06075A3E and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06075A40 tst r3,r3
    if (c.t) { goto L_06075A62; }  // 06075A42 bt 0x06075A62
    c.r[0] = c.r[7];  // 06075A44 mov r7,r0
    c.r[1] = 0x201u;  // 06075A46 mov.w 0x06075A6E,r1
    c.r[3] = 0x0606EC54u;  // 06075A48 mov.l 0x06075A74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075A4Eu; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075A4A jsr @r3 ; mov r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06075A4E mov.w @(2,r13),r0
    c.r[2] = c.r[0];  // 06075A50 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A52 extu.w r2,r2
    c.r[2] &= c.r[10];  // 06075A54 and r10,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06075A56 extu.w r5,r3
    c.r[3] <<= 8;  // 06075A58 shll8 r3
    c.r[2] |= c.r[3];  // 06075A5A or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06075A5C extu.w r2,r2
    c.r[0] = c.r[2];  // 06075A5E mov r2,r0
    m.st16(c.r[13] + 2, c.r[0]);  // 06075A60 mov.w r0,@(2,r13)
L_06075A62:
    c.r[4] &= c.r[7];  // 06075A62 and r7,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06075A64 tst r4,r4
    goto L_06075A7C;  // 06075A66 bra 0x06075A7C ; nop
L_06075A7C:
    if (c.t) { goto L_06075A8C; }  // 06075A7C bt 0x06075A8C
    c.r[0] = c.r[7];  // 06075A7E mov r7,r0
    c.r[1] = 0x201u;  // 06075A80 mov.w 0x06075A9C,r1
    c.r[3] = 0x0606EC54u;  // 06075A82 mov.l 0x06075AA0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075A88u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06075A84 jsr @r3 ; mov r14,r2
    c.r[0] = c.r[5];  // 06075A88 mov r5,r0
    m.st16(c.r[13] + 4, c.r[0]);  // 06075A8A mov.w r0,@(4,r13)
L_06075A8C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06075A8C lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075A8E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075A90 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075A92 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075A94 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075A96 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06075A98 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s115(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06075824u: native_06075824(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
