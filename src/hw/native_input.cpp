/// @file native_input.cpp
/// @brief Portable Saturn pad packing, guest WRAM ring updates, and host keyboard polling.

#include "thor/hw/native_input.hpp"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#endif

namespace thor::hw {

void NativeInputState::reset() noexcept {
    ports_[0] = PortState{};
    ports_[1] = PortState{};
}

uint16_t NativeInputState::decode_smpc_to_buttons(uint8_t oreg2, uint8_t oreg3) noexcept {
    // Matches `f_06004086` + `f_06004D66` bit permutation and inversion.
    const uint16_t raw = static_cast<uint16_t>(
        ((static_cast<uint32_t>(oreg3) & 0x08u) << 9) |
        ((static_cast<uint32_t>(oreg3) & 0xF0u) << 4) |
        ((static_cast<uint32_t>(oreg2) & 0x0Fu) << 4) |
        ((static_cast<uint32_t>(oreg2) & 0xF0u) >> 4));
    return static_cast<uint16_t>((~raw) & 0x1FFFu);
}

void NativeInputState::encode_buttons_to_smpc(uint16_t active_high_mask, uint8_t& out_oreg2, uint8_t& out_oreg3) noexcept {
    const uint16_t raw = static_cast<uint16_t>((~active_high_mask) & 0x1FFFu);
    const uint8_t oreg2_hi = static_cast<uint8_t>((raw & 0x000Fu) << 4);
    const uint8_t oreg2_lo = static_cast<uint8_t>((raw & 0x00F0u) >> 4);
    const uint8_t oreg3_hi = static_cast<uint8_t>((raw & 0x0F00u) >> 4);
    const uint8_t oreg3_l  = static_cast<uint8_t>((raw & 0x1000u) >> 9);
    out_oreg2 = static_cast<uint8_t>(oreg2_hi | oreg2_lo);
    out_oreg3 = static_cast<uint8_t>(oreg3_hi | oreg3_l | 0x07u);
}

void NativeInputState::set_buttons(uint8_t port, uint16_t active_high_mask) noexcept {
    const size_t idx = (port & 1u);
    ports_[idx].active_high = active_high_mask & 0x1FFFu;
    encode_buttons_to_smpc(ports_[idx].active_high, ports_[idx].oreg2, ports_[idx].oreg3);
}

void NativeInputState::set_smpc_bytes(uint8_t port, uint8_t oreg2, uint8_t oreg3) noexcept {
    const size_t idx = (port & 1u);
    ports_[idx].oreg2 = oreg2;
    ports_[idx].oreg3 = oreg3;
    ports_[idx].active_high = decode_smpc_to_buttons(oreg2, oreg3);
}

uint16_t NativeInputState::buttons(uint8_t port) const noexcept {
    return ports_[port & 1u].active_high;
}

uint8_t NativeInputState::smpc_oreg2(uint8_t port) const noexcept {
    return ports_[port & 1u].oreg2;
}

uint8_t NativeInputState::smpc_oreg3(uint8_t port) const noexcept {
    return ports_[port & 1u].oreg3;
}

void NativeInputState::sync_guest_pad(
    uint8_t port, uint32_t pad_addr, uint32_t ring_addr, const GuestMemView& mem) noexcept {
    if (pad_addr == 0u || !mem.read8 || !mem.write8 || !mem.write32) return;
    auto rd16 = [&](uint32_t a) -> uint16_t {
        return static_cast<uint16_t>((uint16_t(mem.read8(mem.user, a)) << 8) | mem.read8(mem.user, a + 1u));
    };
    auto wr16 = [&](uint32_t a, uint16_t v) {
        mem.write8(mem.user, a + 0u, static_cast<uint8_t>(v >> 8));
        mem.write8(mem.user, a + 1u, static_cast<uint8_t>(v & 0xFFu));
    };

    const uint16_t cur = ports_[port & 1u].active_high;
    const uint16_t prev = rd16(pad_addr + 2u);
    const uint16_t edge = static_cast<uint16_t>((~prev) & cur);
    wr16(pad_addr + 0u, (port & 1u) == 0u ? 0x0002u : 0x00F0u); // Standard pad on port 0; unused on port 1 unless connected
    wr16(pad_addr + 2u, cur);
    wr16(pad_addr + 4u, edge);

    const uint16_t ring_idx = static_cast<uint16_t>((rd16(pad_addr + 6u) + 1u) & 0x7Fu);
    wr16(pad_addr + 6u, ring_idx);
    if (ring_addr != 0u) {
        mem.write32(mem.user, ring_addr + static_cast<uint32_t>(ring_idx) * 4u,
                    (static_cast<uint32_t>(edge) << 16) | cur);
    }
    const uint16_t cnt = rd16(pad_addr + 8u);
    wr16(pad_addr + 8u, (cnt >= 126u) ? 127u : static_cast<uint16_t>(cnt + 1u));
}

void NativeInputState::poll_host_keyboard() noexcept {
#ifdef _WIN32
    uint8_t b2 = 0xFFu;
    uint8_t b3 = 0xFFu;
    auto down = [](int vk) noexcept { return (GetAsyncKeyState(vk) & 0x8000) != 0; };
    if (down(VK_RIGHT))  b2 &= static_cast<uint8_t>(~0x80u);
    if (down(VK_LEFT))   b2 &= static_cast<uint8_t>(~0x40u);
    if (down(VK_DOWN))   b2 &= static_cast<uint8_t>(~0x20u);
    if (down(VK_UP))     b2 &= static_cast<uint8_t>(~0x10u);
    if (down(VK_RETURN)) b2 &= static_cast<uint8_t>(~0x08u); // Start
    if (down('Z'))       b2 &= static_cast<uint8_t>(~0x04u); // A
    if (down('C'))       b2 &= static_cast<uint8_t>(~0x02u); // C
    if (down('X'))       b2 &= static_cast<uint8_t>(~0x01u); // B
    if (down('E'))       b3 &= static_cast<uint8_t>(~0x80u); // R
    if (down('A'))       b3 &= static_cast<uint8_t>(~0x40u); // X
    if (down('S'))       b3 &= static_cast<uint8_t>(~0x20u); // Y
    if (down('D'))       b3 &= static_cast<uint8_t>(~0x10u); // Z
    if (down('Q'))       b3 &= static_cast<uint8_t>(~0x08u); // L
    set_smpc_bytes(0u, b2, b3);
#endif
}

} // namespace thor::hw
