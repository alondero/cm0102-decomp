#include "game.h"

Friendly *Friendly::reset_friendly_date()
{
    u32 self = (u32)this;
    ((Date *)(self + 4u))->init_default_date_2();
    return (Friendly *)self;
}
