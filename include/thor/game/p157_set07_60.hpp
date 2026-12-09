#pragma once
/**
 * @file p157_set07_60.hpp
 * @brief Address contracts for SET07 packet-60 entry 0x060DBEE4 (Master SH-2 AOT-verified).
 * Scope: entry point, callee target, step descriptors, and VDP2 shadow register addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DBEE4: configure VDP2 priority/shadow fields at 0x060E6F24 and 0x060E6F36..0x060E6F42.
inline constexpr uint32_t P157_SET07_60_ENTRY_060DBEE4 = 0x060DBEE4u;

/// @brief Callee target dispatched inside packet-60 entry.
inline constexpr uint32_t P157_SET07_60_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.

/// @brief Unconditional initial sync return PCs in 0x060DBEE4.
inline constexpr uint32_t P157_SET07_60_RET_060DBF10 = 0x060DBF10u;
inline constexpr uint32_t P157_SET07_60_RET_060DBF28 = 0x060DBF28u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-60 entry.
inline constexpr uint32_t P157_SET07_60_ADDR_REG_BASE_060E6F18 = 0x060E6F18u;
inline constexpr uint32_t P157_SET07_60_ADDR_PRI_BASE_060E6F36 = 0x060E6F36u;
inline constexpr uint32_t P157_SET07_60_ADDR_EXT_BASE_060E6F3E = 0x060E6F3Eu;
inline constexpr uint32_t P157_SET07_60_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;

/// @brief Descriptor for one conditional priority/shadow update step in 0x060DBEE4.
struct Set0760Step {
    uint32_t flag_mask;
    uint32_t ret_enable;
    uint32_t ret_write;
    uint32_t ret_disable;
    uint16_t ctrl_and_mask;
    uint16_t ctrl_or_mask;
    uint16_t val_r1;
    uint32_t val_base;
    uint16_t val_offset;
    bool val_high_byte;
    bool val_overwrite;
};

/// @brief Ordered 13 conditional steps executed by 0x060DBEE4.
inline constexpr Set0760Step P157_SET07_60_STEPS[] = {
    {0x0100u, 0x060DBF50u, 0x060DBF68u, 0x060DBFAEu, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 0u, false, false},
    {0x0200u, 0x060DBFD4u, 0x060DBFECu, 0x060DC008u, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 0u, true,  false},
    {0x0400u, 0x060DC02Eu, 0x060DC046u, 0x060DC064u, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 2u, false, false},
    {0x0800u, 0x060DC08Au, 0x060DC0A2u, 0x060DC0CAu, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 2u, true,  false},
    {0x1000u, 0x060DC0F0u, 0x060DC108u, 0x060DC126u, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 4u, false, false},
    {0x2000u, 0x060DC14Cu, 0x060DC164u, 0x060DC180u, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 4u, true,  false},
    {0x4000u, 0x060DC1A6u, 0x060DC1BEu, 0x060DC1EAu, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 6u, false, false},
    {0x8000u, 0x060DC210u, 0x060DC228u, 0x060DC244u, 0xFFBFu, 0x0040u, 0x0301u, P157_SET07_60_ADDR_PRI_BASE_060E6F36, 6u, true,  false},
    {0x0006u, 0x060DC272u, 0x060DC28Cu, 0x060DC2B6u, 0xFFFEu, 0x0001u, 0x0401u, P157_SET07_60_ADDR_EXT_BASE_060E6F3E, 0u, false, false},
    {0x0088u, 0x060DC2E6u, 0x060DC2FCu, 0x060DC318u, 0xFFFDu, 0x0002u, 0x0401u, P157_SET07_60_ADDR_EXT_BASE_060E6F3E, 0u, true,  false},
    {0x0010u, 0x060DC340u, 0x060DC356u, 0x060DC38Au, 0xFFFBu, 0x0004u, 0x0401u, P157_SET07_60_ADDR_EXT_BASE_060E6F3E, 2u, false, false},
    {0x0020u, 0x060DC3B2u, 0x060DC3C8u, 0x060DC3E4u, 0xFFF7u, 0x0008u, 0x0401u, P157_SET07_60_ADDR_EXT_BASE_060E6F3E, 2u, true,  false},
    {0x0001u, 0x060DC40Cu, 0x060DC420u, 0x060DC432u, 0xFFEFu, 0x0010u, 0x0401u, P157_SET07_60_ADDR_EXT_BASE_060E6F3E, 4u, false, true},
};

} // namespace thor::game
