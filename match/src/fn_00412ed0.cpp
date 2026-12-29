#include "game.h"

AwardManager2 *AwardManager2::scalar_delete(s8 flags)
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_00967864;
    if ((s8)(flags & 1) != 0) {
        delete_object(self);
    }
    return (AwardManager2 *)self;
}
