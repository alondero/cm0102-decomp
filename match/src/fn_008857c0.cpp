#include "game.h"

u8 StaffScreens::get_byte_3f()
{
    u8 *self = (u8 *)this;
    return self[0x3f];
}
