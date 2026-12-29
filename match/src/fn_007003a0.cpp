#include "game.h"

void MatchPl::set_ball_direction(u16 value)
{
    u32 self = (u32)this;
    *(u16 *)(self + 0x8ed8u) = value;
}
