#include "game.h"

void ArgentinaRules::present_if_own_award_discipline(TeamAward *award)
{
    Preferences *own_awards;
    own_awards = (Preferences *)this->windows;
    if ((s32)award == (s32)own_awards->favourite_clubs[0] || (s32)award == (s32)own_awards->disliked_clubs[0] || (s32)award == (s32)own_awards->favourite_staff[0]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
