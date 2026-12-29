#include "game.h"

void MatchPl::add_busy_time(u8 value)
{
    MatchPl *self = this;
    u8 *field;
    field = (u8 *)&self->busy_ticks;
    *field = (u8)(*field + value);
}
