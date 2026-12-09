// Unit tests for recovered 0TH2.BIN Batch P91 packet 4 constants and pure helpers.

#include "thor/game/p91_0th2_4.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P91 packet 4 address constants and pure helper behavior.
void test_p91_4_helpers() {
  static_assert(thor::game::P91_4_FUNC_0600C8AE == 0x0600C8AEu);
  static_assert(thor::game::P91_4_FUNC_060437CE == 0x060437CEu);

  assert(thor::game::p91_4_gt1_flag(2) == 1u);
  assert(thor::game::p91_4_gt1_flag(1) == 0u);
  assert(thor::game::p91_4_gt1_flag(0) == 0u);
}

}  // namespace

/// Entry point for P91 packet 4 unit tests.
int main() {
  test_p91_4_helpers();
  return 0;
}
