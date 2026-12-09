#include "thor/game/cd_work_state.hpp"

#include <iostream>

int main() {
    using namespace thor::game;

    CdWorkHandleSlice work{};
    if (is_cd_work_target_active(work, 42u)) {
        return 1;
    }
    work.active_flag_30 = 1u;
    work.target_id_38 = 42u;
    if (!is_cd_work_target_active(work, 42u) || is_cd_work_target_active(work, 7u)) {
        return 2;
    }

    if (!is_cd_work_slot_348_free(work)) {
        return 3;
    }
    work.slot_348 = 1u;
    if (is_cd_work_slot_348_free(work)) {
        return 4;
    }

    set_cd_work_field_3C(work, 0x12345678u);
    set_cd_work_pair_4C_50(work, 0xAAAAAAAAu, 0xBBBBBBBBu);
    if (work.field_3C != 0x12345678u || work.field_4C != 0xAAAAAAAAu || work.field_50 != 0xBBBBBBBBu) {
        return 5;
    }

    StreamObjSlice obj{};
    init_stream_obj_0607E178(obj, 1u, 2u, 3u);
    if (obj.field_00 != 1u || obj.field_04 != 2u || obj.field_2C != 3u || obj.field_08 != 0u) {
        return 6;
    }
    set_stream_field_2C_0607D8E2(obj, 99u);
    set_stream_subobj_0607E184(obj, 11u, 22u);
    if (obj.field_2C != 99u || obj.field_28 != 11u || obj.field_24 != 22u || obj.field_38 != 4u) {
        return 7;
    }
    if (swap_stream_field_38_and_reset_0607D8D6(obj, 77u) != 4u ||
        obj.field_38 != 77u || obj.field_24 != 0u || obj.field_28 != 0u) {
        return 8;
    }

    std::cout << "[TEST] CdWorkState (f_0607F316..f_06080728 + f_0607D8D6..f_0607E184) PASSED.\n";
    return 0;
}
