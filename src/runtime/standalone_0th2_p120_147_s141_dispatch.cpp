/// @file standalone_0th2_p120_147_s141_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 141.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0606E1F4.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0606E1F4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
L_0606E1F4:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606E1F4 mov.l r14,@-r15
L_0606E1F6:
    c.r[14] = c.r[4];  // 0606E1F6 mov r4,r14
L_0606E1F8:
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606E1F8 mov.l r13,@-r15
L_0606E1FA:
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606E1FA mov.l r12,@-r15
L_0606E1FC:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606E1FC sts.l pr,@-r15
L_0606E1FE:
    c.r[12] = 0x0607041Eu;  // 0606E1FE mov.l 0x0606E25C,r12
L_0606E200:
    c.t = (c.r[14] & c.r[14]) == 0;  // 0606E200 tst r14,r14
L_0606E202:
    if (!c.t) { goto L_0606E226; }  // 0606E202 bf 0x0606E226
L_0606E204:
    c.r[13] = 0x0u;  // 0606E204 mov #0,r13
L_0606E206:
    { const uint32_t x = c.r[12]; c.pr = 0x0606E20Au; c.r[4] = c.r[13]; poll(); if (x == 0x0607041Eu) call(c, c.pr, 0x0607041Eu); else call(c, c.pr, x); }  // 0606E206 jsr @r12 ; mov r13,r4
L_0606E20A:
    c.r[14] = c.r[0];  // 0606E20A mov r0,r14
L_0606E20C:
    c.t = (c.r[14] & c.r[14]) == 0;  // 0606E20C tst r14,r14
L_0606E20E:
    if (c.t) { goto L_0606E21A; }  // 0606E20E bt 0x0606E21A
L_0606E210:
    c.r[3] = m.ld32(c.r[14]);  // 0606E210 mov.l @r14,r3
L_0606E212:
    c.r[0] = 0x168u;  // 0606E212 mov.w 0x0606E250,r0
L_0606E214:
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 0606E214 mov.l @(r0,r3),r2
L_0606E216:
    { const uint32_t x = c.r[2]; c.pr = 0x0606E21Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 0606E216 jsr @r2 ; mov r14,r4
L_0606E21A:
    c.r[13] += 1;  // 0606E21A add #1,r13
L_0606E21C:
    c.r[3] = 0x20u;  // 0606E21C mov #32,r3
L_0606E21E:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0606E21E cmp/ge r3,r13
L_0606E220:
    if (!c.t) { poll(); goto L_0606E206; }  // 0606E220 bf 0x0606E206
L_0606E222:
    goto L_0606E238;  // 0606E222 bra 0x0606E238 ; nop
L_0606E226:
    c.r[2] = m.ld32(c.r[14]);  // 0606E226 mov.l @r14,r2
L_0606E228:
    c.r[0] = 0x168u;  // 0606E228 mov.w 0x0606E250,r0
L_0606E22A:
    c.r[3] = m.ld32(c.r[0] + c.r[2]);  // 0606E22A mov.l @(r0,r2),r3
L_0606E22C:
    c.r[4] = c.r[14];  // 0606E22C mov r14,r4
L_0606E22E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606E22E lds.l @r15+,pr
L_0606E230:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606E230 mov.l @r15+,r12
L_0606E232:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606E232 mov.l @r15+,r13
L_0606E234:
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); switch (x) {
        case 0x0606E1F4u: goto L_0606E1F4;
        case 0x0606E1F6u: goto L_0606E1F6;
        case 0x0606E1F8u: goto L_0606E1F8;
        case 0x0606E1FAu: goto L_0606E1FA;
        case 0x0606E1FCu: goto L_0606E1FC;
        case 0x0606E1FEu: goto L_0606E1FE;
        case 0x0606E200u: goto L_0606E200;
        case 0x0606E202u: goto L_0606E202;
        case 0x0606E204u: goto L_0606E204;
        case 0x0606E206u: goto L_0606E206;
        case 0x0606E20Au: goto L_0606E20A;
        case 0x0606E20Cu: goto L_0606E20C;
        case 0x0606E20Eu: goto L_0606E20E;
        case 0x0606E210u: goto L_0606E210;
        case 0x0606E212u: goto L_0606E212;
        case 0x0606E214u: goto L_0606E214;
        case 0x0606E216u: goto L_0606E216;
        case 0x0606E21Au: goto L_0606E21A;
        case 0x0606E21Cu: goto L_0606E21C;
        case 0x0606E21Eu: goto L_0606E21E;
        case 0x0606E220u: goto L_0606E220;
        case 0x0606E222u: goto L_0606E222;
        case 0x0606E226u: goto L_0606E226;
        case 0x0606E228u: goto L_0606E228;
        case 0x0606E22Au: goto L_0606E22A;
        case 0x0606E22Cu: goto L_0606E22C;
        case 0x0606E22Eu: goto L_0606E22E;
        case 0x0606E230u: goto L_0606E230;
        case 0x0606E232u: goto L_0606E232;
        case 0x0606E234u: goto L_0606E234;
        case 0x0606E238u: goto L_0606E238;
        case 0x0606E23Au: goto L_0606E23A;
        case 0x0606E23Cu: goto L_0606E23C;
        case 0x0606E23Eu: goto L_0606E23E; default: tail(c, x); return; } }  // 0606E234 jmp @r3 ; mov.l @r15+,r14
