#pragma once
/**
 * @file p130_0th2_1.hpp
 * @brief Guest entry points and address contracts for P130 packet 1.
 *
 * Scope: Master SH-2 functions from patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Canonical AOT sources: p_0th2_004.cpp:2997, p_0th2_005.cpp:2456, p_0th2_009.cpp:1488.
 * Constants are Saturn guest addresses/offsets, never host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest table-operation entry in patched `0TH2.BIN`.
inline constexpr uint32_t P130_1_FUNC_060161CC = 0x060161CCu;
/// @brief Guest record-update entry in patched `0TH2.BIN`.
inline constexpr uint32_t P130_1_FUNC_06019AB0 = 0x06019AB0u;
/// @brief Guest actor-scan entry in patched `0TH2.BIN`.
inline constexpr uint32_t P130_1_FUNC_06029D18 = 0x06029D18u;
/// @brief Guest halfword index table read by `0x060161CC`.
inline constexpr uint32_t P130_1_INDEX_TABLE = 0x060954DCu;
/// @brief Guest halfword value table read by `0x060161CC`.
inline constexpr uint32_t P130_1_VALUE_TABLE = 0x06095350u;
/// @brief Guest cursor word advanced by `0x06019AB0`.
inline constexpr uint32_t P130_1_RECORD_CURSOR = 0x0609651Cu;
/// @brief Guest record pointer used by `0x06019AB0`.
inline constexpr uint32_t P130_1_RECORD_POINTER = 0x0609650Cu;
/// @brief Guest actor table scanned by `0x06029D18`.
inline constexpr uint32_t P130_1_ACTOR_TABLE = 0x06088D14u;
/// @brief Guest actor record stride in bytes.
inline constexpr uint32_t P130_1_ACTOR_STRIDE = 0x114u;
/// @brief Fixed helper target called by `0x06029D18`.
inline constexpr uint32_t P130_1_HELPER_060182CA = 0x060182CAu;
/// @brief Fixed helper target called by `0x06029D18`.
inline constexpr uint32_t P130_1_HELPER_060193A6 = 0x060193A6u;
/// @brief Fixed helper target called by `0x06029D18`.
inline constexpr uint32_t P130_1_HELPER_0606BEAC = 0x0606BEACu;

} // namespace thor::game
