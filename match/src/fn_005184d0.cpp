#include "game.h"

void ArgentinaRules::forward_award_winner(TeamAward *award)
{
    TeamAward **awards;
    awards = (TeamAward **)this->windows;
    if (award == *awards || award == awards[3] || award == awards[6]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
