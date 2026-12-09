/// @file standalone_0th2_p120_147_s117_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 117.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x060793E4.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_029.cpp:3561; per-operation guest PCs and source order are retained.
inline void native_060793E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060793E4 mov.l r14,@-r15
    c.r[0] = 0x50u;  // 060793E6 mov #80,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060793E8 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060793EA mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060793EC mov.l r12,@-r15
    c.r[13] += 12;  // 060793EE add #12,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060793F0 sts.l pr,@-r15
    c.r[15] -= 4;  // 060793F2 add #-4,r15
    c.r[0] = m.ld32(c.r[0] + c.r[13]);  // 060793F4 mov.l @(r0,r13),r0
    c.t = c.r[0] == 0x4u;  // 060793F6 cmp/eq #4,r0
    { const bool k = !c.t; c.r[12] = c.r[4]; if (k) { goto L_06079402; } }  // 060793F8 bf/s 0x06079402 ; mov r4,r12
    c.r[0] = 0x50u;  // 060793FC mov #80,r0
    c.r[0] = m.ld32(c.r[0] + c.r[13]); goto L_06079472;  // 060793FE bra 0x06079472 ; mov.l @(r0,r13),r0
L_06079402:
    c.r[14] = 0x06088504u;  // 06079402 mov.l 0x06079480,r14
    c.r[0] = 0xA8u;  // 06079404 mov.w 0x0607947E,r0
    c.r[4] = m.ld32(c.r[14]);  // 06079406 mov.l @r14,r4
    c.r[4] = m.ld32(c.r[0] + c.r[4]);  // 06079408 mov.l @(r0,r4),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607940A tst r4,r4
    if (c.t) { goto L_06079416; }  // 0607940C bt 0x06079416
    c.t = c.r[4] == c.r[12];  // 0607940E cmp/eq r12,r4
    if (c.t) { goto L_06079416; }  // 06079410 bt 0x06079416
    c.r[0] = 0x7u; goto L_06079472;  // 06079412 bra 0x06079472 ; mov #7,r0
L_06079416:
    c.r[2] = m.ld32(c.r[14]);  // 06079416 mov.l @r14,r2
    c.r[3] = m.ld32(c.r[13] + 28);  // 06079418 mov.l @(28,r13),r3
    c.r[2] += 4;  // 0607941A add #4,r2
    c.r[3] <<= 2;  // 0607941C shll2 r3
    c.r[3] <<= 2;  // 0607941E shll2 r3
    c.r[3] += c.r[2];  // 06079420 add r2,r3
    c.r[2] = c.r[3];  // 06079422 mov r3,r2
    m.st32(c.r[15], c.r[3]);  // 06079424 mov.l r3,@r15
    c.r[3] = m.ld32(c.r[2]);  // 06079426 mov.l @r2,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607942Cu; c.r[4] = c.r[13]; poll(); call(c, c.pr, x); }  // 06079428 jsr @r3 ; mov r13,r4
    c.t = c.r[0] == 0x1u;  // 0607942C cmp/eq #1,r0
    { const bool k = !c.t; c.r[5] = c.r[0]; if (k) { goto L_0607943C; } }  // 0607942E bf/s 0x0607943C ; mov r0,r5
    c.r[3] = m.ld32(c.r[14]);  // 06079432 mov.l @r14,r3
    c.r[0] = 0xA8u;  // 06079434 mov.w 0x0607947E,r0
    m.st32(c.r[0] + c.r[3], c.r[12]);  // 06079436 mov.l r12,@(r0,r3)
    goto L_06079460;  // 06079438 bra 0x06079460 ; nop
L_0607943C:
    c.r[0] = c.r[5];  // 0607943C mov r5,r0
    c.t = c.r[0] == 0x4u;  // 0607943E cmp/eq #4,r0
    if (!c.t) { goto L_06079460; }  // 06079440 bf 0x06079460
    c.r[3] = m.ld32(c.r[14]);  // 06079442 mov.l @r14,r3
    c.r[0] = 0xA8u;  // 06079444 mov.w 0x0607947E,r0
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 06079446 mov.l @(r0,r3),r2
    c.t = c.r[2] == c.r[12];  // 06079448 cmp/eq r12,r2
    if (!c.t) { goto L_06079460; }  // 0607944A bf 0x06079460
    c.r[4] = 0x0u;  // 0607944C mov #0,r4
    c.r[2] = m.ld32(c.r[14]);  // 0607944E mov.l @r14,r2
    c.r[0] = 0xA8u;  // 06079450 mov.w 0x0607947E,r0
    m.st32(c.r[0] + c.r[2], c.r[4]);  // 06079452 mov.l r4,@(r0,r2)
    c.r[3] = m.ld32(c.r[14]);  // 06079454 mov.l @r14,r3
    c.r[2] = c.r[3];  // 06079456 mov r3,r2
    c.r[0] += 8;  // 06079458 add #8,r0
    m.st32(c.r[0] + c.r[2], c.r[4]);  // 0607945A mov.l r4,@(r0,r2)
    c.r[0] -= 4;  // 0607945C add #-4,r0
    m.st32(c.r[0] + c.r[3], c.r[4]);  // 0607945E mov.l r4,@(r0,r3)
