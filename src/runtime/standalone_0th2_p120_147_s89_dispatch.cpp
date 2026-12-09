/// @file standalone_0th2_p120_147_s89_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 89.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest object update beginning at PC 0x06018754.
/// @param c Master SH-2 state; r4 identifies the guest object and r15 is Saturn guest stack memory.
/// @return Updates the object fields and returns with the source SH-2 state.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_004.cpp:7545. The single fixed BSR edge is polled and preserves its delay slot.
inline void native_06018754([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06018754 mov.l r14,@-r15
    c.r[0] = 0x62u;  // 06018756 mov #98,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06018758 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0601875A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601875C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601875E sts.l pr,@-r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018760 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06018762 tst r0,r0
    if (c.t) { goto L_06018780; }  // 06018764 bt 0x06018780
    c.r[0] = 0x50u;  // 06018766 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06018768 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0601876A add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0601876C mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0601876E mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018770 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 06018772 add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06018774 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 06018776 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06018778 tst r2,r2
    if (c.t) { goto L_06018780; }  // 0601877A bt 0x06018780
    c.r[0] = 0x1u; goto L_06018900;  // 0601877C bra 0x06018900 ; mov #1,r0
L_06018780:
    c.r[0] = 0x66u;  // 06018780 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018782 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018784 tst r1,r1
    if (!c.t) { goto L_0601878C; }  // 06018786 bf 0x0601878C
    goto L_060188CA;  // 06018788 bra 0x060188CA ; nop
L_0601878C:
    c.r[0] = 0x64u;  // 0601878C mov #100,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0601878E mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 06018790 tst #8,r0
    { const bool k = c.t; c.r[13] = 0x0u; if (k) { goto L_060187A2; } }  // 06018792 bt/s 0x060187A2 ; mov #0,r13
    c.r[0] = 0x64u;  // 06018796 mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 06018798 mov.b r13,@(r0,r14)
    c.r[0] = 0x66u;  // 0601879A mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0601879C mov.b r13,@(r0,r14)
    c.r[0] = 0x8u; goto L_06018900;  // 0601879E bra 0x06018900 ; mov #8,r0
L_060187A2:
    c.r[12] = 0x2u;  // 060187A2 mov #2,r12
    c.r[0] = 0x64u;  // 060187A4 mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060187A6 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[12]) == 0;  // 060187A8 tst r12,r3
    if (c.t) { goto L_060187CC; }  // 060187AA bt 0x060187CC
    c.r[0] = 0x64u;  // 060187AC mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 060187AE mov.b r13,@(r0,r14)
    c.r[0] = 0x66u;  // 060187B0 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 060187B2 mov.b r13,@(r0,r14)
    c.r[0] = 0xBu; goto L_06018900;  // 060187B4 bra 0x06018900 ; mov #11,r0
L_060187CC:
    c.r[1] = 0x8Au;  // 060187CC mov.w 0x060188B6,r1
    c.r[0] = 0x66u;  // 060187CE mov #102,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060187D0 mov.b @(r0,r14),r0
    c.r[1] += c.r[14];  // 060187D2 add r14,r1
    c.r[0] &= 0x7Eu;  // 060187D4 and #126,r0
    m.st16(c.r[1], c.r[0]);  // 060187D6 mov.w r0,@r1
    c.r[0] = 0x66u;  // 060187D8 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 060187DA mov.b r13,@(r0,r14)
    c.r[0] = 0x64u;  // 060187DC mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060187DE mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[12]) == 0;  // 060187E0 tst r12,r3
    if (!c.t) { goto L_060187F0; }  // 060187E2 bf 0x060187F0
    c.r[0] = 0x68u;  // 060187E4 mov #104,r0
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060187E6 mov.w @(r0,r14),r6
    c.r[0] += 34;  // 060187E8 add #34,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060187EA mov.w @(r0,r14),r5
    c.pr = 0x060187F0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0601890Au);   // 060187EC bsr 0x0601890A ; mov r14,r4
L_060187F0:
    c.r[0] = 0x68u;  // 060187F0 mov #104,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060187F2 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060187F4 tst r0,r0
    if (c.t) { goto L_060188CA; }  // 060187F6 bt 0x060188CA
    c.r[0] = 0x6Au;  // 060187F8 mov #106,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060187FA mov.w @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060187FC tst r1,r1
    if (c.t) { goto L_0601880A; }  // 060187FE bt 0x0601880A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06018800 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06018802 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 06018804 mov.b r0,@(5,r14)
    c.r[0] = 0x6Au;  // 06018806 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06018808 mov.w r13,@(r0,r14)
L_0601880A:
    c.r[0] = 0x64u;  // 0601880A mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0601880C mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[12]) == 0;  // 0601880E tst r12,r3
    if (c.t) { goto L_0601881A; }  // 06018810 bt 0x0601881A
    c.r[0] = 0x64u;  // 06018812 mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 06018814 mov.b r13,@(r0,r14)
    c.r[0] = 0xBu; goto L_06018900;  // 06018816 bra 0x06018900 ; mov #11,r0
L_0601881A:
    c.r[0] = 0x72u;  // 0601881A mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601881C mov.w @(r0,r14),r2
    c.r[6] = 0x20u;  // 0601881E mov #32,r6
    c.r[3] = 0x68u;  // 06018820 mov #104,r3
    c.r[3] += c.r[14];  // 06018822 add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06018824 mov.w @r3,r3
    c.r[5] = 0x40u;  // 06018826 mov #64,r5
    c.r[2] -= c.r[3];  // 06018828 sub r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0601882A mov.w r2,@(r0,r14)
    c.r[0] = 0x68u;  // 0601882C mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0601882E mov.w r13,@(r0,r14)
    c.r[0] = 0x72u;  // 06018830 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06018832 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06018834 cmp/pl r3
    { const bool k = c.t; c.r[4] = 0x1u; if (k) { goto L_06018866; } }  // 06018836 bt/s 0x06018866 ; mov #1,r4
    c.r[0] = 0x72u;  // 0601883A mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0601883C mov.w r13,@(r0,r14)
    c.r[0] = 0x76u;  // 0601883E mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06018840 mov.w r4,@(r0,r14)
    c.r[0] = 0x64u;  // 06018842 mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018844 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[6]) == 0;  // 06018846 tst r6,r3
    if (c.t) { goto L_06018852; }  // 06018848 bt 0x06018852
    c.r[0] = 0x64u;  // 0601884A mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0601884C mov.b r13,@(r0,r14)
    c.r[0] = 0xFu; goto L_06018900;  // 0601884E bra 0x06018900 ; mov #15,r0
L_06018852:
    c.r[0] = 0x64u;  // 06018852 mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018854 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 06018856 tst r5,r3
    if (c.t) { goto L_06018862; }  // 06018858 bt 0x06018862
    c.r[0] = 0x64u;  // 0601885A mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0601885C mov.b r13,@(r0,r14)
    c.r[0] = 0x11u; goto L_06018900;  // 0601885E bra 0x06018900 ; mov #17,r0
L_06018862:
    c.r[0] = 0x4u; goto L_06018900;  // 06018862 bra 0x06018900 ; mov #4,r0
L_06018866:
    c.r[0] = 0x64u;  // 06018866 mov #100,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018868 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0601886A tst #4,r0
    if (c.t) { goto L_06018884; }  // 0601886C bt 0x06018884
    c.r[0] = 0x64u;  // 0601886E mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 06018870 mov.b r13,@(r0,r14)
    c.r[1] = m.ld32(c.r[14] + 48);  // 06018872 mov.l @(48,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018874 tst r1,r1
    if (!c.t) { goto L_0601887C; }  // 06018876 bf 0x0601887C
    c.r[0] = 0x9u; goto L_06018900;  // 06018878 bra 0x06018900 ; mov #9,r0
L_0601887C:
    c.r[0] = 0x76u;  // 0601887C mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0601887E mov.w r4,@(r0,r14)
    c.r[0] = 0xAu; goto L_06018900;  // 06018880 bra 0x06018900 ; mov #10,r0
L_06018884:
    c.r[0] = 0x64u;  // 06018884 mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06018886 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[6]) == 0;  // 06018888 tst r6,r3
    if (c.t) { goto L_060188A2; }  // 0601888A bt 0x060188A2
    c.r[0] = 0x64u;  // 0601888C mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0601888E mov.b r13,@(r0,r14)
    c.r[1] = m.ld32(c.r[14] + 48);  // 06018890 mov.l @(48,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018892 tst r1,r1
    if (!c.t) { goto L_0601889A; }  // 06018894 bf 0x0601889A
    c.r[0] = 0xDu; goto L_06018900;  // 06018896 bra 0x06018900 ; mov #13,r0
L_0601889A:
    c.r[0] = 0x76u;  // 0601889A mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0601889C mov.w r4,@(r0,r14)
    c.r[0] = 0xEu; goto L_06018900;  // 0601889E bra 0x06018900 ; mov #14,r0
L_060188A2:
    c.r[0] = 0x64u;  // 060188A2 mov #100,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060188A4 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 060188A6 tst r5,r3
    if (c.t) { goto L_060188B8; }  // 060188A8 bt 0x060188B8
    c.r[0] = 0x64u;  // 060188AA mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 060188AC mov.b r13,@(r0,r14)
    c.r[0] = 0x76u;  // 060188AE mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060188B0 mov.w r4,@(r0,r14)
    c.r[0] = 0x10u; goto L_06018900;  // 060188B2 bra 0x06018900 ; mov #16,r0
L_060188B8:
    c.r[1] = m.ld32(c.r[14] + 48);  // 060188B8 mov.l @(48,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060188BA tst r1,r1
    if (!c.t) { goto L_060188C2; }  // 060188BC bf 0x060188C2
    c.r[0] = 0x2u; goto L_06018900;  // 060188BE bra 0x06018900 ; mov #2,r0
L_060188C2:
    c.r[0] = 0x76u;  // 060188C2 mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060188C4 mov.w r4,@(r0,r14)
    c.r[0] = 0x3u; goto L_06018900;  // 060188C6 bra 0x06018900 ; mov #3,r0
L_060188CA:
    c.r[0] = 0x6Au;  // 060188CA mov #106,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060188CC mov.w @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060188CE tst r1,r1
    if (c.t) { goto L_060188FE; }  // 060188D0 bt 0x060188FE
    c.r[0] = 0x6Au;  // 060188D2 mov #106,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060188D4 mov.w @(r0,r14),r3
    c.r[3] -= 1;  // 060188D6 add #-1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060188D8 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060188DA mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060188DC tst r2,r2
    if (c.t) { goto L_060188EA; }  // 060188DE bt 0x060188EA
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 060188E0 mov.b @(5,r14),r0
    c.r[0] |= 0x8u;  // 060188E2 or #8,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 060188E4 mov.b r0,@(5,r14)
    c.r[0] = 0x5u; goto L_06018900;  // 060188E6 bra 0x06018900 ; mov #5,r0
L_060188EA:
    c.r[3] = 0xFFFFFFFDu;  // 060188EA mov #-3,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 060188EC mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 060188EE and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 060188F0 mov.b r0,@(5,r14)
    c.r[0] = 0x8Au;  // 060188F2 mov.w 0x060189B8,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060188F4 mov.w @(r0,r14),r2
    c.r[2] &= c.r[3];  // 060188F6 and r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060188F8 mov.w r2,@(r0,r14)
    c.r[0] = 0x6u; goto L_06018900;  // 060188FA bra 0x06018900 ; mov #6,r0
L_060188FE:
    c.r[0] = 0x0u;  // 060188FE mov #0,r0
L_06018900:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06018900 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06018902 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06018904 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06018906 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s89(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06018754u: native_06018754(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
