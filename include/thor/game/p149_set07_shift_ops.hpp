#pragma once
/**
 * @file p149_set07_shift_ops.hpp
 * @brief Exact register-only implementations for audited SET07 shift entries.
 * Scope: Master SH-2 R0, T flag, PR return and PC state; no guest memory access.
 */
#include <cstdint>

namespace thor::game::set07 {

/// @brief Return through PR without changing general registers or T.
/// @tparam Context SH-2 state exposing 32-bit `pr` and `pc` fields.
template <class Context> inline void op_060D9BAC(Context& c) {
    c.pc = c.pr; // 060D9BAC rts ; nop
}

/// @brief Apply the source's three left-by-two operations to R0, then return.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9BB0(Context& c) {
    c.r[0] <<= 2; // 060D9BB0 shll2 r0
    c.r[0] <<= 2; // 060D9BB2 shll2 r0
    c.r[0] <<= 2; c.pc = c.pr; // 060D9BB4 rts ; shll2 r0
}

/// @brief Shift R0 left by six, then by one while copying the outgoing bit to T.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9BB8(Context& c) {
    c.r[0] <<= 2; // 060D9BB8 shll2 r0
    c.r[0] <<= 2; // 060D9BBA shll2 r0
    c.r[0] <<= 2; // 060D9BBC shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1; c.pc = c.pr; // 060D9BBE rts ; shll r0
}

/// @brief Shift R0 left by six and then eight more bits before returning.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9BC2(Context& c) {
    c.r[0] <<= 2; // 060D9BC2 shll2 r0
    c.r[0] <<= 2; // 060D9BC4 shll2 r0
    c.r[0] <<= 2; // 060D9BC6 shll2 r0
    c.r[0] <<= 8; c.pc = c.pr; // 060D9BC8 rts ; shll8 r0
}

/// @brief Shift R0 left by six, update T from the next bit, then shift eight.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9BCC(Context& c) {
    c.r[0] <<= 2; // 060D9BCC shll2 r0
    c.r[0] <<= 2; // 060D9BCE shll2 r0
    c.r[0] <<= 2; // 060D9BD0 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1; // 060D9BD2 shll r0
    c.r[0] <<= 8; c.pc = c.pr; // 060D9BD4 rts ; shll8 r0
}

/// @brief Shift R0 left by six, then sixteen more bits before returning.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9BD8(Context& c) {
    c.r[0] <<= 2; // 060D9BD8 shll2 r0
    c.r[0] <<= 2; // 060D9BDA shll2 r0
    c.r[0] <<= 2; // 060D9BDC shll2 r0
    c.r[0] <<= 16; c.pc = c.pr; // 060D9BDE rts ; shll16 r0
}

/// @brief Shift R0 left by six, update T on one shift, then shift sixteen.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9BE2(Context& c) {
    c.r[0] <<= 2; // 060D9BE2 shll2 r0
    c.r[0] <<= 2; // 060D9BE4 shll2 r0
    c.r[0] <<= 2; // 060D9BE6 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1; // 060D9BE8 shll r0
    c.r[0] <<= 16; c.pc = c.pr; // 060D9BEA rts ; shll16 r0
}

/// @brief Shift R0 left by three, eight and sixteen bits in source order.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9BEE(Context& c) {
    c.r[0] <<= 2; // 060D9BEE shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1; // 060D9BF0 shll r0
    c.r[0] <<= 8; // 060D9BF2 shll8 r0
    c.r[0] <<= 16; c.pc = c.pr; // 060D9BF4 rts ; shll16 r0
}

/// @brief Shift R0 left by four, eight and sixteen bits in source order.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9BF8(Context& c) {
    c.r[0] <<= 2; // 060D9BF8 shll2 r0
    c.r[0] <<= 2; // 060D9BFA shll2 r0
    c.r[0] <<= 8; // 060D9BFC shll8 r0
    c.r[0] <<= 16; c.pc = c.pr; // 060D9BFE rts ; shll16 r0
}

/// @brief Mask R0 to three bits and rotate it right three times through T.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9C02(Context& c) {
    c.r[0] &= 7u; // 060D9C02 and #7,r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); // 060D9C04 rotr r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); // 060D9C06 rotr r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); c.pc = c.pr; // 060D9C08 rts ; rotr r0
}

/// @brief Mask R0 to two bits and rotate it right twice through T.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9C0C(Context& c) {
    c.r[0] &= 3u; // 060D9C0C and #3,r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); // 060D9C0E rotr r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); c.pc = c.pr; // 060D9C10 rts ; rotr r0
}

/// @brief Mask R0 to one bit and rotate right through T as the RTS delay slot.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9C14(Context& c) {
    c.r[0] &= 1u; // 060D9C14 and #1,r0
    c.t = c.r[0] & 1u; c.r[0] = (c.r[0] >> 1) | (c.t << 31); c.pc = c.pr; // 060D9C16 rts ; rotr r0
}

/// @brief Shift R0 right by six bits in three source-ordered two-bit steps.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9C1A(Context& c) {
    c.r[0] >>= 2; // 060D9C1A shlr2 r0
    c.r[0] >>= 2; // 060D9C1C shlr2 r0
    c.r[0] >>= 2; c.pc = c.pr; // 060D9C1E rts ; shlr2 r0
}

/// @brief Shift R0 right by six, update T from its low bit, then shift once.
/// @tparam Context SH-2 state exposing R0, T, PR and PC fields.
template <class Context> inline void op_060D9C22(Context& c) {
    c.r[0] >>= 2; // 060D9C22 shlr2 r0
    c.r[0] >>= 2; // 060D9C24 shlr2 r0
    c.r[0] >>= 2; // 060D9C26 shlr2 r0
    c.t = c.r[0] & 1u; c.r[0] >>= 1; c.pc = c.pr; // 060D9C28 rts ; shlr r0
}

/// @brief Shift R0 right by six and then eight more bits before returning.
/// @tparam Context SH-2 state exposing R0, PR and PC fields.
template <class Context> inline void op_060D9C2C(Context& c) {
    c.r[0] >>= 2; // 060D9C2C shlr2 r0
    c.r[0] >>= 2; // 060D9C2E shlr2 r0
    c.r[0] >>= 2; // 060D9C30 shlr2 r0
    c.r[0] >>= 8; c.pc = c.pr; // 060D9C32 rts ; shlr8 r0
}

} // namespace thor::game::set07
