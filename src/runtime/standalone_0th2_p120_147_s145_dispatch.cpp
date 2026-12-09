/// @file standalone_0th2_p120_147_s145_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 145.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0606A6DA.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A6DA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_0606A6DA;
L_0606A628:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A628 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A62A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606A62C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A62E sts.l pr,@-r15
    c.r[3] = m.ld32(c.r[14] + 48);  // 0606A630 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A632 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A63A; } }  // 0606A634 bf/s 0x0606A63A ; mov #0,r13
    m.st32(c.r[14] + 48, c.r[13]);  // 0606A638 mov.l r13,@(48,r14)
L_0606A63A:
    c.r[0] = 0x62u;  // 0606A63A mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A63C mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A63E tst r0,r0
    if (c.t) { goto L_0606A65C; }  // 0606A640 bt 0x0606A65C
    c.r[0] = 0x50u;  // 0606A642 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A644 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A646 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A648 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A64A mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A64C mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A64E add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0606A650 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A652 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A654 tst r2,r2
    if (c.t) { goto L_0606A65C; }  // 0606A656 bt 0x0606A65C
    c.r[0] = 0xFFFFFFFFu; goto L_0606A6D2;  // 0606A658 bra 0x0606A6D2 ; mov #-1,r0
L_0606A65C:
    c.r[0] = 0x66u;  // 0606A65C mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A65E mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A660 tst r1,r1
    if (c.t) { goto L_0606A6D0; }  // 0606A662 bt 0x0606A6D0
    c.r[3] = 0x060180B8u;  // 0606A664 mov.l 0x0606A73C,r3
    c.r[5] = 0x8u;  // 0606A666 mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A66Cu; c.r[4] = c.r[14]; poll(); if (x == 0x060180B8u) call(c, c.pr, 0x060180B8u); else call(c, c.pr, x); }  // 0606A668 jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A66C mov #102,r0
    c.r[5] = 0x4u;  // 0606A66E mov #4,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A670 mov.b @(r0,r14),r0
    c.r[7] = 0x2u;  // 0606A672 mov #2,r7
    c.r[5] &= c.r[0];  // 0606A674 and r0,r5
    c.r[0] = 0x64u;  // 0606A676 mov #100,r0
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A678 mov.b @(r0,r14),r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A67A tst r5,r5
    c.r[6] &= c.r[7];  // 0606A67C and r7,r6
    c.r[0] = 0x68u;  // 0606A67E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A680 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A682 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0606A684 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A686 mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A688 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A68A mov #100,r0
    { const bool k = c.t; m.st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A6A4; } }  // 0606A68C bt/s 0x0606A6A4 ; mov.b r13,@(r0,r14)
    c.r[0] = 0x8Au;  // 0606A690 mov.w 0x0606A738,r0
    c.r[5] = 0x2u;  // 0606A692 mov #2,r5
    c.r[6] = 0x06086428u;  // 0606A694 mov.l 0x0606A740,r6
    c.r[3] = 0x4u;  // 0606A696 mov #4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A698 mov.w r3,@(r0,r14)
    c.r[3] = 0x0601BF98u;  // 0606A69A mov.l 0x0606A744,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606A6A0u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606A69C jsr @r3 ; mov r14,r4
    goto L_0606A6D0;  // 0606A6A0 bra 0x0606A6D0 ; nop
L_0606A6A4:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0606A6A4 tst r6,r6
    { const bool k = c.t; c.r[0] = 0x72u; if (k) { goto L_0606A6AC; } }  // 0606A6A6 bt/s 0x0606A6AC ; mov #114,r0
    c.r[4] = c.r[13];  // 0606A6AA mov r13,r4
L_0606A6AC:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A6AC mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A6AE sub r4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A6B0 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A6B2 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A6B4 cmp/pl r2
    if (c.t) { goto L_0606A6C0; }  // 0606A6B6 bt 0x0606A6C0
    c.r[0] = 0x72u;  // 0606A6B8 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A6BA mov.w r13,@(r0,r14)
    c.r[13] = c.r[7]; goto L_0606A6C2;  // 0606A6BC bra 0x0606A6C2 ; mov r7,r13
L_0606A6C0:
    c.r[13] = 0x1u;  // 0606A6C0 mov #1,r13
L_0606A6C2:
    c.r[5] = c.r[13];  // 0606A6C2 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A6C4 mov.l 0x0606A744,r2
    c.r[6] = 0x06086428u;  // 0606A6C6 mov.l 0x0606A740,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0606A6CCu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606A6C8 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A6D2;  // 0606A6CC bra 0x0606A6D2 ; mov #1,r0
