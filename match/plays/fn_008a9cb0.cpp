#include "game.h"
struct T {
    void set_places_from_array(s32, s32, s32);  // fn_005b3de0
    void set_all_places(s32, s32);  // fn_005b4120
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::revert_position_layout()
{
    Formation *formation;
    if (this->field_e40 != 0) {
        return 0;
    }
    if (this->tactics_view == 1) {
        return 0;
    }
    if (this->field_c4dd == 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    if (this->field_c4dd == 2) {
        ((T *)formation)->set_all_places(this->tactics_view == 2, (s32)this + 0xc2cd);
        this->field_4a5f = 1;
        return 1;
    }
    ((T *)formation)->set_places_from_array(this->tactics_view == 2, this->field_2729, (s32)this + 0xc2a1);
    this->field_4a5f = 1;
    return 1;
}
