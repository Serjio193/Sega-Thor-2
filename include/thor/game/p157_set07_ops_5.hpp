#pragma once
/** @file p157_set07_ops_5.hpp @brief P157 SET07 ordered record and table operations. */
#include <cstdint>
#include "thor/game/p157_set07_5.hpp"
namespace thor::game::set07 {
/// @brief Copy selected longword and byte fields to non-null output pointers.
/// @tparam C Master SH-2 state with R0-R7, R15, T, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 state; R5-R7 are optional outputs, stack slots at R15 hold four more.
/// @param m Guest bus; performs source-ordered reads and writes through guest addresses.
template<class C, class M> inline void op_060DF4DA(C& c, M& m) {
    c.t=(c.r[5]&c.r[5])==0; // 060DF4DA tst r5,r5
    if (!c.t) { // 060DF4DC bt skips the following copy when R5 is zero.
        c.r[3]=m.ld32(c.r[4]); // 060DF4DE mov.l @r4,r3
        m.st32(c.r[5],c.r[3]); // 060DF4E0 mov.l r3,@r5
    }
    c.t=(c.r[6]&c.r[6])==0; // 060DF4E2 tst r6,r6
    if (!c.t) {
        c.r[3]=m.ld32(c.r[4]+4u); // 060DF4E6 mov.l @(4,r4),r3
        m.st32(c.r[6],c.r[3]); // 060DF4E8 mov.l r3,@r6
    }
    c.t=(c.r[7]&c.r[7])==0; // 060DF4EA tst r7,r7
    if (!c.t) {
        c.r[3]=m.ld32(c.r[4]+16u); // 060DF4EE mov.l @(16,r4),r3
        m.st32(c.r[7],c.r[3]); // 060DF4F0 mov.l r3,@r7
    }
    c.r[0]=m.ld32(c.r[15]); // 060DF4F2 mov.l @r15,r0
    c.t=(c.r[0]&c.r[0])==0; // 060DF4F4 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]); // 060DF4F8 mov.l @r15,r3
        c.r[2]=m.ld32(c.r[4]+20u); // 060DF4FA mov.l @(20,r4),r2
        m.st32(c.r[3],c.r[2]); // 060DF4FC mov.l r2,@r3
    }
    c.r[0]=m.ld32(c.r[15]+4u); // 060DF4FE mov.l @(4,r15),r0
    c.t=(c.r[0]&c.r[0])==0; // 060DF500 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]+4u); // 060DF504 mov.l @(4,r15),r3
        c.r[2]=m.ld32(c.r[4]+16u); // 060DF506 mov.l @(16,r4),r2
        c.r[1]=m.ld32(c.r[4]+24u); // 060DF508 mov.l @(24,r4),r1
        c.r[2]-=c.r[1]; // 060DF50A sub r1,r2
        m.st32(c.r[3],c.r[2]); // 060DF50C mov.l r2,@r3
    }
    c.r[0]=m.ld32(c.r[15]+8u); // 060DF50E mov.l @(8,r15),r0
    c.t=(c.r[0]&c.r[0])==0; // 060DF510 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]+8u); // 060DF514 mov.l @(8,r15),r3
        c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]+14u))); // 060DF516 mov.b; sign extend
        c.r[2]=c.r[0]; // 060DF518 mov r0,r2
        c.r[2]&=0xFFu; // 060DF51A extu.b r2,r2
        m.st32(c.r[3],c.r[2]); // 060DF51C mov.l r2,@r3
    }
    c.r[0]=m.ld32(c.r[15]+12u); // 060DF51E mov.l @(12,r15),r0
    c.t=(c.r[0]&c.r[0])==0; // 060DF520 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]+12u); // 060DF524 mov.l @(12,r15),r3
        c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]+15u))); // 060DF526 mov.b; sign extend
        c.r[2]=c.r[0]; // 060DF528 mov r0,r2
        c.r[2]&=0xFFu; // 060DF52A extu.b r2,r2
        m.st32(c.r[3],c.r[2]); // 060DF52C mov.l r2,@r3
    }
    c.pc=c.pr; // 060DF52E RTS; NOP delay slot
}

