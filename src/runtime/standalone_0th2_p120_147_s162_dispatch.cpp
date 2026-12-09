/// @file standalone_0th2_p120_147_s162_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 162.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute canonical AOT entry 0x0607DAD6 from p_0th2_030.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_0607DAD6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607DAD6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607DAD8 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0607DADA mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607DADC mov.l r12,@-r15
    c.r[14] += 108;  // 0607DADE add #108,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607DAE0 mov.l r11,@-r15
    c.r[12] = 0x0u;  // 0607DAE2 mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607DAE4 mov.l r10,@-r15
    c.r[11] = c.r[4];  // 0607DAE6 mov r4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607DAE8 sts.l pr,@-r15
    c.r[10] = c.r[5];  // 0607DAEA mov r5,r10
    c.r[3] = m.ld32(c.r[14] + 24);  // 0607DAEC mov.l @(24,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[12];  // 0607DAEE cmp/gt r12,r3
    { const bool k = c.t; c.r[13] = c.r[12]; if (k) { goto L_0607DAFA; } }  // 0607DAF0 bt/s 0x0607DAFA ; mov r12,r13
    m.st32(c.r[10], c.r[13]);  // 0607DAF4 mov.l r13,@r10
    c.r[0] = 0x6u; goto L_0607DBC0;  // 0607DAF6 bra 0x0607DBC0 ; mov #6,r0
L_0607DAFA:
    c.r[0] = m.ld32(c.r[14] + 48);  // 0607DAFA mov.l @(48,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DAFC tst r0,r0
    if (!c.t) { goto L_0607DB06; }  // 0607DAFE bf 0x0607DB06
    m.st32(c.r[10], c.r[13]);  // 0607DB00 mov.l r13,@r10
    c.r[0] = m.ld32(c.r[14] + 52); goto L_0607DBC0;  // 0607DB02 bra 0x0607DBC0 ; mov.l @(52,r14),r0
L_0607DB06:
    c.r[0] = m.ld32(c.r[14] + 52); goto L_0607DBA4;  // 0607DB06 bra 0x0607DBA4 ; mov.l @(52,r14),r0
L_0607DB0A:
    c.pr = 0x0607DB0Eu; c.r[4] = c.r[11]; poll(); call(c, c.pr, 0x0607DBD4u);   // 0607DB0A bsr 0x0607DBD4 ; mov r11,r4
    c.r[0] = m.ld32(c.r[14] + 12);  // 0607DB0E mov.l @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DB10 tst r0,r0
    if (!c.t) { goto L_0607DB18; }  // 0607DB12 bf 0x0607DB18
    goto L_0607DBBC;  // 0607DB14 bra 0x0607DBBC ; nop
L_0607DB18:
    c.r[2] = 0x1u;  // 0607DB18 mov #1,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0607DB1A mov.l r2,@(52,r14)
L_0607DB1C:
    c.pr = 0x0607DB20u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0607DC4Cu);   // 0607DB1C bsr 0x0607DC4C ; mov r14,r4
    c.r[0] = m.ld32(c.r[14] + 16);  // 0607DB20 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DB22 tst r0,r0
    if (!c.t) { goto L_0607DB30; }  // 0607DB24 bf 0x0607DB30
    goto L_0607DBBC;  // 0607DB26 bra 0x0607DBBC ; nop
L_0607DB30:
    c.r[2] = 0x2u;  // 0607DB30 mov #2,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0607DB32 mov.l r2,@(52,r14)
L_0607DB34:
    c.pr = 0x0607DB38u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0607DF28u);   // 0607DB34 bsr 0x0607DF28 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DB38 tst r0,r0
    if (!c.t) { goto L_0607DB40; }  // 0607DB3A bf 0x0607DB40
    goto L_0607DBBC;  // 0607DB3C bra 0x0607DBBC ; nop
L_0607DB40:
    c.r[2] = 0x3u;  // 0607DB40 mov #3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0607DB42 mov.l r2,@(52,r14)
L_0607DB44:
    c.pr = 0x0607DB48u; c.r[4] = c.r[11]; poll(); call(c, c.pr, 0x0607DF7Au);   // 0607DB44 bsr 0x0607DF7A ; mov r11,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DB48 tst r0,r0
    if (!c.t) { goto L_0607DB50; }  // 0607DB4A bf 0x0607DB50
    goto L_0607DBBC;  // 0607DB4C bra 0x0607DBBC ; nop
L_0607DB50:
    c.r[2] = 0x4u;  // 0607DB50 mov #4,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0607DB52 mov.l r2,@(52,r14)
L_0607DB54:
    c.pr = 0x0607DB58u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0607E05Cu);   // 0607DB54 bsr 0x0607E05C ; mov r14,r4
    c.t = (int32_t)c.r[0] > 0;  // 0607DB58 cmp/pl r0
    if (!c.t) { goto L_0607DB60; }  // 0607DB5A bf 0x0607DB60
    goto L_0607DBBC;  // 0607DB5C bra 0x0607DBBC ; nop
