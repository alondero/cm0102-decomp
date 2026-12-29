#include "game.h"

WelLgeCup *WelLgeCup::delete_wel_lge_cup(u32 flags)
{
    u32 self = (u32)this;
    ((WelLgeCup *)self)->destroy_wel_lge_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WelLgeCup *)self;
}
