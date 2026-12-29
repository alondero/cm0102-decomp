#include "game.h"

CompScreens *CompScreens::destroy_fixture_list(s32 flags)
{
    CompScreens *self = this;
    self->delete_all_items();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
