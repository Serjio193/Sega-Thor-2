#pragma once
/**
 * @file p151_set07_ops.hpp
 * @brief Register-only routines for audited SET07 packet P151.
 * Scope: Master SH-2 integer state, T, PR and PC; no guest memory is accessed.
 */
#include <cstdint>

namespace thor::game::set07 {

/// @brief Convert the low input byte through the source's two-way R0 calculation.
/// @tparam Context SH-2 state exposing 32-bit R0-R5, T, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060D8F5A(Context& c) {
    c.r[5] = c.r[4] & 0xFFu; // 060D8F5A extu.b r4,r5
    c.r[3] = 0xAu; // 060D8F5C mov #10,r3
    c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[3]); // 060D8F5E cmp/ge r3,r5
    if (c.t) { // 060D8F60 bt 0x060D8F68
        c.r[0] = c.r[5]; // 060D8F68 mov r5,r0
        c.r[0] += 55u; // 060D8F6A add #55,r0
        c.pc = c.pr; return; // 060D8F6C rts ; nop
    }
    c.r[0] = c.r[5]; // 060D8F62 mov r5,r0
    c.r[0] += 48u; c.pc = c.pr; // 060D8F64 rts ; add #48,r0
}

/// @brief Multiply signed R5 by R4, restore MACH/MACL and extract middle bits.
/// @tparam Context SH-2 state exposing R0-R5, MACH, MACL, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E0D14(Context& c) {
    c.r[1] = c.mach; // 060E0D14 sts mach,r1
    c.r[2] = c.macl; // 060E0D16 sts macl,r2
    const uint64_t product = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(c.r[5])) * static_cast<int32_t>(c.r[4]));
    c.mach = static_cast<uint32_t>(product >> 32); c.macl = static_cast<uint32_t>(product); // 060E0D18 dmuls.l r4,r5
    c.r[3] = c.mach; // 060E0D1A sts mach,r3
    c.r[0] = c.macl; // 060E0D1C sts macl,r0
    c.mach = c.r[1]; // 060E0D1E lds r1,mach
    c.macl = c.r[2]; // 060E0D20 lds r2,macl
    c.r[0] = (c.r[3] << 16) | (c.r[0] >> 16); c.pc = c.pr; // 060E0D22 rts ; xtrct r3,r0
}

/// @brief Copy R4 to R0 and shift the result left by sixteen bits.
/// @tparam Context SH-2 state exposing 32-bit R0, R4, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E0D3C(Context& c) {
    c.r[0] = c.r[4]; // 060E0D3C mov r4,r0
    c.r[0] <<= 16; c.pc = c.pr; // 060E0D3E rts ; shll16 r0
}

/// @brief Keep R4's high word, then sign-extend it into R0.
/// @tparam Context SH-2 state exposing 32-bit R0, R4, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E0D44(Context& c) {
    c.r[0] = c.r[4]; // 060E0D44 mov r4,r0
    c.r[0] >>= 16; // 060E0D46 shlr16 r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))); c.pc = c.pr; // 060E0D48 rts ; exts.w r0,r0
}

/// @brief Calculate the source's wrapped R4-based address expression plus R5.
/// @tparam Context SH-2 state exposing 32-bit R0, R3-R5, T, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E0F58(Context& c) {
    c.r[0] = c.r[4]; // 060E0F58 mov r4,r0
    c.r[3] = c.r[4]; // 060E0F5A mov r4,r3
    c.r[0] <<= 2; // 060E0F5C shll2 r0
    c.r[3] <<= 2; // 060E0F5E shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1; // 060E0F60 shll r3
    c.r[0] += c.r[3]; // 060E0F62 add r3,r0
    c.r[0] += c.r[5]; c.pc = c.pr; // 060E0F64 rts ; add r5,r0
}

