#include "game.h"

WelLgeCup *WelLgeCup::delete_wel_lge_cup(u32 flags)
{
    WelLgeCup *self = this;
    self->destroy_wel_lge_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
