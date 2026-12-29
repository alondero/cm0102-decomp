#include "game.h"

u8 UefaSeeding::get_nation_records(u32 destination)
{
    u32 self = (u32)this;
    *(u32 *)destination = self;
    u8 value = *(u8 *)(self + 0x438);
    return value;
}