L_06079460:
    c.r[0] = 0x50u;  // 06079460 mov #80,r0
    m.st32(c.r[0] + c.r[13], c.r[5]);  // 06079462 mov.l r5,@(r0,r13)
    c.r[4] = c.r[12];  // 06079464 mov r12,r4
    c.r[15] += 4;  // 06079466 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079468 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607946A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607946C mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060796AC;  // 0607946E bra 0x060796AC ; mov.l @r15+,r14
L_06079472:
    c.r[15] += 4;  // 06079472 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079474 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06079476 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06079478 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607947A rts ; mov.l @r15+,r14
L_060796AC:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060796AC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060796AE sts.l pr,@-r15
    c.r[14] = c.r[4];  // 060796B0 mov r4,r14
    c.r[0] = c.r[5]; goto L_06079712;  // 060796B2 bra 0x06079712 ; mov r5,r0
L_060796B6:
    c.r[2] = 0xFFFFFFE7u;  // 060796B6 mov #-25,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 060796B8 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796BA mov r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796BC lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 060796BE bra 0x0607907E ; mov.l @r15+,r14
L_060796C2:
    c.r[2] = 0xFFFFFFFFu;  // 060796C2 mov #-1,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 060796C4 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796C6 mov r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796C8 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 060796CA bra 0x0607907E ; mov.l @r15+,r14
L_060796CE:
    c.r[2] = 0xFFFFFFE9u;  // 060796CE mov #-23,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 060796D0 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796D2 mov r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796D4 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 060796D6 bra 0x0607907E ; mov.l @r15+,r14
L_060796DA:
    c.r[2] = 0xFFFFFFFEu;  // 060796DA mov #-2,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 060796DC mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796DE mov r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796E0 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 060796E2 bra 0x0607907E ; mov.l @r15+,r14
L_060796E6:
    c.r[2] = 0xFFFFFFECu;  // 060796E6 mov #-20,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 060796E8 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796EA mov r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796EC lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 060796EE bra 0x0607907E ; mov.l @r15+,r14
L_060796F8:
    c.pr = 0x060796FCu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06079654u);   // 060796F8 bsr 0x06079654 ; mov r14,r4
    c.t = c.r[0] == 0x1u;  // 060796FC cmp/eq #1,r0
    if (!c.t) { goto L_0607972E; }  // 060796FE bf 0x0607972E
    c.r[3] = 0xFFFFFFE8u;  // 06079700 mov #-24,r3
    m.st32(c.r[14] + 8, c.r[3]);  // 06079702 mov.l r3,@(8,r14)
    c.r[4] = c.r[3];  // 06079704 mov r3,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079706 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x0607907Eu); return; }  // 06079708 bra 0x0607907E ; mov.l @r15+,r14
L_0607970C:
    c.r[2] = 0x1u;  // 0607970C mov #1,r2
    m.st32(c.r[14] + 8, c.r[2]); goto L_0607972E;  // 0607970E bra 0x0607972E ; mov.l r2,@(8,r14)
L_06079712:
    c.t = c.r[0] == 0x3u;  // 06079712 cmp/eq #3,r0
    if (c.t) { poll(); goto L_060796F8; }  // 06079714 bt 0x060796F8
    c.t = c.r[0] == 0x5u;  // 06079716 cmp/eq #5,r0
    if (c.t) { poll(); goto L_060796CE; }  // 06079718 bt 0x060796CE
    c.t = c.r[0] == 0x6u;  // 0607971A cmp/eq #6,r0
    if (c.t) { poll(); goto L_060796DA; }  // 0607971C bt 0x060796DA
    c.t = c.r[0] == 0x7u;  // 0607971E cmp/eq #7,r0
    if (c.t) { poll(); goto L_060796E6; }  // 06079720 bt 0x060796E6
    c.t = c.r[0] == 0x8u;  // 06079722 cmp/eq #8,r0
    if (c.t) { poll(); goto L_060796C2; }  // 06079724 bt 0x060796C2
    c.t = c.r[0] == 0x9u;  // 06079726 cmp/eq #9,r0
    if (c.t) { poll(); goto L_060796B6; }  // 06079728 bt 0x060796B6
    poll(); goto L_0607970C;  // 0607972A bra 0x0607970C ; nop
