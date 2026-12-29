#include "game.h"

void VirtualStaff::clear_virtual_squads()
{
    VirtualStaff *self = this;
    ((CompScreens *)((u32)self + 0x5cu))->delete_all_items();
}
