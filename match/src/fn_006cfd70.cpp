#include "game.h"

MatchPl *MatchEng::find_offside_player(u32 a, u32 b, u32 c, MatchPl *d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->find_offside_receiver(a, b, c, d);
}
