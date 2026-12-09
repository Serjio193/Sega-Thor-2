#pragma once
/**
 * @file p157_set07_59.hpp
 * @brief Address contracts for SET07 packet-59 entry 0x060DCB0C (Master SH-2 AOT-verified).
 * Scope: entry point, callee target, sync step descriptors, and VDP2 shadow register base.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DCB0C: reset/initialize VDP2 shadow registers at 0x060E6F18..0x060E6F26 with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_59_ENTRY_060DCB0C = 0x060DCB0Cu;

/// @brief Callee target dispatched inside packet-59 entry.
inline constexpr uint32_t P157_SET07_59_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.

/// @brief Return PC installed in PR for the final 0x060D936C sync in 0x060DCB0C.
inline constexpr uint32_t P157_SET07_59_RET_060DD05E = 0x060DD05Eu;

/// @brief Guest global addresses (WRAM-H) referenced by packet-59 entry.
inline constexpr uint32_t P157_SET07_59_ADDR_REG_BASE_060E6F18 = 0x060E6F18u;
inline constexpr uint32_t P157_SET07_59_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;

/// @brief Descriptor for one sync + 16-bit masked RMW step in 0x060DCB0C.
struct Set0759MaskStep {
    uint32_t ret_pc;
    uint16_t reg_offset;
    uint16_t and_mask;
    uint16_t or_mask;
};

/// @brief Ordered 52 sync+RMW steps executed by 0x060DCB0C before the final sync at 0x060DD05E.
inline constexpr Set0759MaskStep P157_SET07_59_STEPS[] = {
    {0x060DCB2Au, 0u, 0x0FFFu, 0x3000u},  {0x060DCB40u, 12u, 0xFFBFu, 0u},
    {0x060DCB5Au, 0u, 0xFFDFu, 0x0020u},  {0x060DCB70u, 0u, 0xFFEFu, 0u},
    {0x060DCB84u, 0u, 0xFFF0u, 0x0007u},  {0x060DCB98u, 4u, 0xFFF0u, 0u},
    {0x060DCBB0u, 4u, 0xFF0Fu, 0u},       {0x060DCBC6u, 4u, 0xF0FFu, 0u},
    {0x060DCBDEu, 4u, 0x0FFFu, 0u},       {0x060DCBF4u, 6u, 0xFFF0u, 0u},
    {0x060DCC0Au, 6u, 0xFF0Fu, 0u},       {0x060DCC20u, 4u, 0xFFF0u, 0u},
    {0x060DCC36u, 4u, 0xFF0Fu, 0u},       {0x060DCC7Au, 4u, 0xF0FFu, 0u},
    {0x060DCC92u, 4u, 0x0FFFu, 0u},       {0x060DCCA8u, 6u, 0xFFF0u, 0u},
    {0x060DCCBEu, 6u, 0xFF0Fu, 0u},       {0x060DCCD6u, 8u, 0xFFFEu, 0u},
    {0x060DCCEEu, 8u, 0xFFFDu, 0u},       {0x060DCD06u, 8u, 0xFFFBu, 0u},
    {0x060DCD1Eu, 8u, 0xFFF7u, 0u},       {0x060DCD34u, 8u, 0xFFEFu, 0u},
    {0x060DCD4Au, 8u, 0xFFDFu, 0u},       {0x060DCD60u, 10u, 0xFFFCu, 0u},
    {0x060DCD78u, 10u, 0xFFF3u, 0u},      {0x060DCD90u, 10u, 0xFFCFu, 0u},
    {0x060DCDA8u, 10u, 0xFF3Fu, 0u},      {0x060DCDC0u, 10u, 0xFCFFu, 0u},
    {0x060DCDD8u, 12u, 0x7FFFu, 0u},      {0x060DCE20u, 12u, 0x8FFFu, 0u},
    {0x060DCE38u, 12u, 0xFBFFu, 0u},      {0x060DCE50u, 12u, 0xFDFFu, 0u},
    {0x060DCE68u, 12u, 0xFEFFu, 0x0100u}, {0x060DCE84u, 12u, 0xFFBFu, 0u},
    {0x060DCE9Cu, 12u, 0xFFDFu, 0u},      {0x060DCEB2u, 12u, 0xFFEFu, 0u},
    {0x060DCEC8u, 12u, 0xFFF7u, 0u},      {0x060DCEDEu, 12u, 0xFFFBu, 0u},
    {0x060DCEF4u, 12u, 0xFFFDu, 0u},      {0x060DCF0Au, 12u, 0x0FFFu, 0u},
    {0x060DCF20u, 14u, 0xFFFCu, 0u},      {0x060DCF38u, 14u, 0xFFF3u, 0u},
    {0x060DCF50u, 14u, 0xFFCFu, 0u},      {0x060DCF68u, 14u, 0xFF3Fu, 0u},
    {0x060DCFAAu, 14u, 0xFCFFu, 0u},      {0x060DCFC2u, 2u, 0x0FFFu, 0u},
    {0x060DCFD8u, 2u, 0xFFFDu, 0u},       {0x060DCFEEu, 2u, 0xFFFBu, 0u},
    {0x060DD004u, 2u, 0xFFF7u, 0u},       {0x060DD01Au, 2u, 0xFFEFu, 0u},
    {0x060DD030u, 2u, 0xFFDFu, 0u},       {0x060DD046u, 2u, 0xFEFFu, 0u},
};

} // namespace thor::game
