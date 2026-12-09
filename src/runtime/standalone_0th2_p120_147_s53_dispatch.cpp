/// @file standalone_0th2_p120_147_s53_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 53.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p131_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Interrupt-sensitive routine reads guest inputs repeatedly, changes SR five times, and polls immediately after each SR write.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_029.cpp:4165, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_060798B8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060798B8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060798BA sts.l pr,@-r15
    c.r[15] -= 4;  // 060798BC add #-4,r15
    c.r[0] = sh2_get_sr(c);  // 060798BE stc sr,r0
    c.r[0] >>= 2;  // 060798C0 shlr2 r0
    c.r[0] >>= 2;  // 060798C2 shlr2 r0
    c.r[0] &= 0xFu;  // 060798C4 and #15,r0
    c.r[14] = c.r[0];  // 060798C6 mov r0,r14
    c.r[0] = sh2_get_sr(c);  // 060798C8 stc sr,r0
    c.r[3] = 0xFFFFFF0Fu;  // 060798CA mov.w 0x06079970,r3
    c.r[0] &= c.r[3];  // 060798CC and r3,r0
    c.r[0] |= 0xF0u;  // 060798CE or #240,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 060798D0 ldc r0,sr
    c.r[0] = 0x06088515u;  // 060798D2 mov.l 0x06079974,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 060798D4 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 060798D6 extu.b r0,r0
    c.t = c.r[0] == 0x1u;  // 060798D8 cmp/eq #1,r0
    if (!c.t) { goto L_06079954; }  // 060798DA bf 0x06079954
    c.r[2] = 0x06088514u;  // 060798DC mov.l 0x06079978,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060798DE mov.b @r2,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060798E0 extu.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060798E2 tst r2,r2
    if (!c.t) { goto L_06079902; }  // 060798E4 bf 0x06079902
    c.r[0] = c.r[14];  // 060798E6 mov r14,r0
    c.r[0] &= 0xFu;  // 060798E8 and #15,r0
    c.r[0] <<= 2;  // 060798EA shll2 r0
    c.r[0] <<= 2;  // 060798EC shll2 r0
    c.r[3] = sh2_get_sr(c);  // 060798EE stc sr,r3
    c.r[2] = 0xFFFFFF0Fu;  // 060798F0 mov.w 0x06079970,r2
    c.r[3] &= c.r[2];  // 060798F2 and r2,r3
    c.r[0] |= c.r[3];  // 060798F4 or r3,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 060798F6 ldc r0,sr
    c.r[0] = 0x0u;  // 060798F8 mov #0,r0
    c.r[15] += 4;  // 060798FA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060798FC lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060798FE rts ; mov.l @r15+,r14
L_06079902:
    c.r[5] = 0x0u;  // 06079902 mov #0,r5
    c.r[3] = 0x060809D0u;  // 06079904 mov.l 0x0607997C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607990Au; c.r[4] = c.r[15]; poll(); call(c, 0x0607990Au, target);  }  // 06079906 jsr @r3 ; mov r15,r4
    c.r[0] = m.ld32(c.r[15]);  // 0607990A mov.l @r15,r0
    c.t = c.r[0] == 0x1u;  // 0607990C cmp/eq #1,r0
    if (!c.t) { goto L_0607992C; }  // 0607990E bf 0x0607992C
    c.r[0] = c.r[14];  // 06079910 mov r14,r0
    c.r[0] &= 0xFu;  // 06079912 and #15,r0
    c.r[0] <<= 2;  // 06079914 shll2 r0
    c.r[0] <<= 2;  // 06079916 shll2 r0
    c.r[2] = sh2_get_sr(c);  // 06079918 stc sr,r2
    c.r[3] = 0xFFFFFF0Fu;  // 0607991A mov.w 0x06079970,r3
    c.r[2] &= c.r[3];  // 0607991C and r3,r2
    c.r[0] |= c.r[2];  // 0607991E or r2,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 06079920 ldc r0,sr
    c.r[0] = 0x2u;  // 06079922 mov #2,r0
    c.r[15] += 4;  // 06079924 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06079926 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06079928 rts ; mov.l @r15+,r14
