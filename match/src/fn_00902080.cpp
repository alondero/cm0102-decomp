#include "game.h"

void ArgentinaRules::award_team_if_listed_turkey_rules(TeamAward *award)
{
    s32 *list;
    list = (s32 *)this->windows;
    if ((s32)award == list[2] || (s32)award == list[4]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
