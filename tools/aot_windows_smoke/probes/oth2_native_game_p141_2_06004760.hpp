#pragma once
/**
 * @file oth2_native_game_p141_2_06004760.hpp
 * @brief Focused translation of Master SH-2 guest entry 0x06004760.
 * Saturn guest memory uses big-endian helpers; source-PC comments retain operation and delay-slot order.
 */
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact guest body beginning at PC 0x06004760.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_000.cpp.
inline void native_06004760(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06004760 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06004762 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06004764 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06004766 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06004768 sts.l pr,@-r15
    c.r[3] = 0x06074ED8u;  // 0600476A mov.l 0x060048D4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004770u; SH2_POLL(c); if (x == 0x06074ED8u) native_jsr(c, c.pr, 0x06074ED8u); else sh2_call(c, x); SH2_RET(c, 0x06004770u); }  // 0600476C jsr @r3 ; nop
    c.r[2] = 0x06073C3Cu;  // 06004770 mov.l 0x060048D8,r2
    c.r[6] = 0x1u;  // 06004772 mov #1,r6
    c.r[5] = 0x1u;  // 06004774 mov #1,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0600477Au; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x06073C3Cu) native_jsr(c, c.pr, 0x06073C3Cu); else sh2_call(c, x); SH2_RET(c, 0x0600477Au); }  // 06004776 jsr @r2 ; mov r6,r4
    c.r[3] = 0x06075634u;  // 0600477A mov.l 0x060048DC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004780u; c.r[4] = 0x0u; SH2_POLL(c); if (x == 0x06075634u) native_jsr(c, c.pr, 0x06075634u); else sh2_call(c, x); SH2_RET(c, 0x06004780u); }  // 0600477C jsr @r3 ; mov #0,r4
    c.r[14] = 0x06075824u;  // 06004780 mov.l 0x060048E0,r14
    c.r[5] = 0x0u;  // 06004782 mov #0,r5
    { const uint32_t x = c.r[14]; c.pr = 0x06004788u; c.r[4] = 0x23u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x06004788u); }  // 06004784 jsr @r14 ; mov #35,r4
    c.r[4] = 0x100u;  // 06004788 mov.w 0x060048C6,r4
    { const uint32_t x = c.r[14]; c.pr = 0x0600478Eu; c.r[5] = 0x0u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x0600478Eu); }  // 0600478A jsr @r14 ; mov #0,r5
    c.r[4] = 0x200u;  // 0600478E mov.w 0x060048C8,r4
    { const uint32_t x = c.r[14]; c.pr = 0x06004794u; c.r[5] = 0x1u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x06004794u); }  // 06004790 jsr @r14 ; mov #1,r5
    c.r[4] = 0x400u;  // 06004794 mov.w 0x060048CA,r4
    { const uint32_t x = c.r[14]; c.pr = 0x0600479Au; c.r[5] = 0x2u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x0600479Au); }  // 06004796 jsr @r14 ; mov #2,r5
    c.r[4] = 0x800u;  // 0600479A mov.w 0x060048CC,r4
    { const uint32_t x = c.r[14]; c.pr = 0x060047A0u; c.r[5] = 0x3u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047A0u); }  // 0600479C jsr @r14 ; mov #3,r5
    c.r[4] = 0x1000u;  // 060047A0 mov.w 0x060048CE,r4
    { const uint32_t x = c.r[14]; c.pr = 0x060047A6u; c.r[5] = 0x4u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047A6u); }  // 060047A2 jsr @r14 ; mov #4,r5
    c.r[4] = 0x2000u;  // 060047A6 mov.w 0x060048D0,r4
    { const uint32_t x = c.r[14]; c.pr = 0x060047ACu; c.r[5] = 0x5u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047ACu); }  // 060047A8 jsr @r14 ; mov #5,r5
    c.r[4] = 0x4000u;  // 060047AC mov.w 0x060048D2,r4
    { const uint32_t x = c.r[14]; c.pr = 0x060047B2u; c.r[5] = 0x6u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047B2u); }  // 060047AE jsr @r14 ; mov #6,r5
    c.r[4] = 0x8000u;  // 060047B2 mov.l 0x060048E4,r4
    { const uint32_t x = c.r[14]; c.pr = 0x060047B8u; c.r[5] = 0x7u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047B8u); }  // 060047B4 jsr @r14 ; mov #7,r5
    c.r[5] = 0x6u;  // 060047B8 mov #6,r5
    { const uint32_t x = c.r[14]; c.pr = 0x060047BEu; c.r[4] = 0x4u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047BEu); }  // 060047BA jsr @r14 ; mov #4,r4
    c.r[5] = 0x4u;  // 060047BE mov #4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x060047C4u; c.r[4] = 0x8u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047C4u); }  // 060047C0 jsr @r14 ; mov #8,r4
    c.r[5] = 0x2u;  // 060047C4 mov #2,r5
    { const uint32_t x = c.r[14]; c.pr = 0x060047CAu; c.r[4] = 0x10u; SH2_POLL(c); if (x == 0x06075824u) native_jsr(c, c.pr, 0x06075824u); else sh2_call(c, x); SH2_RET(c, 0x060047CAu); }  // 060047C6 jsr @r14 ; mov #16,r4
    c.r[6] = 0x0u;  // 060047CA mov #0,r6
    c.r[2] = 0x060757A4u;  // 060047CC mov.l 0x060048E8,r2
    c.r[5] = c.r[6];  // 060047CE mov r6,r5
    { const uint32_t x = c.r[2]; c.pr = 0x060047D4u; c.r[4] = 0x6u; SH2_POLL(c); if (x == 0x060757A4u) native_jsr(c, c.pr, 0x060757A4u); else sh2_call(c, x); SH2_RET(c, 0x060047D4u); }  // 060047D0 jsr @r2 ; mov #6,r4
    c.r[3] = 0x06075AA4u;  // 060047D4 mov.l 0x060048EC,r3
    c.r[5] = 0x1u;  // 060047D6 mov #1,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060047DCu; c.r[4] = 0x3u; SH2_POLL(c); if (x == 0x06075AA4u) native_jsr(c, c.pr, 0x06075AA4u); else sh2_call(c, x); SH2_RET(c, 0x060047DCu); }  // 060047D8 jsr @r3 ; mov #3,r4
    c.r[4] = 0x060917E4u;  // 060047DC mov.l 0x060048F0,r4
    c.r[2] = 0x06073DF0u;  // 060047DE mov.l 0x060048F4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060047E4u; SH2_POLL(c); if (x == 0x06073DF0u) native_jsr(c, c.pr, 0x06073DF0u); else sh2_call(c, x); SH2_RET(c, 0x060047E4u); }  // 060047E0 jsr @r2 ; nop
    c.r[4] = 0x060917E4u;  // 060047E4 mov.l 0x060048F0,r4
    c.r[0] = 0x0u;  // 060047E6 mov #0,r0
    c.r[3] = 0x06073E14u;  // 060047E8 mov.l 0x060048F8,r3
    st8(c.r[4] + 8, c.r[0]);  // 060047EA mov.b r0,@(8,r4)
    st8(c.r[4] + 9, c.r[0]);  // 060047EC mov.b r0,@(9,r4)
    st8(c.r[4] + 10, c.r[0]);  // 060047EE mov.b r0,@(10,r4)
    st8(c.r[4] + 11, c.r[0]);  // 060047F0 mov.b r0,@(11,r4)
    st8(c.r[4] + 12, c.r[0]);  // 060047F2 mov.b r0,@(12,r4)
    { const uint32_t x = c.r[3]; c.pr = 0x060047F8u; st8(c.r[4] + 13, c.r[0]); SH2_POLL(c); if (x == 0x06073E14u) native_jsr(c, c.pr, 0x06073E14u); else sh2_call(c, x); SH2_RET(c, 0x060047F8u); }  // 060047F4 jsr @r3 ; mov.b r0,@(13,r4)
    c.r[13] = 0x060750E4u;  // 060047F8 mov.l 0x060048FC,r13
    { const uint32_t x = c.r[13]; c.pr = 0x060047FEu; c.r[4] = 0x4u; SH2_POLL(c); if (x == 0x060750E4u) native_jsr(c, c.pr, 0x060750E4u); else sh2_call(c, x); SH2_RET(c, 0x060047FEu); }  // 060047FA jsr @r13 ; mov #4,r4
    c.r[12] = 0x06074348u;  // 060047FE mov.l 0x06004900,r12
    c.r[4] = 0x060917F4u;  // 06004800 mov.l 0x06004904,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06004806u; SH2_POLL(c); if (x == 0x06074348u) native_jsr(c, c.pr, 0x06074348u); else sh2_call(c, x); SH2_RET(c, 0x06004806u); }  // 06004802 jsr @r12 ; nop
    c.r[2] = 0x1u;  // 06004806 mov #1,r2
    c.r[3] = 0x25E00000u;  // 06004808 mov.l 0x06004908,r3
    c.r[0] = 0x0u;  // 0600480A mov #0,r0
    c.r[14] = 0x06074390u;  // 0600480C mov.l 0x0600490C,r14
    c.r[4] = 0x060917F4u;  // 0600480E mov.l 0x06004904,r4
    st8(c.r[4], c.r[2]);  // 06004810 mov.b r2,@r4
    c.r[5] = c.r[4];  // 06004812 mov r4,r5
    st8(c.r[4] + 1, c.r[0]);  // 06004814 mov.b r0,@(1,r4)
    c.r[0] = c.r[2];  // 06004816 mov r2,r0
    st8(c.r[4] + 2, c.r[0]);  // 06004818 mov.b r0,@(2,r4)
    c.r[0] = 0x0u;  // 0600481A mov #0,r0
    st8(c.r[4] + 3, c.r[0]);  // 0600481C mov.b r0,@(3,r4)
    st8(c.r[4] + 4, c.r[0]);  // 0600481E mov.b r0,@(4,r4)
    c.r[0] = c.r[2];  // 06004820 mov r2,r0
    st8(c.r[4] + 5, c.r[0]);  // 06004822 mov.b r0,@(5,r4)
    st8(c.r[4] + 6, c.r[0]);  // 06004824 mov.b r0,@(6,r4)
    st8(c.r[4] + 8, c.r[0]);  // 06004826 mov.b r0,@(8,r4)
    c.r[0] = 0x2u;  // 06004828 mov #2,r0
    st8(c.r[4] + 7, c.r[0]);  // 0600482A mov.b r0,@(7,r4)
    st32(c.r[4] + 12, c.r[3]);  // 0600482C mov.l r3,@(12,r4)
    { const uint32_t x = c.r[14]; c.pr = 0x06004832u; c.r[4] = 0x4u; SH2_POLL(c); if (x == 0x06074390u) native_jsr(c, c.pr, 0x06074390u); else sh2_call(c, x); SH2_RET(c, 0x06004832u); }  // 0600482E jsr @r14 ; mov #4,r4
    c.r[11] = 0x060750F8u;  // 06004832 mov.l 0x06004910,r11
    { const uint32_t x = c.r[11]; c.pr = 0x06004838u; SH2_POLL(c); if (x == 0x060750F8u) native_jsr(c, c.pr, 0x060750F8u); else sh2_call(c, x); SH2_RET(c, 0x06004838u); }  // 06004834 jsr @r11 ; nop
    { const uint32_t x = c.r[13]; c.pr = 0x0600483Cu; c.r[4] = 0x8u; SH2_POLL(c); if (x == 0x060750E4u) native_jsr(c, c.pr, 0x060750E4u); else sh2_call(c, x); SH2_RET(c, 0x0600483Cu); }  // 06004838 jsr @r13 ; mov #8,r4
    c.r[4] = 0x06091840u;  // 0600483C mov.l 0x06004914,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06004842u; SH2_POLL(c); if (x == 0x06074348u) native_jsr(c, c.pr, 0x06074348u); else sh2_call(c, x); SH2_RET(c, 0x06004842u); }  // 0600483E jsr @r12 ; nop
    c.r[2] = 0x1u;  // 06004842 mov #1,r2
    c.r[5] = 0x00030000u;  // 06004844 mov.l 0x06004918,r5
    c.r[0] = 0x0u;  // 06004846 mov #0,r0
    c.r[4] = 0x06091840u;  // 06004848 mov.l 0x06004914,r4
    st8(c.r[4], c.r[2]);  // 0600484A mov.b r2,@r4
    st8(c.r[4] + 1, c.r[0]);  // 0600484C mov.b r0,@(1,r4)
    c.r[0] = c.r[2];  // 0600484E mov r2,r0
    st8(c.r[4] + 2, c.r[0]);  // 06004850 mov.b r0,@(2,r4)
    c.r[0] = 0x3u;  // 06004852 mov #3,r0
    st8(c.r[4] + 3, c.r[0]);  // 06004854 mov.b r0,@(3,r4)
    c.r[0] = 0x0u;  // 06004856 mov #0,r0
    st8(c.r[4] + 5, c.r[0]);  // 06004858 mov.b r0,@(5,r4)
    st8(c.r[4] + 6, c.r[0]);  // 0600485A mov.b r0,@(6,r4)
    c.r[0] = 0x2u;  // 0600485C mov #2,r0
    st8(c.r[4] + 7, c.r[0]);  // 0600485E mov.b r0,@(7,r4)
    c.r[0] = 0x0u;  // 06004860 mov #0,r0
    st8(c.r[4] + 8, c.r[0]);  // 06004862 mov.b r0,@(8,r4)
    c.r[0] = 0x28u;  // 06004864 mov #40,r0
    st16(c.r[4] + 10, c.r[0]);  // 06004866 mov.w r0,@(10,r4)
    st32(c.r[4] + 12, c.r[5]);  // 06004868 mov.l r5,@(12,r4)
    st32(c.r[4] + 16, c.r[5]);  // 0600486A mov.l r5,@(16,r4)
    st32(c.r[4] + 20, c.r[5]);  // 0600486C mov.l r5,@(20,r4)
    st32(c.r[4] + 24, c.r[5]);  // 0600486E mov.l r5,@(24,r4)
    c.r[5] = c.r[4];  // 06004870 mov r4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x06004876u; c.r[4] = 0x8u; SH2_POLL(c); if (x == 0x06074390u) native_jsr(c, c.pr, 0x06074390u); else sh2_call(c, x); SH2_RET(c, 0x06004876u); }  // 06004872 jsr @r14 ; mov #8,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0600487Au; SH2_POLL(c); if (x == 0x060750F8u) native_jsr(c, c.pr, 0x060750F8u); else sh2_call(c, x); SH2_RET(c, 0x0600487Au); }  // 06004876 jsr @r11 ; nop
    { const uint32_t x = c.r[13]; c.pr = 0x0600487Eu; c.r[4] = 0x10u; SH2_POLL(c); if (x == 0x060750E4u) native_jsr(c, c.pr, 0x060750E4u); else sh2_call(c, x); SH2_RET(c, 0x0600487Eu); }  // 0600487A jsr @r13 ; mov #16,r4
    c.r[4] = 0x0609188Cu;  // 0600487E mov.l 0x0600491C,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06004884u; SH2_POLL(c); if (x == 0x06074348u) native_jsr(c, c.pr, 0x06074348u); else sh2_call(c, x); SH2_RET(c, 0x06004884u); }  // 06004880 jsr @r12 ; nop
    c.r[4] = 0x0609188Cu;  // 06004884 mov.l 0x0600491C,r4
    c.r[3] = 0x1u;  // 06004886 mov #1,r3
    c.r[5] = 0x00020000u;  // 06004888 mov.l 0x06004920,r5
    c.r[0] = 0x0u;  // 0600488A mov #0,r0
    st8(c.r[4], c.r[3]);  // 0600488C mov.b r3,@r4
    st8(c.r[4] + 1, c.r[0]);  // 0600488E mov.b r0,@(1,r4)
    st8(c.r[4] + 2, c.r[0]);  // 06004890 mov.b r0,@(2,r4)
    c.r[0] = 0x3u;  // 06004892 mov #3,r0
    st8(c.r[4] + 3, c.r[0]);  // 06004894 mov.b r0,@(3,r4)
    c.r[0] = c.r[3];  // 06004896 mov r3,r0
    st8(c.r[4] + 5, c.r[0]);  // 06004898 mov.b r0,@(5,r4)
    c.r[0] = 0x0u;  // 0600489A mov #0,r0
    st8(c.r[4] + 6, c.r[0]);  // 0600489C mov.b r0,@(6,r4)
    c.r[0] = 0x2u;  // 0600489E mov #2,r0
    st8(c.r[4] + 7, c.r[0]);  // 060048A0 mov.b r0,@(7,r4)
    c.r[0] = 0x0u;  // 060048A2 mov #0,r0
    st8(c.r[4] + 8, c.r[0]);  // 060048A4 mov.b r0,@(8,r4)
    st32(c.r[4] + 12, c.r[5]);  // 060048A6 mov.l r5,@(12,r4)
    st32(c.r[4] + 16, c.r[5]);  // 060048A8 mov.l r5,@(16,r4)
    st32(c.r[4] + 20, c.r[5]);  // 060048AA mov.l r5,@(20,r4)
    st32(c.r[4] + 24, c.r[5]);  // 060048AC mov.l r5,@(24,r4)
    c.r[5] = c.r[4];  // 060048AE mov r4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x060048B4u; c.r[4] = 0x10u; SH2_POLL(c); if (x == 0x06074390u) native_jsr(c, c.pr, 0x06074390u); else sh2_call(c, x); SH2_RET(c, 0x060048B4u); }  // 060048B0 jsr @r14 ; mov #16,r4
    { const uint32_t x = c.r[11]; c.pr = 0x060048B8u; SH2_POLL(c); if (x == 0x060750F8u) native_jsr(c, c.pr, 0x060750F8u); else sh2_call(c, x); SH2_RET(c, 0x060048B8u); }  // 060048B4 jsr @r11 ; nop
    c.r[4] = 0x06081C28u;  // 060048B8 mov.l 0x06004924,r4
    c.r[3] = 0x06074EB0u;  // 060048BA mov.l 0x06004928,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060048C0u; SH2_POLL(c); if (x == 0x06074EB0u) native_jsr(c, c.pr, 0x06074EB0u); else sh2_call(c, x); SH2_RET(c, 0x060048C0u); }  // 060048BC jsr @r3 ; nop
    c.r[4] = 0x06086FD8u;  // 060048C0 mov.l 0x0600492C,r4
    goto L_06004930;  // 060048C2 bra 0x06004930 ; nop
