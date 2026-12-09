// Unit tests for recovered 0TH2.BIN Batch P87 packet 4 constants and pure helpers.

#include "thor/game/p87_0th2_4.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P87 packet 4 address constants and pure helper behavior.
void test_p87_4_helpers() {
  static_assert(thor::game::P87_4_FUNC_0601980E == 0x0601980Eu);
  static_assert(thor::game::P87_4_FUNC_06041B44 == 0x06041B44u);

  assert(thor::game::p87_4_dec_clamp0(0x00002000u) == 0x00001100u);
  assert(thor::game::p87_4_dec_clamp0(0x00000F00u) == 0u);
  assert(thor::game::p87_4_dec_clamp0(0x00000500u) == 0u);
  assert(thor::game::p87_4_dec_clamp0(0u) == 0u);
}

}  // namespace

/// Entry point for P87 packet 4 unit tests.
int main() {
  test_p87_4_helpers();
  return 0;
}
