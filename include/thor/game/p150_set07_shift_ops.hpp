#pragma once
/**
 * @file p150_set07_shift_ops.hpp
 * @brief Register-only implementations for the second audited SET07 packet.
 * Scope: Master SH-2 R0, T, PR and PC; no memory or device state is accessed.
 */
#include <cstdint>

namespace thor::game::set07 {

/// @brief Apply logical right shifts and return through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C36(Context& c) {
    c.r[0] >>= 2; // 060D9C36 shlr2 r0
    c.r[0] >>= 2; // 060D9C38 shlr2 r0
    c.r[0] >>= 2; // 060D9C3A shlr2 r0
    c.t = c.r[0] & 1u; c.r[0] >>= 1; // 060D9C3C shlr r0
    c.r[0] >>= 8; c.pc = c.pr; // 060D9C3E rts ; shlr8 r0
}

/// @brief Shift R0 right by six and then sixteen bits before returning.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C42(Context& c) {
    c.r[0] >>= 2; // 060D9C42 shlr2 r0
    c.r[0] >>= 2; // 060D9C44 shlr2 r0
    c.r[0] >>= 2; // 060D9C46 shlr2 r0
    c.r[0] >>= 16; c.pc = c.pr; // 060D9C48 rts ; shlr16 r0
}

/// @brief Shift R0 right by six, record the next bit in T, then shift sixteen.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C4C(Context& c) {
    c.r[0] >>= 2; // 060D9C4C shlr2 r0
    c.r[0] >>= 2; // 060D9C4E shlr2 r0
    c.r[0] >>= 2; // 060D9C50 shlr2 r0
    c.t = c.r[0] & 1u; c.r[0] >>= 1; // 060D9C52 shlr r0
    c.r[0] >>= 16; c.pc = c.pr; // 060D9C54 rts ; shlr16 r0
}

/// @brief Apply logical right shifts of two, two, eight and sixteen bits.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
template <class Context> inline void op_060D9C58(Context& c) {
    c.r[0] >>= 2; // 060D9C58 shlr2 r0
    c.r[0] >>= 2; // 060D9C5A shlr2 r0
    c.r[0] >>= 8; // 060D9C5C shlr8 r0
    c.r[0] >>= 16; c.pc = c.pr; // 060D9C5E rts ; shlr16 r0
}

/// @brief Shift right and capture T after the first shift before the RTS delay slot.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C62(Context& c) {
    c.r[0] >>= 2; // 060D9C62 shlr2 r0
    c.t = c.r[0] & 1u; c.r[0] >>= 1; // 060D9C64 shlr r0
    c.r[0] >>= 8; // 060D9C66 shlr8 r0
    c.r[0] >>= 16; c.pc = c.pr; // 060D9C68 rts ; shlr16 r0
}

/// @brief Rotate left three times through T, then mask R0 to three bits.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C6C(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C6C rotl r0
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C6E rotl r0
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C70 rotl r0
    c.r[0] &= 7u; c.pc = c.pr; // 060D9C72 rts ; and #7,r0
}

/// @brief Rotate left twice through T, then mask R0 to two bits.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C76(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C76 rotl r0
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C78 rotl r0
    c.r[0] &= 3u; c.pc = c.pr; // 060D9C7A rts ; and #3,r0
}

/// @brief Rotate left through T once, then mask R0 to one bit.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C7E(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9C7E rotl r0
    c.r[0] &= 1u; c.pc = c.pr; // 060D9C80 rts ; and #1,r0
}

/// @brief Arithmetic-shift R0 seven times, then logically shift and sign-extend.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C84(Context& c) {
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C84 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C86 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C88 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C8A shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C8C shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C8E shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C90 shar r0
    c.r[0] >>= 16; // 060D9C92 shlr16 r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))); c.pc = c.pr; // 060D9C94 rts ; exts.w r0,r0
}

/// @brief Arithmetic-shift R0 fifteen times, copying each outgoing low bit to T.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9C98(Context& c) {
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C98 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C9A shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C9C shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9C9E shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CA0 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CA2 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CA4 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CA6 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CA8 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CAA shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CAC shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CAE shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CB0 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CB2 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); c.pc = c.pr; // 060D9CB4 rts ; shar r0
}

/// @brief Arithmetic-shift four times, logically shift, then sign-extend a byte.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9CB8(Context& c) {
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CB8 shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CBA shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CBC shar r0
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1); // 060D9CBE shar r0
    c.r[0] >>= 16; // 060D9CC0 shlr16 r0
    c.r[0] >>= 8; // 060D9CC2 shlr8 r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))); c.pc = c.pr; // 060D9CC4 rts ; exts.b r0,r0
}

/// @brief Rotate left and select a three-bit or sign-extended-byte result.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9CC8(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CC8 rotl r0
    if (c.t) { // 060D9CCA bt 0x060D9CD4
        c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CD4 rotl r0
        c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CD6 rotl r0
        c.r[0] |= 0xFCu; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))); c.pc = c.pr; return; // 060D9CD8 or #252,r0 ; 060D9CDA rts ; exts.b r0,r0
    }
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CCC rotl r0
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CCE rotl r0
    c.r[0] &= 7u; c.pc = c.pr; // 060D9CD0 rts ; and #7,r0
}

/// @brief Rotate left and select a two-bit or sign-extended-byte result.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9CDE(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CDE rotl r0
    if (c.t) { // 060D9CE0 bt 0x060D9CE8
        c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CE8 rotl r0
        c.r[0] |= 0xFEu; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))); c.pc = c.pr; return; // 060D9CEA or #254,r0 ; 060D9CEC rts ; exts.b r0,r0
    }
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CE2 rotl r0
    c.r[0] &= 3u; c.pc = c.pr; // 060D9CE4 rts ; and #3,r0
}

/// @brief Rotate left once and apply the source's subtract-with-carry operation.
/// @tparam Context SH-2 state exposing 32-bit R0, T, PR and PC fields.
template <class Context> inline void op_060D9CF0(Context& c) {
    c.t = c.r[0] >> 31; c.r[0] = (c.r[0] << 1) | c.t; // 060D9CF0 rotl r0
    const uint32_t a = c.r[0], b = c.r[0], t = c.t; // 060D9CF2 rts ; subc r0,r0
    c.r[0] = a - b - t;
    c.t = static_cast<uint64_t>(a) < static_cast<uint64_t>(b) + t;
    c.pc = c.pr;
}

/// @brief Set R0 to zero in the RTS delay slot and return through PR.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
template <class Context> inline void op_060E2A74(Context& c) {
    c.r[0] = 0; c.pc = c.pr; // 060E2A74 rts ; mov #0,r0
}

} // namespace thor::game::set07
