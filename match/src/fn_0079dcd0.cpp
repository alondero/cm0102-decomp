#include "game.h"

void ArgentinaRules::check_award_winner_old_france_awards(TeamAward *award)
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)this->windows;
    if ((s32)award == (s32)preferences_2->favourite_staff[0] || (s32)award == (s32)preferences_2->disliked_staff[0]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
