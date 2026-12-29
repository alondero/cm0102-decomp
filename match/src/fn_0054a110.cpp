#include "game.h"

Date *Date::init_default_date_2()
{
    s32 self = (s32)this;
    *(s16 *)self = 40;
    *(s16 *)(self + 2) = 1972;
    *(s32 *)(self + 4) = 1;
    return (Date *)self;
}
