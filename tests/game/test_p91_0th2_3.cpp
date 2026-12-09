// Unit tests for recovered 0TH2.BIN Batch P91 packet 3 constants and pure helpers.

#include "thor/game/p91_0th2_3.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P91 packet 3 address constants and pure helper behavior.
void test_p91_3_helpers() {
  static_assert(thor::game::P91_3_FUNC_0606472E == 0x0606472Eu);
  static_assert(thor::game::P91_3_FUNC_060648F2 == 0x060648F2u);

  assert(thor::game::p91_3_timer_32_minus_4x(0u) == 32);
  assert(thor::game::p91_3_timer_32_minus_4x(3u) == 20);
  assert(thor::game::p91_3_timer_32_minus_4x(8u) == 0);
}

}  // namespace

/// Entry point for P91 packet 3 unit tests.
int main() {
  test_p91_3_helpers();
  return 0;
}
