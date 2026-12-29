#include "game.h"

s32 StaffContracts::get_days_until_expiry()
{
    StaffContracts *self = this;
    Person *second;
    Club *first;
    second = g_00ae2c94;
    first = (Club *)*(u32 *)&game_date;
    return ((DbFiles *)&self->expiry_date)->get_days_since(first, second);
}
