#include "game.h"

CompScreens *CompScreens::destroy_fixture_list(s32 flags)
{
    u32 self = (u32)this;
    ((CompScreens *)self)->delete_all_items();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (CompScreens *)self;
}
