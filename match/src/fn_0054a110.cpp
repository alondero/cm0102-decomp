#include "game.h"

Date *Date::init_default_date_2()
{
    Date *self = this;
    self->day = 40;
    self->year = 1972;
    self->leap = 1;
    return self;
}
