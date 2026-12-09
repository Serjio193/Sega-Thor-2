/// @file test_standalone_pipe.cpp
/// @brief Deterministic unit tests for `--pipe` protocol (`StandalonePipeAgent`) and host `BUP` restart round-trip.

#include "thor/runtime/standalone_pipe_agent.hpp"
#include "thor/game/overlay_generation.hpp"
#include "tests/sh2/test_framework.hpp"

#include <chrono>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

namespace fs = std::filesystem;

namespace {

fs::path make_temp_dir(const char* tag) {
    const auto stamp = std::chrono::steady_clock::now().time_since_epoch().count();
    const fs::path dir = fs::temp_directory_path() / (std::string("thor2_") + tag + "_" + std::to_string(stamp));
    fs::create_directories(dir);
    return dir;
}

void test_pipe_commands_and_telemetry() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.bios_state().active_overlay_crc = 0x4C643273u;
    rt.bios_state().active_set07_crc = 0xC731C449u;
    rt.bios_state().gfs_nw_loads = 3u;
    (void)rt.native_system().write_mmio_u16(0x25F8003Cu, 0x0240u); // VDP2 MPOFN
    (void)rt.native_system().write_mmio_u16(0x25F80028u, 0x0012u); // VDP2 CHCTLA
    (void)rt.native_system().write_mmio_u16(0x25F8002Au, 0x0002u); // VDP2 CHCTLB

    const fs::path ckpt = make_temp_dir("pipe_ckpt") / "ckpt.bin";
    std::istringstream in(
        "\xEF\xBB\xBFSTATE\n"
        "PAD 0x77 0xEF\n"
        "WARP 4 0 120 240\n"
        "READ 0x06096A48 4\n"
        "SAVE_FILE " + ckpt.string() + "\n"
        "STEP 2 FF\n"
        "QUIT\n");
    std::ostringstream out;
    thor::runtime::PipeOptions opts{};
    opts.pipe_mode = true;
    opts.target_frame = 0u;
    thor::runtime::run_pipe_loop(rt, opts, in, out);

    const std::string text = out.str();
    THOR_ASSERT(text.find("PIPE_STATE f=0 ") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_GAME f=0 ") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_TELEM f=0 overlay_crc=0x4C643273 set07_crc=0xC731C449 gfs_nw_loads=3 "
                          "vdp2_mpofn=0x0240 vdp2_chctla=0x0012 vdp2_chctlb=0x0002") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_OK PAD 0x77 0xEF") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_OK WARP 4 0") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_OK READ 0x06096A48 0x00400000") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_OK SAVE_FILE ") != std::string::npos);
    THOR_ASSERT(text.find("PIPE_STATE f=2 ") != std::string::npos);
    THOR_ASSERT(rt.metrics().frames_rendered == 2u);
    THOR_ASSERT(rt.read16(0x06096A48u) == 0x0040u);
    THOR_ASSERT(rt.read16(0x06096A4Eu) == 120u);
    THOR_ASSERT(rt.read16(0x06096A50u) == 240u);

    std::ifstream ifs(ckpt, std::ios::binary | std::ios::ate);
    THOR_ASSERT(ifs.is_open());
    THOR_ASSERT(static_cast<uint64_t>(ifs.tellg()) == 4u + 0x100000u + 0x100000u);
    ifs.close();
    std::error_code ec;
    fs::remove_all(ckpt.parent_path(), ec);
}