/// @brief Calculate the source's second wrapped R4-based address expression.
/// @tparam Context SH-2 state exposing 32-bit R0, R3-R5, T, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E0F6C(Context& c) {
    c.r[0] = c.r[4]; // 060E0F6C mov r4,r0
    c.r[3] = c.r[4]; // 060E0F6E mov r4,r3
    c.r[0] <<= 2; // 060E0F70 shll2 r0
    c.r[3] <<= 2; // 060E0F72 shll2 r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1; // 060E0F74 shll r0
    c.r[3] <<= 2; // 060E0F76 shll2 r3
    c.r[0] += c.r[3]; // 060E0F78 add r3,r0
    c.r[0] += c.r[5]; c.pc = c.pr; // 060E0F7A rts ; add r5,r0
}

/// @brief Return the constant one in R0 through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E177A(Context& c) {
    c.r[0] = 1u; c.pc = c.pr; // 060E177A rts ; mov #1,r0
}

/// @brief Return the constant one in R0 through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E1B78(Context& c) {
    c.r[0] = 1u; c.pc = c.pr; // 060E1B78 rts ; mov #1,r0
}

/// @brief Return the constant one in R0 through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E1DBC(Context& c) {
    c.r[0] = 1u; c.pc = c.pr; // 060E1DBC rts ; mov #1,r0
}

/// @brief Return the constant zero in R0 through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E1E08(Context& c) {
    c.r[0] = 0u; c.pc = c.pr; // 060E1E08 rts ; mov #0,r0
}

/// @brief Select one of the source's fixed R0 constants from input flag bits.
/// @tparam Context SH-2 state exposing 32-bit R0, R2-R6, T, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E26B4(Context& c) {
    c.r[3] = 0x40u; // 060E26B4 mov #64,r3
    c.r[3] &= c.r[4]; // 060E26B6 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0; // 060E26B8 tst r3,r3
    if (c.t) { goto L_060E26C2; } // 060E26BA bt 0x060E26C2
    c.r[4] = 0x930u; goto L_060E26EE; // 060E26BC mov.w literal,r4 ; 060E26BE bra ; nop
L_060E26C2:
    c.r[2] = 0x10u; // 060E26C2 mov #16,r2
    c.r[2] &= c.r[4]; // 060E26C4 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0; // 060E26C6 tst r2,r2
    { const bool take = c.t; c.r[5] = 8u; if (take) { goto L_060E26E0; } } // 060E26C8 bt/s ; mov #8,r5
    goto L_060E26D0; // 060E26CC bra ; nop
L_060E26D0:
    c.r[4] &= c.r[5]; // 060E26D0 and r5,r4
    c.t = (c.r[4] & c.r[4]) == 0; // 060E26D2 tst r4,r4
    if (c.t) { goto L_060E26DA; } // 060E26D4 bt 0x060E26DA
    c.r[4] = 0u; goto L_060E26EE; // 060E26D6 bra ; mov #0,r4
L_060E26DA:
    c.r[4] = 0x914u; goto L_060E26EE; // 060E26DA mov.w literal,r4 ; 060E26DC bra ; nop
L_060E26E0:
    c.r[6] = 0x800u; // 060E26E0 mov.w literal,r6
    c.r[4] &= c.r[5]; // 060E26E2 and r5,r4
    c.t = (c.r[4] & c.r[4]) == 0; // 060E26E4 tst r4,r4
    if (c.t) { goto L_060E26EC; } // 060E26E6 bt 0x060E26EC
    c.r[4] = c.r[6]; goto L_060E26EE; // 060E26E8 bra ; mov r6,r4
L_060E26EC:
    c.r[4] = c.r[6]; // 060E26EC mov r6,r4
L_060E26EE:
    c.r[0] = c.r[4]; c.pc = c.pr; // 060E26EE rts ; mov r4,r0
}

/// @brief Return the constant zero in R0 through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060E2D14(Context& c) {
    c.r[0] = 0u; c.pc = c.pr; // 060E2D14 rts ; mov #0,r0
}

} // namespace thor::game::set07
