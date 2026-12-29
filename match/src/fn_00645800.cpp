#include "game.h"

Date *Date::init_fixture_date()
{
    Date *self = this;
    self->init_default_date_2();
    return self;
}
