#include "game.h"

void ArgentinaRules::check_award_winner(TeamAward *award)
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)this->windows;
    if ((s32)award == (s32)preferences_2->disliked_clubs[1] || (s32)award == (s32)preferences_2->favourite_staff[1]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
