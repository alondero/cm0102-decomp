#include "game.h"

AwardManager2 *AwardManager2::scalar_delete(s8 flags)
{
    AwardManager2 *self = this;
    self->field_0 = g_00967864;
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
