#include "game.h"

void ArgentinaRules::award_team_if_listed(TeamAward *award)
{
    s32 *list;
    list = (s32 *)this->windows;
    if ((s32)award == list[8] || (s32)award == list[13]) {
        pick_team_of_week(award->division->id, award);
    }
}
