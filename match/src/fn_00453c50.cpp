#include "game.h"

ClubScreens *ClubScreens::construct_dated_row()
{
    u32 self = (u32)this;
    ((Date *)(self + 0x14u))->init_default_date_2();
    return (ClubScreens *)self;
}
