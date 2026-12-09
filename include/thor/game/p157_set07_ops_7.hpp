#pragma once
/** @file p157_set07_ops_7.hpp @brief P157 SET07 VDP1 TVMR/FBCR operations. */
#include <cstdint>
#include "thor/game/p157_set07_7.hpp"

namespace thor::game::set07 {

/// @brief Apply the SET07 TVMR and WRAM table update in source order.
/// @tparam C Master SH-2 state with R0-R7, R15, T, PR and PC.
/// @tparam M Width-aware guest memory used for stack, WRAM and MMIO accesses.
/// @param c Guest CPU state; preserves AOT register, T, stack and RTS-slot behavior.
/// @param m Guest bus; routes every guest access at its original width.
template<class C, class M>
inline void op_060D9DB4(C& c, M& m) {
    c.r[15]-=8u; // 060D9DB4 add #-8,r15
    c.r[0]=c.r[4]&0xFFFFu; // 060D9DB6 extu.w r4,r0
    c.r[2]=c.r[5]&0xFFFFu; // 060D9DB8 extu.w r5,r2
    m.st32(c.r[15],c.r[0]); // 060D9DBA mov.l r0,@r15
    c.r[0]&=7u; // 060D9DBC and #7,r0
    c.r[3]=0x060E5FFCu; // 060D9DBE mov.l literal,r3
    c.r[0]&=0xFFFFu; // 060D9DC0 extu.w r0,r0
    m.st16(c.r[3],c.r[0]); // 060D9DC2 mov.w r0,@r3
    c.r[3]=P157_SET07_7_TVMR; // 060D9DC4 load VDP1 TVMR guest address
    m.st16(c.r[3],c.r[0]); // 060D9DC6 mov.w r0,@r3
    c.r[3]=7u; // 060D9DC8 mov #7,r3
    c.t=static_cast<int32_t>(c.r[2])>static_cast<int32_t>(c.r[3]); // 060D9DCA cmp/gt r3,r2
    c.r[7]=0u; // 060D9DCC BF/S delay-slot mov #0,r7 always executes
    if(c.t) c.r[5]=c.r[7]&0xFFFFu; // 060D9DD0 not-taken path after delay slot
    c.r[5]&=0xFFFFu; // 060D9DD2 extu.w r5,r5
    c.r[3]=0x060E5F88u; // 060D9DD4 load table base literal
    c.r[5]<<=2; // 060D9DD6 shll2 r5
    c.r[5]+=c.r[3]; // 060D9DD8 add r3,r5
    m.st32(c.r[15]+4u,c.r[5]); // 060D9DDA save selected table address
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060D9DDC sign-extend table value
    c.r[2]=0x060E5FF4u; // 060D9DDE load WRAM shadow address
    m.st32(c.r[2],c.r[3]); // 060D9DE0 mov.l r3,@r2
    c.r[4]=0x060E5FF8u; // 060D9DE2 load WRAM field address
    c.r[1]=m.ld32(c.r[15]+4u); // 060D9DE4 mov.l @(4,r15),r1
    c.r[0]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[1]+2u))); // 060D9DE6 sign-extend field
    c.r[3]=c.r[0]; // 060D9DE8 mov r0,r3
    m.st32(c.r[4],c.r[0]); // 060D9DEA mov.l r0,@r4
    c.r[0]=c.r[6]&0xFFFFu; // 060D9DEC extu.w r6,r0
    c.t=c.r[0]==1u; // 060D9DEE cmp/eq #1,r0
    if(c.t) {
        c.r[2]=m.ld32(c.r[4]); // 060D9DF2 mov.l @r4,r2
        c.t=c.r[2]>>31; // 060D9DF4 SHLL transfers old sign to T
        c.r[2]<<=1; // 060D9DF4 SHLL result
        m.st32(c.r[4],c.r[2]); // 060D9DF6 mov.l r2,@r4
    }
    c.r[4]=0x060E5F86u; // 060D9DF8 load WRAM halfword address
    c.r[0]=m.ld32(c.r[15]); // 060D9DFA mov.l @r15,r0
    c.t=c.r[0]==1u; // 060D9DFC cmp/eq #1,r0
    if(!c.t) {
        c.r[0]=m.ld32(c.r[15]); // 060D9E00 mov.l @r15,r0
        c.t=c.r[0]==3u; // 060D9E02 cmp/eq #3,r0
    }
    if(c.t) c.r[2]=1u; // 060D9E06 bra delay-slot mov #1,r2
    else c.r[2]=c.r[7]&0xFFFFu; // 060D9E0A extu.w r7,r2
    m.st16(c.r[4],c.r[2]); // 060D9E0C branch-joined halfword store
    c.r[6]&=0xFFFFu; // 060D9E0E extu.w r6,r6
    c.r[4]=0x060E6000u; // 060D9E10 load WRAM field address
    c.t=(c.r[6]&c.r[6])==0; // 060D9E12 tst r6,r6
    if(!c.t) {
        c.r[3]=8u; // 060D9E16 mov #8,r3
        m.st16(c.r[4],c.r[3]); // 060D9E18 mov.w r3,@r4
    } else {
        c.r[2]=c.r[7]&0xFFFFu; // 060D9E1E extu.w r7,r2
        m.st16(c.r[4],c.r[2]); // 060D9E20 mov.w r2,@r4
    }
    c.r[2]=0x060E6002u; // 060D9E22 load final WRAM halfword address
    m.st16(c.r[2],c.r[7]); // 060D9E24 mov.w r7,@r2
    c.r[15]+=8u; // 060D9E26 RTS delay-slot add #8,r15
    c.pc=c.pr;
}

