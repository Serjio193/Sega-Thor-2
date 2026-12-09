// Unit tests for recovered 0TH2.BIN Batch P90 packet 5 constants and pure helpers.

#include "thor/game/p90_0th2_5.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P90 packet 5 address constants and pure helper behavior.
void test_p90_5_helpers() {
  static_assert(thor::game::P90_5_FUNC_0603C204 == 0x0603C204u);
  static_assert(thor::game::P90_5_FUNC_0606B124 == 0x0606B124u);

  assert(thor::game::p90_5_timer_5_minus_half(0u) == 5u);
  assert(thor::game::p90_5_timer_5_minus_half(1u) == 5u);
  assert(thor::game::p90_5_timer_5_minus_half(2u) == 4u);
  assert(thor::game::p90_5_timer_5_minus_half(10u) == 0u);
}

}  // namespace

/// Entry point for P90 packet 5 unit tests.
int main() {
  test_p90_5_helpers();
  return 0;
}