L_0606E238:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606E238 lds.l @r15+,pr
L_0606E23A:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606E23A mov.l @r15+,r12
L_0606E23C:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606E23C mov.l @r15+,r13
L_0606E23E:
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606E23E rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06075498.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06075498([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06075498 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607549A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607549C sts.l pr,@-r15
    c.r[13] = 0x06087E20u;  // 0607549E mov.l 0x06075510,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060754A0 mov.w @r13,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060754A2 extu.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060754A4 tst r0,r0
    if (c.t) { goto L_060754C2; }  // 060754A6 bt 0x060754C2
    c.r[3] = 0x06087E24u;  // 060754A8 mov.l 0x06075514,r3
    c.r[0] = m.ld32(c.r[3]);  // 060754AA mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060754AC tst r0,r0
    if (c.t) { goto L_060754C2; }  // 060754AE bt 0x060754C2
    c.r[6] = 0x06087E18u;  // 060754B0 mov.l 0x06075518,r6
    c.r[5] = 0x06087148u;  // 060754B2 mov.l 0x0607551C,r5
    c.r[4] = 0x06087E24u;  // 060754B4 mov.l 0x06075514,r4
    c.r[6] = m.ld32(c.r[6]);  // 060754B6 mov.l @r6,r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060754B8 shll r6
    c.pr = 0x060754BEu; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060754BA bsr 0x06075618 ; mov.l @r4,r4
    c.r[2] = 0x0u;  // 060754BE mov #0,r2
    m.st16(c.r[13], c.r[2]);  // 060754C0 mov.w r2,@r13
L_060754C2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 060754C2 mov.w @(2,r13),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060754C4 extu.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060754C6 tst r0,r0
    if (c.t) { goto L_060754E6; }  // 060754C8 bt 0x060754E6
    c.r[3] = 0x06087E28u;  // 060754CA mov.l 0x06075520,r3
    c.r[0] = m.ld32(c.r[3]);  // 060754CC mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060754CE tst r0,r0
    if (c.t) { goto L_060754E6; }  // 060754D0 bt 0x060754E6
    c.r[6] = 0x06087E1Cu;  // 060754D2 mov.l 0x06075524,r6
    c.r[5] = 0x060877B0u;  // 060754D4 mov.l 0x06075528,r5
    c.r[4] = 0x06087E28u;  // 060754D6 mov.l 0x06075520,r4
    c.r[6] = m.ld32(c.r[6]);  // 060754D8 mov.l @r6,r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060754DA shll r6
    c.pr = 0x060754E0u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060754DC bsr 0x06075618 ; mov.l @r4,r4
    c.r[2] = 0x0u;  // 060754E0 mov #0,r2
    c.r[0] = c.r[2];  // 060754E2 mov r2,r0
    m.st16(c.r[13] + 2, c.r[0]);  // 060754E4 mov.w r0,@(2,r13)
L_060754E6:
    c.r[0] = 0x06086B06u;  // 060754E6 mov.l 0x0607552C,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 060754E8 mov.w @r0,r0
    c.r[0] = c.r[0] & 0xFFFFu; goto L_06075538;  // 060754EA bra 0x06075538 ; extu.w r0,r0
L_060754EE:
    c.r[6] = 0x100u;  // 060754EE mov.w 0x0607550A,r6
    c.r[5] = 0x06087048u;  // 060754F0 mov.l 0x06075530,r5
    c.r[4] = 0x06087E3Cu;  // 060754F2 mov.l 0x06075534,r4
    c.pr = 0x060754F8u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060754F4 bsr 0x06075618 ; mov.l @r4,r4
    goto L_06075540;  // 060754F8 bra 0x06075540 ; nop
L_060754FC:
    c.r[6] = 0x80u;  // 060754FC mov.w 0x0607550C,r6
    c.r[5] = 0x06087048u;  // 060754FE mov.l 0x06075530,r5
    c.r[4] = 0x06087E3Cu;  // 06075500 mov.l 0x06075534,r4
    c.pr = 0x06075506u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 06075502 bsr 0x06075618 ; mov.l @r4,r4
    goto L_06075540;  // 06075506 bra 0x06075540 ; nop
L_06075538:
    c.t = c.r[0] == 0x1u;  // 06075538 cmp/eq #1,r0
    if (c.t) { poll(); goto L_060754FC; }  // 0607553A bt 0x060754FC
    c.t = c.r[0] == 0x2u;  // 0607553C cmp/eq #2,r0
    if (c.t) { poll(); goto L_060754EE; }  // 0607553E bt 0x060754EE
L_06075540:
    c.r[14] = 0x06086F64u;  // 06075540 mov.l 0x060755C4,r14
    c.r[6] = 0x28u;  // 06075542 mov #40,r6
    c.r[5] = 0x06086F68u;  // 06075544 mov.l 0x060755C8,r5
    c.pr = 0x0607554Au; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, 0x06075618u);   // 06075546 bsr 0x06075618 ; mov.l @r14,r4
    c.r[6] = 0x48u;  // 0607554A mov #72,r6
    c.r[5] = 0x06086F90u;  // 0607554C mov.l 0x060755CC,r5
    c.r[4] = m.ld32(c.r[14]);  // 0607554E mov.l @r14,r4
    c.pr = 0x06075554u; c.r[4] += 40; poll(); call(c, c.pr, 0x06075618u);   // 06075550 bsr 0x06075618 ; add #40,r4
    c.r[6] = 0x40u;  // 06075554 mov #64,r6
    c.r[5] = 0x06086FD8u;  // 06075556 mov.l 0x060755D0,r5
    c.r[4] = m.ld32(c.r[14]);  // 06075558 mov.l @r14,r4
    c.pr = 0x0607555Eu; c.r[4] += 112; poll(); call(c, c.pr, 0x06075618u);   // 0607555A bsr 0x06075618 ; add #112,r4
    c.r[6] = 0x10u;  // 0607555E mov #16,r6
    c.r[5] = 0x06087018u;  // 06075560 mov.l 0x060755D4,r5
    c.r[4] = m.ld32(c.r[14]);  // 06075562 mov.l @r14,r4
    c.r[2] = 0xB0u;  // 06075564 mov.w 0x060755C0,r2
    c.pr = 0x0607556Au; c.r[4] += c.r[2]; poll(); call(c, c.pr, 0x06075618u);   // 06075566 bsr 0x06075618 ; add r2,r4
    c.r[6] = 0x20u;  // 0607556A mov #32,r6
    c.r[5] = 0x06087028u;  // 0607556C mov.l 0x060755D8,r5
    c.r[4] = m.ld32(c.r[14]);  // 0607556E mov.l @r14,r4
    c.r[2] = 0xC0u;  // 06075570 mov.w 0x060755C2,r2
    c.pr = 0x06075576u; c.r[4] += c.r[2]; poll(); call(c, c.pr, 0x06075618u);   // 06075572 bsr 0x06075618 ; add r2,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06075576 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075578 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607557A rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0607ED0C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0607ED0C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607ED0C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607ED0E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607ED10 mov.l r12,@-r15
    c.r[13] = 0x0u;  // 0607ED12 mov #0,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607ED14 sts.l pr,@-r15
    c.r[15] -= 28;  // 0607ED16 add #-28,r15
    m.st32(c.r[15] + 20, c.r[4]);  // 0607ED18 mov.l r4,@(20,r15)
    m.st32(c.r[15] + 24, c.r[5]);  // 0607ED1A mov.l r5,@(24,r15)
    c.r[12] = m.ld32(c.r[15] + 20);  // 0607ED1C mov.l @(20,r15),r12
    c.r[14] = 0x06088504u;  // 0607ED1E mov.l 0x0607ED6C,r14
    c.r[3] = 0x438u;  // 0607ED20 mov.w 0x0607ED68,r3
    c.r[14] = m.ld32(c.r[14]);  // 0607ED22 mov.l @r14,r14
    c.r[14] += c.r[3];  // 0607ED24 add r3,r14
    c.r[0] = m.ld32(c.r[14] + 16);  // 0607ED26 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ED28 tst r0,r0
    { const bool k = c.t; c.r[12] += 28; if (k) { goto L_0607ED32; } }  // 0607ED2A bt/s 0x0607ED32 ; add #28,r12
    c.r[0] = 0x0u; goto L_0607EDD6;  // 0607ED2E bra 0x0607EDD6 ; mov #0,r0
L_0607ED32:
    c.r[3] = c.r[15];  // 0607ED32 mov r15,r3
    c.r[3] += 4;  // 0607ED34 add #4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0607ED36 mov.l r3,@-r15
    c.r[7] = c.r[15];  // 0607ED38 mov r15,r7
    c.r[6] = m.ld32(c.r[15] + 28);  // 0607ED3A mov.l @(28,r15),r6
    c.r[5] = m.ld32(c.r[12] + 36);  // 0607ED3C mov.l @(36,r12),r5
    c.r[3] = 0x0607F4E2u;  // 0607ED3E mov.l 0x0607ED70,r3
    c.r[7] += 4;  // 0607ED40 add #4,r7
    { const uint32_t x = c.r[3]; c.pr = 0x0607ED46u; c.r[4] = m.ld32(c.r[12] + 4); poll(); if (x == 0x0607F4E2u) call(c, c.pr, 0x0607F4E2u); else call(c, c.pr, x); }  // 0607ED42 jsr @r3 ; mov.l @(4,r12),r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ED46 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0607ED50; } }  // 0607ED48 bt/s 0x0607ED50 ; add #4,r15
    c.r[0] = 0x0u; goto L_0607EDD6;  // 0607ED4C bra 0x0607EDD6 ; mov #0,r0
L_0607ED50:
    c.r[3] = 0x0607FC6Eu;  // 0607ED50 mov.l 0x0607ED74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607ED56u; poll(); if (x == 0x0607FC6Eu) call(c, c.pr, 0x0607FC6Eu); else call(c, c.pr, x); }  // 0607ED52 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ED56 tst r0,r0
    if (c.t) { goto L_0607ED5E; }  // 0607ED58 bt 0x0607ED5E
    c.r[0] = 0x0u; goto L_0607EDD6;  // 0607ED5A bra 0x0607EDD6 ; mov #0,r0
L_0607ED5E:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0607ED5E mov.l @(4,r15),r3
    c.t = (int32_t)c.r[3] > 0;  // 0607ED60 cmp/pl r3
    if (c.t) { goto L_0607ED78; }  // 0607ED62 bt 0x0607ED78
    c.r[0] = 0x0u; goto L_0607EDD6;  // 0607ED64 bra 0x0607EDD6 ; mov #0,r0
L_0607ED78:
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607ED78 mov.l r13,@-r15
    c.r[6] = c.r[13];  // 0607ED7A mov r13,r6
    c.r[5] = c.r[13];  // 0607ED7C mov r13,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607ED7E mov.l r13,@-r15
    c.r[2] = c.r[15];  // 0607ED80 mov r15,r2
    c.r[2] += 16;  // 0607ED82 add #16,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607ED84 mov.l r2,@-r15
    c.r[3] = c.r[15];  // 0607ED86 mov r15,r3
    c.r[3] += 28;  // 0607ED88 add #28,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0607ED8A mov.l r3,@-r15
    c.r[7] = c.r[15];  // 0607ED8C mov r15,r7
    c.r[3] = 0x0607E35Cu;  // 0607ED8E mov.l 0x0607EE08,r3
    c.r[7] += 28;  // 0607ED90 add #28,r7
    { const uint32_t x = c.r[3]; c.pr = 0x0607ED96u; c.r[4] = m.ld32(c.r[15] + 36); poll(); if (x == 0x0607E35Cu) call(c, c.pr, 0x0607E35Cu); else call(c, c.pr, x); }  // 0607ED92 jsr @r3 ; mov.l @(36,r15),r4
    c.r[15] += 16;  // 0607ED96 add #16,r15
    c.pr = 0x0607ED9Cu; c.r[4] = c.r[12]; poll(); call(c, c.pr, 0x0607EBF0u);   // 0607ED98 bsr 0x0607EBF0 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15]);  // 0607ED9C mov.l @r15,r2
    c.r[3] = m.ld32(c.r[15] + 16);  // 0607ED9E mov.l @(16,r15),r3
    c.r[0] += c.r[2];  // 0607EDA0 add r2,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0607EDA2 cmp/ge r3,r0
    if (!c.t) { goto L_0607EDBE; }  // 0607EDA4 bf 0x0607EDBE
    c.r[0] = m.ld32(c.r[15] + 8);  // 0607EDA6 mov.l @(8,r15),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EDA8 tst r0,r0
    if (c.t) { goto L_0607EDBE; }  // 0607EDAA bt 0x0607EDBE
    c.r[3] = m.ld32(c.r[15]);  // 0607EDAC mov.l @r15,r3
    c.t = (int32_t)c.r[3] > 0;  // 0607EDAE cmp/pl r3
    if (!c.t) { goto L_0607EDBE; }  // 0607EDB0 bf 0x0607EDBE
    c.r[2] = m.ld32(c.r[15] + 12);  // 0607EDB2 mov.l @(12,r15),r2
    c.r[3] = m.ld32(c.r[15] + 8);  // 0607EDB4 mov.l @(8,r15),r3
    c.r[2] -= c.r[3];  // 0607EDB6 sub r3,r2
    c.r[1] = m.ld32(c.r[15] + 4);  // 0607EDB8 mov.l @(4,r15),r1
    c.r[1] -= c.r[2];  // 0607EDBA sub r2,r1
    m.st32(c.r[15] + 4, c.r[1]);  // 0607EDBC mov.l r1,@(4,r15)
L_0607EDBE:
    c.r[3] = 0x06077F3Cu;  // 0607EDBE mov.l 0x0607EE0C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EDC4u; poll(); if (x == 0x06077F3Cu) call(c, c.pr, 0x06077F3Cu); else call(c, c.pr, x); }  // 0607EDC0 jsr @r3 ; nop
    m.st32(c.r[14], c.r[0]);  // 0607EDC4 mov.l r0,@r14
    m.st32(c.r[14] + 4, c.r[13]);  // 0607EDC6 mov.l r13,@(4,r14)
    c.r[2] = m.ld32(c.r[15] + 4);  // 0607EDC8 mov.l @(4,r15),r2
    m.st32(c.r[14] + 8, c.r[2]);  // 0607EDCA mov.l r2,@(8,r14)
    c.r[3] = m.ld32(c.r[15]);  // 0607EDCC mov.l @r15,r3
    m.st32(c.r[14] + 12, c.r[3]);  // 0607EDCE mov.l r3,@(12,r14)
    c.r[3] = 0x1u;  // 0607EDD0 mov #1,r3
    m.st32(c.r[14] + 16, c.r[3]);  // 0607EDD2 mov.l r3,@(16,r14)
    c.r[0] = c.r[14];  // 0607EDD4 mov r14,r0
L_0607EDD6:
    c.r[15] += 28;  // 0607EDD6 add #28,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607EDD8 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607EDDA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607EDDC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607EDDE rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s141(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606E1F4u: native_0606E1F4(c, m, call, tail, poll); return true;
        case 0x06075498u: native_06075498(c, m, call, tail, poll); return true;
        case 0x0607ED0Cu: native_0607ED0C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
