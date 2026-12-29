#include "game.h"

ClubScreens *ClubScreens::clear_date()
{
    s16 *self = (s16 *)this;
    *self = -1;
    self[1] = 0;
    return (ClubScreens *)self;
}
