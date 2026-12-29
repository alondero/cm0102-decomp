#include "game.h"

Friendly *Friendly::reset_friendly_date()
{
    Friendly *self = this;
    ((Date *)&self->competition)->init_default_date_2();
    return self;
}
