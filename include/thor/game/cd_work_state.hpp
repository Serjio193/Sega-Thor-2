#pragma once

/// @file cd_work_state.hpp
/// @brief Portable C++20 recovery of 0TH2.BIN `0x06088648` work-handle helper functions
///        (`f_0607F316`, `f_0607F7C4`, `f_0607FC66`, `f_06080728`).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN.

#include <cstdint>

namespace thor::game {

/// Minimal host-side view of the `0x06088648` work structure fields observed in 0TH2.BIN.
struct CdWorkHandleSlice {
    uint32_t active_flag_30 = 0;   ///< Offset `+0x30` (48): non-zero when entry is active.
    uint32_t target_id_38 = 0;     ///< Offset `+0x38` (56): active target identifier.
    uint32_t field_3C = 0;         ///< Offset `+0x3C` (60): updated by `f_0607FC66`.
    uint32_t field_4C = 0;         ///< Offset `+0x4C` (76): updated by `f_06080728`.
    uint32_t field_50 = 0;         ///< Offset `+0x50` (80): updated by `f_06080728`.
    uint32_t slot_348 = 0;         ///< Offset `+0x348`: zero when slot is free.
};

/// Return true if `work.active_flag_30 != 0` and `work.target_id_38 == target_id`.
/// Mirrors 0TH2.BIN `f_0607F316`.
[[nodiscard]] constexpr bool is_cd_work_target_active(const CdWorkHandleSlice& work, uint32_t target_id) noexcept {
    return (work.active_flag_30 != 0u) && (work.target_id_38 == target_id);
}

/// Return true if `work.slot_348 == 0` (slot is available).
/// Mirrors 0TH2.BIN `f_0607F7C4`.
[[nodiscard]] constexpr bool is_cd_work_slot_348_free(const CdWorkHandleSlice& work) noexcept {
    return work.slot_348 == 0u;
}

/// Store `value` into `work.field_3C` (offset `+0x3C`).
/// Mirrors 0TH2.BIN `f_0607FC66`.
constexpr void set_cd_work_field_3C(CdWorkHandleSlice& work, uint32_t value) noexcept {
    work.field_3C = value;
}

/// Store `val_4C` and `val_50` into `work.field_4C` and `work.field_50`.
/// Mirrors 0TH2.BIN `f_06080728`.
constexpr void set_cd_work_pair_4C_50(CdWorkHandleSlice& work, uint32_t val_4C, uint32_t val_50) noexcept {
    work.field_4C = val_4C;
    work.field_50 = val_50;
}

/// Minimal host-side view of the 0TH2.BIN stream/file-object handle (`f_0607D8D6`, `f_0607D8E2`,
/// `f_0607E178`, `f_0607E184`).
struct StreamObjSlice {
    uint32_t field_00 = 0;   ///< Offset `+0x00` (0).
    uint32_t field_04 = 0;   ///< Offset `+0x04` (4).
    uint32_t field_08 = 0;   ///< Offset `+0x08` (8).
    uint32_t field_24 = 0;   ///< Offset `+0x24` (36).
    uint32_t field_28 = 0;   ///< Offset `+0x28` (40).
    uint32_t field_2C = 0;   ///< Offset `+0x2C` (44).
    uint32_t field_38 = 0;   ///< Offset `+0x38` (56).
};

/// Swap `obj.field_38` with `next_38`, clear `field_24` and `field_28`, and return previous `field_38`.
/// Mirrors 0TH2.BIN `f_0607D8D6`.
[[nodiscard]] constexpr uint32_t swap_stream_field_38_and_reset_0607D8D6(StreamObjSlice& obj, uint32_t next_38) noexcept {
    const uint32_t prev = obj.field_38;
    obj.field_38 = next_38;
    obj.field_24 = 0u;
    obj.field_28 = 0u;
    return prev;
}

/// Set `obj.field_2C` (`+44`). Mirrors 0TH2.BIN `f_0607D8E2`.
constexpr void set_stream_field_2C_0607D8E2(StreamObjSlice& obj, uint32_t val) noexcept {
    obj.field_2C = val;
}

/// Initialize `field_00`, `field_04`, `field_2C` and clear `field_08`. Mirrors 0TH2.BIN `f_0607E178`.
constexpr void init_stream_obj_0607E178(StreamObjSlice& obj, uint32_t f00, uint32_t f04, uint32_t f2C) noexcept {
    obj.field_00 = f00;
    obj.field_04 = f04;
    obj.field_2C = f2C;
    obj.field_08 = 0u;
}

/// Set sub-object (`+108`) fields `field_24`, `field_28`, and `field_38 = 4`. Mirrors 0TH2.BIN `f_0607E184`.
constexpr void set_stream_subobj_0607E184(StreamObjSlice& subobj, uint32_t f28, uint32_t f24) noexcept {
    subobj.field_24 = f24;
    subobj.field_28 = f28;
    subobj.field_38 = 4u;
}

} // namespace thor::game
