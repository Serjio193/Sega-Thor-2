// Unit tests for recovered 0TH2.BIN Batch P91 packet 5 constants and pure helpers.

#include "thor/game/p91_0th2_5.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P91 packet 5 address constants and pure helper behavior.
void test_p91_5_helpers() {
  static_assert(thor::game::P91_5_FUNC_06053AB8 == 0x06053AB8u);
  static_assert(thor::game::P91_5_FUNC_0605ABB8 == 0x0605ABB8u);

  assert(thor::game::p91_5_timer_46_minus_5x(0u) == 46);
  assert(thor::game::p91_5_timer_46_minus_5x(4u) == 26);
  assert(thor::game::p91_5_timer_46_minus_5x(9u) == 1);
}

}  // namespace

/// Entry point for P91 packet 5 unit tests.
int main() {
  test_p91_5_helpers();
  return 0;
}