L_0606A6D0:
    c.r[0] = 0x0u;  // 0606A6D0 mov #0,r0
L_0606A6D2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6D2 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606A6D4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A6D6 rts ; mov.l @r15+,r14
L_0606A6DA:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A6DA mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A6DC sts.l pr,@-r15
    c.r[14] = c.r[4];  // 0606A6DE mov r4,r14
    c.r[0] = 0x80u;  // 0606A6E0 mov.w 0x0606A73A,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A6E2 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A6E4 cmp/pz r3
    if (c.t) { goto L_0606A6FA; }  // 0606A6E6 bt 0x0606A6FA
    c.r[2] = 0x0600B1E6u;  // 0606A6E8 mov.l 0x0606A748,r2
    c.r[5] = 0x0u;  // 0606A6EA mov #0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0606A6F0u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 0606A6EC jsr @r2 ; mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6F0 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A6F2 mov r14,r4
    c.r[3] = 0x060180C8u;  // 0606A6F4 mov.l 0x0606A74C,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: call(c, c.pr, 0x060180C8u); return; default: tail(c, x); return; } }  // 0606A6F6 jmp @r3 ; mov.l @r15+,r14
L_0606A6FA:
    c.r[4] = c.r[14];  // 0606A6FA mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6FC lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0606A628;  // 0606A6FE bra 0x0606A628 ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0606A93C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A93C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_0606A93C;
L_0606A89C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A89C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A89E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606A8A0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A8A2 sts.l pr,@-r15
    c.r[3] = m.ld32(c.r[14] + 48);  // 0606A8A4 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A8A6 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A8AE; } }  // 0606A8A8 bf/s 0x0606A8AE ; mov #0,r13
    m.st32(c.r[14] + 48, c.r[13]);  // 0606A8AC mov.l r13,@(48,r14)
L_0606A8AE:
    c.r[0] = 0x62u;  // 0606A8AE mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A8B0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A8B2 tst r0,r0
    if (c.t) { goto L_0606A8D0; }  // 0606A8B4 bt 0x0606A8D0
    c.r[0] = 0x50u;  // 0606A8B6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A8B8 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A8BA add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A8BC mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A8BE mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A8C0 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A8C2 add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0606A8C4 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A8C6 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A8C8 tst r2,r2
    if (c.t) { goto L_0606A8D0; }  // 0606A8CA bt 0x0606A8D0
    c.r[0] = 0xFFFFFFFFu; goto L_0606A934;  // 0606A8CC bra 0x0606A934 ; mov #-1,r0
L_0606A8D0:
    c.r[0] = 0x66u;  // 0606A8D0 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A8D2 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A8D4 tst r1,r1
    if (c.t) { goto L_0606A932; }  // 0606A8D6 bt 0x0606A932
    c.r[3] = 0x060180B8u;  // 0606A8D8 mov.l 0x0606A9AC,r3
    c.r[5] = 0x8u;  // 0606A8DA mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A8E0u; c.r[4] = c.r[14]; poll(); if (x == 0x060180B8u) call(c, c.pr, 0x060180B8u); else call(c, c.pr, x); }  // 0606A8DC jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A8E0 mov #102,r0
    c.r[5] = 0x20u;  // 0606A8E2 mov #32,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A8E4 mov.b @(r0,r14),r0
    c.r[6] = 0x2u;  // 0606A8E6 mov #2,r6
    c.r[5] &= c.r[0];  // 0606A8E8 and r0,r5
    c.r[0] = 0x64u;  // 0606A8EA mov #100,r0
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A8EC mov.b @(r0,r14),r7
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A8EE tst r5,r5
    c.r[7] &= c.r[6];  // 0606A8F0 and r6,r7
    c.r[0] = 0x68u;  // 0606A8F2 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A8F4 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A8F6 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0606A8F8 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A8FA mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A8FC mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A8FE mov #100,r0
    { const bool k = c.t; m.st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A932; } }  // 0606A900 bt/s 0x0606A932 ; mov.b r13,@(r0,r14)
    c.t = (c.r[4] & c.r[4]) == 0;  // 0606A904 tst r4,r4
    if (c.t) { goto L_0606A932; }  // 0606A906 bt 0x0606A932
    c.t = (c.r[7] & c.r[7]) == 0;  // 0606A908 tst r7,r7
    if (!c.t) { goto L_0606A932; }  // 0606A90A bf 0x0606A932
    c.r[0] = 0x72u;  // 0606A90C mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A90E mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A910 sub r4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A912 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A914 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A916 cmp/pl r2
    if (c.t) { goto L_0606A922; }  // 0606A918 bt 0x0606A922
    c.r[0] = 0x72u;  // 0606A91A mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A91C mov.w r13,@(r0,r14)
    c.r[13] = c.r[6]; goto L_0606A924;  // 0606A91E bra 0x0606A924 ; mov r6,r13