L_0607992C:
    c.r[5] = 0x06088510u;  // 0607992C mov.l 0x06079980,r5
    c.r[4] = 0x0608850Cu;  // 0607992E mov.l 0x06079984,r4
    c.r[3] = 0x06080874u;  // 06079930 mov.l 0x06079988,r3
    c.r[5] = m.ld32(c.r[5]);  // 06079932 mov.l @r5,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06079938u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, 0x06079938u, target);  }  // 06079934 jsr @r3 ; mov.l @r4,r4
    c.r[0] = c.r[14];  // 06079938 mov r14,r0
    c.r[0] &= 0xFu;  // 0607993A and #15,r0
    c.r[0] <<= 2;  // 0607993C shll2 r0
    c.r[0] <<= 2;  // 0607993E shll2 r0
    c.r[2] = sh2_get_sr(c);  // 06079940 stc sr,r2
    c.r[3] = 0xFFFFFF0Fu;  // 06079942 mov.w 0x06079970,r3
    c.r[2] &= c.r[3];  // 06079944 and r3,r2
    c.r[0] |= c.r[2];  // 06079946 or r2,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 06079948 ldc r0,sr
    c.r[0] = 0x0u;  // 0607994A mov #0,r0
    c.r[15] += 4;  // 0607994C add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607994E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06079950 rts ; mov.l @r15+,r14
L_06079954:
    c.r[0] = c.r[14];  // 06079954 mov r14,r0
    c.r[0] &= 0xFu;  // 06079956 and #15,r0
    c.r[0] <<= 2;  // 06079958 shll2 r0
    c.r[0] <<= 2;  // 0607995A shll2 r0
    c.r[2] = sh2_get_sr(c);  // 0607995C stc sr,r2
    c.r[3] = 0xFFFFFF0Fu;  // 0607995E mov.w 0x06079970,r3
    c.r[2] &= c.r[3];  // 06079960 and r3,r2
    c.r[0] |= c.r[2];  // 06079962 or r2,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 06079964 ldc r0,sr
    c.r[0] = 0x0u;  // 06079966 mov #0,r0
    c.r[15] += 4;  // 06079968 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607996A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607996C rts ; mov.l @r15+,r14
}

/// @brief Guest record walker makes repeated reads and helper calls; two backward edges poll before taking their branch.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:832, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_0602973C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602973C mov.l r14,@-r15
    c.r[3] = 0x2u;  // 0602973E mov #2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029740 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06029742 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029744 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029746 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06029748 mov.l r10,@-r15
    c.r[11] = 0x10u;  // 0602974A mov #16,r11
    c.r[13] = 0x06088D14u;  // 0602974C mov.l 0x06029850,r13
    c.r[10] = 0x3Cu;  // 0602974E mov #60,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06029750 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06029752 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029754 sts.l pr,@-r15
    c.r[8] = 0x1u;  // 06029756 mov #1,r8
    c.r[9] = 0x00018000u;  // 06029758 mov.l 0x06029854,r9
    c.r[15] -= 4;  // 0602975A add #-4,r15
    c.r[12] = 0xD4u;  // 0602975C mov.w 0x0602984A,r12
    c.r[12] += c.r[14];  // 0602975E add r14,r12
    m.st32(c.r[15], c.r[3]);  // 06029760 mov.l r3,@r15
