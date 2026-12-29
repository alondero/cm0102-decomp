#include "game.h"

RecordUtils *RecordUtils::delete_this(s8 flags)
{
    destroy_extra_competition();
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)this);
    }
    return this;
}
