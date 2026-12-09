/// @file test_bup_and_input.cpp
/// @brief Deterministic tests for `BupHostStorage` host save persistence and `NativeInputState`.

#include "thor/hw/bup_host_storage.hpp"
#include "thor/hw/native_input.hpp"

#include <array>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <iostream>
#include <vector>

namespace fs = std::filesystem;
using thor::hw::BupHostStorage;
using thor::hw::GuestMemView;
using thor::hw::NativeInputState;
namespace PadButton = thor::hw::PadButton;

namespace {

struct FakeMem {
    std::array<uint8_t, 64u * 1024u> ram{};

    static uint8_t rd8(void* u, uint32_t a) {
        auto* s = static_cast<FakeMem*>(u);
        return (a < s->ram.size()) ? s->ram[a] : 0u;
    }
    static uint32_t rd32(void* u, uint32_t a) {
        auto* s = static_cast<FakeMem*>(u);
        if (a + 3u >= s->ram.size()) return 0u;
        return (uint32_t(s->ram[a]) << 24) | (uint32_t(s->ram[a + 1u]) << 16) |
               (uint32_t(s->ram[a + 2u]) << 8) | uint32_t(s->ram[a + 3u]);
    }
    static void wr8(void* u, uint32_t a, uint8_t v) {
        auto* s = static_cast<FakeMem*>(u);
        if (a < s->ram.size()) s->ram[a] = v;
    }
    static void wr32(void* u, uint32_t a, uint32_t v) {
        auto* s = static_cast<FakeMem*>(u);
        if (a + 3u >= s->ram.size()) return;
        s->ram[a + 0u] = static_cast<uint8_t>(v >> 24);
        s->ram[a + 1u] = static_cast<uint8_t>(v >> 16);
        s->ram[a + 2u] = static_cast<uint8_t>(v >> 8);
        s->ram[a + 3u] = static_cast<uint8_t>(v);
    }
    GuestMemView view() noexcept { return GuestMemView{this, rd8, rd32, wr8, wr32, nullptr}; }
};

} // namespace

int main() {
    std::cout << "[TEST] Running BupHostStorage & NativeInputState tests...\n";

    const fs::path save_dir = fs::temp_directory_path() / "thor2_bup_host_test";
    std::error_code ec;
    fs::remove_all(save_dir, ec);

    FakeMem m;
    const GuestMemView mem = m.view();

    // 1. BupHostStorage write -> reload in fresh instance -> dir -> read -> verify -> delete
    {
        BupHostStorage bup;
        if (!bup.configure(save_dir.string(), true)) return 1;

        bup.bup_init(0x100u, 0x200u, 0x300u, mem);
        if (m.ram[0x301u] != 1u || m.ram[0x305u] != 2u) return 2;

        // Date round-trip
        m.ram[0x400u] = 46u; // 2026
        m.ram[0x401u] = 12u; // Dec
        m.ram[0x402u] = 8u;
        m.ram[0x403u] = 15u;
        m.ram[0x404u] = 37u;
        const uint32_t pdate = BupHostStorage::bup_set_date(0x400u, mem);
        BupHostStorage::bup_get_date(pdate, 0x410u, mem);
        if (m.ram[0x410u] != 46u || m.ram[0x411u] != 12u || m.ram[0x412u] != 8u ||
            m.ram[0x413u] != 15u || m.ram[0x414u] != 37u) {
            return 3;
        }

        // Write BupDir + 0x2B8 save payload
        const char* name = "THOR2____00";
        const char* comment = "STORY_1";
        std::memcpy(m.ram.data() + 0x500u, name, 12u);
        std::memcpy(m.ram.data() + 0x50Cu, comment, 8u);
        m.ram[0x517u] = 1u;
        mem.write32(mem.user, 0x518u, pdate);
        mem.write32(mem.user, 0x51Cu, 0x2B8u);
        for (uint32_t i = 0; i < 0x2B8u; ++i) {
            m.ram[0x1000u + i] = static_cast<uint8_t>((i * 19u + 7u) & 0xFFu);
        }
        if (bup.bup_write(0u, 0x500u, 0x1000u, 0u, mem) != BupHostStorage::kErrOk) return 4;
    }

    // Reopen save directory in a new BupHostStorage instance to prove persistence on host disk
    {
        BupHostStorage bup2;
        if (!bup2.configure(save_dir.string(), true)) return 5;

        if (bup2.bup_stat(0u, 0x2B8u, 0x600u, mem) != BupHostStorage::kErrOk) return 6;
        if (mem.read32(mem.user, 0x610u) >= 512u || mem.read32(mem.user, 0x614u) == 0u) return 7;

        std::memcpy(m.ram.data() + 0x700u, "THOR2____00", 12u);
        if (bup2.bup_dir(0u, 0x700u, 1u, 0x800u, mem) != 1u) return 8;
        if (mem.read32(mem.user, 0x81Cu) != 0x2B8u) return 9;

        if (bup2.bup_read(0u, 0x700u, 0x2000u, mem) != BupHostStorage::kErrOk) return 10;
        if (std::memcmp(m.ram.data() + 0x1000u, m.ram.data() + 0x2000u, 0x2B8u) != 0) return 11;
        if (bup2.bup_verify(0u, 0x700u, 0x2000u, mem) != BupHostStorage::kErrOk) return 12;

        m.ram[0x2000u] ^= 0xFFu;
        if (bup2.bup_verify(0u, 0x700u, 0x2000u, mem) == BupHostStorage::kErrOk) return 13;

        if (bup2.bup_delete(0u, 0x700u, mem) != BupHostStorage::kErrOk) return 14;
        if (bup2.bup_read(0u, 0x700u, 0x2000u, mem) != BupHostStorage::kErrNoMatch) return 15;
    }

    fs::remove_all(save_dir, ec);

    // 2. NativeInputState round-trip encoding + guest WRAM ring edge triggers
    {
        NativeInputState inp;
        const uint16_t mask = PadButton::START | PadButton::UP | PadButton::A | PadButton::L;
        inp.set_buttons(0u, mask);
        if (inp.buttons(0u) != mask) return 16;
        if ((inp.smpc_oreg2(0u) & 0x1Cu) != 0u || (inp.smpc_oreg3(0u) & 0x08u) != 0u) return 17;
        if (NativeInputState::decode_smpc_to_buttons(inp.smpc_oreg2(0u), inp.smpc_oreg3(0u)) != mask) return 18;

        inp.sync_guest_pad(0u, 0x3000u, 0x3100u, mem);
        const uint32_t r0 = mem.read32(mem.user, 0x3000u);
        const uint16_t cur0 = static_cast<uint16_t>(r0 & 0xFFFFu);
        const uint16_t edge0 = static_cast<uint16_t>(mem.read32(mem.user, 0x3004u) >> 16);
        if (cur0 != mask || edge0 != mask) return 19;

        // Second frame with same buttons held -> cur still mask, edge must be 0
        inp.sync_guest_pad(0u, 0x3000u, 0x3100u, mem);
        const uint16_t edge1 = static_cast<uint16_t>(mem.read32(mem.user, 0x3004u) >> 16);
        if (edge1 != 0u) return 20;
    }

    std::cout << "[TEST] BupHostStorage & NativeInputState tests PASSED.\n";
    return 0;
}
