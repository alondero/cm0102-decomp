#include "game.h"

u32 StaffScreens::get_fourth_flag_bit()
{
    StaffScreens *self = this;
    u32 value = self->field_4e;
    return value & 8u;
}
