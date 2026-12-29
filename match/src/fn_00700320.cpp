#include "game.h"

u8 MatchPl::get_ball_column()
{
    u32 self = (u32)this;
    return *(u8 *)(self + 0x8ea7u);
}
