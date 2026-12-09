#pragma once
/**
 * @file oth2_native_game_p139_1.hpp
 * @brief Direct native SH-2 translation for guest entry 0x060793E4.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_1.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x060793E4.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_029.cpp:3561; per-operation guest PCs and source order are retained.
inline void native_060793E4(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060793E4 mov.l r14,@-r15
    c.r[0] = 0x50u;  // 060793E6 mov #80,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060793E8 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060793EA mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060793EC mov.l r12,@-r15
    c.r[13] += 12;  // 060793EE add #12,r13
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060793F0 sts.l pr,@-r15
    c.r[15] -= 4;  // 060793F2 add #-4,r15
    c.r[0] = ld32(c.r[0] + c.r[13]);  // 060793F4 mov.l @(r0,r13),r0
    c.t = c.r[0] == 0x4u;  // 060793F6 cmp/eq #4,r0
    { const bool k = !c.t; c.r[12] = c.r[4]; if (k) { goto L_06079402; } }  // 060793F8 bf/s 0x06079402 ; mov r4,r12
    c.r[0] = 0x50u;  // 060793FC mov #80,r0
    c.r[0] = ld32(c.r[0] + c.r[13]); goto L_06079472;  // 060793FE bra 0x06079472 ; mov.l @(r0,r13),r0
L_06079402:
    c.r[14] = 0x06088504u;  // 06079402 mov.l 0x06079480,r14
    c.r[0] = 0xA8u;  // 06079404 mov.w 0x0607947E,r0
    c.r[4] = ld32(c.r[14]);  // 06079406 mov.l @r14,r4
    c.r[4] = ld32(c.r[0] + c.r[4]);  // 06079408 mov.l @(r0,r4),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607940A tst r4,r4
    if (c.t) { goto L_06079416; }  // 0607940C bt 0x06079416
    c.t = c.r[4] == c.r[12];  // 0607940E cmp/eq r12,r4
    if (c.t) { goto L_06079416; }  // 06079410 bt 0x06079416
    c.r[0] = 0x7u; goto L_06079472;  // 06079412 bra 0x06079472 ; mov #7,r0
L_06079416:
    c.r[2] = ld32(c.r[14]);  // 06079416 mov.l @r14,r2
    c.r[3] = ld32(c.r[13] + 28);  // 06079418 mov.l @(28,r13),r3
    c.r[2] += 4;  // 0607941A add #4,r2
    c.r[3] <<= 2;  // 0607941C shll2 r3
    c.r[3] <<= 2;  // 0607941E shll2 r3
    c.r[3] += c.r[2];  // 06079420 add r2,r3
    c.r[2] = c.r[3];  // 06079422 mov r3,r2
    st32(c.r[15], c.r[3]);  // 06079424 mov.l r3,@r15
    c.r[3] = ld32(c.r[2]);  // 06079426 mov.l @r2,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607942Cu; c.r[4] = c.r[13]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x0607942Cu); }  // 06079428 jsr @r3 ; mov r13,r4
    c.t = c.r[0] == 0x1u;  // 0607942C cmp/eq #1,r0
    { const bool k = !c.t; c.r[5] = c.r[0]; if (k) { goto L_0607943C; } }  // 0607942E bf/s 0x0607943C ; mov r0,r5
    c.r[3] = ld32(c.r[14]);  // 06079432 mov.l @r14,r3
    c.r[0] = 0xA8u;  // 06079434 mov.w 0x0607947E,r0
    st32(c.r[0] + c.r[3], c.r[12]);  // 06079436 mov.l r12,@(r0,r3)
    goto L_06079460;  // 06079438 bra 0x06079460 ; nop
L_0607943C:
    c.r[0] = c.r[5];  // 0607943C mov r5,r0
    c.t = c.r[0] == 0x4u;  // 0607943E cmp/eq #4,r0
    if (!c.t) { goto L_06079460; }  // 06079440 bf 0x06079460
    c.r[3] = ld32(c.r[14]);  // 06079442 mov.l @r14,r3
    c.r[0] = 0xA8u;  // 06079444 mov.w 0x0607947E,r0
    c.r[2] = ld32(c.r[0] + c.r[3]);  // 06079446 mov.l @(r0,r3),r2
    c.t = c.r[2] == c.r[12];  // 06079448 cmp/eq r12,r2
    if (!c.t) { goto L_06079460; }  // 0607944A bf 0x06079460
    c.r[4] = 0x0u;  // 0607944C mov #0,r4
    c.r[2] = ld32(c.r[14]);  // 0607944E mov.l @r14,r2
    c.r[0] = 0xA8u;  // 06079450 mov.w 0x0607947E,r0
    st32(c.r[0] + c.r[2], c.r[4]);  // 06079452 mov.l r4,@(r0,r2)
    c.r[3] = ld32(c.r[14]);  // 06079454 mov.l @r14,r3
    c.r[2] = c.r[3];  // 06079456 mov r3,r2
    c.r[0] += 8;  // 06079458 add #8,r0
    st32(c.r[0] + c.r[2], c.r[4]);  // 0607945A mov.l r4,@(r0,r2)
    c.r[0] -= 4;  // 0607945C add #-4,r0
    st32(c.r[0] + c.r[3], c.r[4]);  // 0607945E mov.l r4,@(r0,r3)
L_06079460:
    c.r[0] = 0x50u;  // 06079460 mov #80,r0
    st32(c.r[0] + c.r[13], c.r[5]);  // 06079462 mov.l r5,@(r0,r13)
    c.r[4] = c.r[12];  // 06079464 mov r12,r4
    c.r[15] += 4;  // 06079466 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079468 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607946A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607946C mov.l @r15+,r13
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; goto L_060796AC;  // 0607946E bra 0x060796AC ; mov.l @r15+,r14
L_06079472:
    c.r[15] += 4;  // 06079472 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079474 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06079476 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06079478 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607947A rts ; mov.l @r15+,r14
L_060796AC:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060796AC mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060796AE sts.l pr,@-r15
    c.r[14] = c.r[4];  // 060796B0 mov r4,r14
    c.r[0] = c.r[5]; goto L_06079712;  // 060796B2 bra 0x06079712 ; mov r5,r0
L_060796B6:
    c.r[2] = 0xFFFFFFE7u;  // 060796B6 mov #-25,r2
    st32(c.r[14] + 8, c.r[2]);  // 060796B8 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796BA mov r2,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796BC lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 060796BE bra 0x0607907E ; mov.l @r15+,r14
L_060796C2:
    c.r[2] = 0xFFFFFFFFu;  // 060796C2 mov #-1,r2
    st32(c.r[14] + 8, c.r[2]);  // 060796C4 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796C6 mov r2,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796C8 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 060796CA bra 0x0607907E ; mov.l @r15+,r14
L_060796CE:
    c.r[2] = 0xFFFFFFE9u;  // 060796CE mov #-23,r2
    st32(c.r[14] + 8, c.r[2]);  // 060796D0 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796D2 mov r2,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796D4 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 060796D6 bra 0x0607907E ; mov.l @r15+,r14
L_060796DA:
    c.r[2] = 0xFFFFFFFEu;  // 060796DA mov #-2,r2
    st32(c.r[14] + 8, c.r[2]);  // 060796DC mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796DE mov r2,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796E0 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 060796E2 bra 0x0607907E ; mov.l @r15+,r14
L_060796E6:
    c.r[2] = 0xFFFFFFECu;  // 060796E6 mov #-20,r2
    st32(c.r[14] + 8, c.r[2]);  // 060796E8 mov.l r2,@(8,r14)
    c.r[4] = c.r[2];  // 060796EA mov r2,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060796EC lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 060796EE bra 0x0607907E ; mov.l @r15+,r14
L_060796F8:
    c.pr = 0x060796FCu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06079654u); SH2_RET(c, 0x060796FCu);  // 060796F8 bsr 0x06079654 ; mov r14,r4
    c.t = c.r[0] == 0x1u;  // 060796FC cmp/eq #1,r0
    if (!c.t) { goto L_0607972E; }  // 060796FE bf 0x0607972E
    c.r[3] = 0xFFFFFFE8u;  // 06079700 mov #-24,r3
    st32(c.r[14] + 8, c.r[3]);  // 06079702 mov.l r3,@(8,r14)
    c.r[4] = c.r[3];  // 06079704 mov r3,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079706 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; { native_jsr(c, c.pr, 0x0607907Eu); return; }  // 06079708 bra 0x0607907E ; mov.l @r15+,r14
L_0607970C:
    c.r[2] = 0x1u;  // 0607970C mov #1,r2
    st32(c.r[14] + 8, c.r[2]); goto L_0607972E;  // 0607970E bra 0x0607972E ; mov.l r2,@(8,r14)
L_06079712:
    c.t = c.r[0] == 0x3u;  // 06079712 cmp/eq #3,r0
    if (c.t) { SH2_POLL(c); goto L_060796F8; }  // 06079714 bt 0x060796F8
    c.t = c.r[0] == 0x5u;  // 06079716 cmp/eq #5,r0
    if (c.t) { SH2_POLL(c); goto L_060796CE; }  // 06079718 bt 0x060796CE
    c.t = c.r[0] == 0x6u;  // 0607971A cmp/eq #6,r0
    if (c.t) { SH2_POLL(c); goto L_060796DA; }  // 0607971C bt 0x060796DA
    c.t = c.r[0] == 0x7u;  // 0607971E cmp/eq #7,r0
    if (c.t) { SH2_POLL(c); goto L_060796E6; }  // 06079720 bt 0x060796E6
    c.t = c.r[0] == 0x8u;  // 06079722 cmp/eq #8,r0
    if (c.t) { SH2_POLL(c); goto L_060796C2; }  // 06079724 bt 0x060796C2
    c.t = c.r[0] == 0x9u;  // 06079726 cmp/eq #9,r0
    if (c.t) { SH2_POLL(c); goto L_060796B6; }  // 06079728 bt 0x060796B6
    SH2_POLL(c); goto L_0607970C;  // 0607972A bra 0x0607970C ; nop
L_0607972E:
    c.r[0] = 0x0u;  // 0607972E mov #0,r0
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079730 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06079732 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