L_06029762:
    c.r[5] = c.r[13];  // 06029762 mov r13,r5
    c.pr = 0x06029768u; c.r[4] = c.r[14]; poll(); call(c, 0x06029768u, 0x06029954u);   // 06029764 bsr 0x06029954 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029768 tst r0,r0
    if (c.t) { goto L_06029794; }  // 0602976A bt 0x06029794
    c.r[3] = 0x0601B23Au;  // 0602976C mov.l 0x06029858,r3
    c.r[5] = c.r[13];  // 0602976E mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06029774u; c.r[4] = c.r[14]; poll(); call(c, 0x06029774u, target);  }  // 06029770 jsr @r3 ; mov r14,r4
    c.r[3] = 0x0601980Eu;  // 06029774 mov.l 0x0602985C,r3
    c.r[1] = 0x5Cu;  // 06029776 mov #92,r1
    c.r[1] += c.r[14];  // 06029778 add r14,r1
    c.r[5] = c.r[9];  // 0602977A mov r9,r5
    m.st8(c.r[1], c.r[0]);  // 0602977C mov.b r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06029782u; c.r[4] = c.r[14]; poll(); call(c, 0x06029782u, target);  }  // 0602977E jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Eu;  // 06029782 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06029784 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06029786 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 06029788 mov.w r8,@(r0,r14)
    c.r[0] = c.r[10];  // 0602978A mov r10,r0
    m.st16(c.r[12] + 16, c.r[0]);  // 0602978C mov.w r0,@(16,r12)
    m.st32(c.r[12], c.r[13]);  // 0602978E mov.l r13,@r12
    c.r[0] = 0x1u; goto L_060297EC;  // 06029790 bra 0x060297EC ; mov #1,r0
L_06029794:
    c.r[3] = m.ld32(c.r[15]);  // 06029794 mov.l @r15,r3
    c.r[3] -= 1;  // 06029796 add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 06029798 mov.l r3,@r15
    c.t = (int32_t)c.r[3] > 0;  // 0602979A cmp/pl r3
    c.r[2] = 0x114u;  // 0602979C mov.w 0x0602984C,r2
    { const bool k = c.t; c.r[13] += c.r[2]; if (k) { poll(); goto L_06029762; } }  // 0602979E bt/s 0x06029762 ; add r2,r13
    c.r[3] = 0x2u;  // 060297A2 mov #2,r3
    c.r[13] = 0x06088D14u;  // 060297A4 mov.l 0x06029850,r13
    m.st32(c.r[15], c.r[3]);  // 060297A6 mov.l r3,@r15
L_060297A8:
    c.r[5] = c.r[13];  // 060297A8 mov r13,r5
    c.pr = 0x060297AEu; c.r[4] = c.r[14]; poll(); call(c, 0x060297AEu, 0x060299C0u);   // 060297AA bsr 0x060299C0 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060297AE tst r0,r0
    if (c.t) { goto L_060297DC; }  // 060297B0 bt 0x060297DC
    c.r[5] = c.r[13];  // 060297B2 mov r13,r5
    c.r[3] = 0x0601B23Au;  // 060297B4 mov.l 0x06029858,r3
    { const uint32_t target = c.r[3]; c.pr = 0x060297BAu; c.r[4] = c.r[14]; poll(); call(c, 0x060297BAu, target);  }  // 060297B6 jsr @r3 ; mov r14,r4
    c.r[0] ^= 0x2u;  // 060297BA xor #2,r0
    c.r[3] = 0x0601980Eu;  // 060297BC mov.l 0x0602985C,r3
    c.r[1] = 0x5Cu;  // 060297BE mov #92,r1
    c.r[1] += c.r[14];  // 060297C0 add r14,r1
    c.r[5] = c.r[9];  // 060297C2 mov r9,r5
    m.st8(c.r[1], c.r[0]);  // 060297C4 mov.b r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x060297CAu; c.r[4] = c.r[14]; poll(); call(c, 0x060297CAu, target);  }  // 060297C6 jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Eu;  // 060297CA mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 060297CC mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060297CE mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 060297D0 mov.w r8,@(r0,r14)
    c.r[0] = c.r[10];  // 060297D2 mov r10,r0
    m.st16(c.r[12] + 16, c.r[0]);  // 060297D4 mov.w r0,@(16,r12)
    m.st32(c.r[12], c.r[13]);  // 060297D6 mov.l r13,@r12
    c.r[0] = 0x1u; goto L_060297EC;  // 060297D8 bra 0x060297EC ; mov #1,r0