L_0607DB60:
    c.r[13] = 0x1u;  // 0607DB60 mov #1,r13
    c.r[2] = 0x5u;  // 0607DB62 mov #5,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0607DB64 mov.l r2,@(52,r14)
L_0607DB66:
    c.r[3] = m.ld32(c.r[14] + 12);  // 0607DB66 mov.l @(12,r14),r3
    c.r[2] = m.ld32(c.r[14] + 32);  // 0607DB68 mov.l @(32,r14),r2
    c.r[3] = m.ld32(c.r[3] + 8);  // 0607DB6A mov.l @(8,r3),r3
    c.t = c.r[2] == c.r[3];  // 0607DB6C cmp/eq r3,r2
    if (!c.t) { goto L_0607DB86; }  // 0607DB6E bf 0x0607DB86
    c.r[6] = 0xFFFFFFFFu;  // 0607DB70 mov #-1,r6
    c.r[5] = m.ld32(c.r[14] + 12);  // 0607DB72 mov.l @(12,r14),r5
    c.r[3] = 0x0607D878u;  // 0607DB74 mov.l 0x0607DBD0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DB7Au; c.r[4] = c.r[11]; poll(); if (x == 0x0607D878u) call(c, c.pr, 0x0607D878u); else call(c, c.pr, x); }  // 0607DB76 jsr @r3 ; mov r11,r4
    c.r[2] = m.ld32(c.r[14] + 12);  // 0607DB7A mov.l @(12,r14),r2
    c.r[3] = m.ld32(c.r[2] + 12);  // 0607DB7C mov.l @(12,r2),r3
    c.r[2] = m.ld32(c.r[14] + 28);  // 0607DB7E mov.l @(28,r14),r2
    c.r[2] += c.r[3];  // 0607DB80 add r3,r2
    m.st32(c.r[14] + 28, c.r[2]);  // 0607DB82 mov.l r2,@(28,r14)
    m.st32(c.r[14] + 12, c.r[12]);  // 0607DB84 mov.l r12,@(12,r14)
L_0607DB86:
    c.r[5] = m.ld32(c.r[14] + 16);  // 0607DB86 mov.l @(16,r14),r5
    c.pr = 0x0607DB8Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0607E15Cu);   // 0607DB88 bsr 0x0607E15C ; mov r14,r4
    m.st32(c.r[14] + 16, c.r[12]);  // 0607DB8C mov.l r12,@(16,r14)
    c.r[2] = m.ld32(c.r[14] + 28);  // 0607DB8E mov.l @(28,r14),r2
    c.r[3] = m.ld32(c.r[14] + 24);  // 0607DB90 mov.l @(24,r14),r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0607DB92 cmp/ge r3,r2
    if (!c.t) { goto L_0607DB9E; }  // 0607DB94 bf 0x0607DB9E
    c.r[3] = 0x6u;  // 0607DB96 mov #6,r3
    m.st32(c.r[14] + 52, c.r[3]);  // 0607DB98 mov.l r3,@(52,r14)
    goto L_0607DBA0;  // 0607DB9A bra 0x0607DBA0 ; nop
L_0607DB9E:
    m.st32(c.r[14] + 52, c.r[12]);  // 0607DB9E mov.l r12,@(52,r14)
L_0607DBA0:
    goto L_0607DBBC;  // 0607DBA0 bra 0x0607DBBC ; nop
L_0607DBA4:
    c.t = c.r[0] == 0x0u;  // 0607DBA4 cmp/eq #0,r0
    if (c.t) { poll(); goto L_0607DB0A; }  // 0607DBA6 bt 0x0607DB0A
    c.t = c.r[0] == 0x1u;  // 0607DBA8 cmp/eq #1,r0
    if (c.t) { poll(); goto L_0607DB1C; }  // 0607DBAA bt 0x0607DB1C
    c.t = c.r[0] == 0x2u;  // 0607DBAC cmp/eq #2,r0
    if (c.t) { poll(); goto L_0607DB34; }  // 0607DBAE bt 0x0607DB34
    c.t = c.r[0] == 0x3u;  // 0607DBB0 cmp/eq #3,r0
    if (c.t) { poll(); goto L_0607DB44; }  // 0607DBB2 bt 0x0607DB44
    c.t = c.r[0] == 0x4u;  // 0607DBB4 cmp/eq #4,r0
    if (c.t) { poll(); goto L_0607DB54; }  // 0607DBB6 bt 0x0607DB54
    c.t = c.r[0] == 0x5u;  // 0607DBB8 cmp/eq #5,r0
    if (c.t) { poll(); goto L_0607DB66; }  // 0607DBBA bt 0x0607DB66
L_0607DBBC:
    m.st32(c.r[10], c.r[13]);  // 0607DBBC mov.l r13,@r10
    c.r[0] = m.ld32(c.r[14] + 52);  // 0607DBBE mov.l @(52,r14),r0
L_0607DBC0:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607DBC0 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DBC2 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DBC4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DBC6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DBC8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607DBCA rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s162(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607DAD6u: native_0607DAD6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
