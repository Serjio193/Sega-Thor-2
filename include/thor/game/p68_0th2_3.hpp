#pragma once
/**
 * @file p68_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P68 Packet-3 helpers and constants (3 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06037A3A`, `0x060791D0`, `0x06080684`.
 * Excluded: `0x0601B4BE` (literal-pool/data before `0x0601B4C8`),
 *           `0x0604359E` (reads unpushed callee-saved `r14`).
 */

#include <array>
#include <cstdint>

namespace thor::game {

// --- Target function & global addresses ---
inline constexpr uint32_t P68_3_ADDR_06088648 = 0x06088648u; ///< Pointer to struct cleared by `0x06080684`.
inline constexpr uint32_t P68_3_ARG_06082C6C  = 0x06082C6Cu; ///< Argument passed to `0x0606EE58` by `0x060791D0`.

inline constexpr uint32_t P68_3_FUNC_0606EE58 = 0x0606EE58u; ///< Callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_06078498 = 0x06078498u; ///< Cleanup callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_060787A4 = 0x060787A4u; ///< Callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_06078E04 = 0x06078E04u; ///< Callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_06078FB2 = 0x06078FB2u; ///< Callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_0607917C = 0x0607917Cu; ///< Callee of `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_0607E6FE = 0x0607E6FEu; ///< Init status query in `0x060791D0`.
inline constexpr uint32_t P68_3_FUNC_0607F28C = 0x0607F28Cu; ///< Callee of `0x060791D0`.

// --- Layout & algorithm constants ---
inline constexpr uint32_t P68_3_OFF_OBJ_BYTE65    = 101u; ///< 8-bit field (`+101`) toggled in `0x06037A3A`.
inline constexpr int32_t  P68_3_CLEAR_LOOP_COUNT  = 23;   ///< Byte-pair clear iterations in `0x06080684`.
inline constexpr uint32_t P68_3_CLEAR_PAIR_STRIDE = 24u;  ///< Second byte-array offset in `0x06080684`.

/// @brief 32-bit offsets zero-initialized by `0x06080684` on the `[0x06088648]` struct.
inline constexpr std::array<uint32_t, 14> P68_3_CLEAR_ZERO_OFFSETS = {
    48u, 60u, 76u, 80u, 84u, 88u,
    0x0304u, 0x030Cu, 0x0328u, 0x0338u, 0x0348u, 0x0360u,
    0x01DCu, 0x01E0u
};

/// @brief 32-bit offsets set to `-1` (`0xFFFFFFFF`) by `0x06080684` on the `[0x06088648]` struct.
inline constexpr std::array<uint32_t, 2> P68_3_CLEAR_NEG1_OFFSETS = {
    52u, 56u
};

/// @brief Sign-extend an 8-bit guest value and XOR with `2` (`0x06037A3A`).
constexpr uint32_t p68_3_xor2_sext8(uint8_t raw) noexcept {
    const int32_t sext = static_cast<int32_t>(static_cast<int8_t>(raw));
    return static_cast<uint32_t>(sext) ^ 2u;
}

/// @brief Map `0x0607E6FE` status codes (`4, 5, 6`) to early-return error codes for `0x060791D0`.
constexpr bool p68_3_map_early_status(uint32_t status, uint32_t& out_err) noexcept {
    switch (status) {
        case 4u: out_err = 0xFFFFFFFEu; return true; // -2
        case 5u: out_err = 0xFFFFFFFFu; return true; // -1
        case 6u: out_err = 0xFFFFFFE7u; return true; // -25
        default: return false;
    }
}

} // namespace thor::game
