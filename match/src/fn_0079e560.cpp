#include "game.h"

void ArgentinaRules::record_award_winner_old_international_awards(TeamAward *award)
{
    Preferences *windows;
    windows = (Preferences *)this->windows;
    if ((s32)award == (s32)windows->disliked_clubs[2] || (s32)award == (s32)windows->disliked_staff[0]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
