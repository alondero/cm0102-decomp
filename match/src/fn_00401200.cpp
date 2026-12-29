#include "game.h"

AfricanNationsCup *AfricanNationsCup::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((AfricanNationsCup *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (AfricanNationsCup *)self;
}