L_06004930:
    c.r[2] = 0x0003C000u;  // 06004930 mov.l 0x06004A38,r2
    c.r[6] = 0x0u;  // 06004932 mov #0,r6
    c.r[5] = 0x06087EA4u;  // 06004934 mov.l 0x06004A48,r5
    c.r[0] = 0x14u;  // 06004936 mov #20,r0
    c.r[7] = 0x06086F68u;  // 06004938 mov.l 0x06004A4C,r7
    st32(c.r[4] + 56, c.r[2]);  // 0600493A mov.l r2,@(56,r4)
    c.r[3] = 0x0003C100u;  // 0600493C mov.l 0x06004A3C,r3
    st32(c.r[4] + 60, c.r[3]);  // 0600493E mov.l r3,@(60,r4)
    c.r[2] = 0x25E78200u;  // 06004940 mov.l 0x06004A40,r2
    c.r[3] = 0x10u;  // 06004942 mov #16,r3
    c.r[1] = 0x06086F94u;  // 06004944 mov.l 0x06004A50,r1
    st16(c.r[2], c.r[6]);  // 06004946 mov.w r6,@r2
    c.r[4] = 0x06087E64u;  // 06004948 mov.l 0x06004A44,r4
    st16(c.r[4] + 10, c.r[0]);  // 0600494A mov.w r0,@(10,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 0600494C mov.b @r5,r0
    c.r[0] |= 0x80u;  // 0600494E or #128,r0
    st8(c.r[5], c.r[0]);  // 06004950 mov.b r0,@r5
    c.r[0] = 0x24u;  // 06004952 mov #36,r0
    c.r[2] = 0x06086B00u;  // 06004954 mov.l 0x06004A54,r2
    st16(c.r[0] + c.r[7], c.r[6]);  // 06004956 mov.w r6,@(r0,r7)
    c.r[6] = 0x1u;  // 06004958 mov #1,r6
    c.r[0] = 0x26u;  // 0600495A mov #38,r0
    st16(c.r[0] + c.r[7], c.r[6]);  // 0600495C mov.w r6,@(r0,r7)
    c.r[0] = 0x47u;  // 0600495E mov #71,r0
    st16(c.r[1], c.r[3]);  // 06004960 mov.w r3,@r1
    st16(c.r[2], c.r[6]);  // 06004962 mov.w r6,@r2
    st16(c.r[4] + 12, c.r[0]);  // 06004964 mov.w r0,@(12,r4)
    c.r[0] = 0x16u;  // 06004966 mov #22,r0
    st16(c.r[4] + 14, c.r[0]);  // 06004968 mov.w r0,@(14,r4)
    c.r[0] = 0x13Fu;  // 0600496A mov.w 0x06004A26,r0
    st16(c.r[4] + 2, c.r[0]);  // 0600496C mov.w r0,@(2,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 0600496E mov.b @r5,r0
    c.r[6] = 0x06087E8Au;  // 06004970 mov.l 0x06004A58,r6
    c.r[0] |= 0x80u;  // 06004972 or #128,r0
    c.r[4] = 0xF0Fu;  // 06004974 mov.w 0x06004A28,r4
    st8(c.r[5], c.r[0]);  // 06004976 mov.b r0,@r5
    st16(c.r[6], c.r[4]);  // 06004978 mov.w r4,@r6
    c.r[0] = c.r[4];  // 0600497A mov r4,r0
    c.r[3] = 0x110Bu;  // 0600497C mov.w 0x06004A2A,r3
    st16(c.r[6] + 2, c.r[0]);  // 0600497E mov.w r0,@(2,r6)
    c.r[4] = 0x06087E82u;  // 06004980 mov.l 0x06004A5C,r4
    st16(c.r[4], c.r[3]);  // 06004982 mov.w r3,@r4
    c.r[0] = 0x1D17u;  // 06004984 mov.w 0x06004A2C,r0
    st16(c.r[4] + 2, c.r[0]);  // 06004986 mov.w r0,@(2,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06004988 mov.b @r5,r0
    c.r[0] |= 0x8u;  // 0600498A or #8,r0
    st8(c.r[5], c.r[0]);  // 0600498C mov.b r0,@r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 0600498E mov.b @r5,r0
    c.r[0] |= 0x10u;  // 06004990 or #16,r0
    st8(c.r[5], c.r[0]);  // 06004992 mov.b r0,@r5
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004994 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06004996 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06004998 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600499A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600499C rts ; mov.l @r15+,r14
}
} // namespace thor::probe
