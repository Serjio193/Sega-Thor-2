/// @file test_standalone_hle.cpp
/// @brief Verification tests for SaturnKit-free StandaloneRuntime HLE bridges (GFS, BUP, SMPC, TH2.LOW thunks, OGG).

#include "thor/runtime/standalone_runtime.hpp"
#include "tests/hw/test_ogg_fixture.hpp"
#include "tests/sh2/test_framework.hpp"

#include <chrono>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

namespace fs = std::filesystem;

namespace {

fs::path make_temp_dir(const char* tag) {
    const auto stamp = std::chrono::steady_clock::now().time_since_epoch().count();
    fs::path dir = fs::temp_directory_path() / ("thor2_" + std::string(tag) + "_" + std::to_string(stamp));
    fs::create_directories(dir);
    return dir;
}

void write_guest_cstr(thor::runtime::StandaloneRuntime& rt, uint32_t addr, const char* s) {
    uint32_t i = 0u;
    do {
        rt.write8(addr + i, static_cast<uint8_t>(s[i]));
    } while (s[i++] != '\0');
}

void test_gfs_hle_in_standalone_runtime() {
    const fs::path data_dir = make_temp_dir("std_gfs");
    {
        std::ofstream f(data_dir / "HERO.BIN", std::ios::binary);
        const uint8_t payload[8] = {0xDEu, 0xADu, 0xBEu, 0xEFu, 0x11u, 0x22u, 0x33u, 0x44u};
        f.write(reinterpret_cast<const char*>(payload), sizeof(payload));
    }

    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    THOR_ASSERT(rt.mount_data_directory(data_dir.string()));

    // 1. GFS_Init(open_max=8, work=0x06040000, dirtbl=0x06041000) -> 0x0607817C
    rt.master_cpu().pc = 0x0607817Cu;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = 8u;
    rt.master_cpu().r[5] = 0x06040000u;
    rt.master_cpu().r[6] = 0x06041000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) >= 1);

    // 2. GFS_NameToId("HERO.BIN") -> 0x06078358
    write_guest_cstr(rt, 0x06042000u, "HERO.BIN");
    rt.master_cpu().pc = 0x06078358u;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = 0x06042000u;
    THOR_ASSERT(rt.step());
    const int32_t fid = static_cast<int32_t>(rt.master_cpu().r[0]);
    THOR_ASSERT(fid >= 0);

    // 3. GFS_Load(fid, ofs=0, buf=0x002DA000, bsize=8) -> 0x060786FA
    rt.master_cpu().pc = 0x060786FAu;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = static_cast<uint32_t>(fid);
    rt.master_cpu().r[5] = 0u;
    rt.master_cpu().r[6] = 0x002DA000u;
    rt.master_cpu().r[7] = 8u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 8u);
    THOR_ASSERT(rt.read32(0x002DA000u) == 0xDEADBEEFu);
    THOR_ASSERT(rt.read32(0x002DA004u) == 0x11223344u);
    THOR_ASSERT(rt.bios_state().gfs_calls == 3u);
    THOR_ASSERT(rt.metrics().hle_calls == 3u);

    fs::remove_all(data_dir);
}

