#pragma once
/**
 * @file p152_set07_ops.hpp
 * @brief Register-only literal-return leaves from audited SET07 packet P152.
 * Scope: Master SH-2 R0 and PR/PC; AOT embeds the fixed literal-pool values.
 */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Return the source literal value 0x25818000 in R0.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060DDE54(Context& c) {
    c.r[0] = 0x25818000u; // 060DDE54 mov.l literal,r0 (pool at 060DDE7C)
    c.pc = c.pr; // 060DDE56 rts ; nop
}
/// @brief Return the source literal value 0x25818028 in R0.
/// @tparam Context SH-2 state exposing 32-bit R0, PR and PC fields.
/// @param c SH-2 state holding the documented source inputs; only listed state fields are written.
template <class Context> inline void op_060DDEBE(Context& c) {
    c.r[0] = 0x25818028u; // 060DDEBE mov.l literal,r0 (pool at 060DDEE8)
    c.pc = c.pr; // 060DDEC0 rts ; nop
}
}
