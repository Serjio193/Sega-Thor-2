#pragma once
/**
 * @file p52_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P52 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E4C9C`, `0x002EBC24`, `0x06004000`, `0x0603DA90`, `0x06040D28`,
 * `0x0604749C`, `0x06047A68`, `0x0605D3F6`, `0x06065AB4`, `0x06065D74`,
 * `0x0606A9C0`, `0x0606B802`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P52_4_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD0C     = 0x0Cu;       ///< Signed 16-bit field (`+12`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X position (`+16`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y position (`+20`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_ACC_X      = 0x38u;       ///< 32-bit X accum (`+56`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_ACC_Y      = 0x3Cu;       ///< 32-bit Y accum (`+60`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X velocity (`+64`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y velocity (`+68`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit direction (`+92`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit field (`+97`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`) in actor/object.
inline constexpr uint32_t P52_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P52_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.

inline constexpr uint32_t P52_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action/state helper.
inline constexpr uint32_t P52_4_FUNC_060180B8      = 0x060180B8u; ///< Object flag/init tail-call.
inline constexpr uint32_t P52_4_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target/check helper.
inline constexpr uint32_t P52_4_FUNC_0601A7C0      = 0x0601A7C0u; ///< Actor transition helper.
inline constexpr uint32_t P52_4_FUNC_0601A994      = 0x0601A994u; ///< Actor cleanup helper.
inline constexpr uint32_t P52_4_FUNC_0601A9D0      = 0x0601A9D0u; ///< Actor condition helper.
inline constexpr uint32_t P52_4_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x002E4C9C: TH2.LOW resource load, decompress & VRAM transfer ---
inline constexpr uint32_t P52_4_STR_002ECDD8       = 0x002ECDD8u; ///< File name pointer in `0x002E4C9C`.
inline constexpr uint32_t P52_4_ADDR_06082E0C      = 0x06082E0Cu; ///< Progress/stage byte (`40` -> `99`).
inline constexpr uint32_t P52_4_ADDR_060B3D18      = 0x060B3D18u; ///< Compressed load buffer.
inline constexpr uint32_t P52_4_ADDR_060D3D18      = 0x060D3D18u; ///< Decompressed staging buffer.
inline constexpr uint32_t P52_4_ADDR_060B3D0C      = 0x060B3D0Cu; ///< Secondary source pointer.
inline constexpr uint32_t P52_4_ADDR_060B3D14      = 0x060B3D14u; ///< Transfer size pointer.
inline constexpr uint32_t P52_4_VRAM_25C1E400      = 0x25C1E400u; ///< VDP1 VRAM destination.
inline constexpr uint32_t P52_4_MAGIC_04A91975     = 0x04A91975u; ///< File size/key passed in `r5`.
inline constexpr uint32_t P52_4_FUNC_0600A17C      = 0x0600A17Cu; ///< File open helper.
inline constexpr uint32_t P52_4_FUNC_0600A1EC      = 0x0600A1ECu; ///< File read helper.
inline constexpr uint32_t P52_4_FUNC_06078498      = 0x06078498u; ///< File close helper.
inline constexpr uint32_t P52_4_FUNC_06004108      = 0x06004108u; ///< Decompression helper.
inline constexpr uint32_t P52_4_FUNC_0600A962      = 0x0600A962u; ///< DMA/VDP busy poll (`== 2`).
inline constexpr uint32_t P52_4_FUNC_0600A8A6      = 0x0600A8A6u; ///< VRAM DMA tail-call.
inline constexpr uint32_t P52_4_RET_002E4CAA       = 0x002E4CAAu; ///< Return PC after `0x0600A17C`.
inline constexpr uint32_t P52_4_RET_002E4CBC       = 0x002E4CBCu; ///< Return PC after `0x0600A1EC`.
inline constexpr uint32_t P52_4_RET_002E4CC8       = 0x002E4CC8u; ///< Return PC after `0x06078498`.
inline constexpr uint32_t P52_4_RET_002E4CD4       = 0x002E4CD4u; ///< Return PC after `0x06004108` #1.
inline constexpr uint32_t P52_4_RET_002E4CDE       = 0x002E4CDEu; ///< Return PC after `0x06004108` #2.
inline constexpr uint32_t P52_4_RET_002E4CE4       = 0x002E4CE4u; ///< Return PC after `0x0600A962`.

// --- 0x002EBC24: TH2.LOW actor state script `0x002FDB44` ---
inline constexpr uint32_t P52_4_ADDR_002FDB44      = 0x002FDB44u; ///< Script/callback table in `0x002EBC24`.
inline constexpr uint32_t P52_4_RET_002EBC3A       = 0x002EBC3Au; ///< Return PC after `0x0600B1E6`.
inline constexpr uint32_t P52_4_RET_002EBC54       = 0x002EBC54u; ///< Return PC after `0x060180B8`.

// --- 0x06004000: 0TH2.BIN CRT0 entry (BSS clear, data copy, main `0x06004254`) ---
inline constexpr uint32_t P52_4_PTR_BSS_START      = 0x06081C10u; ///< Pointer to BSS start.
inline constexpr uint32_t P52_4_PTR_BSS_END        = 0x06081C14u; ///< Pointer to BSS end.
inline constexpr uint32_t P52_4_ADDR_DATA_DST      = 0x06081C08u; ///< Initialized data destination.
inline constexpr uint32_t P52_4_ADDR_DATA_SRC      = 0x06081C04u; ///< Initialized data source.
inline constexpr uint32_t P52_4_ADDR_DATA_END      = 0x06081C0Cu; ///< Initialized data end.
inline constexpr uint32_t P52_4_MMIO_FFFFFE08      = 0xFFFFFF08u; ///< SH-2 Tier-2/WDT/init 16-bit write (`1`).
inline constexpr uint32_t P52_4_FUNC_06004254      = 0x06004254u; ///< Main game entry point.
inline constexpr uint32_t P52_4_RET_06004040       = 0x06004040u; ///< Return PC after `0x06004254`.

// --- 0x0603DA90 / 0x06040D28 / 0x0604749C / 0x06047A68 ---
inline constexpr uint32_t P52_4_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle-between-points helper.
inline constexpr uint32_t P52_4_RET_0603DAB0       = 0x0603DAB0u; ///< Return PC after `0x0601B44C`.
inline constexpr uint32_t P52_4_FUNC_0603C274      = 0x0603C274u; ///< Chase/motion helper.
inline constexpr uint32_t P52_4_RET_0603DABA       = 0x0603DABAu; ///< Return PC after `0x0603C274`.
inline constexpr uint32_t P52_4_SPEED_00019B00     = 0x00019B00u; ///< Fixed-point speed in `0x0603DA90`.
inline constexpr uint32_t P52_4_ADDR_060859A0      = 0x060859A0u; ///< Script/callback table in `0x0603DA90`.
inline constexpr uint32_t P52_4_RET_0603DAC4       = 0x0603DAC4u; ///< Return PC after `0x0601BF98`.
inline constexpr uint32_t P52_4_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir byte helper.
inline constexpr uint32_t P52_4_RET_0603DADC       = 0x0603DADCu; ///< Return PC after `0x0601B18C`.

inline constexpr uint32_t P52_4_FUNC_0601CE64      = 0x0601CE64u; ///< Action helper in `0x06040D28`.
inline constexpr uint32_t P52_4_RET_06040D54       = 0x06040D54u; ///< Return PC after `0x0601CE64`.
inline constexpr uint32_t P52_4_ADDR_06085A3C      = 0x06085A3Cu; ///< Script/callback table in `0x06040D28`.
inline constexpr uint32_t P52_4_RET_06040D5E       = 0x06040D5Eu; ///< Return PC after `0x0601BF98`.

inline constexpr uint32_t P52_4_RET_060474BE       = 0x060474BEu; ///< Return PC after `0x0601A4C6`.
inline constexpr uint32_t P52_4_FUNC_0606BEAC      = 0x0606BEACu; ///< 2D distance helper in `0x0604749C`.
inline constexpr uint32_t P52_4_RET_060474D8       = 0x060474D8u; ///< Return PC after `0x0606BEAC`.
inline constexpr int32_t  P52_4_DIST_C8            = 0xC8;        ///< Distance threshold (`200`) in `0x0604749C`.

inline constexpr uint32_t P52_4_FUNC_06013924      = 0x06013924u; ///< Object action helper in `0x06047A68`.
inline constexpr uint32_t P52_4_RET_06047A8A       = 0x06047A8Au; ///< Return PC after `0x06013924`.

// --- 0x0605D3F6 / 0x06065AB4 / 0x06065D74 / 0x0606A9C0 / 0x0606B802 ---
inline constexpr uint32_t P52_4_FUNC_06018AFE      = 0x06018AFEu; ///< State query in `0x0605D3F6`.
inline constexpr uint32_t P52_4_RET_0605D406       = 0x0605D406u; ///< Return PC after `0x06018AFE`.

inline constexpr uint32_t P52_4_RET_06065AC8       = 0x06065AC8u; ///< Return PC after `0x0601A994`.
inline constexpr uint32_t P52_4_RET_06065AE2       = 0x06065AE2u; ///< Return PC after `0x0601A9D0`.
inline constexpr uint32_t P52_4_PTR_06088AF8       = 0x06088AF8u; ///< Active target pointer.
inline constexpr uint32_t P52_4_ADDR_06088AFC      = 0x06088AFCu; ///< Active target lock flag.
inline constexpr uint32_t P52_4_FUNC_06065610      = 0x06065610u; ///< Tail-call target in `0x06065AB4`.

inline constexpr uint32_t P52_4_RET_06065DA8       = 0x06065DA8u; ///< Return PC 1 after `0x0600B1E6`.
inline constexpr uint32_t P52_4_RET_06065DC0       = 0x06065DC0u; ///< Return PC 2 after `0x0600B1E6`.

inline constexpr uint32_t P52_4_RET_0606A9DC       = 0x0606A9DCu; ///< Return PC after `0x0601A994`.
inline constexpr uint32_t P52_4_RET_0606A9F0       = 0x0606A9F0u; ///< Return PC after `0x0601A9D0`.
inline constexpr uint32_t P52_4_FUNC_060181E4      = 0x060181E4u; ///< State update in `0x0606A9C0`.
inline constexpr uint32_t P52_4_RET_0606A9FE       = 0x0606A9FEu; ///< Return PC after `0x060181E4`.
inline constexpr uint32_t P52_4_RET_0606AA06       = 0x0606AA06u; ///< Return PC after `0x0601A7C0`.
inline constexpr uint32_t P52_4_FUNC_060699A4      = 0x060699A4u; ///< Tail-call target in `0x0606A9C0`.

inline constexpr uint32_t P52_4_FUNC_0606BA7E      = 0x0606BA7Eu; ///< Sub-check in `0x0606B802`.
inline constexpr uint32_t P52_4_RET_0606B82A       = 0x0606B82Au; ///< Return PC after `0x0606BA7E`.
inline constexpr uint32_t P52_4_FUNC_06018250      = 0x06018250u; ///< Condition check in `0x0606B802`.
inline constexpr uint32_t P52_4_RET_0606B838       = 0x0606B838u; ///< Return PC after `0x06018250`.
inline constexpr uint32_t P52_4_ADDR_06086494      = 0x06086494u; ///< Script/callback table in `0x0606B802`.

} // namespace thor::game