L_0606A922:
    c.r[13] = 0x1u;  // 0606A922 mov #1,r13
L_0606A924:
    c.r[6] = 0x06086434u;  // 0606A924 mov.l 0x0606A9B0,r6
    c.r[5] = c.r[13];  // 0606A926 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A928 mov.l 0x0606A9B4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A92Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606A92A jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A934;  // 0606A92E bra 0x0606A934 ; mov #1,r0
L_0606A932:
    c.r[0] = 0x0u;  // 0606A932 mov #0,r0
L_0606A934:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A934 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606A936 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A938 rts ; mov.l @r15+,r14
L_0606A93C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A93C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A93E mov r4,r14
    c.r[0] = 0x80u;  // 0606A940 mov.w 0x0606A9AA,r0
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A942 sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A944 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A946 cmp/pz r3
    if (c.t) { goto L_0606A95C; }  // 0606A948 bt 0x0606A95C
    c.r[5] = 0x0u;  // 0606A94A mov #0,r5
    c.r[2] = 0x0600B1E6u;  // 0606A94C mov.l 0x0606A9B8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A952u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 0606A94E jsr @r2 ; mov r14,r4
    c.r[4] = c.r[14];  // 0606A952 mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A954 lds.l @r15+,pr
    c.r[3] = 0x060180C8u;  // 0606A956 mov.l 0x0606A9BC,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: call(c, c.pr, 0x060180C8u); return; default: tail(c, x); return; } }  // 0606A958 jmp @r3 ; mov.l @r15+,r14
L_0606A95C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A95C lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A95E mov r14,r4
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0606A89C;  // 0606A960 bra 0x0606A89C ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0605AA5C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605AA5C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605AA5C mov.l r14,@-r15
    c.r[0] = 0x10u;  // 0605AA5E mov #16,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605AA60 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0605AA62 mov r4,r13
    c.r[14] = 0xD4u;  // 0605AA64 mov.w 0x0605AB9E,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605AA66 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605AA68 sts.l pr,@-r15
    c.r[14] += c.r[13];  // 0605AA6A add r13,r14
    c.r[15] -= 4;  // 0605AA6C add #-4,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AA6E mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0605AA70 extu.b r0,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0605AA72 tst #16,r0
    if (c.t) { goto L_0605AABE; }  // 0605AA74 bt 0x0605AABE
    c.r[12] = m.ld32(c.r[14] + 8);  // 0605AA76 mov.l @(8,r14),r12
    c.r[3] = 0x0601C68Cu;  // 0605AA78 mov.l 0x0605ABA4,r3
    c.r[12] += 2;  // 0605AA7A add #2,r12
    c.r[4] = c.r[12];  // 0605AA7C mov r12,r4
    c.r[4] += 8;  // 0605AA7E add #8,r4
    m.st32(c.r[15], c.r[4]);  // 0605AA80 mov.l r4,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0605AA86u; poll(); if (x == 0x0601C68Cu) call(c, c.pr, 0x0601C68Cu); else call(c, c.pr, x); }  // 0605AA82 jsr @r3 ; nop
    c.r[3] = 0x7Cu;  // 0605AA86 mov #124,r3
    c.r[2] = 0x200Bu;  // 0605AA88 mov.w 0x0605ABA0,r2
    c.r[3] += c.r[13];  // 0605AA8A add r13,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0605AA8C mov.w @(16,r13),r0
    c.r[0] -= 22;  // 0605AA8E add #-22,r0
    m.st16(c.r[13] + 16, c.r[0]);  // 0605AA90 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605AA92 mov.w @(20,r13),r0
    c.r[0] -= 36;  // 0605AA94 add #-36,r0
    m.st16(c.r[13] + 20, c.r[0]);  // 0605AA96 mov.w r0,@(20,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 6);  // 0605AA98 mov.w @(6,r12),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0605AA9A mov.w @r3,r3
    c.r[0] += c.r[3];  // 0605AA9C add r3,r0
    c.r[0] += c.r[2];  // 0605AA9E add r2,r0
    c.r[3] = 0x0601CA3Au;  // 0605AAA0 mov.l 0x0605ABA8,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0605AAA2 mov.l r0,@-r15
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0605AAA4 mov.w @r12,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 2);  // 0605AAA6 mov.w @(2,r12),r0
    c.r[5] = m.ld32(c.r[15] + 4);  // 0605AAA8 mov.l @(4,r15),r5
    c.r[6] = c.r[0];  // 0605AAAA mov r0,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0605AAB0u; c.r[4] = c.r[13]; poll(); if (x == 0x0601CA3Au) call(c, c.pr, 0x0601CA3Au); else call(c, c.pr, x); }  // 0605AAAC jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 0605AAB0 add #4,r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0605AAB2 mov.w @(16,r13),r0
    c.r[0] += 22;  // 0605AAB4 add #22,r0
    m.st16(c.r[13] + 16, c.r[0]);  // 0605AAB6 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605AAB8 mov.w @(20,r13),r0
    c.r[0] += 36;  // 0605AABA add #36,r0
    m.st16(c.r[13] + 20, c.r[0]);  // 0605AABC mov.w r0,@(20,r13)
