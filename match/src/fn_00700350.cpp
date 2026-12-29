#include "game.h"

void MatchPl::set_ball_height(u8 value)
{
    u32 self = (u32)this;
    *(u8 *)(self + 0x8ea9u) = value;
}
