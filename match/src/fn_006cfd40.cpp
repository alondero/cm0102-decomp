#include "game.h"

u32 MatchEng::judge_advantage(MatchPl *a, s32 b, s32 c, s32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_booking(a, b, c, d);
}
