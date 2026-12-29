#include "game.h"

u8 StaffScreens::get_byte_44()
{
    u8 *self = (u8 *)this;
    return self[0x44];
}
