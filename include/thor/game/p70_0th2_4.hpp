#pragma once
/**
 * @file p70_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P70 Packet-4 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607DC98`, `0x0607E80E`, `0x0607D94A`, `0x06042D48`,
 * `0x002EA75C`, `0x06049EE4`, `0x060712C6`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & state offsets ---
inline constexpr uint32_t P70_4_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P70_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P70_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P70_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P70_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state (`+126`).
inline constexpr uint32_t P70_4_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P70_4_OFF_OBJ_AUX_B0     = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P70_4_OFF_OBJ_AUX_B4     = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P70_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P70_4_PTR_BIOS_06000354  = 0x06000354u; ///< BIOS/SYS dispatch table ptr.
inline constexpr uint32_t P70_4_FUNC_0601AAE8      = 0x0601AAE8u; ///< Facing/dir helper (`0x06042D48`).
inline constexpr uint32_t P70_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P70_4_FUNC_0601C53A      = 0x0601C53Au; ///< Sub-effect (`0x06049EE4`).
inline constexpr uint32_t P70_4_FUNC_0601C558      = 0x0601C558u; ///< Sub-effect (`0x06049EE4`).
inline constexpr uint32_t P70_4_FUNC_0601C594      = 0x0601C594u; ///< Sub-effect (`0x06049EE4`).
inline constexpr uint32_t P70_4_FUNC_0601C638      = 0x0601C638u; ///< Sub-effect (`0x06049EE4`).
inline constexpr uint32_t P70_4_FUNC_06042506      = 0x06042506u; ///< Check helper (`0x06042D48`).
inline constexpr uint32_t P70_4_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point helper (`0x060712C6`).
inline constexpr uint32_t P70_4_FUNC_0606DDB8      = 0x0606DDB8u; ///< Fixed-point helper (`0x060712C6`).
inline constexpr uint32_t P70_4_FUNC_0606DE60      = 0x0606DE60u; ///< Fixed-point helper (`0x060712C6`).
inline constexpr uint32_t P70_4_FUNC_0607127C      = 0x0607127Cu; ///< Sub-query (`0x060712C6`).
inline constexpr uint32_t P70_4_FUNC_060719C4      = 0x060719C4u; ///< Fixed-point helper (`0x060712C6`).
inline constexpr uint32_t P70_4_FUNC_0607D878      = 0x0607D878u; ///< Finalize helper (`0x0607D94A`).
inline constexpr uint32_t P70_4_FUNC_0607DAD6      = 0x0607DAD6u; ///< Step helper (`0x0607D94A`).
inline constexpr uint32_t P70_4_FUNC_0607E15C      = 0x0607E15Cu; ///< Cleanup helper (`0x0607D94A`).
inline constexpr uint32_t P70_4_FUNC_0607FA6E      = 0x0607FA6Eu; ///< Check helper (`0x0607E80E`).
inline constexpr uint32_t P70_4_FUNC_06080874      = 0x06080874u; ///< Stream helper (`0x0607DC98`).
inline constexpr uint32_t P70_4_FUNC_060808A0      = 0x060808A0u; ///< Stream init (`0x0607DC98`).
inline constexpr uint32_t P70_4_FUNC_06080900      = 0x06080900u; ///< Stream start (`0x0607DC98`).

inline constexpr uint32_t P70_4_ADDR_002FD504      = 0x002FD504u; ///< Save/check name buf (`0x002EA75C`).
inline constexpr uint32_t P70_4_ADDR_002FDF58      = 0x002FDF58u; ///< Save/check flag (`0x002EA75C`).
inline constexpr uint32_t P70_4_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06042D48`).
inline constexpr uint32_t P70_4_ADDR_06088504      = 0x06088504u; ///< Global ptr (`0x0607D94A`).
inline constexpr uint32_t P70_4_ADDR_06088680      = 0x06088680u; ///< Checksum sum addr (`0x002EA75C`).
inline constexpr uint32_t P70_4_ADDR_06088684      = 0x06088684u; ///< Checksum data start (`0x002EA75C`).
inline constexpr uint32_t P70_4_ADDR_06088934      = 0x06088934u; ///< Checksum xor addr (`0x002EA75C`).

inline constexpr uint32_t P70_4_XOR_SEED           = 0x5A5A5A5Au; ///< Initial XOR seed (`0x002EA75C`).
inline constexpr uint32_t P70_4_BUF_BYTES          = 0x000002B0u; ///< Checksum byte count (`0x002EA75C`).

/// @brief Classify buffer region for `0x0607DC98` (`1` = VDP/sound RAM `[0x05A00000, 0x05FE0000)`, `2` = other).
constexpr uint32_t p70_4_classify_addr_region(uint32_t ptr) noexcept {
    const uint32_t masked = ptr & 0x0FFFFFFFu;
    return (masked >= 0x05A00000u && masked < 0x05FE0000u) ? 1u : 2u;
}

/// @brief Compute timer threshold `0x00011000 + (param << 12)` for `0x06042D48`.
constexpr uint32_t p70_4_threshold_from_param(uint8_t param) noexcept {
    return (static_cast<uint32_t>(param) << 12) + 0x00011000u;
}

} // namespace thor::game
