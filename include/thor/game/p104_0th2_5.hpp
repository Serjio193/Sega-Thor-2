#pragma once
/**
 * @file p104_0th2_5.hpp
 * @brief Recovered constants, dispatch tables, and pure helpers for Batch P104 Packet-5 (`0x002E2C68`).
 *
 * Scope: Master SH-2, `TH2_LOW` overlay (`0x002E2C68`, 427 insns).
 */

#include <array>
#include <cstdint>

namespace thor::game {

// Guest RAM / overlay data addresses referenced by 0x002E2C68.
inline constexpr uint32_t P104_5_ADDR_002EC15C = 0x002EC15Cu;
inline constexpr uint32_t P104_5_ADDR_002EC174 = 0x002EC174u;
inline constexpr uint32_t P104_5_ADDR_002EC17C = 0x002EC17Cu;
inline constexpr uint32_t P104_5_ADDR_002EC180 = 0x002EC180u;
inline constexpr uint32_t P104_5_ADDR_002EC184 = 0x002EC184u;
inline constexpr uint32_t P104_5_ADDR_002EC188 = 0x002EC188u;
inline constexpr uint32_t P104_5_ADDR_002EC190 = 0x002EC190u;

inline constexpr uint32_t P104_5_ADDR_060886F2 = 0x060886F2u;
inline constexpr uint32_t P104_5_ADDR_060886FC = 0x060886FCu;
inline constexpr uint32_t P104_5_ADDR_06088703 = 0x06088703u;
inline constexpr uint32_t P104_5_ADDR_06088704 = 0x06088704u;
inline constexpr uint32_t P104_5_ADDR_06088705 = 0x06088705u;
inline constexpr uint32_t P104_5_ADDR_06088706 = 0x06088706u;
inline constexpr uint32_t P104_5_ADDR_0608870A = 0x0608870Au;
inline constexpr uint32_t P104_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P104_5_ADDR_060917AA = 0x060917AAu;
inline constexpr uint32_t P104_5_ADDR_060917AC = 0x060917ACu;
inline constexpr uint32_t P104_5_ADDR_060917AE = 0x060917AEu;
inline constexpr uint32_t P104_5_ADDR_060917B0 = 0x060917B0u;
inline constexpr uint32_t P104_5_ADDR_060917B2 = 0x060917B2u;
inline constexpr uint32_t P104_5_ADDR_060917B4 = 0x060917B4u;

// Guest subroutine targets called by 0x002E2C68.
inline constexpr uint32_t P104_5_FUNC_002E3048 = 0x002E3048u;
inline constexpr uint32_t P104_5_FUNC_002E30EA = 0x002E30EAu;
inline constexpr uint32_t P104_5_FUNC_002E3190 = 0x002E3190u;
inline constexpr uint32_t P104_5_FUNC_002E35CA = 0x002E35CAu;
inline constexpr uint32_t P104_5_FUNC_06004E7A = 0x06004E7Au;
inline constexpr uint32_t P104_5_FUNC_060051F6 = 0x060051F6u;
inline constexpr uint32_t P104_5_FUNC_060052F6 = 0x060052F6u;
inline constexpr uint32_t P104_5_FUNC_06009F7C = 0x06009F7Cu;
inline constexpr uint32_t P104_5_FUNC_0601813A = 0x0601813Au;

// UI / coordinate constants from literal pool.
inline constexpr uint32_t P104_5_VAL_0088 = 0x0088u;
inline constexpr uint32_t P104_5_VAL_0090 = 0x0090u;
inline constexpr uint32_t P104_5_VAL_00A0 = 0x00A0u;
inline constexpr uint32_t P104_5_VAL_00AC = 0x00ACu;
inline constexpr uint32_t P104_5_VAL_00B0 = 0x00B0u;
inline constexpr uint32_t P104_5_VAL_00B8 = 0x00B8u;
inline constexpr uint32_t P104_5_VAL_00D8 = 0x00D8u;
inline constexpr uint32_t P104_5_VAL_00DC = 0x00DCu;
inline constexpr uint32_t P104_5_VAL_00E0 = 0x00E0u;
inline constexpr uint32_t P104_5_VAL_00F8 = 0x00F8u;
inline constexpr uint32_t P104_5_VAL_0108 = 0x0108u;
inline constexpr uint32_t P104_5_VAL_010C = 0x010Cu;
inline constexpr uint32_t P104_5_VAL_0110 = 0x0110u;
inline constexpr uint32_t P104_5_VAL_0118 = 0x0118u;

/// @brief Descriptor for the 6 `bsr 0x002E3048` calls (`0x002E2E08..0x002E2E36`).
struct P104_5_SlotCall {
    uint32_t r4;
    uint32_t r5;
    uint32_t r6;
    uint32_t ret_pc;
};

inline constexpr std::array<P104_5_SlotCall, 6> P104_5_SLOT_CALLS = {{
    {17u, P104_5_VAL_00B0, 40u, 0x002E2E10u},
    {18u, P104_5_VAL_00E0, 40u, 0x002E2E18u},
    {16u, P104_5_VAL_0110, 40u, 0x002E2E20u},
    {19u, P104_5_VAL_00B0, 64u, 0x002E2E28u},
    {20u, P104_5_VAL_00E0, 64u, 0x002E2E30u},
    {21u, P104_5_VAL_0110, 64u, 0x002E2E38u},
}};

/// @brief Descriptor for the 6 `0x06009F7C` + `0x060051F6` entry pairs (`0x002E2E38..0x002E2ECC`).
struct P104_5_NamePair {
    uint32_t y_pos;
    uint32_t ret_pc_lookup;
    uint32_t ret_pc_draw;
};

inline constexpr std::array<P104_5_NamePair, 6> P104_5_NAME_PAIRS = {{
    {0x008Eu, 0x002E2E4Eu, 0x002E2E56u},
    {0x00AEu, 0x002E2E66u, 0x002E2E6Eu},
    {0x00CEu, 0x002E2E7Eu, 0x002E2E86u},
    {0x00EEu, 0x002E2E96u, 0x002E2E9Eu},
    {0x010Eu, 0x002E2EAEu, 0x002E2EB6u},
    {0x012Eu, 0x002E2EC6u, 0x002E2ECEu},
}};

/// @brief Descriptor for the 6 conditional `0x060052F6` calls (`0x002E2ECE..0x002E2F72`).
struct P104_5_FlagIcon {
    uint32_t flag_addr;
    uint32_t r4;
    uint32_t r6;
    uint32_t ret_pc;
};

inline constexpr std::array<P104_5_FlagIcon, 6> P104_5_FLAG_ICONS = {{
    {P104_5_ADDR_060917AA, 120u, 22u, 0x002E2EDEu},
    {P104_5_ADDR_060917AE, P104_5_VAL_0090, 23u, 0x002E2EF0u},
    {P104_5_ADDR_060917B0, P104_5_VAL_00B8, 24u, 0x002E2F00u},
    {P104_5_ADDR_060917B2, P104_5_VAL_00D8, 25u, 0x002E2F10u},
    {P104_5_ADDR_060917B4, P104_5_VAL_00F8, 26u, 0x002E2F20u},
    {P104_5_ADDR_060917AC, P104_5_VAL_0118, 27u, 0x002E2F74u},
}};

/// @brief Descriptor for the 6 bit-masked `0x06004E7A` overlay calls (`0x002E2FA6..0x002E3030`).
struct P104_5_BitOverlay {
    uint8_t mask;
    uint32_t stack_arg;
    uint32_t r5;
    uint32_t r6;
    uint32_t r7;
    uint32_t stack_offset;
    uint32_t ret_pc;
};

inline constexpr std::array<P104_5_BitOverlay, 6> P104_5_BIT_OVERLAYS = {{
    {1u, 56u, 120u, 80u, 40u, 0u, 0x002E2FBEu},
    {2u, 72u, 144u, 72u, 56u, 4u, 0x002E2FD6u},
    {4u, 56u, P104_5_VAL_00E0, 88u, 64u, 8u, 0x002E2FEAu},
    {8u, 32u, 208u, 112u, 48u, 12u, 0x002E3002u},
    {16u, 56u, 200u, 88u, 120u, 16u, 0x002E3018u},
    {32u, 48u, P104_5_VAL_0108, 88u, 48u, 20u, 0x002E302Eu},
}};

/// @brief Sign-extend an 8-bit guest byte to 32-bit SH-2 register value (`mov.b` semantics).
inline constexpr uint32_t p104_5_sign_ext8(uint8_t val) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(val)));
}

/// @brief Sign-extend a 16-bit guest word to 32-bit SH-2 register value (`mov.w` semantics).
inline constexpr uint32_t p104_5_sign_ext16(uint16_t val) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(val)));
}

/// @brief Compute `shlr2; shlr2` on a sign-extended 16-bit guest word (`0x002E2CB8..0x002E2CBE`).
inline constexpr uint32_t p104_5_shlr4_s16(uint16_t val) {
    return p104_5_sign_ext16(val) >> 4;
}

/// @brief Compute spirit icon index `sign_ext8(count) + base_offset` (`0x002E2D60..0x002E2DA8`).
inline constexpr uint32_t p104_5_spirit_icon_id(uint8_t count, int32_t base_offset) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(count)) + base_offset);
}

} // namespace thor::game