void test_bup_bios_and_smpc_input() {
    const fs::path save_dir = make_temp_dir("std_bup");
    {
        thor::runtime::StandaloneRuntime rt;
        rt.boot();
        THOR_ASSERT(rt.mount_save_directory(save_dir.string()));

        // BIOS BUP_Init (0x06000358) & BIOS SetInt VBO (0x06000800)
        rt.master_cpu().pc = 0x06000800u;
        rt.master_cpu().pr = 0x06004000u;
        rt.master_cpu().r[4] = 0x41u;
        rt.master_cpu().r[5] = 0x0606F000u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.bios_state().vblank_out_handler == 0x0606F000u);

        rt.master_cpu().pc = 0x06000358u;
        rt.master_cpu().pr = 0x06004000u;
        rt.master_cpu().r[4] = 0x06044000u;
        rt.master_cpu().r[5] = 0x06048000u;
        rt.master_cpu().r[6] = 0x0604C000u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.master_cpu().r[0] == 0u);

        // Build BupDir entry at 0x06050000: filename "THOR2SAVE00" (11 chars + NUL), datasize=4
        write_guest_cstr(rt, 0x06050000u, "THOR2SAVE00");
        rt.write8(0x0605000Cu + 0u, 'O');
        rt.write32(0x0605001Eu, 4u);
        rt.write32(0x06051000u, 0xCAFEBABEu);

        // BUP_Write (idx=4 -> 0x06000A50): device=0, dir=0x06050000, data=0x06051000, mode=0
        rt.master_cpu().pc = 0x06000A50u;
        rt.master_cpu().pr = 0x06004000u;
        rt.master_cpu().r[4] = 0u;
        rt.master_cpu().r[5] = 0x06050000u;
        rt.master_cpu().r[6] = 0x06051000u;
        rt.master_cpu().r[7] = 0u;
        THOR_ASSERT(rt.step());
        THOR_ASSERT(rt.master_cpu().r[0] == 0u);

        // SMPC pad input (START held) & host RTC readout
        rt.native_system().input().set_buttons(0u, thor::hw::PadButton::START);
        rt.write8(0x00100001u, 0x00u);
        rt.write8(0x0010001Fu, 0x10u);
        THOR_ASSERT(rt.read8(0x00100021u) == 0xF1u);
        THOR_ASSERT(rt.read8(0x00100025u) == 0xF7u);

        rt.write8(0x00100001u, 0x01u);
        rt.write8(0x0010001Fu, 0x10u);
        THOR_ASSERT(rt.read8(0x00100021u) == 0x20u); // 20xx century BCD
    }

    // Re-open in fresh StandaloneRuntime and verify host .bup persistence
    thor::runtime::StandaloneRuntime rt2;
    rt2.boot();
    THOR_ASSERT(rt2.mount_save_directory(save_dir.string()));
    rt2.master_cpu().pc = 0x06000358u;
    rt2.master_cpu().pr = 0x06004000u;
    rt2.master_cpu().r[4] = 0x06044000u;
    rt2.master_cpu().r[5] = 0x06048000u;
    rt2.master_cpu().r[6] = 0x0604C000u;
    THOR_ASSERT(rt2.step());

    write_guest_cstr(rt2, 0x06050000u, "THOR2SAVE00");
    rt2.master_cpu().pc = 0x06000A54u; // BUP_Read (idx=5)
    rt2.master_cpu().pr = 0x06004000u;
    rt2.master_cpu().r[4] = 0u;
    rt2.master_cpu().r[5] = 0x06050000u;
    rt2.master_cpu().r[6] = 0x06052000u;
    THOR_ASSERT(rt2.step());
    THOR_ASSERT(rt2.master_cpu().r[0] == 0u);
    THOR_ASSERT(rt2.read32(0x06052000u) == 0xCAFEBABEu);

    fs::remove_all(save_dir);
}

void test_th2low_export_thunk_l1_equivalence() {
    auto setup_thunk = [](thor::runtime::StandaloneRuntime& rt, bool hle_on) {
        rt.boot();
        rt.set_hle_bridge_enabled(hle_on);
        // SET06.BIN exact TH2.LOW export thunk @ 0x060F968C:
        //   D28A (MOV.L @(0x8A*4,PC), R2 -> 0x060F98B8), 6322 (MOV.L @R2, R3), 432B (JMP @R3), 0009 (NOP)
        rt.write16(0x060F968Cu, 0xD28Au);
        rt.write16(0x060F968Eu, 0x6322u);
        rt.write16(0x060F9690u, 0x432Bu);
        rt.write16(0x060F9692u, 0x0009u);
        rt.write32(0x060F98B8u, 0x002E2004u);
        rt.write32(0x002E2004u, 0x06015332u);
        rt.master_cpu().pc = 0x060F968Cu;
    };

    thor::runtime::StandaloneRuntime rt_hle;
    thor::runtime::StandaloneRuntime rt_ref;
    setup_thunk(rt_hle, true);
    setup_thunk(rt_ref, false);

    THOR_ASSERT(rt_hle.step());
    for (int i = 0; i < 4; ++i) THOR_ASSERT(rt_ref.step());

    THOR_ASSERT(rt_hle.master_cpu() == rt_ref.master_cpu());
    THOR_ASSERT(rt_hle.master_cpu().pc == 0x06015332u);
    THOR_ASSERT(rt_hle.master_cpu().r[2] == 0x002E2004u);
    THOR_ASSERT(rt_hle.master_cpu().r[3] == 0x06015332u);
    THOR_ASSERT(rt_hle.bios_state().th2low_thunk_calls == 1u);
}

