// Unit tests for recovered 0TH2.BIN Batch P91 packet 2 constants and pure helpers.

#include "thor/game/p91_0th2_2.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P91 packet 2 address constants and pure helper behavior.
void test_p91_2_helpers() {
  static_assert(thor::game::P91_2_FUNC_06036066 == 0x06036066u);
  static_assert(thor::game::P91_2_FUNC_06019492 == 0x06019492u);

  assert(thor::game::p91_2_timer_34_sub(0u, 0u) == 34);
  assert(thor::game::p91_2_timer_34_sub(0u, 1u) == 33);
  assert(thor::game::p91_2_timer_34_sub(10u, 1u) == 23);
}

}  // namespace

/// Entry point for P91 packet 2 unit tests.
int main() {
  test_p91_2_helpers();
  return 0;
}
