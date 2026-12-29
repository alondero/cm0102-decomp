#include "game.h"

void ArgentinaRules::announce_award_winner(TeamAward *award)
{
    s32 *awards;
    awards = (s32 *)this->windows;
    if ((s32)award == awards[3] || (s32)award == awards[9] || (s32)award == awards[15] || (s32)award == awards[21]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
