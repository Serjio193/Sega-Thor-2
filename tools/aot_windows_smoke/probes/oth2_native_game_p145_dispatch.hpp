#pragma once
/**
 * @file oth2_native_game_p145_dispatch.hpp
 * @brief Dispatch the audited P145 Master SH-2 entries.
 */
#include <cstdint>
#include "oth2_native_game_p145_1.hpp"
#include "oth2_native_game_p145_2.hpp"
#include "oth2_native_game_p145_3.hpp"
#include "oth2_native_game_p145_4.hpp"
#include "oth2_native_game_p145_5.hpp"
#include "oth2_native_game_p146_dispatch.hpp"
namespace thor::probe {
/// @brief Run an exact P145 native entry and report whether it matched.
/// @param c Master SH-2 execution context.
/// @param addr Guest PC presented by the active module.
/// @return True when a P145 body ran; otherwise leaves execution to fallback.
inline bool handle_p145_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060249E6u: native_060249E6(c); return true;
        case 0x0603066Eu: native_0603066E(c); return true;
        case 0x06033778u: native_06033778(c); return true;
        case 0x0603AED8u: native_0603AED8(c); return true;
        case 0x060451F6u: native_060451F6(c); return true;
        case 0x060510A8u: native_060510A8(c); return true;
        case 0x06054360u: native_06054360(c); return true;
        case 0x0605C9FCu: native_0605C9FC(c); return true;
        case 0x0605DA7Au: native_0605DA7A(c); return true;
        case 0x06061A5Au: native_06061A5A(c); return true;
        case 0x060621C8u: native_060621C8(c); return true;
        case 0x06064E48u: native_06064E48(c); return true;
        case 0x0607189Eu: native_0607189E(c); return true;
        case 0x0607557Eu: native_0607557E(c); return true;
        case 0x0607DF7Au: native_0607DF7A(c); return true;
        default: return handle_p146_game_func(c, addr);
    }
}
} // namespace thor::probe
