#include "game.h"

u32 Friendly::is_friendly_competition(Competition *arg)
{
    Friendly *self = this;
    Competition *value;
    value = self->competition;
    return arg == value;
}