L_060297DC:
    c.r[3] = m.ld32(c.r[15]);  // 060297DC mov.l @r15,r3
    c.r[3] -= 1;  // 060297DE add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 060297E0 mov.l r3,@r15
    c.t = (int32_t)c.r[3] > 0;  // 060297E2 cmp/pl r3
    c.r[2] = 0x114u;  // 060297E4 mov.w 0x0602984C,r2
    { const bool k = c.t; c.r[13] += c.r[2]; if (k) { poll(); goto L_060297A8; } }  // 060297E6 bt/s 0x060297A8 ; add r2,r13
    c.r[0] = 0x0u;  // 060297EA mov #0,r0
L_060297EC:
    c.r[15] += 4;  // 060297EC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060297EE lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297F0 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297F2 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297F4 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297F6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297F8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060297FA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060297FC rts ; mov.l @r15+,r14
}

/// @brief Guest actor status flow reads aliased fields repeatedly and invokes six callbacks; keep each read at its original point.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:1391, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_06029C3C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06029C3C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06029C3E mov r4,r14
    c.r[0] = 0xC8u;  // 06029C40 mov.w 0x06029CC0,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029C42 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029C44 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029C46 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029C48 sts.l pr,@-r15
    c.r[15] -= 4;  // 06029C4A add #-4,r15
    c.r[13] = 0xD4u;  // 06029C4C mov.w 0x06029CBE,r13
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 06029C4E mov.l @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029C50 tst r0,r0
    { const bool k = c.t; c.r[13] += c.r[14]; if (k) { goto L_06029D08; } }  // 06029C52 bt/s 0x06029D08 ; add r14,r13
    c.r[11] = 0x0601980Eu;  // 06029C56 mov.l 0x06029CC4,r11
    c.r[12] = 0x00018000u;  // 06029C58 mov.l 0x06029CC8,r12
    c.r[0] = 0xC8u;  // 06029C5A mov.w 0x06029CC0,r0
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 06029C5C mov.l @(r0,r14),r0
    m.st32(c.r[15], c.r[0]);  // 06029C5E mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 06029C60 mov.w @r0,r0
    c.t = c.r[0] == 0x1u;  // 06029C62 cmp/eq #1,r0
    if (!c.t) { goto L_06029CA4; }  // 06029C64 bf 0x06029CA4
    c.r[4] = m.ld32(c.r[15]);  // 06029C66 mov.l @r15,r4
    c.r[3] = 0x060193A6u;  // 06029C68 mov.l 0x06029CCC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06029C6Eu; poll(); call(c, 0x06029C6Eu, target);  }  // 06029C6A jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029C6E tst r0,r0
    if (c.t) { goto L_06029CA4; }  // 06029C70 bt 0x06029CA4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06029C72 mov.w @(12,r13),r0
    c.t = c.r[0] == 0x1u;  // 06029C74 cmp/eq #1,r0
    if (c.t) { goto L_06029C84; }  // 06029C76 bt 0x06029C84
    c.r[4] = 0x0u;  // 06029C78 mov #0,r4
    c.r[0] = 0x40u;  // 06029C7A mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06029C7C mov.l r4,@(r0,r14)
    c.r[0] = 0x44u;  // 06029C7E mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[4]); goto L_06029C8A;  // 06029C80 bra 0x06029C8A ; mov.l r4,@(r0,r14)
L_06029C84:
    c.r[5] = c.r[12];  // 06029C84 mov r12,r5
    { const uint32_t target = c.r[11]; c.pr = 0x06029C8Au; c.r[4] = c.r[14]; poll(); call(c, 0x06029C8Au, target);  }  // 06029C86 jsr @r11 ; mov r14,r4
