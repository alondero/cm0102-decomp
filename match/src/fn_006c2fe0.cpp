#include "game.h"

MatchPl *MatchEng::get_team_player(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 a = (u32)(s32)(s8)first;
    u32 b = (u32)(s32)(s8)second;
    u32 index = a * 20u + b;
    return (MatchPl *)(self + index * 446u + 0x4796u);
}