L_0607972E:
    c.r[0] = 0x0u;  // 0607972E mov #0,r0
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079730 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06079732 rts ; mov.l @r15+,r14
}

/// @brief Execute the guest routine beginning at PC 0x0606D8F0.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_025.cpp:8076; per-operation guest PCs and source order are retained.
inline void native_0606D8F0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606D8F0 mov.l r14,@-r15
    c.r[6] = 0x1Fu;  // 0606D8F2 mov #31,r6
    c.r[3] = 0x06013924u;  // 0606D8F4 mov.l 0x0606DA28,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606D8F6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606D8F8 mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0606D8FA mov r4,r12
    c.r[13] = 0xD4u;  // 0606D8FC mov.w 0x0606DA1A,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0606D8FE mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606D900 sts.l pr,@-r15
    c.r[13] += c.r[12];  // 0606D902 add r12,r13
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0606D904 sts.l macl,@-r15
    c.r[15] -= 8;  // 0606D906 add #-8,r15
    m.st32(c.r[15] + 4, c.r[5]);  // 0606D908 mov.l r5,@(4,r15)
    c.r[5] = 0x42u;  // 0606D90A mov #66,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606D910u; c.r[4] = c.r[12]; poll(); if (x == 0x06013924u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D90C jsr @r3 ; mov r12,r4
    c.r[4] = 0xF0u;  // 0606D910 mov.w 0x0606DA1C,r4
    c.r[2] = 0x06019344u;  // 0606D912 mov.l 0x0606DA2C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606D918u; poll(); if (x == 0x06019344u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D914 jsr @r2 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606D918 tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_0606DA0A; } }  // 0606D91A bt/s 0x0606DA0A ; mov r0,r14
    c.r[5] = c.r[14];  // 0606D91E mov r14,r5
    c.r[3] = 0x06019386u;  // 0606D920 mov.l 0x0606DA30,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D926u; c.r[4] = c.r[12]; poll(); if (x == 0x06019386u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D922 jsr @r3 ; mov r12,r4
    c.r[5] = 0x2u;  // 0606D926 mov #2,r5
    c.r[4] = 0xD4u;  // 0606D928 mov.w 0x0606DA1A,r4
    c.r[0] = 0x1Eu;  // 0606D92A mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[5]);  // 0606D92C mov.b r5,@(r0,r14)
    c.r[2] = 0x1u;  // 0606D92E mov #1,r2
    c.r[4] += c.r[14];  // 0606D930 add r14,r4
    c.r[0] = 0x26u;  // 0606D932 mov #38,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0606D934 mov.w @(r0,r4),r3
    c.r[3] += 1;  // 0606D936 add #1,r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0606D938 mov.w r3,@(r0,r4)
    c.r[0] = 0x2Bu;  // 0606D93A mov #43,r0
    m.st8(c.r[0] + c.r[4], c.r[2]);  // 0606D93C mov.b r2,@(r0,r4)
    m.st32(c.r[4] + 12, c.r[12]);  // 0606D93E mov.l r12,@(12,r4)
    c.r[0] = 0xB4u;  // 0606D940 mov.w 0x0606DA1E,r0
    c.r[4] = 0x0u;  // 0606D942 mov #0,r4
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0606D944 mov.l r4,@(r0,r14)
    c.r[0] -= 4;  // 0606D946 add #-4,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0606D948 mov.l r4,@(r0,r14)
    c.r[0] -= 38;  // 0606D94A add #-38,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0606D94C mov.w r4,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0606D94E mov.b @(7,r14),r0
    c.r[0] |= 0x9u;  // 0606D950 or #9,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0606D952 mov.b r0,@(7,r14)
    c.r[0] = 0x7Eu;  // 0606D954 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0606D956 mov.w r4,@(r0,r14)
    c.r[0] = 0x26u;  // 0606D958 mov #38,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0606D95A mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x9u;  // 0606D95C cmp/eq #9,r0
    if (!c.t) { goto L_0606D980; }  // 0606D95E bf 0x0606D980
    c.r[3] = 0x80u;  // 0606D960 mov.w 0x0606DA20,r3
    c.r[2] = 0xCu;  // 0606D962 mov #12,r2
    c.r[0] = 0x4Cu;  // 0606D964 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0606D966 mov.w r2,@(r0,r14)
    c.r[0] = 0x74u;  // 0606D968 mov #116,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606D96A mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606D96C mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 0606D96E mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0606D970 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0606D972 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0606D974 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0606D976 mov.b r0,@(7,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0606D978 mov.w @(2,r14),r0
    c.r[0] |= 0x4u;  // 0606D97A or #4,r0
    m.st16(c.r[14] + 2, c.r[0]); goto L_0606D98C;  // 0606D97C bra 0x0606D98C ; mov.w r0,@(2,r14)
