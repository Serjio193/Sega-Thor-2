// Unit tests for recovered 0TH2.BIN Batch P90 packet 4 constants and pure helpers.

#include "thor/game/p90_0th2_4.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P90 packet 4 address constants and pure helper behavior.
void test_p90_4_helpers() {
  static_assert(thor::game::P90_4_FUNC_0600F73E == 0x0600F73Eu);
  static_assert(thor::game::P90_4_FUNC_060698AA == 0x060698AAu);

  assert(thor::game::p90_4_timer_60_minus_3x(0u) == 60u);
  assert(thor::game::p90_4_timer_60_minus_3x(5u) == 45u);
  assert(thor::game::p90_4_timer_60_minus_3x(20u) == 0u);
}

}  // namespace

/// Entry point for P90 packet 4 unit tests.
int main() {
  test_p90_4_helpers();
  return 0;
}
