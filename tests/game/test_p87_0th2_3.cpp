// Unit tests for recovered 0TH2.BIN Batch P87 packet 3 constants and pure helpers.

#include "thor/game/p87_0th2_3.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P87 packet 3 address constants and pure helper behavior.
void test_p87_3_helpers() {
  static_assert(thor::game::P87_3_FUNC_0602A1E4 == 0x0602A1E4u);
  static_assert(thor::game::P87_3_FUNC_06041346 == 0x06041346u);

  assert(thor::game::p87_3_matches_target(1u, 0x06081234u, 0x06081234u));
  assert(!thor::game::p87_3_matches_target(0u, 0x06081234u, 0x06081234u));
  assert(!thor::game::p87_3_matches_target(1u, 0x06081234u, 0x06080000u));
}

}  // namespace

/// Entry point for P87 packet 3 unit tests.
int main() {
  test_p87_3_helpers();
  return 0;
}