L_06029C8A:
    c.r[2] = 0x5u;  // 06029C8A mov #5,r2
    c.r[0] = 0x7Eu;  // 06029C8C mov #126,r0
    c.r[3] = 0x9u;  // 06029C8E mov #9,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06029C90 mov.w r2,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06029C92 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029C94 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u;  // 06029C96 mov #1,r0
    c.r[3] = 0x06018AE0u;  // 06029C98 mov.l 0x06029CD0,r3
    m.st16(c.r[13] + 12, c.r[0]);  // 06029C9A mov.w r0,@(12,r13)
    { const uint32_t target = c.r[3]; c.pr = 0x06029CA0u; c.r[4] = c.r[14]; poll(); call(c, 0x06029CA0u, target);  }  // 06029C9C jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06029D0A;  // 06029CA0 bra 0x06029D0A ; mov #1,r0
L_06029CA4:
    c.r[0] = 0xC8u;  // 06029CA4 mov.w 0x06029CC0,r0
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 06029CA6 mov.l @(r0,r14),r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + 2);  // 06029CA8 mov.w @(2,r0),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06029CAA tst #4,r0
    if (c.t) { goto L_06029D08; }  // 06029CAC bt 0x06029D08
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06029CAE mov.w @(12,r13),r0
    c.t = c.r[0] == 0x2u;  // 06029CB0 cmp/eq #2,r0
    if (c.t) { goto L_06029CD4; }  // 06029CB2 bt 0x06029CD4
    c.r[5] = c.r[12];  // 06029CB4 mov r12,r5
    { const uint32_t target = c.r[11]; c.pr = 0x06029CBAu; c.r[4] = c.r[14]; poll(); call(c, 0x06029CBAu, target);  }  // 06029CB6 jsr @r11 ; mov r14,r4
    goto L_06029CEE;  // 06029CBA bra 0x06029CEE ; nop
L_06029CD4:
    c.r[0] = 0x5Cu;  // 06029CD4 mov #92,r0
    c.r[3] = 0x2u;  // 06029CD6 mov #2,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029CD8 mov.b @(r0,r14),r2
    c.r[5] = c.r[12];  // 06029CDA mov r12,r5
    c.r[2] ^= c.r[3];  // 06029CDC xor r3,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06029CDE mov.b r2,@(r0,r14)
    { const uint32_t target = c.r[11]; c.pr = 0x06029CE4u; c.r[4] = c.r[14]; poll(); call(c, 0x06029CE4u, target);  }  // 06029CE0 jsr @r11 ; mov r14,r4
    c.r[0] = 0x5Cu;  // 06029CE4 mov #92,r0
    c.r[3] = 0x2u;  // 06029CE6 mov #2,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029CE8 mov.b @(r0,r14),r2
    c.r[2] ^= c.r[3];  // 06029CEA xor r3,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06029CEC mov.b r2,@(r0,r14)
L_06029CEE:
    c.r[1] = 0x5u;  // 06029CEE mov #5,r1
    c.r[0] = 0x7Eu;  // 06029CF0 mov #126,r0
    c.r[3] = 0x9u;  // 06029CF2 mov #9,r3
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06029CF4 mov.w r1,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06029CF6 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029CF8 mov.w r3,@(r0,r14)
    c.r[0] = 0x2u;  // 06029CFA mov #2,r0
    c.r[3] = 0x06018AE0u;  // 06029CFC mov.l 0x06029DD0,r3
    m.st16(c.r[13] + 12, c.r[0]);  // 06029CFE mov.w r0,@(12,r13)
    { const uint32_t target = c.r[3]; c.pr = 0x06029D04u; c.r[4] = c.r[14]; poll(); call(c, 0x06029D04u, target);  }  // 06029D00 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06029D0A;  // 06029D04 bra 0x06029D0A ; mov #1,r0
L_06029D08:
    c.r[0] = 0x0u;  // 06029D08 mov #0,r0
L_06029D0A:
    c.r[15] += 4;  // 06029D0A add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029D0C lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029D0E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029D10 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029D12 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06029D14 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s53(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060798B8u: native_060798B8(c, m, call, tail, poll); return true;
        case 0x0602973Cu: native_0602973C(c, m, call, tail, poll); return true;
        case 0x06029C3Cu: native_06029C3C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
