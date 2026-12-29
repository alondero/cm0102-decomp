#include "game.h"

u8 MatchEng::is_team_not_winning(u32 team)
{
    s8 value;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    get_match_score(*(s32 *)&team, (u32)&team, (u32)&value, (u32)&value_4, (u32)&value_2, (u32)&value_3, 0);
    s8 value_5 = *(s8 *)&team;
    s8 value_6 = value;
    if (value_5 >= value_6 && (value_2 == 0 || value_3 != 0 || value_4 != 0 || value_5 > value_6)) {
        return 0;
    }
    return 1;
}
