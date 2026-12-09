/// @file standalone_0th2_p120_147_s102_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 102.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest record updates beginning at PC 0x06077030.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 is Saturn guest stack memory.
/// @return Updates the source guest record fields through repeated guarded helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_029.cpp:5. All 21 helper polls and each target guard are retained.
inline void native_06077030([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06077030 sts.l pr,@-r15
    c.r[6] = 0x1u;  // 06077032 mov #1,r6
    c.r[7] = 0xFFFEu;  // 06077034 mov.l 0x06077140,r7
    c.r[5] = 0x06087EA4u;  // 06077036 mov.l 0x06077144,r5
    c.r[4] = 0x06087E92u;  // 06077038 mov.l 0x06077148,r4
    c.r[1] = 0x501u;  // 0607703A mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607703C mov.l 0x0607714C,r3
    c.r[0] = c.r[6];  // 0607703E mov r6,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06077044u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077040 jsr @r3 ; mov r5,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06077044 mov.w @r4,r2
    c.r[0] = c.r[6];  // 06077046 mov r6,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077048 extu.w r2,r2
    c.r[2] &= c.r[7];  // 0607704A and r7,r2
    m.st16(c.r[4], c.r[2]);  // 0607704C mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607704E mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077050 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077056u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077052 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06077056 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06077058 mov.w @r4,r2
    c.r[3] = 0xFFFDu;  // 0607705A mov.l 0x06077150,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607705C extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607705E and r3,r2
    m.st16(c.r[4], c.r[2]);  // 06077060 mov.w r2,@r4
    c.r[1] = 0x501u;  // 06077062 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077064 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607706Au; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077066 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 0607706A mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0607706C mov.w @r4,r2
    c.r[3] = 0xFFFBu;  // 0607706E mov.l 0x06077154,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077070 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077072 and r3,r2
    m.st16(c.r[4], c.r[2]);  // 06077074 mov.w r2,@r4
    c.r[1] = 0x501u;  // 06077076 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077078 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607707Eu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 0607707A jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 0607707E mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06077080 mov.w @r4,r2
    c.r[3] = 0xFFF7u;  // 06077082 mov.l 0x06077158,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077084 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077086 and r3,r2
    m.st16(c.r[4], c.r[2]);  // 06077088 mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607708A mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607708C mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077092u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 0607708E jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06077092 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06077094 mov.w @r4,r2
    c.r[3] = 0xFFEFu;  // 06077096 mov.l 0x0607715C,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077098 extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607709A and r3,r2
    m.st16(c.r[4], c.r[2]);  // 0607709C mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607709E mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770A0 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770A6u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060770A2 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 060770A6 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060770A8 mov.w @r4,r2
    c.r[3] = 0xFFDFu;  // 060770AA mov.l 0x06077160,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770AC extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770AE and r3,r2
    m.st16(c.r[4], c.r[2]);  // 060770B0 mov.w r2,@r4
    c.r[1] = 0x501u;  // 060770B2 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770B4 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770BAu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060770B6 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 060770BA mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060770BC mov.w @r4,r2
    c.r[3] = 0xFFBFu;  // 060770BE mov.l 0x06077164,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770C0 extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770C2 and r3,r2
    m.st16(c.r[4], c.r[2]);  // 060770C4 mov.w r2,@r4
    c.r[1] = 0x501u;  // 060770C6 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770C8 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770CEu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060770CA jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 060770CE mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 060770D0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770D2 extu.w r2,r2
    c.r[2] &= c.r[7];  // 060770D4 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060770D6 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 060770D8 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 060770DA mov r6,r0
    c.r[1] = 0x501u;  // 060770DC mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770DE mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770E4u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060770E0 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 060770E4 mov.w @(2,r4),r0
    c.r[3] = 0xFFFDu;  // 060770E6 mov.l 0x06077150,r3
    c.r[2] = c.r[0];  // 060770E8 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770EA extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770EC and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060770EE extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 060770F0 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 060770F2 mov r6,r0
    c.r[1] = 0x501u;  // 060770F4 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770F6 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770FCu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060770F8 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 060770FC mov.w @(2,r4),r0
    c.r[3] = 0xFFFBu;  // 060770FE mov.l 0x06077154,r3
    c.r[2] = c.r[0];  // 06077100 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077102 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077104 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077106 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06077108 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607710A mov r6,r0
    c.r[1] = 0x501u;  // 0607710C mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607710E mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077114u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077110 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06077114 mov.w @(2,r4),r0
    c.r[3] = 0xFFF7u;  // 06077116 mov.l 0x06077158,r3
    c.r[2] = c.r[0];  // 06077118 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607711A extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607711C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607711E extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06077120 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06077122 mov r6,r0
    c.r[1] = 0x501u;  // 06077124 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077126 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607712Cu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077128 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 0607712C mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 0607712E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077130 extu.w r2,r2
    c.r[3] = 0xFFEFu;  // 06077132 mov.l 0x0607715C,r3
    c.r[2] &= c.r[3];  // 06077134 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077136 extu.w r2,r0
    goto L_06077168;  // 06077138 bra 0x06077168 ; nop
L_06077168:
    m.st16(c.r[4] + 2, c.r[0]);  // 06077168 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607716A mov r6,r0
    c.r[1] = 0x501u;  // 0607716C mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 0607716E mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077174u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077170 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06077174 mov.w @(2,r4),r0
    c.r[3] = 0xFFDFu;  // 06077176 mov.l 0x06077208,r3
    c.r[2] = c.r[0];  // 06077178 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607717A extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607717C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607717E extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06077180 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06077182 mov r6,r0
    c.r[1] = 0x501u;  // 06077184 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 06077186 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607718Cu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 06077188 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 0607718C mov.w @(2,r4),r0
    c.r[7] = 0x0u;  // 0607718E mov #0,r7
    c.r[3] = 0xFFBFu;  // 06077190 mov.l 0x0607720C,r3
    c.r[2] = c.r[0];  // 06077192 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077194 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077196 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077198 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0607719A mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607719C mov r6,r0
    c.r[1] = 0x501u;  // 0607719E mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771A0 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771A6u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771A2 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771A6 extu.w r7,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 060771A8 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 060771AA mov r6,r0
    c.r[1] = 0x501u;  // 060771AC mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771AE mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771B4u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771B0 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771B4 extu.w r7,r0
    m.st16(c.r[4] + 6, c.r[0]);  // 060771B6 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 060771B8 mov r6,r0
    c.r[1] = 0x501u;  // 060771BA mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771BC mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771C2u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771BE jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771C2 extu.w r7,r0
    m.st16(c.r[4] + 8, c.r[0]);  // 060771C4 mov.w r0,@(8,r4)
    c.r[0] = c.r[6];  // 060771C6 mov r6,r0
    c.r[1] = 0x501u;  // 060771C8 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771CA mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771D0u; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771CC jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771D0 extu.w r7,r0
    m.st16(c.r[4] + 10, c.r[0]);  // 060771D2 mov.w r0,@(10,r4)
    c.r[0] = c.r[6];  // 060771D4 mov r6,r0
    c.r[1] = 0x501u;  // 060771D6 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771D8 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771DEu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771DA jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771DE extu.w r7,r0
    m.st16(c.r[4] + 12, c.r[0]);  // 060771E0 mov.w r0,@(12,r4)
    c.r[0] = c.r[6];  // 060771E2 mov r6,r0
    c.r[1] = 0x501u;  // 060771E4 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771E6 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771ECu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771E8 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771EC extu.w r7,r0
    m.st16(c.r[4] + 14, c.r[0]);  // 060771EE mov.w r0,@(14,r4)
    c.r[0] = c.r[6];  // 060771F0 mov r6,r0
    c.r[1] = 0x501u;  // 060771F2 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771F4 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771FAu; c.r[2] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060771F6 jsr @r3 ; mov r5,r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060771FA lds.l @r15+,pr
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060771FC rts ; nop
}

} // namespace

bool dispatch_0th2_p120_147_s102(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06077030u: native_06077030(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
