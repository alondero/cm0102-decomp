#include "game.h"
struct T {
    void fn_005b3c70(s8, s8, s32, s32);
};

u32 TacticsScreens::reset_position(s8 position, s32 extra)
{
    char unused[256];
    char unused_2[256];
    if (position < 0 || position > 10) {
        REPORT_ERROR(tactics_screens_source, 0x1784);
        return 0;
    }
    s8 view = this->field_2728;
    if (view != 1) {
        ((T *)((s32)this + 3652))->fn_005b3c70(position, (s8)(view == 2), this->field_272d, extra);
    } else {
        ((T *)((s32)this + 3652))->fn_005b3c70(position, (s8)(this->tactics_view == 2), this->field_272d, extra);
    }
    return 1;
}
