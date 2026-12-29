#include "game.h"

ClubScreens *ClubScreens::construct_dated_row()
{
    ClubScreens *self = this;
    ((Date *)((u32)self + 0x14u))->init_default_date_2();
    return self;
}