void test_streaming_ogg_in_run_frame() {
    const fs::path audio_dir = make_temp_dir("std_ogg");
    fs::create_directories(audio_dir / "bgm");
    {
        std::ofstream ogg(audio_dir / "bgm" / "bgm_00.ogg", std::ios::binary);
        ogg.write(reinterpret_cast<const char*>(kTestSineOggBytes.data()),
                  static_cast<std::streamsize>(kTestSineOggBytes.size()));
    }

    {
        thor::runtime::StandaloneRuntime rt;
        rt.boot();
        THOR_ASSERT(rt.enable_audio_directory(audio_dir.string()));
        THOR_ASSERT(rt.native_system().wav_bank().streamed_count() == 1u);
        rt.native_system().wav_bank().play_bgm(0u, true);
        rt.run_frame();

        uint32_t nz = 0u;
        for (int16_t s : rt.audio_buffer()) {
            if (s != 0) ++nz;
        }
        THOR_ASSERT(rt.native_system().wav_bank().active_voices() == 1u);
        THOR_ASSERT(nz > 100u);
    }

    fs::remove_all(audio_dir);
}

void test_seeded_bios_vectors_and_unconfigured_bup() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    THOR_ASSERT(rt.read32(0x06000300u) == 0x06000800u);
    THOR_ASSERT(rt.read32(0x06000344u) == 0x06000844u);
    THOR_ASSERT(rt.read32(0x0600026Cu) == 0x060008FCu);
    const uint32_t bup_vec = rt.read32(0x06000354u);
    THOR_ASSERT(bup_vec == 0x06000A00u);
    const uint32_t bup_stat_fn = rt.read32(bup_vec + 12u);
    THOR_ASSERT(bup_stat_fn == 0x06000A4Cu);

    // Unconfigured BUP calls must return BUP_NON (2) rather than faulting in empty WRAM.
    rt.master_cpu().pc = bup_stat_fn;
    rt.master_cpu().pr = 0x06004000u;
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.master_cpu().r[0] == 2u);
    THOR_ASSERT(rt.master_cpu().pc == 0x06004000u);
    THOR_ASSERT(rt.bios_state().bup_calls == 1u);

    // SMPC SF busy bit (0x63) sets on direct write and clears synchronously on COMREG command completion.
    rt.write8(0x00100063u, 1u);
    THOR_ASSERT(rt.read8(0x00100063u) == 1u);
    rt.write8(0x0010001Fu, 0x1Au);
    THOR_ASSERT((rt.read8(0x00100063u) & 1u) == 0u);
}

void test_sddrv_mailbox_chg_map_hle() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Sound Area Map table: map 0 (1 entry + terminator), map 1 (2 words + terminator).
    rt.write32(0x25A00400u, 0x00001000u);
    rt.write32(0x25A00408u, 0x00002000u);
    rt.write32(0x25A01008u, 0x00001020u);
    rt.write32(0x25A01020u, 0x80000000u);
    rt.write32(0x25A01024u, 0x03040000u);
    rt.write32(0x25A01028u, 0x05060000u);
    rt.write32(0x25A0102Cu, 0x80000000u);

    rt.write8(0x25A00700u, 0x08u); // CHG_MAP
    rt.write8(0x25A00702u, 0x01u); // map index 1
    rt.write8(0x25A004E0u, 0x80u); // kick mailbox

    THOR_ASSERT((rt.read8(0x25A004E0u) & 0x80u) == 0u);
    THOR_ASSERT(rt.read32(0x25A02000u) == 0x03040000u);
    THOR_ASSERT(rt.read32(0x25A02004u) == 0x05060000u);
    THOR_ASSERT(rt.read32(0x25A02008u) == 0x80000000u);
}