L_0606D980:
    c.r[2] = 0x9u;  // 0606D980 mov #9,r2
    c.r[0] = 0x4Cu;  // 0606D982 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0606D984 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0606D986 mov.b @(7,r14),r0
    c.r[0] |= 0x10u;  // 0606D988 or #16,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0606D98A mov.b r0,@(7,r14)
L_0606D98C:
    c.r[3] = 0x3u;  // 0606D98C mov #3,r3
    c.r[0] = 0x26u;  // 0606D98E mov #38,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606D990 mov.w r3,@(r0,r14)
    c.r[1] = 0x7Cu;  // 0606D992 mov #124,r1
    c.r[0] = 0x28u;  // 0606D994 mov #40,r0
    c.r[3] = 0x10u;  // 0606D996 mov #16,r3
    m.st16(c.r[0] + c.r[14], c.r[5]);  // 0606D998 mov.w r5,@(r0,r14)
    c.r[1] += c.r[14];  // 0606D99A add r14,r1
    c.r[0] = 0x40u;  // 0606D99C mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0606D99E mov.l r4,@(r0,r14)
    c.r[0] = 0x44u;  // 0606D9A0 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0606D9A2 mov.l r4,@(r0,r14)
    m.st32(c.r[14] + 48, c.r[4]);  // 0606D9A4 mov.l r4,@(48,r14)
    c.r[0] += 60;  // 0606D9A6 add #60,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606D9A8 mov.w r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0606D9AA mov.w @(20,r13),r0
    c.r[3] = 0x0002A000u;  // 0606D9AC mov.l 0x0606DA34,r3
    m.st16(c.r[1], c.r[0]);  // 0606D9AE mov.w r0,@r1
    c.r[2] = m.ld32(c.r[15] + 4);  // 0606D9B0 mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606D9B2 mul.l r3,r2
    c.r[3] = c.macl;  // 0606D9B4 sts macl,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9B6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9B8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BE shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9CA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9CC shar r3
    c.r[8] = c.r[3];  // 0606D9CE mov r3,r8
    m.st32(c.r[15], c.r[3]);  // 0606D9D0 mov.l r3,@r15
    c.r[3] = 0x06077988u;  // 0606D9D2 mov.l 0x0606DA38,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D9D8u; c.r[4] = m.ld32(c.r[13]); poll(); if (x == 0x06077988u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D9D4 jsr @r3 ; mov.l @r13,r4
    c.macl = c.r[8] * c.r[0];  // 0606D9D8 mul.l r0,r8
    c.r[3] = 0xADu;  // 0606D9DA mov.w 0x0606DA22,r3
    c.r[0] = 0xC8u;  // 0606D9DC mov.w 0x0606DA24,r0
    c.r[8] = c.macl;  // 0606D9DE sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E0 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E2 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E4 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E6 shar r8
    m.st32(c.r[14] + 56, c.r[8]);  // 0606D9E8 mov.l r8,@(56,r14)
    c.r[2] = m.ld32(c.r[15]);  // 0606D9EA mov.l @r15,r2
    c.macl = c.r[2] * c.r[3];  // 0606D9EC mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606D9EE mov.l 0x0606DA3C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D9F4u; c.r[1] = c.macl; poll(); if (x == 0x0606DD04u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D9F0 jsr @r3 ; sts macl,r1
    c.r[2] = 0x06077948u;  // 0606D9F4 mov.l 0x0606DA40,r2
    c.r[8] = c.r[0];  // 0606D9F6 mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x0606D9FCu; c.r[4] = m.ld32(c.r[13]); poll(); if (x == 0x06077948u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606D9F8 jsr @r2 ; mov.l @r13,r4
    c.macl = c.r[8] * c.r[0];  // 0606D9FC mul.l r0,r8
    c.r[8] = c.macl;  // 0606D9FE sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA00 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA02 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA04 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA06 shar r8
    m.st32(c.r[14] + 60, c.r[8]);  // 0606DA08 mov.l r8,@(60,r14)
L_0606DA0A:
    c.r[15] += 8;  // 0606DA0A add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0606DA0C lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606DA0E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DA10 mov.l @r15+,r8
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DA12 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DA14 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606DA16 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s117(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060793E4u: native_060793E4(c, m, call, tail, poll); return true;
        case 0x0606D8F0u: native_0606D8F0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