/// @brief Initialize the guest pointer, count and four ordered table records.
/// @tparam C Master SH-2 state with R2-R6, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 state; leaves register results from the final table stores intact.
/// @param m Guest bus; writes globals and table using the original access widths.
template<class C, class M> inline void op_060D8252(C& c, M& m) {
    c.r[6]=0u; // 060D8252 mov #0,r6
    c.r[5]=P157_SET07_5_COUNTER; // 060D8254 mov.l literal,r5
    c.r[4]=P157_SET07_5_POINTER_CELL; // 060D8256 mov.l literal,r4
    c.r[3]=P157_SET07_5_TABLE; // 060D8258 mov.l literal,r3
    m.st32(c.r[4],c.r[3]); // 060D825A mov.l r3,@r4
    m.st16(c.r[5],c.r[6]); // 060D825C mov.w r6,@r5
    c.r[2]=m.ld32(c.r[4]); // 060D825E mov.l @r4,r2
    c.r[3]=0x5000u; // 060D8260 mov.w literal,r3
    m.st16(c.r[2],c.r[3]); // 060D8262 mov.w r3,@r2
    c.r[2]=m.ld32(c.r[4]); // 060D8264 mov.l @r4,r2
    c.r[3]=4u; // 060D8266 mov #4,r3
    c.r[2]+=2u; // 060D8268 add #2,r2
    m.st16(c.r[2],c.r[3]); // 060D826A mov.w r3,@r2
    c.r[2]=m.ld32(c.r[4]); // 060D826C mov.l @r4,r2
    c.r[2]+=32u; // 060D826E add #32,r2
    m.st32(c.r[4],c.r[2]); // 060D8270 mov.l r2,@r4
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060D8272 mov.w @r5,r3; sign extend
    c.r[3]+=1u; // 060D8274 add #1,r3
    m.st16(c.r[5],c.r[3]); // 060D8276 mov.w r3,@r5
    c.r[2]=m.ld32(c.r[4]); // 060D8278 mov.l @r4,r2
    c.r[3]=9u; // 060D827A mov #9,r3
    m.st16(c.r[2],c.r[3]); // 060D827C mov.w r3,@r2
    c.r[2]=m.ld32(c.r[4]); // 060D827E mov.l @r4,r2
    c.r[2]+=2u; // 060D8280 add #2,r2
    m.st16(c.r[2],c.r[6]); // 060D8282 mov.w r6,@r2
    c.r[3]=m.ld32(c.r[4]); // 060D8284 mov.l @r4,r3
    c.r[3]+=20u; // 060D8286 add #20,r3
    c.r[2]=0x13Fu; // 060D8288 mov.w literal,r2
    m.st16(c.r[3],c.r[2]); // 060D828A mov.w r2,@r3
    c.r[3]=m.ld32(c.r[4]); // 060D828C mov.l @r4,r3
    c.r[3]+=22u; // 060D828E add #22,r3
    c.r[2]=0xDFu; // 060D8290 mov.w literal,r2
    m.st16(c.r[3],c.r[2]); // 060D8292 mov.w r2,@r3
    c.r[3]=m.ld32(c.r[4]); // 060D8294 mov.l @r4,r3
    c.r[3]+=32u; // 060D8296 add #32,r3
    m.st32(c.r[4],c.r[3]); // 060D8298 mov.l r3,@r4
    c.r[2]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060D829A mov.w @r5,r2
    c.r[2]+=1u; // 060D829C add #1,r2
    m.st16(c.r[5],c.r[2]); // 060D829E mov.w r2,@r5
    c.r[3]=m.ld32(c.r[4]); // 060D82A0 mov.l @r4,r3
    c.r[2]=10u; // 060D82A2 mov #10,r2
    m.st16(c.r[3],c.r[2]); // 060D82A4 mov.w r2,@r3
    c.r[3]=m.ld32(c.r[4]); // 060D82A6 mov.l @r4,r3
    c.r[3]+=2u; // 060D82A8 add #2,r3
    m.st16(c.r[3],c.r[6]); // 060D82AA mov.w r6,@r3
    c.r[2]=m.ld32(c.r[4]); // 060D82AC mov.l @r4,r2
    c.r[2]+=12u; // 060D82AE add #12,r2
    m.st16(c.r[2],c.r[6]); // 060D82B0 mov.w r6,@r2
    c.r[3]=m.ld32(c.r[4]); // 060D82B2 mov.l @r4,r3
    c.r[3]+=14u; // 060D82B4 add #14,r3
    m.st16(c.r[3],c.r[6]); // 060D82B6 mov.w r6,@r3
    c.r[2]=m.ld32(c.r[4]); // 060D82B8 mov.l @r4,r2
    c.r[2]+=32u; // 060D82BA add #32,r2
    m.st32(c.r[4],c.r[2]); // 060D82BC mov.l r2,@r4
    c.r[3]=static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5]))); // 060D82BE mov.w @r5,r3
    c.r[3]+=1u; // 060D82C0 add #1,r3
    m.st16(c.r[5],c.r[3]); // 060D82C2 mov.w r3,@r5
    c.r[2]=m.ld32(c.r[4]); // 060D82C4 mov.l @r4,r2
    c.r[3]=0x8000u; // 060D82C6 mov.l literal,r3
    m.st16(c.r[2],c.r[3]); // 060D82C8 mov.w r3,@r2
    c.r[2]=m.ld32(c.r[4]); // 060D82CA mov.l @r4,r2
    c.r[2]+=4u; // 060D82CC add #4,r2
    m.st32(c.r[4],c.r[2]); // 060D82CE RTS delay-slot mov.l r2,@r4
    c.pc=c.pr;
}

