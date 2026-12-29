#include "game.h"

void ArgentinaRules::present_if_own_award_belgium_rules(TeamAward *award)
{
    Preferences *own_awards;
    own_awards = (Preferences *)this->windows;
    if ((s32)award == (s32)own_awards->favourite_clubs[1] || (s32)award == (s32)own_awards->disliked_clubs[2] || (s32)award == (s32)own_awards->favourite_staff[2]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
