#include "game.h"

void ArgentinaRules::award_france_team_if_listed(TeamAward *award)
{
    s32 *list;
    list = (s32 *)this->windows;
    if ((s32)award == list[6] || (s32)award == list[11] || (s32)award == list[16]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
