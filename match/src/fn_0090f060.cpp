#include "game.h"

void ArgentinaRules::award_team_prize(TeamAward *club)
{
    if ((s32)club == *(s32 *)this->windows) {
        pick_team_of_week(*(s32 *)club->division, club);
    }
}
