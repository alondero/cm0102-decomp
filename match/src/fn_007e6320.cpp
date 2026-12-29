#include "game.h"

FraFirst *FraFirst::delete_this_record_utils(s8 flags)
{
    destroy_french_first_division();
    if ((s8)(flags & 1) != 0) {
        delete_object((s32)this);
    }
    return this;
}
