/// @file standalone_0th2_p120_147_s160_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 160.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute canonical AOT entry 0x0601CE86 from p_0th2_006.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_0601CE86([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601CE86 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601CE88 mov.l r13,@-r15
    c.r[14] = 0x8u;  // 0601CE8A mov #8,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601CE8C mov.l r12,@-r15
    c.r[13] = 0x2u;  // 0601CE8E mov #2,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601CE90 mov.l r11,@-r15
    c.r[12] = 0x1u;  // 0601CE92 mov #1,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601CE94 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601CE96 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601CE98 mov.l r8,@-r15
    c.r[8] = c.r[4];  // 0601CE9A mov r4,r8
    c.r[9] = 0xD4u;  // 0601CE9C mov.w 0x0601CF7E,r9
    c.r[4] = 0x0u;  // 0601CE9E mov #0,r4
    c.r[10] = 0xB4u;  // 0601CEA0 mov.w 0x0601CF80,r10
    c.r[9] += c.r[8];  // 0601CEA2 add r8,r9
    c.r[11] = 0x168u;  // 0601CEA4 mov.w 0x0601CF82,r11
    c.r[7] = c.r[9];  // 0601CEA6 mov r9,r7
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601CEA8 sts.l pr,@-r15
    c.r[7] += 14;  // 0601CEAA add #14,r7
L_0601CEAC:
    m.st16(c.r[7], c.r[13]);  // 0601CEAC mov.w r13,@r7
    c.r[1] = c.r[14];  // 0601CEAE mov r14,r1
    c.r[7] += 2;  // 0601CEB0 add #2,r7
    c.r[2] = c.r[7];  // 0601CEB2 mov r7,r2
    c.t = (c.r[1] & c.r[12]) == 0;  // 0601CEB4 tst r12,r1
    { const bool k = c.t; c.r[7] += 2; if (k) { goto L_0601CEBE; } }  // 0601CEB6 bt/s 0x0601CEBE ; add #2,r7
    c.r[3] = 0xFFFFFFD3u; goto L_0601CEC0;  // 0601CEBA bra 0x0601CEC0 ; mov #-45,r3
L_0601CEBE:
    c.r[3] = 0x2Du;  // 0601CEBE mov #45,r3
L_0601CEC0:
    m.st16(c.r[2], c.r[3]);  // 0601CEC0 mov.w r3,@r2
    m.st16(c.r[7], c.r[4]);  // 0601CEC2 mov.w r4,@r7
    c.r[4] += 45;  // 0601CEC4 add #45,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[10];  // 0601CEC6 cmp/gt r10,r4
    { const bool k = !c.t; c.r[7] += 2; if (k) { goto L_0601CECE; } }  // 0601CEC8 bf/s 0x0601CECE ; add #2,r7
    c.r[4] -= c.r[11];  // 0601CECC sub r11,r4
L_0601CECE:
    c.r[14] -= 1;  // 0601CECE add #-1,r14
    m.st16(c.r[7], c.r[13]);  // 0601CED0 mov.w r13,@r7
    c.r[1] = c.r[14];  // 0601CED2 mov r14,r1
    c.r[7] += 2;  // 0601CED4 add #2,r7
    c.r[3] = c.r[7];  // 0601CED6 mov r7,r3
    c.t = (c.r[1] & c.r[12]) == 0;  // 0601CED8 tst r12,r1
    { const bool k = c.t; c.r[7] += 2; if (k) { goto L_0601CEE2; } }  // 0601CEDA bt/s 0x0601CEE2 ; add #2,r7
    c.r[2] = 0xFFFFFFD3u; goto L_0601CEE4;  // 0601CEDE bra 0x0601CEE4 ; mov #-45,r2
L_0601CEE2:
    c.r[2] = 0x2Du;  // 0601CEE2 mov #45,r2
L_0601CEE4:
    m.st16(c.r[3], c.r[2]);  // 0601CEE4 mov.w r2,@r3
    m.st16(c.r[7], c.r[4]);  // 0601CEE6 mov.w r4,@r7
    c.r[4] += 45;  // 0601CEE8 add #45,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[10];  // 0601CEEA cmp/gt r10,r4
    { const bool k = !c.t; c.r[7] += 2; if (k) { goto L_0601CEF2; } }  // 0601CEEC bf/s 0x0601CEF2 ; add #2,r7
    c.r[4] -= c.r[11];  // 0601CEF0 sub r11,r4
L_0601CEF2:
    c.r[14] -= 1;  // 0601CEF2 add #-1,r14
    m.st16(c.r[7], c.r[13]);  // 0601CEF4 mov.w r13,@r7
    c.r[1] = c.r[14];  // 0601CEF6 mov r14,r1
    c.r[7] += 2;  // 0601CEF8 add #2,r7
    c.r[2] = c.r[7];  // 0601CEFA mov r7,r2
    c.t = (c.r[1] & c.r[12]) == 0;  // 0601CEFC tst r12,r1
    { const bool k = c.t; c.r[7] += 2; if (k) { goto L_0601CF06; } }  // 0601CEFE bt/s 0x0601CF06 ; add #2,r7
    c.r[3] = 0xFFFFFFD3u; goto L_0601CF08;  // 0601CF02 bra 0x0601CF08 ; mov #-45,r3
