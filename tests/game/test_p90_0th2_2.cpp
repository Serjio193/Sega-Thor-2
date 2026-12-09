// Unit tests for recovered 0TH2.BIN Batch P90 packet 2 constants and pure helpers.

#include "thor/game/p90_0th2_2.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P90 packet 2 address constants and pure helper behavior.
void test_p90_2_helpers() {
  static_assert(thor::game::P90_2_FUNC_0606DF28 == 0x0606DF28u);
  static_assert(thor::game::P90_2_ADDR_060861CB == 0x060861CBu);

  assert(thor::game::p90_2_select_param(0x07u, 0u) == 30u);
  assert(thor::game::p90_2_select_param(0x06u, 0u) == 31u);
  assert(thor::game::p90_2_select_param(0x19u, 2u) == 30u);
  assert(thor::game::p90_2_select_param(0x18u, 2u) == 31u);
}

}  // namespace

/// Entry point for P90 packet 2 unit tests.
int main() {
  test_p90_2_helpers();
  return 0;
}
