/// @file standalone_0th2_p120_147_s123_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 123.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p140_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x060581A4.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_020.cpp; every operation retains its source PC.
inline void native_060581A4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060581A4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060581A6 mov r4,r14
    c.r[5] = 0x06088AFCu;  // 060581A8 mov.l 0x060581E0,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060581AA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060581AC mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060581AE sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 060581B0 mov.w 0x060581DC,r13
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060581B2 mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060581B4 tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_060581C2; } }  // 060581B6 bf/s 0x060581C2 ; add r14,r13
    c.r[3] = 0x2u;  // 060581BA mov #2,r3
    c.r[2] = 0x06088AF8u;  // 060581BC mov.l 0x060581E4,r2
    m.st32(c.r[2], c.r[4]);  // 060581BE mov.l r4,@r2
    m.st16(c.r[5], c.r[3]);  // 060581C0 mov.w r3,@r5
L_060581C2:
    c.r[12] = 0x0u;  // 060581C2 mov #0,r12
    c.r[2] = 0x06018754u;  // 060581C4 mov.l 0x060581E8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060581CAu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 060581C6 jsr @r2 ; mov r14,r4
    c.r[1] = 0x12u;  // 060581CA mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 060581CC cmp/hs r1,r0
    if (c.t) { goto L_06058288; }  // 060581CE bt 0x06058288
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060581D0 shll r0
    c.r[1] = c.r[0];  // 060581D2 mov r0,r1
    c.r[0] = 0x060581ECu;  // 060581D4 mova 0x060581EC,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 060581D6 mov.w @(r0,r1),r0
    { const uint32_t x = 0x060581DCu + c.r[0]; switch (x) { case 0x06058286u: goto L_06058286; case 0x06058210u: goto L_06058210; case 0x06058214u: goto L_06058214; case 0x06058228u: goto L_06058228; case 0x06058278u: goto L_06058278; case 0x06058288u: goto L_06058288; default: tail(c, x); return; } }  // 060581D8 braf r0 ; nop
L_06058210:
    c.r[0] = 0xFFFFFFFFu; goto L_0605828A;  // 06058210 bra 0x0605828A ; mov #-1,r0
L_06058214:
    c.r[0] = 0x14u;  // 06058214 mov #20,r0
    c.r[2] = 0x1u;  // 06058216 mov #1,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06058218 mov.b @(r0,r13),r3
    c.r[3] += 1;  // 0605821A add #1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 0605821C mov.b r3,@(r0,r13)
    c.r[3] = c.r[3] & 0xFFu;  // 0605821E extu.b r3,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06058220 cmp/gt r2,r3
    if (c.t) { goto L_06058228; }  // 06058222 bt 0x06058228
    c.r[12] = 0x6u; goto L_0605822A;  // 06058224 bra 0x0605822A ; mov #6,r12
L_06058228:
    c.r[12] = 0x7u;  // 06058228 mov #7,r12
L_0605822A:
    c.r[5] = c.r[12];  // 0605822A mov r12,r5
    c.r[3] = 0x0601BF98u;  // 0605822C mov.l 0x0605831C,r3
    c.r[6] = 0x06085F40u;  // 0605822E mov.l 0x06058318,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06058234u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06058230 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1Eu;  // 06058234 mov #30,r0
    c.r[4] = 0x72u;  // 06058236 mov #114,r4
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06058238 mov.b @(r0,r13),r2
    c.r[5] = 0x74u;  // 0605823A mov #116,r5
    c.r[2] += 1;  // 0605823C add #1,r2
    c.r[4] += c.r[14];  // 0605823E add r14,r4
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 06058240 mov.b r2,@(r0,r13)
    c.r[5] += c.r[14];  // 06058242 add r14,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06058244 mov.w @r4,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06058246 mov.w @r5,r5
    c.r[2] = c.r[5];  // 06058248 mov r5,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605824A shar r2
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];  // 0605824C cmp/gt r2,r4
    { const bool k = !c.t; c.r[0] = 0x1Fu; if (k) { goto L_06058256; } }  // 0605824E bf/s 0x06058256 ; mov #31,r0
    c.r[3] = 0x1u; goto L_06058268;  // 06058252 bra 0x06058268 ; mov #1,r3
L_06058256:
    c.r[2] = c.r[5];  // 06058256 mov r5,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06058258 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605825A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605825C shar r2
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];  // 0605825E cmp/gt r2,r4
    if (!c.t) { goto L_06058266; }  // 06058260 bf 0x06058266
    c.r[3] = 0x2u; goto L_06058268;  // 06058262 bra 0x06058268 ; mov #2,r3
L_06058266:
    c.r[3] = 0x3u;  // 06058266 mov #3,r3
