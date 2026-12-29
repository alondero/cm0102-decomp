#include "game.h"

void ArgentinaRules::present_if_own_award_portugal_rules(TeamAward *award)
{
    TeamAward **own_awards;
    own_awards = (TeamAward **)this->windows;
    if (award == *own_awards || award == own_awards[6]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
