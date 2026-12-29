#include "game.h"

Date *Date::init_fixture_date()
{
    u32 self = (u32)this;
    ((Date *)self)->init_default_date_2();
    return (Date *)self;
}
