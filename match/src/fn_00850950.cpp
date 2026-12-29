#include "game.h"
SLOT(7, V1c_0, void, (s32));

void SpaFirst::save_extra_data(s32 value)
{
    s32 sub_league = this->field_ee;
    if (sub_league != 0) {
        ((V1c_0 *)sub_league)->call(1);
    }
}
