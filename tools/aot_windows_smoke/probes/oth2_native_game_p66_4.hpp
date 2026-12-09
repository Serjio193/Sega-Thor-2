#pragma once
/**
 * @file oth2_native_game_p66_4.hpp
 * @brief Direct-call native overrides for P66 Packet-4 game functions (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600A47C`, `0x06010568`, `0x0602CD14`, `0x06044F00`, `0x06048234`, `0x0605C8AC`.
 * Excluded (unbalanced prologue/epilogue or unpushed r13/r14):
 * `0x0605971A`, `0x0606BB4A`, `0x06058DB6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p66_0th2_4.hpp"

namespace thor::probe {

/// @brief Wait loop polling CD status (`0x0600A47C`).
inline void p66_4_wait_cd(SH2Context& c, uint32_t ret_pc) {
    while (true) {
        uint32_t st = 0u;
        if (ld8(thor::game::P66_4_ADDR_06082E28) != 0u) {
            native_jsr(c, ret_pc, thor::game::P66_4_FUNC_060798B8);
            st = c.r[0];
        }
        if (st != 2u) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Helper for `0x0600A47C` file read (`0x0600A1EC`).
inline void p66_4_read_file(SH2Context& c, uint32_t ret_pc, uint32_t handle, uint32_t r5, uint32_t r6) {
    c.r[4] = handle;
    c.r[5] = r5;
    c.r[6] = r6;
    native_jsr(c, ret_pc, thor::game::P66_4_FUNC_0600A1EC);
}

/// @brief Helper for `0x0600A47C` transfer (`0x06004108`).
inline void p66_4_xfer(SH2Context& c, uint32_t ret_pc, uint32_t r4, uint32_t r5) {
    c.r[4] = r4;
    c.r[5] = r5;
    native_jsr(c, ret_pc, thor::game::P66_4_FUNC_06004108);
}

/// @brief Helper for `0x0600A47C` decompress (`0x0600A8A6`).
inline void p66_4_decomp(SH2Context& c, uint32_t ret_pc, uint32_t dst) {
    c.r[6] = ld32(thor::game::P66_4_ADDR_060B3D14);
    c.r[5] = thor::game::P66_4_ADDR_060D3D18;
    c.r[4] = dst;
    native_jsr(c, ret_pc, thor::game::P66_4_FUNC_0600A8A6);
}

/// @brief Native override for `0x0600A47C` (boot asset loader).
inline void p66_4_f_0600A47C(SH2Context& c) {
    c.r[15] -= 24u;
    const uint32_t frame = c.r[15];
    st32(frame + 16u, ld32(thor::game::P66_4_TBL_060821BC));
    st32(frame + 20u, ld32(thor::game::P66_4_TBL_060821BC + 4u));
    st32(frame + 4u, ld32(thor::game::P66_4_TBL_060821C4));
    st32(frame + 8u, ld32(thor::game::P66_4_TBL_060821C4 + 4u));
    st16(frame + 12u, ld16(thor::game::P66_4_TBL_060821C4 + 8u));
    c.r[4] = frame + 16u;
    native_jsr(c, 0x0600A4C8u, thor::game::P66_4_FUNC_0600A17C);
    const uint32_t handle = c.r[0];
    st32(frame, handle);
    p66_4_read_file(c, 0x0600A4D2u, handle, 0x043032ECu, 0x002BC880u);
    p66_4_read_file(c, 0x0600A4DCu, handle, 0x04681324u, thor::game::P66_4_ADDR_060B29CC);
    p66_4_read_file(c, 0x0600A4E6u, handle, 0x04800B54u, 0x002BFC80u);
    p66_4_read_file(c, 0x0600A4F0u, handle, 0x04900646u, 0x002C0880u);
    p66_4_read_file(c, 0x0600A4FAu, handle, 0x04980FD0u, 0x002C0ED0u);
    p66_4_read_file(c, 0x0600A504u, handle, 0x04A91975u, thor::game::P66_4_ADDR_060B3D18);
    st8(thor::game::P66_4_ADDR_06088B01, 1u);
    c.r[4] = ld32(frame);
    native_jsr(c, 0x0600A512u, thor::game::P66_4_FUNC_06078498);
    p66_4_xfer(c, 0x0600A518u, thor::game::P66_4_ADDR_060B3D18, thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A522u);
    p66_4_decomp(c, 0x0600A536u, 0x25C1DC00u);
    p66_4_xfer(c, 0x0600A53Cu, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A546u);
    p66_4_decomp(c, 0x0600A55Au, 0x25C1E400u);
    p66_4_xfer(c, 0x0600A560u, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A56Au);
    p66_4_decomp(c, 0x0600A57Eu, 0x25C18400u);
    p66_4_xfer(c, 0x0600A584u, ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002BC000u);
    p66_4_xfer(c, 0x0600A58Au, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060889CC);
    p66_4_xfer(c, 0x0600A590u, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A59Au);
    p66_4_decomp(c, 0x0600A5AEu, 0x25C23000u);
    p66_4_xfer(c, 0x0600A5B4u, ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002BC680u);
    p66_4_xfer(c, 0x0600A5BAu, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A5C4u);
    p66_4_decomp(c, 0x0600A5D8u, 0x25C21C00u);
    p66_4_xfer(c, 0x0600A5DEu, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A5E8u);
    p66_4_decomp(c, 0x0600A5FCu, 0x25C08400u);
    p66_4_xfer(c, 0x0600A602u, ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002C1ED0u);
    p66_4_xfer(c, 0x0600A608u, ld32(thor::game::P66_4_ADDR_060B3D0C), thor::game::P66_4_ADDR_060D3D18);
    p66_4_wait_cd(c, 0x0600A612u);
    p66_4_decomp(c, 0x0600A626u, 0x25C24400u);
    p66_4_xfer(c, 0x0600A62Cu, ld32(thor::game::P66_4_ADDR_060B3D0C), 0x002C2ED0u);
    st32(frame, thor::game::P66_4_ADDR_060D3D18);
    p66_4_xfer(c, 0x0600A634u, 0x002BFC80u, thor::game::P66_4_ADDR_060D3D18);
    c.r[15] -= 4u;
    st32(c.r[15], 80u);
    c.r[7] = 80u;
    c.r[4] = ld32(frame);
    c.r[6] = 0u;
    c.r[5] = 0u;
    native_jsr(c, 0x0600A644u, thor::game::P66_4_FUNC_06004E34);
    c.r[15] += 4u;
    p66_4_wait_cd(c, 0x0600A650u);
    c.r[15] += 24u;
}

/// @brief Helper for `0x06010568` fixed-point scale (`0x06004076`).
inline uint32_t p66_4_scale_w90(SH2Context& c, uint32_t ret_pc, uint32_t r4, uint32_t w90) {
    c.r[4] = r4;
    c.r[5] = w90;
    native_jsr(c, ret_pc, thor::game::P66_4_FUNC_06004076);
    return c.r[0];
}

/// @brief Native override for `0x06010568`.
inline void p66_4_f_06010568(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 24u;
    const uint32_t buf_b = c.r[15];
    const uint32_t buf_a = c.r[15] + 12u;
    c.r[4] = obj;
    native_jsr(c, 0x0601057Cu, thor::game::P66_4_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        c.r[15] += 24u;
        return;
    }
    st8(ld32(thor::game::P66_4_ADDR_06094F48) + 11u, 2u);
    c.r[4] = obj;
    native_jsr(c, 0x06010592u, thor::game::P66_4_FUNC_060103C2);
    if ((ld16(thor::game::P66_4_ADDR_06094F3C) & 0x10u) != 0u) {
        c.r[15] += 24u;
        return;
    }
    const uint32_t w90 = static_cast<uint32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P66_4_OFF_OBJ_WORD5A)));
    c.r[6] = 32u;
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x060105A8u, thor::game::P66_4_FUNC_06013924);
    const uint16_t state = ld16(obj + thor::game::P66_4_OFF_OBJ_WORD4C);
    const int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE5C));
    if (state == 85u) {
        st32(buf_a + 0u, p66_4_scale_w90(c, 0x060105CAu,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_4_TBL_06082446 + (dir << 2)))) << 8, w90));
        st32(buf_a + 4u, p66_4_scale_w90(c, 0x060105DCu,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_4_TBL_06082448 + (dir << 2)))) << 8, w90));
        const int32_t z_bias = 4 - static_cast<int8_t>(ld8(thor::game::P66_4_ADDR_06088705));
        st32(buf_a + 8u, p66_4_scale_w90(c, 0x060105ECu, static_cast<uint32_t>(z_bias) << 16, w90));
        st32(buf_b + 0u, p66_4_scale_w90(c, 0x060105FEu,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_4_TBL_06082466 + (dir << 1)))) << 16, w90));
        st32(buf_b + 4u, p66_4_scale_w90(c, 0x06010610u,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_4_TBL_06082467 + (dir << 1)))) << 16, w90));
        st32(buf_b + 8u, p66_4_scale_w90(c, 0x06010670u, 0x00300000u, w90));
    } else {
        st32(buf_a + 0u, p66_4_scale_w90(c, 0x06010628u,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_4_TBL_06082456 + (dir << 2)))) << 8, w90));
        st32(buf_a + 4u, p66_4_scale_w90(c, 0x0601063Au,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_4_TBL_06082458 + (dir << 2)))) << 8, w90));
        st32(buf_a + 8u, p66_4_scale_w90(c, 0x06010642u, 0x00098000u, w90));
        st32(buf_b + 0u, p66_4_scale_w90(c, 0x06010654u,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_4_TBL_0608246E + (dir << 1)))) << 16, w90));
        st32(buf_b + 4u, p66_4_scale_w90(c, 0x0601066Au,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_4_TBL_0608246F + (dir << 1)))) << 16, w90));
        st32(buf_b + 8u, p66_4_scale_w90(c, 0x06010670u, 0x005C0000u, w90));
    }
    c.r[7] = 2u;
    c.r[6] = buf_b;
    c.r[5] = buf_a;
    c.r[4] = obj;
    native_jsr(c, 0x0601067Cu, thor::game::P66_4_FUNC_0601045C);
    c.r[6] = (ld16(obj + thor::game::P66_4_OFF_OBJ_WORD4C) == 85u) ? 79u : 81u;
    c.r[5] = 52u;
    c.r[4] = obj;
    native_jsr(c, 0x06010692u, thor::game::P66_4_FUNC_0600B204);
    c.r[15] += 24u;
}

/// @brief Native override for `0x0602CD14`.
inline void p66_4_f_0602CD14(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 8u;
    const uint32_t frame = c.r[15];
    c.r[4] = obj;
    native_jsr(c, 0x0602CD2Au, thor::game::P66_4_FUNC_0602B678);
    if (c.r[0] != 0u) {
        c.r[15] += 8u;
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD52)) == 20 &&
        (ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE05) & 4u) != 0u) {
        uint32_t ptr = ld32(sub + 12u);
        st32(frame, ptr);
        st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P66_4_OFF_OBJ_VEL_X32)) >> 1));
        st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P66_4_OFF_OBJ_VEL_Y32)) >> 1));
        st32(sub + 24u, 0x00060000u);
        const int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE5C));
        const uint32_t tbl = thor::game::P66_4_TBL_06085470 + static_cast<uint32_t>(static_cast<int8_t>(dir * 12));
        const uint32_t w88 = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58)));
        c.r[5] = w88;
        c.r[4] = ld32(tbl);
        native_jsr(c, 0x0602CD74u, thor::game::P66_4_FUNC_06004076);
        st32(sub + 28u, c.r[0]);
        c.r[5] = w88;
        c.r[4] = ld32(tbl + 4u);
        native_jsr(c, 0x0602CD8Eu, thor::game::P66_4_FUNC_06004076);
        st32(sub + 32u, c.r[0]);
        c.r[5] = w88;
        c.r[4] = ld32(tbl + 8u);
        native_jsr(c, 0x0602CDA8u, thor::game::P66_4_FUNC_06004076);
        st32(sub + 36u, c.r[0]);
        bool ok = true;
        if (static_cast<int16_t>(ld16(ptr)) != -1) {
            native_jsr(c, 0x0602CDB8u, thor::game::P66_4_FUNC_060138C0);
            ptr = c.r[0];
            st32(frame, ptr);
            ok = (ptr != 0u);
        }
        if (ok) {
            const uint8_t p97 = ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61);
            c.r[15] -= 16u;
            st32(c.r[15] + 0u, 90u);
            st32(c.r[15] + 4u, obj + thor::game::P66_4_OFF_OBJ_POS_X);
            st32(c.r[15] + 8u, sub + 16u);
            st32(c.r[15] + 12u, sub + 28u);
            st16(frame + 4u, p97);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58)));
            c.r[4] = (static_cast<uint32_t>(p97) << 5) + 0x00C0u;
            native_jsr(c, 0x0602CDFCu, thor::game::P66_4_FUNC_0600406C);
            c.r[7] = (static_cast<uint32_t>(p97) << 3) + 8u;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = ld32(frame);
            native_jsr(c, 0x0602CE08u, thor::game::P66_4_FUNC_06013A86);
            c.r[15] += 16u;
            const uint32_t target = ld32(frame);
            const uint16_t cur_w88 = ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58);
            st16(target + thor::game::P66_4_OFF_OBJ_WORD5A, cur_w88);
            st16(target + thor::game::P66_4_OFF_OBJ_WORD58, cur_w88);
        }
    }
    if ((ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE05) & 1u) != 0u) {
        st16(obj + thor::game::P66_4_OFF_OBJ_WORD7E, 21u);
        st16(obj + thor::game::P66_4_OFF_OBJ_WORD4C, 0u);
    }
    c.r[15] += 8u;
}

/// @brief Native override for `0x06044F00`.
inline void p66_4_f_06044F00(SH2Context& c) {
    const uint32_t parent = c.r[4];
    const uint32_t child = ld32(parent + thor::game::P66_4_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(ld16(child)) != -1) {
        return;
    }
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) | 9u);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE06, ld8(child + thor::game::P66_4_OFF_OBJ_BYTE06) & 0xFBu);
    c.r[5] = child;
    c.r[4] = parent;
    native_jsr(c, 0x06044F2Au, thor::game::P66_4_FUNC_06019386);
    c.r[6] = 0x002FDAB4u;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    native_jsr(c, 0x06044F34u, thor::game::P66_4_FUNC_06019A34);
    c.r[5] = 0u;
    c.r[4] = child;
    native_jsr(c, 0x06044F3Cu, thor::game::P66_4_FUNC_0600B1E6);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) & 0xEFu);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE5F, 5u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD26, 2u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD28, 2u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD58, 24u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD5A, 24u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD74, 16u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD72, ld16(child + thor::game::P66_4_OFF_OBJ_WORD74));
    st16(child + thor::game::P66_4_OFF_OBJ_WORD02, 0x0100u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD7E, 8u);
    st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, 0u);
    st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, 0u);
    st32(child + thor::game::P66_4_OFF_OBJ_VEL_Z, 0u);
    const int8_t dir = static_cast<int8_t>(ld8(parent + thor::game::P66_4_OFF_OBJ_BYTE5C));
    const int32_t vel = thor::game::p66_4_dir_vel(ld8(parent + thor::game::P66_4_OFF_OBJ_BYTE61));
    switch (dir) {
        case 0: st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(-vel)); break;
        case 1: st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vel)); break;
        case 2: st32(child + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vel)); break;
        case 3: st32(child + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(-vel)); break;
        default: break;
    }
}

/// @brief Native override for `0x06048234`.
inline void p66_4_f_06048234(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_4_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0604824Au, thor::game::P66_4_FUNC_0600E380);
    c.r[4] = obj;
    native_jsr(c, 0x0604824Eu, thor::game::P66_4_FUNC_06048608);
    c.r[5] = 0x00020000u;
    c.r[4] = obj;
    native_jsr(c, 0x06048254u, thor::game::P66_4_FUNC_06048640);
    c.r[4] = obj;
    native_jsr(c, 0x06048258u, thor::game::P66_4_FUNC_0604867A);
    const uint8_t p97 = ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61);
    const int16_t w88 = static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD58));
    const int32_t spd = thor::game::p66_4_calc_speed(p97, w88);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x060482A0u, thor::game::P66_4_FUNC_06077988);
    const int32_t cos_val = static_cast<int32_t>(c.r[0]);
    const int32_t vx = (cos_val * spd) >> 4;
    st32(obj + thor::game::P66_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
    c.r[0] = static_cast<uint32_t>(cos_val + 112);
    c.r[1] = static_cast<uint32_t>(173 * spd);
    native_jsr(c, 0x060482FCu, thor::game::P66_4_FUNC_0606DD04);
    const int32_t div_res = static_cast<int32_t>(c.r[0]);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x06048304u, thor::game::P66_4_FUNC_06077948);
    const int32_t vy = (static_cast<int32_t>(c.r[0]) * div_res) >> 4;
    st32(obj + thor::game::P66_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    st32(obj + thor::game::P66_4_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P66_4_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    st32(obj + thor::game::P66_4_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P66_4_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x0605C8AC`.
inline void p66_4_f_0605C8AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_4_OFF_SUBSTRUCT_D4;
    if ((ld16(thor::game::P66_4_ADDR_06088B0A) & 0x1Fu) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 103u;
        c.r[4] = obj;
        native_jsr(c, 0x0605C8CAu, thor::game::P66_4_FUNC_06013924);
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P66_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 32u;
    c.r[4] = thor::game::P66_4_ADDR_06088D14;
    native_jsr(c, 0x0605C8E2u, thor::game::P66_4_FUNC_06013924);
    st16(obj + thor::game::P66_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(ld16(sub + 20u) + 24u));
    st16(obj + thor::game::P66_4_OFF_OBJ_WORD7E, 15u);
    st16(sub + 18u, 60u);
    const int16_t hp = static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD72));
    const int16_t max_hp = static_cast<int16_t>(ld16(obj + thor::game::P66_4_OFF_OBJ_WORD74));
    bool ge_div3 = false;
    if (hp < ((static_cast<int32_t>(max_hp) + (max_hp < 0 ? 1 : 0)) >> 1)) {
        c.r[0] = 3u;
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(max_hp));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(hp));
        native_jsr(c, 0x0605C918u, thor::game::P66_4_FUNC_0606DD04);
        ge_div3 = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]));
    }
    st16(obj + thor::game::P66_4_OFF_OBJ_WORD80, thor::game::p66_4_hp_timer(hp, max_hp, ge_div3));
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0605C95Eu, thor::game::P66_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x0605C96Cu, thor::game::P66_4_FUNC_06019386);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE1E, 1u);
    st32(child + thor::game::P66_4_OFF_OBJ_LONG_B0, 0u);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE07, ld8(child + thor::game::P66_4_OFF_OBJ_BYTE07) | 0x19u);
    st8(child + thor::game::P66_4_OFF_OBJ_BYTE06, ld8(child + thor::game::P66_4_OFF_OBJ_BYTE06) | 28u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD26, 3u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD28, 2u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD7E, 21u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD4C, 28u);
    st16(child + thor::game::P66_4_OFF_OBJ_POS_X32,
        static_cast<uint16_t>(ld16(child + thor::game::P66_4_OFF_OBJ_POS_X32) - 14u));
    st16(child + thor::game::P66_4_OFF_OBJ_POS_Y32,
        static_cast<uint16_t>(ld16(child + thor::game::P66_4_OFF_OBJ_POS_Y32) + 30u));
    st16(child + thor::game::P66_4_OFF_OBJ_WORD34,
        static_cast<uint16_t>(ld16(child + thor::game::P66_4_OFF_OBJ_WORD34) + 30u));
    const uint16_t val = static_cast<uint16_t>((static_cast<uint32_t>(ld8(obj + thor::game::P66_4_OFF_OBJ_BYTE61)) << 3) + 0x0100u);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD5A, val);
    st16(child + thor::game::P66_4_OFF_OBJ_WORD58, val);
}

/// @brief Dispatch P66 Packet-4 native overrides (`6` wired functions).
inline bool handle_p66_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600A47Cu: p66_4_f_0600A47C(c); return true;
        case 0x06010568u: p66_4_f_06010568(c); return true;
        case 0x0602CD14u: p66_4_f_0602CD14(c); return true;
        case 0x06044F00u: p66_4_f_06044F00(c); return true;
        case 0x06048234u: p66_4_f_06048234(c); return true;
        case 0x0605C8ACu: p66_4_f_0605C8AC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