/// @brief Copy selected record fields and calculate the final masked byte result.
/// @tparam C Master SH-2 state with R0-R7, R15, T, PR and PC. @tparam M width-aware guest bus.
/// @param c SH-2 state; R5-R7 and stack slots at R15 provide optional output addresses.
/// @param m Guest bus; follows each conditional's exact source access order and widths.
template<class C, class M> inline void op_060E2240(C& c, M& m) {
    c.r[1]=m.ld32(c.r[15]+4u); // 060E2240 mov.l @(4,r15),r1
    c.t=(c.r[5]&c.r[5])==0; // 060E2242 tst r5,r5
    if (!c.t) {
        c.r[3]=m.ld32(c.r[4]); // 060E2246 mov.l @r4,r3
        m.st32(c.r[5],c.r[3]); // 060E2248 mov.l r3,@r5
    }
    c.t=(c.r[6]&c.r[6])==0; // 060E224A tst r6,r6
    if (!c.t) {
        c.r[3]=m.ld32(c.r[4]+4u); // 060E224E mov.l @(4,r4),r3
        m.st32(c.r[6],c.r[3]); // 060E2250 mov.l r3,@r6
    }
    c.r[0]=m.ld32(c.r[15]+8u); // 060E2252 mov.l @(8,r15),r0
    c.t=(c.r[0]&c.r[0])==0; // 060E2254 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]+8u); // 060E2258 mov.l @(8,r15),r3
        c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]+14u))); // 060E225A mov.b; sign extend
        c.r[2]=c.r[0]; // 060E225C mov r0,r2
        c.r[2]&=0xFFu; // 060E225E extu.b r2,r2
        m.st32(c.r[3],c.r[2]); // 060E2260 mov.l r2,@r3
    }
    c.t=(c.r[7]&c.r[7])==0; // 060E2262 tst r7,r7
    if (!c.t) {
        c.r[3]=m.ld32(c.r[4]+16u); // 060E2266 mov.l @(16,r4),r3
        m.st32(c.r[7],c.r[3]); // 060E2268 mov.l r3,@r7
    }
    c.r[0]=m.ld32(c.r[15]); // 060E226A mov.l @r15,r0
    c.t=(c.r[0]&c.r[0])==0; // 060E226C tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]); // 060E2270 mov.l @r15,r3
        c.r[2]=m.ld32(c.r[4]+20u); // 060E2272 mov.l @(20,r4),r2
        m.st32(c.r[3],c.r[2]); // 060E2274 mov.l r2,@r3
    }
    c.r[0]=m.ld32(c.r[15]+12u); // 060E2276 mov.l @(12,r15),r0
    c.t=(c.r[0]&c.r[0])==0; // 060E2278 tst r0,r0
    if (!c.t) {
        c.r[3]=m.ld32(c.r[15]+12u); // 060E227C mov.l @(12,r15),r3
        c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]+15u))); // 060E227E mov.b; sign extend
        c.r[2]=c.r[0]; // 060E2280 mov r0,r2
        c.r[2]&=0xFFu; // 060E2282 extu.b r2,r2
        m.st32(c.r[3],c.r[2]); // 060E2284 mov.l r2,@r3
    }
    c.t=(c.r[1]&c.r[1])==0; // 060E2286 tst r1,r1
    if (!c.t) {
        c.r[0]=static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]+15u))); // 060E228A mov.b; sign extend
        c.r[3]=8u; // 060E228C mov #8,r3
        c.r[5]=c.r[0]; // 060E228E mov r0,r5
        c.r[5]&=0xFFu; // 060E2290 extu.b r5,r5
        c.r[3]&=c.r[5]; // 060E2292 and r5,r3
        c.t=(c.r[3]&c.r[3])==0; // 060E2294 tst r3,r3
        if (c.t) { // 060E2296 bt goes directly to difference calculation.
            c.r[2]=m.ld32(c.r[4]+16u); // 060E22AA mov.l @(16,r4),r2
            c.r[3]=m.ld32(c.r[4]+24u); // 060E22AC mov.l @(24,r4),r3
            c.r[2]-=c.r[3]; // 060E22AE sub r3,r2
            m.st32(c.r[1],c.r[2]); // 060E22B0 mov.l r2,@r1
        } else {
            c.r[2]=16u; // 060E229C mov #16,r2
            c.r[2]&=c.r[5]; // 060E229E and r5,r2
            c.t=(c.r[2]&c.r[2])==0; // 060E22A0 tst r2,r2
            if (c.t) { // 060E22A2 bt goes to difference calculation.
                c.r[2]=m.ld32(c.r[4]+16u); // 060E22AA mov.l @(16,r4),r2
                c.r[3]=m.ld32(c.r[4]+24u); // 060E22AC mov.l @(24,r4),r3
                c.r[2]-=c.r[3]; // 060E22AE sub r3,r2
                m.st32(c.r[1],c.r[2]); // 060E22B0 mov.l r2,@r1
            } else {
                c.r[2]=0u; // 060E22A4 mov #0,r2
                m.st32(c.r[1],c.r[2]); // 060E22A6 BRA delay-slot store
            }
        }
    }
    c.pc=c.pr; // 060E22B2 RTS; NOP delay slot
}
} // namespace thor::game::set07
