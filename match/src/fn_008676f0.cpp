#include "game.h"

u32 StaffContracts::get_concerns()
{
    u8 *self = (u8 *)this;
    return *(u32 *)(self + 64);
}