void test_multi_step_smpc_intback_and_nested_fallback_vblank() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // SMPC handler at 0x06006100: writes 0x80 (CONTINUE) on pass 0, 0x40 (BREAK) on pass 1 to IREG0 (0x00100001).
    // Pass counter word at 0x06086510.
    rt.write32(0x06086510u, 0u);
    rt.write16(0x06006100u, 0xD107u); // MOV.L 0x06086510 -> R1 (pc=0x06006120)
    rt.write16(0x06006102u, 0x6212u); // MOV.L @R1,R2
    rt.write16(0x06006104u, 0x2228u); // TST R2,R2
    rt.write16(0x06006106u, 0x8902u); // BT 0x0600610E (pass 0)
    rt.write16(0x06006108u, 0xE040u); // MOV #0x40,R0
    rt.write16(0x0600610Au, 0xA001u); // BRA 0x06006110
    rt.write16(0x0600610Cu, 0x0009u); // NOP
    rt.write16(0x0600610Eu, 0xE080u); // MOV #0x80,R0 (low byte = 0x80)
    rt.write16(0x06006110u, 0x7201u); // ADD #1,R2
    rt.write16(0x06006112u, 0x2122u); // MOV.L R2,@R1
    rt.write16(0x06006114u, 0xD303u); // MOV.L 0x00100001 -> R3 (pc=0x06006124)
    rt.write16(0x06006116u, 0x2300u); // MOV.B R0,@R3
    rt.write16(0x06006118u, 0x000Bu); // RTS
    rt.write16(0x0600611Au, 0x0009u); // NOP
    rt.write16(0x0600611Cu, 0x0009u); // NOP
    rt.write32(0x06006120u, 0x06086510u);
    rt.write32(0x06006124u, 0x00100001u);

    rt.master_cpu().pc = rt.read32(0x06000300u);
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 0x47u;
    rt.master_cpu().r[5] = 0x06006100u;
    THOR_ASSERT(rt.step());

    rt.master_cpu().pc = rt.read32(0x06000320u);
    rt.master_cpu().r[4] = 0u;
    THOR_ASSERT(rt.step());

    // Issue INTBACK (IREG0=0x00 -> COMREG=0x10) so smpc_intback_active && smpc_irq_pending are armed.
    rt.native_system().input().set_buttons(0u, thor::hw::PadButton::A);
    rt.write8(0x00100001u, 0x00u);
    rt.write8(0x0010001Fu, 0x10u);
    rt.master_cpu().sr = 0x00000000u;
    rt.pump_frame_interrupts();
    THOR_ASSERT(rt.bios_state().smpc_irq_fires == 2u);
    THOR_ASSERT(!rt.bios_state().smpc_intback_active);
    THOR_ASSERT(!rt.bios_state().smpc_irq_pending);
    THOR_ASSERT((rt.read8(0x00100025u) & 0x04u) == 0u); // OREG2 bit 2 reflects pressed A active-low.
}

