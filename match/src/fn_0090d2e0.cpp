#include "game.h"

void VirtualStaff::clear_virtual_squads()
{
    u32 self = (u32)this;
    ((CompScreens *)(self + 0x5cu))->delete_all_items();
}