L_0605AABE:
    c.r[0] = 0x10u;  // 0605AABE mov #16,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AAC0 mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0605AAC2 extu.b r0,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0605AAC4 tst #2,r0
    if (c.t) { goto L_0605AADE; }  // 0605AAC6 bt 0x0605AADE
    c.r[0] = 0x15u;  // 0605AAC8 mov #21,r0
    c.r[2] = 0x38u;  // 0605AACA mov #56,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AACC mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0605AACE extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605AAD0 cmp/ge r2,r3
    if (c.t) { goto L_0605AAEE; }  // 0605AAD2 bt 0x0605AAEE
    c.r[0] = 0x15u;  // 0605AAD4 mov #21,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AAD6 mov.b @(r0,r14),r1
    c.r[1] += 8;  // 0605AAD8 add #8,r1
    m.st8(c.r[0] + c.r[14], c.r[1]); goto L_0605AAEE;  // 0605AADA bra 0x0605AAEE ; mov.b r1,@(r0,r14)
L_0605AADE:
    c.r[0] = 0x15u;  // 0605AADE mov #21,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AAE0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605AAE2 tst r0,r0
    if (c.t) { goto L_0605AAEE; }  // 0605AAE4 bt 0x0605AAEE
    c.r[0] = 0x15u;  // 0605AAE6 mov #21,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AAE8 mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0605AAEA add #-1,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0605AAEC mov.b r3,@(r0,r14)
L_0605AAEE:
    c.r[0] = 0x15u;  // 0605AAEE mov #21,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AAF0 mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0605AAF2 extu.b r2,r2
    c.r[2] >>= 2;  // 0605AAF4 shlr2 r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0605AAF6 shlr r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0605AAF8 tst r2,r2
    if (c.t) { goto L_0605AB22; }  // 0605AAFA bt 0x0605AB22
    c.r[7] = 0x3400u;  // 0605AAFC mov.w 0x0605ABA2,r7
    c.r[0] = 0x15u;  // 0605AAFE mov #21,r0
    c.r[5] = m.ld32(c.r[14] + 4);  // 0605AB00 mov.l @(4,r14),r5
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605AB02 mov.b @(r0,r14),r6
    c.r[3] = 0x0601D11Eu;  // 0605AB04 mov.l 0x0605ABAC,r3
    c.r[6] = c.r[6] & 0xFFu;  // 0605AB06 extu.b r6,r6
    c.r[6] >>= 2;  // 0605AB08 shlr2 r6
    c.t = c.r[6] & 1; c.r[6] >>= 1;  // 0605AB0A shlr r6
    { const uint32_t x = c.r[3]; c.pr = 0x0605AB10u; c.r[4] = c.r[13]; poll(); if (x == 0x0601D11Eu) call(c, c.pr, 0x0601D11Eu); else call(c, c.pr, x); }  // 0605AB0C jsr @r3 ; mov r13,r4
    c.r[5] = m.ld32(c.r[14] + 4);  // 0605AB10 mov.l @(4,r14),r5
    c.r[4] = c.r[13];  // 0605AB12 mov r13,r4
    c.r[2] = 0x0601D1CCu;  // 0605AB14 mov.l 0x0605ABB0,r2
    c.r[15] += 4;  // 0605AB16 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605AB18 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605AB1A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605AB1C mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601D1CCu: call(c, c.pr, 0x0601D1CCu); return; default: tail(c, x); return; } }  // 0605AB1E jmp @r2 ; mov.l @r15+,r14
L_0605AB22:
    c.r[15] += 4;  // 0605AB22 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605AB24 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605AB26 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605AB28 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605AB2A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s145(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606A6DAu: native_0606A6DA(c, m, call, tail, poll); return true;
        case 0x0606A93Cu: native_0606A93C(c, m, call, tail, poll); return true;
        case 0x0605AA5Cu: native_0605AA5C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
