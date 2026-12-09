// Unit tests for recovered 0TH2.BIN Batch P87 packet 1 constants and pure helpers.

#include "thor/game/p87_0th2_1.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P87 packet 1 address constants and pure helper behavior.
void test_p87_1_helpers() {
  static_assert(thor::game::P87_1_FUNC_0603EB7C == 0x0603EB7Cu);
  static_assert(thor::game::P87_1_FUNC_06058294 == 0x06058294u);

  assert(thor::game::p87_1_xor2(0x00u) == 0x02u);
  assert(thor::game::p87_1_xor2(0x02u) == 0x00u);
  assert(thor::game::p87_1_xor2(0x55u) == 0x57u);
  assert(thor::game::p87_1_xor2(0xFFu) == 0xFDu);
}

}  // namespace

/// Entry point for P87 packet 1 unit tests.
int main() {
  test_p87_1_helpers();
  return 0;
}