void test_bup_host_restart_roundtrip() {
    const fs::path save_dir = make_temp_dir("bup_roundtrip");
    const std::string fname = "THOR_SYSTEM";
    const uint8_t payload[8] = {0x12u, 0x34u, 0x56u, 0x78u, 0xABu, 0xCDu, 0xEFu, 0x01u};

    auto setup_bup = [&](thor::runtime::StandaloneRuntime& rt, bool do_format) {
        rt.boot();
        THOR_ASSERT(rt.native_system().bup().configure(save_dir.string()));
        rt.master_cpu().pc = rt.read32(0x06000358u);
        rt.master_cpu().pr = 0x06005000u;
        rt.master_cpu().r[4] = 0x06080000u;
        rt.master_cpu().r[5] = 0x06080100u;
        rt.master_cpu().r[6] = 0x06080200u;
        THOR_ASSERT(rt.step());
        if (do_format) {
            rt.master_cpu().pc = 0x06000A44u; // BUP_Format(dev=0)
            rt.master_cpu().r[4] = 0u;
            THOR_ASSERT(rt.step());
        }
    };

    {
        thor::runtime::StandaloneRuntime rt1;
        setup_bup(rt1, true);
        for (size_t i = 0; i < fname.size(); ++i) rt1.write8(0x06081100u + static_cast<uint32_t>(i), static_cast<uint8_t>(fname[i]));
        rt1.write8(0x06081100u + static_cast<uint32_t>(fname.size()), 0u);
        rt1.write32(0x0608111Eu, 8u); // BupDir.datasize at +0x1E
        for (size_t i = 0; i < sizeof(payload); ++i) rt1.write8(0x06081200u + static_cast<uint32_t>(i), payload[i]);
        rt1.master_cpu().pc = 0x06000A50u; // BUP_Write(dev=0, tb, data, wmode=0)
        rt1.master_cpu().r[4] = 0u;
        rt1.master_cpu().r[5] = 0x06081100u;
        rt1.master_cpu().r[6] = 0x06081200u;
        rt1.master_cpu().r[7] = 0u;
        THOR_ASSERT(rt1.step());
        THOR_ASSERT(rt1.master_cpu().r[0] == 0u);
    }

    {
        thor::runtime::StandaloneRuntime rt2;
        setup_bup(rt2, false);
        for (size_t i = 0; i < fname.size(); ++i) rt2.write8(0x06081000u + static_cast<uint32_t>(i), static_cast<uint8_t>(fname[i]));
        rt2.write8(0x06081000u + static_cast<uint32_t>(fname.size()), 0u);
        rt2.master_cpu().pc = 0x06000A54u; // BUP_Read(dev=0, fname, data)
        rt2.master_cpu().r[4] = 0u;
        rt2.master_cpu().r[5] = 0x06081000u;
        rt2.master_cpu().r[6] = 0x06081300u;
        THOR_ASSERT(rt2.step());
        THOR_ASSERT(rt2.master_cpu().r[0] == 0u);
        for (size_t i = 0; i < sizeof(payload); ++i) {
            THOR_ASSERT(rt2.read8(0x06081300u + static_cast<uint32_t>(i)) == payload[i]);
        }
    }

    std::error_code ec;
    fs::remove_all(save_dir, ec);
}

void test_zero_fallback_mode_and_bb_dispatch() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    rt.set_sh2_fallback_enabled(false);

    // Unmapped PC must fail closed when sh2_fallback_enabled_ is false.
    rt.master_cpu().pc = 0x06050000u;
    THOR_ASSERT(!rt.step());
    THOR_ASSERT(rt.bios_state().last_error_pc == 0x06050000u);
    THOR_ASSERT(rt.metrics().fallback_instructions == 0u);

    // Known 0TH2 CRC + BB entry PC must execute natively with zero fallback.
    rt.bios_state().active_0th2_crc = thor::game::k0Th2Crc32;
    rt.master_cpu().pc = 0x06004000u;
    rt.master_cpu().r[15] = 0x06001000u;
    THOR_ASSERT(rt.step());
    THOR_ASSERT(rt.metrics().native_instructions > 0u);
    THOR_ASSERT(rt.metrics().fallback_instructions == 0u);
}

} // namespace

int main() {
    std::cout << "[TEST] Running Standalone Pipe & BUP round-trip suite...\n";
    test_pipe_commands_and_telemetry();
    test_bup_host_restart_roundtrip();
    test_zero_fallback_mode_and_bb_dispatch();
    std::cout << "[TEST] Standalone Pipe & BUP tests PASSED.\n";
    return 0;
}
