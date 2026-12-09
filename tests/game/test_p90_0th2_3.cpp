// Unit tests for recovered 0TH2.BIN Batch P90 packet 3 constants and pure helpers.

#include "thor/game/p90_0th2_3.hpp"

#include <cassert>
#include <cstdint>

namespace {

/// Verify P90 packet 3 address constants and pure helper behavior.
void test_p90_3_helpers() {
  static_assert(thor::game::P90_3_FUNC_060655F0 == 0x060655F0u);
  static_assert(thor::game::P90_3_ADDR_060862AC == 0x060862ACu);

  assert(thor::game::p90_3_sfx_63_or_54(0x00u) == 54u);
  assert(thor::game::p90_3_sfx_63_or_54(0x02u) == 63u);
  assert(thor::game::p90_3_sfx_63_or_54(0xFFu) == 63u);
}

}  // namespace

/// Entry point for P90 packet 3 unit tests.
int main() {
  test_p90_3_helpers();
  return 0;
}