/// @brief Apply branch-selected VDP1 FBCR writes and maintain SET07 WRAM shadows.
/// @tparam C Master SH-2 state with R0-R7, R11, R13-R15, T, PR and PC.
/// @tparam M Width-aware guest memory used for stack, WRAM and MMIO accesses.
/// @param c Guest state; restores R11/R13/R14 with R14 loaded in the RTS delay slot.
/// @param m Guest bus; performs every source-ordered halfword and longword access.
template<class C, class M>
inline void op_060DD79C(C& c, M& m) {
    c.r[15]-=4u; // 060DD79C mov.l r14,@-r15
    m.st32(c.r[15],c.r[14]);
    c.r[3]=c.r[4]&0xFFFFu; // 060DD79E extu.w r4,r3
    c.r[15]-=4u; // 060DD7A0 mov.l r13,@-r15
    m.st32(c.r[15],c.r[13]);
    c.r[13]=3u; // 060DD7A2 mov #3,r13
    c.r[15]-=4u; // 060DD7A4 mov.l r11,@-r15
    m.st32(c.r[15],c.r[11]);
    c.r[11]=0x060E5FDCu; // 060DD7A6 WRAM shadow address
    c.r[14]=0x060E5FFEu; // 060DD7A8 FBCR source halfword
    c.r[7]=P157_SET07_7_FBCR; // 060DD7AA VDP1 FBCR guest address
    c.r[5]=0x060E5FD4u; // 060DD7AC WRAM status halfword
    c.r[1]=0x060E5FD8u; // 060DD7AE WRAM status longword
    c.r[2]=0xFFFFu; // 060DD7B0 mov.l literal,r2
    c.t=c.r[3]==c.r[2]; // 060DD7B2 cmp/eq r2,r3
    c.r[6]=0u; // 060DD7B4 BF/S delay-slot mov #0,r6 always executes
    if(c.t) {
        c.r[2]=2u; // 060DD7B8 mov #2,r2
        m.st16(c.r[5],c.r[2]); // 060DD7BA mov.w r2,@r5
        m.st32(c.r[1],c.r[6]); // 060DD7BC mov.l r6,@r1
        c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14]))); // 060DD7BE sign-extend
        c.r[3]&=0xFFFFu; // 060DD7C0 extu.w r3,r3
        c.r[3]|=c.r[13]; // 060DD7C2 or r13,r3
        c.r[3]&=0xFFFFu; // 060DD7C4 extu.w r3,r3
        m.st16(c.r[7],c.r[3]); // 060DD7C6 VDP1 FBCR update
        c.r[4]&=0xFFFFu; // 060DD7C8 extu.w r4,r4
        m.st32(c.r[11],c.r[4]); // 060DD7CA BRA delay-slot shadow write
    } else {
        c.r[2]=c.r[4]&0xFFFFu; // 060DD7CE extu.w r4,r2
        c.r[3]=0xFFFEu; // 060DD7D0 load comparison literal
        c.t=c.r[2]==c.r[3]; // 060DD7D2 cmp/eq r3,r2
        if(c.t) {
            c.r[3]=c.r[13]&0xFFFFu; // 060DD7D6 extu.w r13,r3
            m.st16(c.r[5],c.r[3]); // 060DD7D8 mov.w r3,@r5
            m.st32(c.r[1],c.r[6]); // 060DD7DA mov.l r6,@r1
            c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14]))); // 060DD7DC sign-extend
            c.r[2]&=0xFFFFu; // 060DD7DE extu.w r2,r2
            c.r[2]|=c.r[13]; // 060DD7E0 or r13,r2
            c.r[2]&=0xFFFFu; // 060DD7E2 extu.w r2,r2
            m.st16(c.r[7],c.r[2]); // 060DD7E4 VDP1 FBCR update
            c.r[4]&=0xFFFFu; // 060DD7E6 extu.w r4,r4
            m.st32(c.r[11],c.r[4]); // 060DD7E8 BRA delay-slot shadow write
        } else {
            c.r[2]=c.r[4]&0xFFFFu; // 060DD7EC extu.w r4,r2
            c.r[3]=0x8000u; // 060DD7EE load sign mask
            c.r[2]&=c.r[3]; // 060DD7F0 and r3,r2
            c.t=(c.r[2]&c.r[2])==0; // 060DD7F2 tst r2,r2
            if(!c.t) m.st32(c.r[1],c.r[6]); // 060DD7F6 BRA delay-slot clear
            else {
                c.r[2]=1u; // 060DD7FA mov #1,r2
                m.st32(c.r[1],c.r[2]); // 060DD7FC mov.l r2,@r1
            }
            c.r[3]=0x7FFFu; // 060DD7FE load low-bit mask
            c.r[4]&=c.r[3]; // 060DD800 and r3,r4
            c.r[4]&=0xFFFFu; // 060DD802 extu.w r4,r4
            c.t=(c.r[4]&c.r[4])==0; // 060DD804 tst r4,r4
            if(!c.t) {
                c.r[0]=c.r[4]&0xFFFFu; // 060DD808 extu.w r4,r0
                c.t=c.r[0]==1u; // 060DD80A cmp/eq #1,r0
                if(c.t) c.r[2]=c.r[6]&0xFFFFu; // 060DD80E BRA delay-slot extu.w r6,r2
                else c.r[2]=1u; // 060DD812 mov #1,r2
                m.st16(c.r[5],c.r[2]); // 060DD814 BRA delay-slot mov.w r2,@r5
            } else {
                c.r[2]=c.r[6]&0xFFFFu; // 060DD818 extu.w r6,r2
                m.st16(c.r[5],c.r[2]); // 060DD81A mov.w r2,@r5
            }
            c.r[4]&=0xFFFFu; // 060DD81C extu.w r4,r4
            m.st32(c.r[11],c.r[4]); // 060DD81E mov.l r4,@r11
            c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060DD820 sign-extend
            c.r[3]&=0xFFFFu; // 060DD822 extu.w r3,r3
            c.t=(c.r[3]&c.r[3])==0; // 060DD824 tst r3,r3
            if(c.t) {
                c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14]))); // 060DD828 sign-extend
                m.st16(c.r[7],c.r[3]); // 060DD82A VDP1 FBCR update
            } else {
                c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14]))); // 060DD830 sign-extend
                c.r[2]&=0xFFFFu; // 060DD832 extu.w r2,r2
                c.r[2]|=c.r[13]; // 060DD834 or r13,r2
                c.r[2]&=0xFFFFu; // 060DD836 extu.w r2,r2
                m.st16(c.r[7],c.r[2]); // 060DD838 VDP1 FBCR update
            }
        }
    }
    c.r[11]=m.ld32(c.r[15]); // 060DD83A mov.l @r15+,r11
    c.r[15]+=4u;
    c.r[13]=m.ld32(c.r[15]); // 060DD83C mov.l @r15+,r13
    c.r[15]+=4u;
    c.r[14]=m.ld32(c.r[15]); // 060DD83E RTS delay-slot pop R14
    c.r[15]+=4u;
    c.pc=c.pr;
}

} // namespace thor::game::set07
