#pragma once
/** @file p157_set07_13.hpp Address contract for SET07 entry 0x060DDAD8. */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry that calls the fixed target 0x060E0E24.
inline constexpr uint32_t P157_SET07_13_ENTRY_060DDAD8 = 0x060DDAD8u;
/// @brief Constant JSR target used by 0x060DDAD8; this callee remains fallback.
inline constexpr uint32_t P157_SET07_13_CALL_TARGET = 0x060E0E24u;
/// @brief PR value installed by the source JSR before invoking the target.
inline constexpr uint32_t P157_SET07_13_CALL_RETURN_PC = 0x060DDAE0u;
} // namespace thor::game
