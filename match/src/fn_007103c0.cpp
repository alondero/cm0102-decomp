#include "game.h"

u8 MatchPl::has_ball()
{
    u32 self = (u32)this;
    MatchEng *pointer;
    MatchPl *other;
    pointer = (MatchEng *)*(u32 *)(self + 0x19e);
    other = pointer->ball_carrier;
    return self == (u32)other;
}
