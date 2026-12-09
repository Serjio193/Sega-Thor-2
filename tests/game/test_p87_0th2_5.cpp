// Unit tests for recovered 0TH2.BIN Batch P87 packet 5 constants and pure helpers.

#include "thor/game/p87_0th2_5.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P87 packet 5 address constants and pure helper behavior.
void test_p87_5_helpers() {
  static_assert(thor::game::P87_5_FUNC_06052BD2 == 0x06052BD2u);
  static_assert(thor::game::P87_5_FUNC_06053E78 == 0x06053E78u);

  assert(thor::game::p87_5_timer_40_minus_2x(0u) == 40u);
  assert(thor::game::p87_5_timer_40_minus_2x(5u) == 30u);
  assert(thor::game::p87_5_timer_40_minus_2x(20u) == 0u);
}

}  // namespace

/// Entry point for P87 packet 5 unit tests.
int main() {
  test_p87_5_helpers();
  return 0;
}
