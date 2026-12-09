/// @file test_gfs_host_fs.cpp
/// @brief Deterministic tests for `thor::hw::GfsHostFs` direct host file reading (zero CD-Block/ISO).

#include "thor/hw/gfs_host_fs.hpp"

#include <array>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <vector>

namespace fs = std::filesystem;
using thor::hw::GfsHostFs;
using thor::hw::GuestMemView;

namespace {

struct FakeGuestRam {
    std::array<uint8_t, 64u * 1024u> ram{};

    static uint8_t rd8(void* u, uint32_t a) {
        auto* self = static_cast<FakeGuestRam*>(u);
        return (a < self->ram.size()) ? self->ram[a] : 0u;
    }
    static uint32_t rd32(void* u, uint32_t a) {
        auto* self = static_cast<FakeGuestRam*>(u);
        if (a + 3u >= self->ram.size()) return 0u;
        return (uint32_t(self->ram[a]) << 24) | (uint32_t(self->ram[a + 1u]) << 16) |
               (uint32_t(self->ram[a + 2u]) << 8) | uint32_t(self->ram[a + 3u]);
    }
    static void wr8(void* u, uint32_t a, uint8_t v) {
        auto* self = static_cast<FakeGuestRam*>(u);
        if (a < self->ram.size()) self->ram[a] = v;
    }
    static void wr32(void* u, uint32_t a, uint32_t v) {
        auto* self = static_cast<FakeGuestRam*>(u);
        if (a + 3u >= self->ram.size()) return;
        self->ram[a + 0u] = static_cast<uint8_t>(v >> 24);
        self->ram[a + 1u] = static_cast<uint8_t>(v >> 16);
        self->ram[a + 2u] = static_cast<uint8_t>(v >> 8);
        self->ram[a + 3u] = static_cast<uint8_t>(v);
    }
    static void wr_block(void* u, uint32_t a, const uint8_t* src, uint32_t len) {
        auto* self = static_cast<FakeGuestRam*>(u);
        if (a + len <= self->ram.size() && src) std::memcpy(self->ram.data() + a, src, len);
    }

    GuestMemView view() noexcept {
        return GuestMemView{this, rd8, rd32, wr8, wr32, wr_block};
    }
};

} // namespace

int main() {
    std::cout << "[TEST] Running GfsHostFs direct host file I/O tests...\n";

    const fs::path tmp_dir = fs::temp_directory_path() / "thor2_gfs_host_test";
    std::error_code ec;
    fs::remove_all(tmp_dir, ec);
    fs::create_directories(tmp_dir, ec);

    // Build two deterministic host data files: 2500-byte binary and 512-byte table.
    std::vector<uint8_t> data_a(2500u);
    for (size_t i = 0; i < data_a.size(); ++i) data_a[i] = static_cast<uint8_t>((i * 37u + 11u) & 0xFFu);
    {
        std::ofstream f(tmp_dir / "SET07.BIN", std::ios::binary);
        f.write(reinterpret_cast<const char*>(data_a.data()), static_cast<std::streamsize>(data_a.size()));
    }
    std::vector<uint8_t> data_b(512u, 0xA5u);
    {
        std::ofstream f(tmp_dir / "TH2.LOW", std::ios::binary);
        f.write(reinterpret_cast<const char*>(data_b.data()), static_cast<std::streamsize>(data_b.size()));
    }

    GfsHostFs gfs;
    if (!gfs.mount_directory(tmp_dir.string()) || gfs.file_count() != 4u) {
        std::cerr << "mount_directory failed\n";
        fs::remove_all(tmp_dir, ec);
        return 1;
    }

    FakeGuestRam mem_obj;
    const GuestMemView mem = mem_obj.view();
    // Prepare GfsDirTbl at 0x0100: type=1, max_entries=16, dir_ptr=0x0200
    mem.write32(mem.user, 0x0100u, 1u);
    mem.write32(mem.user, 0x0104u, 16u);
    mem.write32(mem.user, 0x0108u, 0x0200u);
    if (gfs.init(4u, 0x0800u, 0x0100u, mem) != 4) return 2;

    const int32_t fid_set = gfs.name_to_id("set07.bin;1");
    const int32_t fid_low = gfs.name_to_id("TH2.LOW");
    if (fid_set < 2 || fid_low < 2 || gfs.name_to_id("NOFILE.BIN") >= 0) return 3;

    // GFS_Load whole file
    if (gfs.load(fid_low, 0, 0x1000u, -1, mem) != 512) return 4;
    if (mem_obj.ram[0x1000u] != 0xA5u || mem_obj.ram[0x11FFu] != 0xA5u) return 5;

    // GFS_Open + GetFileSize + Seek + Fread
    const uint32_t hn = gfs.open(fid_set, mem);
    if (hn == 0u) return 6;
    if (gfs.get_file_size(hn, 0x0040u, 0x0044u, 0x0048u, mem) != 0) return 7;
    if (mem.read32(mem.user, 0x0040u) != 2048u ||
        mem.read32(mem.user, 0x0044u) != 2u ||
        mem.read32(mem.user, 0x0048u) != 452u) {
        return 8;
    }

    if (gfs.seek(hn, 1, 0) != 1 || gfs.tell(hn) != 1) return 9;
    if (gfs.fread(hn, 1, 0x2000u, 452, mem) != 452) return 10;
    if (std::memcmp(mem_obj.ram.data() + 0x2000u, data_a.data() + 2048u, 452u) != 0) return 11;
    if (gfs.is_eof(hn) != 1) return 12;

    // GFS_NwCdRead + GFS_NwFread + GFS_NwExecOne + GFS_NwGetStat
    if (gfs.seek(hn, 0, 0) != 0) return 13;
    if (gfs.nw_cd_read(hn, 2) != 0 || gfs.nw_fread(hn, 2, 0x3000u, 2500) != 0) return 14;
    if (gfs.nw_is_trans(hn) != 1) return 15;
    if (gfs.nw_exec_one(hn, mem) != 0) return 16;
    if (gfs.nw_get_stat(hn, 0x0050u, 0x0054u, mem) != 0) return 17;
    if (mem.read32(mem.user, 0x0050u) != 0u || mem.read32(mem.user, 0x0054u) != 2500u) return 18;
    if (std::memcmp(mem_obj.ram.data() + 0x3000u, data_a.data(), 2500u) != 0) return 19;

    gfs.close(hn);
    fs::remove_all(tmp_dir, ec);
    std::cout << "[TEST] GfsHostFs direct host file I/O tests PASSED.\n";
    return 0;
}