L_06058268:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06058268 mov.b @(r0,r13),r2
    c.r[2] += c.r[3];  // 0605826A add r3,r2
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605826C mov.b r2,@(r0,r13)
    c.r[3] = 0x0605A9EAu;  // 0605826E mov.l 0x06058320,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06058274u; c.r[4] = c.r[14]; poll(); if (x == 0x0605A9EAu) call(c, c.pr, 0x0605A9EAu); else call(c, c.pr, x); }  // 06058270 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0605828A;  // 06058274 bra 0x0605828A ; mov #1,r0
L_06058278:
    c.r[0] = 0x8Au;  // 06058278 mov.w 0x06058310,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0605827A mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 0605827C mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0605827E mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06058280 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06058282 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 06058284 mov.b r0,@(5,r14)
L_06058286:
    m.st32(c.r[14] + 48, c.r[12]);  // 06058286 mov.l r12,@(48,r14)
L_06058288:
    c.r[0] = 0x0u;  // 06058288 mov #0,r0
L_0605828A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605828A lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605828C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605828E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06058290 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x06036066.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_06036066([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06036066 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06036068 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0603606A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603606C sts.l pr,@-r15
    c.pr = 0x06036072u; c.r[5] = 0x16u; poll(); call(c, c.pr, 0x0603528Au);   // 0603606E bsr 0x0603528A ; mov #22,r5
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036072 tst r0,r0
    if (c.t) { goto L_0603607A; }  // 06036074 bt 0x0603607A
    c.r[0] = 0x1u; goto L_06036170;  // 06036076 bra 0x06036170 ; mov #1,r0
L_0603607A:
    c.r[3] = 0x06018754u;  // 0603607A mov.l 0x060360E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036080u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 0603607C jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036080 mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036082 cmp/eq #0,r0
    if (c.t) { goto L_0603609E; }  // 06036084 bt 0x0603609E
    c.t = c.r[0] == 0x1u;  // 06036086 cmp/eq #1,r0
    if (c.t) { goto L_060360A2; }  // 06036088 bt 0x060360A2
    c.t = c.r[0] == 0x5u;  // 0603608A cmp/eq #5,r0
    if (c.t) { goto L_060360A2; }  // 0603608C bt 0x060360A2
    c.t = c.r[0] == 0x6u;  // 0603608E cmp/eq #6,r0
    if (c.t) { goto L_0603609E; }  // 06036090 bt 0x0603609E
    c.t = c.r[0] == 0x8u;  // 06036092 cmp/eq #8,r0
    if (c.t) { goto L_0603609E; }  // 06036094 bt 0x0603609E
    c.t = c.r[0] == 0xBu;  // 06036096 cmp/eq #11,r0
    if (c.t) { goto L_0603609E; }  // 06036098 bt 0x0603609E
    goto L_060360A6;  // 0603609A bra 0x060360A6 ; nop
L_0603609E:
    c.r[0] = 0x0u; goto L_06036170;  // 0603609E bra 0x06036170 ; mov #0,r0
L_060360A2:
    c.r[0] = 0xFFFFFFFFu; goto L_06036170;  // 060360A2 bra 0x06036170 ; mov #-1,r0
L_060360A6:
    c.r[5] = c.r[14];  // 060360A6 mov r14,r5
    c.r[0] = 0x8Au;  // 060360A8 mov.w 0x060360C6,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 060360AA mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060360AC tst #4,r0
    if (c.t) { goto L_060360B4; }  // 060360AE bt 0x060360B4
    c.r[5] = 0x1u; goto L_060360B6;  // 060360B0 bra 0x060360B6 ; mov #1,r5
L_060360B4:
    c.r[5] = 0x0u;  // 060360B4 mov #0,r5
L_060360B6:
    c.r[0] = c.r[5];  // 060360B6 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 060360B8 cmp/eq #0,r0
    if (c.t) { goto L_060360EC; }  // 060360BA bt 0x060360EC
    c.t = c.r[0] == 0x1u;  // 060360BC cmp/eq #1,r0
    if (c.t) { goto L_0603615A; }  // 060360BE bt 0x0603615A
    goto L_06036164;  // 060360C0 bra 0x06036164 ; nop
L_060360EC:
    c.r[0] = c.r[4];  // 060360EC mov r4,r0
    c.r[0] -= 2;  // 060360EE add #-2,r0
    c.r[1] = 0x10u;  // 060360F0 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 060360F2 cmp/hs r1,r0
    if (c.t) { goto L_06036156; }  // 060360F4 bt 0x06036156
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060360F6 shll r0
    c.r[1] = c.r[0];  // 060360F8 mov r0,r1
    c.r[0] = 0x06036104u;  // 060360FA mova 0x06036104,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 060360FC mov.w @(r0,r1),r0
    { const uint32_t x = 0x06036102u + c.r[0]; switch (x) { case 0x06036124u: goto L_06036124; case 0x06036138u: goto L_06036138; case 0x06036156u: goto L_06036156; default: tail(c, x); return; } }  // 060360FE braf r0 ; nop
L_06036124:
    c.r[3] = 0x06009F44u;  // 06036124 mov.l 0x06036208,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603612Au; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06036126 jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 0603612A mov #127,r13
    c.r[13] &= c.r[0];  // 0603612C and r0,r13
    c.r[3] = 0x2u;  // 0603612E mov #2,r3
    c.t = c.r[13] >= c.r[3];  // 06036130 cmp/hs r3,r13
    if (!c.t) { goto L_06036150; }  // 06036132 bf 0x06036150
    c.r[13] = 0xCu; goto L_06036164;  // 06036134 bra 0x06036164 ; mov #12,r13
L_06036138:
    c.r[0] = 0x72u;  // 06036138 mov #114,r0
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603613A mov.w @(r0,r14),r13
    c.t = (int32_t)c.r[13] > 0;  // 0603613C cmp/pl r13
    if (!c.t) { goto L_06036154; }  // 0603613E bf 0x06036154
    c.r[3] = 0x06009F44u;  // 06036140 mov.l 0x06036208,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036146u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06036142 jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 06036146 mov #127,r13
    c.r[13] &= c.r[0];  // 06036148 and r0,r13
    c.r[3] = 0x3u;  // 0603614A mov #3,r3
    c.t = c.r[13] >= c.r[3];  // 0603614C cmp/hs r3,r13
    if (c.t) { goto L_06036154; }  // 0603614E bt 0x06036154
L_06036150:
    c.r[13] = 0x15u; goto L_06036164;  // 06036150 bra 0x06036164 ; mov #21,r13
L_06036154:
    c.r[13] = 0xDu;  // 06036154 mov #13,r13
L_06036156:
    goto L_06036164;  // 06036156 bra 0x06036164 ; nop
L_0603615A:
    c.r[5] = 0x17u;  // 0603615A mov #23,r5
    c.r[2] = 0x0600B1E6u;  // 0603615C mov.l 0x0603620C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06036162u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 0603615E jsr @r2 ; mov r14,r4
    c.r[13] = 0x27u;  // 06036162 mov #39,r13
L_06036164:
    c.r[6] = 0x060857BCu;  // 06036164 mov.l 0x06036210,r6
    c.r[5] = c.r[13];  // 06036166 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 06036168 mov.l 0x06036214,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603616Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0603616A jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 0603616E mov #1,r0
L_06036170:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036170 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06036172 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036174 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x0606145C.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_022.cpp; every operation retains its source PC.
inline void native_0606145C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606145C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606145E mov r4,r14
    c.r[3] = 0x06064848u;  // 06061460 mov.l 0x060614A0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06061462 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06061464 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06061466 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06061468 mov.w 0x0606149C,r13
    { const uint32_t x = c.r[3]; c.pr = 0x0606146Eu; c.r[13] += c.r[14]; poll(); if (x == 0x06064848u) call(c, c.pr, 0x06064848u); else call(c, c.pr, x); }  // 0606146A jsr @r3 ; add r14,r13
    c.r[5] = 0x06088AFCu;  // 0606146E mov.l 0x060614A4,r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06061470 mov.w @r5,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06061472 tst r2,r2
    { const bool k = !c.t; c.r[4] = c.r[14]; if (k) { goto L_06061480; } }  // 06061474 bf/s 0x06061480 ; mov r14,r4
    c.r[3] = 0x06088AF8u;  // 06061478 mov.l 0x060614A8,r3
    c.r[2] = 0x2u;  // 0606147A mov #2,r2
    m.st32(c.r[3], c.r[4]);  // 0606147C mov.l r4,@r3
    m.st16(c.r[5], c.r[2]);  // 0606147E mov.w r2,@r5
L_06061480:
    c.r[3] = 0x06018754u;  // 06061480 mov.l 0x060614AC,r3
    c.r[12] = 0x0u;  // 06061482 mov #0,r12
    m.st32(c.r[14] + 48, c.r[12]);  // 06061484 mov.l r12,@(48,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0606148Au; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 06061486 jsr @r3 ; mov r14,r4
    c.r[1] = 0x12u;  // 0606148A mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 0606148C cmp/hs r1,r0
    if (c.t) { goto L_0606152C; }  // 0606148E bt 0x0606152C
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06061490 shll r0
    c.r[1] = c.r[0];  // 06061492 mov r0,r1
    c.r[0] = 0x060614B0u;  // 06061494 mova 0x060614B0,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06061496 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0606149Cu + c.r[0]; switch (x) { case 0x0606152Cu: goto L_0606152C; case 0x060614D4u: goto L_060614D4; case 0x060614FCu: goto L_060614FC; case 0x060614DEu: goto L_060614DE; case 0x0606151Eu: goto L_0606151E; default: tail(c, x); return; } }  // 06061498 braf r0 ; nop
L_060614D4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 060614D4 mov.w @(8,r13),r0
    c.r[0] += 1;  // 060614D6 add #1,r0
    m.st16(c.r[13] + 8, c.r[0]);  // 060614D8 mov.w r0,@(8,r13)
    c.r[0] = 0xFFFFFFFFu; goto L_06061556;  // 060614DA bra 0x06061556 ; mov #-1,r0
L_060614DE:
    c.r[1] = 0x7Cu;  // 060614DE mov #124,r1
    c.r[6] = 0x06086130u;  // 060614E0 mov.l 0x06061568,r6
    c.r[5] = 0x3u;  // 060614E2 mov #3,r5
    c.r[2] = 0x0601BF98u;  // 060614E4 mov.l 0x0606156C,r2
    c.r[1] += c.r[14];  // 060614E6 add r14,r1
    c.r[0] = 0x8Au;  // 060614E8 mov.w 0x06061560,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 060614EA mov.w r12,@(r0,r14)
    c.r[3] = 0xFFF0u;  // 060614EC mov.l 0x06061564,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 060614EE mov.w @(4,r13),r0
    c.r[0] += c.r[3];  // 060614F0 add r3,r0
    m.st16(c.r[1], c.r[0]);  // 060614F2 mov.w r0,@r1
    { const uint32_t x = c.r[2]; c.pr = 0x060614F8u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 060614F4 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06061556;  // 060614F8 bra 0x06061556 ; mov #1,r0
L_060614FC:
    c.r[0] = 0x63u;  // 060614FC mov #99,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060614FE mov.b @(r0,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06061500 cmp/pl r3
    if (c.t) { goto L_0606150A; }  // 06061502 bt 0x0606150A
    c.r[2] = 0x1u;  // 06061504 mov #1,r2
    c.r[0] = 0x63u;  // 06061506 mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06061508 mov.b r2,@(r0,r14)
L_0606150A:
    c.r[0] = 0x40u;  // 0606150A mov #64,r0
    c.r[3] = 0x0601C0B4u;  // 0606150C mov.l 0x06061570,r3
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0606150E mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06061510 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06061512 mov.l r12,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06061518u; c.r[4] = c.r[14]; poll(); if (x == 0x0601C0B4u) call(c, c.pr, 0x0601C0B4u); else call(c, c.pr, x); }  // 06061514 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06061518 mov #1,r0
    m.st16(c.r[13] + 26, c.r[0]); goto L_0606152C;  // 0606151A bra 0x0606152C ; mov.w r0,@(26,r13)
L_0606151E:
    c.r[0] = 0x8Au;  // 0606151E mov.w 0x06061560,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06061520 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 06061522 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06061524 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06061526 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06061528 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0606152A mov.b r0,@(5,r14)
L_0606152C:
    c.r[0] = 0x63u;  // 0606152C mov #99,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606152E mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06061530 tst r1,r1
    if (c.t) { goto L_06061544; }  // 06061532 bt 0x06061544
    c.r[3] = 0x060648C8u;  // 06061534 mov.l 0x06061574,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606153Au; c.r[4] = c.r[14]; poll(); if (x == 0x060648C8u) call(c, c.pr, 0x060648C8u); else call(c, c.pr, x); }  // 06061536 jsr @r3 ; mov r14,r4
    c.r[0] = 0x63u;  // 0606153A mov #99,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606153C mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606153E add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]); goto L_06061554;  // 06061540 bra 0x06061554 ; mov.b r2,@(r0,r14)
L_06061544:
    c.r[0] = 0x8Au;  // 06061544 mov.w 0x06061560,r0
    c.r[1] = 0x7Cu;  // 06061546 mov #124,r1
    c.r[3] = 0xFFF0u;  // 06061548 mov.l 0x06061564,r3
    c.r[1] += c.r[14];  // 0606154A add r14,r1
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0606154C mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 0606154E mov.w @(4,r13),r0
    c.r[0] += c.r[3];  // 06061550 add r3,r0
    m.st16(c.r[1], c.r[0]);  // 06061552 mov.w r0,@r1
L_06061554:
    c.r[0] = 0x0u;  // 06061554 mov #0,r0
L_06061556:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06061556 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06061558 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606155A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606155C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s123(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060581A4u: native_060581A4(c, m, call, tail, poll); return true;
        case 0x06036066u: native_06036066(c, m, call, tail, poll); return true;
        case 0x0606145Cu: native_0606145C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
