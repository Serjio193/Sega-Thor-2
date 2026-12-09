// Unit tests for recovered 0TH2.BIN Batch P91 packet 1 constants and pure helpers.

#include "thor/game/p91_0th2_1.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P91 packet 1 address constants and pure helper behavior.
void test_p91_1_helpers() {
  static_assert(thor::game::P91_1_FUNC_060677E0 == 0x060677E0u);
  static_assert(thor::game::P91_1_FUNC_0606145C == 0x0606145Cu);

  assert(thor::game::p91_1_timer_30_sub(0u, 0u) == 30);
  assert(thor::game::p91_1_timer_30_sub(0u, 1u) == 29);
  assert(thor::game::p91_1_timer_30_sub(10u, 0u) == 20);
  assert(thor::game::p91_1_timer_30_sub(10u, 1u) == 19);
}

}  // namespace

/// Entry point for P91 packet 1 unit tests.
int main() {
  test_p91_1_helpers();
  return 0;
}