L_0601CF06:
    c.r[3] = 0x2Du;  // 0601CF06 mov #45,r3
L_0601CF08:
    m.st16(c.r[2], c.r[3]);  // 0601CF08 mov.w r3,@r2
    m.st16(c.r[7], c.r[4]);  // 0601CF0A mov.w r4,@r7
    c.r[4] += 45;  // 0601CF0C add #45,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[10];  // 0601CF0E cmp/gt r10,r4
    { const bool k = !c.t; c.r[7] += 2; if (k) { goto L_0601CF16; } }  // 0601CF10 bf/s 0x0601CF16 ; add #2,r7
    c.r[4] -= c.r[11];  // 0601CF14 sub r11,r4
L_0601CF16:
    c.r[14] -= 1;  // 0601CF16 add #-1,r14
    m.st16(c.r[7], c.r[13]);  // 0601CF18 mov.w r13,@r7
    c.r[1] = c.r[14];  // 0601CF1A mov r14,r1
    c.r[7] += 2;  // 0601CF1C add #2,r7
    c.r[3] = c.r[7];  // 0601CF1E mov r7,r3
    c.t = (c.r[1] & c.r[12]) == 0;  // 0601CF20 tst r12,r1
    { const bool k = c.t; c.r[7] += 2; if (k) { goto L_0601CF2A; } }  // 0601CF22 bt/s 0x0601CF2A ; add #2,r7
    c.r[2] = 0xFFFFFFD3u; goto L_0601CF2C;  // 0601CF26 bra 0x0601CF2C ; mov #-45,r2
L_0601CF2A:
    c.r[2] = 0x2Du;  // 0601CF2A mov #45,r2
L_0601CF2C:
    m.st16(c.r[3], c.r[2]);  // 0601CF2C mov.w r2,@r3
    m.st16(c.r[7], c.r[4]);  // 0601CF2E mov.w r4,@r7
    c.r[4] += 45;  // 0601CF30 add #45,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[10];  // 0601CF32 cmp/gt r10,r4
    { const bool k = !c.t; c.r[7] += 2; if (k) { goto L_0601CF3A; } }  // 0601CF34 bf/s 0x0601CF3A ; add #2,r7
    c.r[4] -= c.r[11];  // 0601CF38 sub r11,r4
L_0601CF3A:
    c.r[14] -= 1;  // 0601CF3A add #-1,r14
    c.t = (int32_t)c.r[14] > 0;  // 0601CF3C cmp/pl r14
    if (c.t) { poll(); goto L_0601CEAC; }  // 0601CF3E bt 0x0601CEAC
    c.r[3] = 0x0601D010u;  // 0601CF40 mov.l 0x0601CF88,r3
    c.r[2] = 0xFFFFFFFFu;  // 0601CF42 mov #-1,r2
    c.r[0] = 0xB0u;  // 0601CF44 mov.w 0x0601CF84,r0
    m.st16(c.r[7], c.r[2]);  // 0601CF46 mov.w r2,@r7
    m.st32(c.r[0] + c.r[8], c.r[3]);  // 0601CF48 mov.l r3,@(r0,r8)
    c.r[0] += 4;  // 0601CF4A add #4,r0
    c.r[3] = 0x06009F44u;  // 0601CF4C mov.l 0x0601CF90,r3
    c.r[2] = 0x0601D048u;  // 0601CF4E mov.l 0x0601CF8C,r2
    m.st32(c.r[0] + c.r[8], c.r[2]);  // 0601CF50 mov.l r2,@(r0,r8)
    c.r[0] = c.r[5];  // 0601CF52 mov r5,r0
    m.st16(c.r[9] + 10, c.r[0]);  // 0601CF54 mov.w r0,@(10,r9)
    c.r[0] = c.r[6];  // 0601CF56 mov r6,r0
    m.st16(c.r[9] + 12, c.r[0]);  // 0601CF58 mov.w r0,@(12,r9)
    m.st16(c.r[9] + 8, c.r[0]);  // 0601CF5A mov.w r0,@(8,r9)
    { const uint32_t x = c.r[3]; c.pr = 0x0601CF60u; m.st16(c.r[9] + 6, c.r[0]); poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0601CF5C jsr @r3 ; mov.w r0,@(6,r9)
    c.r[5] = 0xB5u;  // 0601CF60 mov.w 0x0601CF86,r5
    c.r[4] = c.r[8];  // 0601CF62 mov r8,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601CF64 lds.l @r15+,pr
    c.r[0] &= 0x7u;  // 0601CF66 and #7,r0
    c.r[2] = 0x06013924u;  // 0601CF68 mov.l 0x0601CF94,r2
    c.r[6] = 0x20u;  // 0601CF6A mov #32,r6
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF6C mov.l @r15+,r8
    c.r[5] += c.r[0];  // 0601CF6E add r0,r5
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF70 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF72 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF74 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF76 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CF78 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: tail(c, 0x06013924u); return; default: tail(c, x); return; } }  // 0601CF7A jmp @r2 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s160(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601CE86u: native_0601CE86(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