void test_gfs_nw_async_overlay_crc_tracking() {
    const fs::path data_dir = make_temp_dir("gfs_nw_crc");
    const std::vector<uint8_t> payload = {0x00, 0x09, 0x00, 0x0B, 0xDE, 0xAD, 0xBE, 0xEF, 0x12, 0x34, 0x56, 0x78};
    {
        std::ofstream ofs(data_dir / "SET01.BIN", std::ios::binary);
        ofs.write(reinterpret_cast<const char*>(payload.data()), static_cast<std::streamsize>(payload.size()));
    }

    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    THOR_ASSERT(rt.native_system().gfs().mount_directory(data_dir.string()));

    auto call_gfs = [&](uint32_t addr, uint32_t r4 = 0u, uint32_t r5 = 0u, uint32_t r6 = 0u, uint32_t r7 = 0u) -> uint32_t {
        rt.master_cpu().pc = addr;
        rt.master_cpu().pr = 0x06005000u;
        rt.master_cpu().r[4] = r4;
        rt.master_cpu().r[5] = r5;
        rt.master_cpu().r[6] = r6;
        rt.master_cpu().r[7] = r7;
        THOR_ASSERT(rt.step());
        return rt.master_cpu().r[0];
    };

    THOR_ASSERT(static_cast<int32_t>(call_gfs(0x0607817Cu, 4u, 0x06080000u, 0u)) >= 1);
    const std::string fname = "SET01.BIN";
    for (size_t i = 0; i < fname.size(); ++i) rt.write8(0x06081000u + static_cast<uint32_t>(i), static_cast<uint8_t>(fname[i]));
    rt.write8(0x06081000u + static_cast<uint32_t>(fname.size()), 0u);
    const uint32_t fid = call_gfs(0x06078358u, 0x06081000u);
    THOR_ASSERT(static_cast<int32_t>(fid) >= 0);
    const uint32_t hn = call_gfs(0x06078408u, fid);
    THOR_ASSERT(hn != 0u);

    THOR_ASSERT(call_gfs(0x060788D4u, hn, 1u, 0x060F8000u, static_cast<uint32_t>(payload.size())) == 0u);
    THOR_ASSERT(rt.bios_state().gfs_nw_loads == 1u);
    THOR_ASSERT(rt.bios_state().active_overlay_crc == 0u);
    THOR_ASSERT(call_gfs(0x06078B42u, hn) == 0u);
    const uint32_t expected_crc = thor::runtime::compute_ieee_crc32(payload.data(), payload.size());
    THOR_ASSERT(rt.bios_state().active_overlay_crc == expected_crc);

    std::error_code ec;
    fs::remove_all(data_dir, ec);
}

void test_set07_gfs_init_and_tvstat_under_sr_imask_f() {
    const fs::path data_dir = make_temp_dir("set07_gfs");
    {
        std::ofstream ofs(data_dir / "DUMMY.BIN", std::ios::binary);
        ofs.write("ABCD", 4);
    }
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    THOR_ASSERT(rt.native_system().gfs().mount_directory(data_dir.string()));

    // 0x060DE094 must not trigger GFS HLE unless SET07 is active.
    rt.master_cpu().pc = 0x060DE094u;
    rt.master_cpu().pr = 0x06005000u;
    rt.write16(0x060DE094u, 0x0009u); // NOP fallback (avoids leaving delayed branch pending)
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.bios_state().gfs_calls == 0u);

    // When active_set07_crc matches retail SET07 (0xC731C449), 0x060DE094 dispatches GFS_Init.
    rt.bios_state().active_set07_crc = 0xC731C449u;
    rt.master_cpu().pc = 0x060DE094u;
    rt.master_cpu().pr = 0x06005000u;
    rt.master_cpu().r[4] = 1u;
    rt.master_cpu().r[5] = 0x060EA068u;
    rt.master_cpu().r[6] = 0u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.bios_state().gfs_calls == 1u);
    THOR_ASSERT(static_cast<int32_t>(rt.master_cpu().r[0]) >= 1);

    // VDP2 TVSTAT/SMPC raster MMIO updates even when SH-2 SR IMASK == 0xF (handlers stay masked).
    rt.bios_state().vblank_in_handler = 0x060D87E0u;
    rt.master_cpu().sr = 0x000001F0u;
    rt.pump_frame_interrupts();
    THOR_ASSERT(rt.native_system().read_mmio_u16(0x25D00010u) == 0x0002u);
    THOR_ASSERT((rt.native_system().read_mmio_u16(0x25F80004u) & 0x0008u) == 0u);
    THOR_ASSERT(rt.bios_state().vblank_in_fires == 0u);

    std::error_code ec;
    fs::remove_all(data_dir, ec);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone HLE bridge suite...\n";
    test_gfs_hle_in_standalone_runtime();
    test_bup_bios_and_smpc_input();
    test_th2low_export_thunk_l1_equivalence();
    test_streaming_ogg_in_run_frame();
    test_seeded_bios_vectors_and_unconfigured_bup();
    test_sddrv_mailbox_chg_map_hle();
    test_multi_step_smpc_intback_and_nested_fallback_vblank();
    test_gfs_nw_async_overlay_crc_tracking();
    test_set07_gfs_init_and_tvstat_under_sr_imask_f();
    std::cout << "[TEST] Standalone HLE bridge tests PASSED.\n";
    return 0;
}
