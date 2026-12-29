#include "game.h"

u32 StaffScreens::get_fourth_flag_bit()
{
    u32 self = (u32)this;
    u32 value = *(u8 *)(self + 0x4eu);
    return value & 8u;
}
