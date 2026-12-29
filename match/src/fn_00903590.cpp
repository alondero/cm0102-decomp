#include "game.h"

u8 UefaSeeding::get_nation_records(u32 destination)
{
    UefaSeeding *self = this;
    *(u32 *)destination = (u32)self;
    u8 value = self->nation_count;
    return value;
}
