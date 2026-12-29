#include "game.h"

u8 MatchEng::check_player_offside(MatchPl *a, u32 b, u32 c, u32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_offside(a, b, c, d);
}
