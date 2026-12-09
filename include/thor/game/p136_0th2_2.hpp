#pragma once
/**
 * @file p136_0th2_2.hpp
 * @brief Constants for three verified P136 Master SH-2 routines in patched NTSC `0TH2.BIN`.
 * Provenance: revision `thor2_ntsc_patched_fe11d2fb`; source bodies are local AOT artifacts.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest helpers remain runtime-dispatched so existing native/fallback routing is preserved.
inline constexpr uint32_t P136_2_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P136_2_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P136_2_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P136_2_SUB_06018D5E_ADDR = 0x06018D5Eu;
inline constexpr uint32_t P136_2_SUB_06018DB4_ADDR = 0x06018DB4u;
inline constexpr uint32_t P136_2_SUB_0601B1BA_ADDR = 0x0601B1BAu;
inline constexpr uint32_t P136_2_SUB_0601B792_ADDR = 0x0601B792u;
inline constexpr uint32_t P136_2_SUB_0601BCE4_ADDR = 0x0601BCE4u;
inline constexpr uint32_t P136_2_SUB_0601C780_ADDR = 0x0601C780u;
inline constexpr uint32_t P136_2_SUB_0601C902_ADDR = 0x0601C902u;
inline constexpr uint32_t P136_2_SUB_06059D70_ADDR = 0x06059D70u;

// Guest globals and record offsets used by the translated bodies.
inline constexpr uint32_t P136_2_QUEUE_HEAD_PTR_ADDR = 0x0609650Cu;
inline constexpr uint32_t P136_2_QUEUE_COUNT_ADDR = 0x0609651Cu;
inline constexpr uint32_t P136_2_ENTITY_TABLE_ADDR = 0x06089278u;
inline constexpr uint32_t P136_2_TIMER_FLAG_ADDR = 0x060917B6u;
inline constexpr uint32_t P136_2_ENTITY_D4_OFFSET = 0xD4u;
inline constexpr uint32_t P136_2_ENTITY_STRIDE = 0x114u;
inline constexpr uint32_t P136_2_ENTITY_STATUS_OFFSET = 0x4Cu;
inline constexpr uint32_t P136_2_ENTITY_TIER_OFFSET = 0x7Eu;
inline constexpr uint32_t P136_2_ENTITY_RING_OFFSET = 0x5Cu;
inline constexpr uint32_t P136_2_RECORD_SCAN_LIMIT = 6u;

} // namespace thor::game
