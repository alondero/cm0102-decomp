#include "game.h"

void MatchPl::add_busy_time(u8 value)
{
    u32 self = (u32)this;
    u8 *field;
    field = (u8 *)(self + 0x2bu);
    *field = (u8)(*field + value);
}
