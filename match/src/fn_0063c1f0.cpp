#include "game.h"

void ArgentinaRules::record_award_winner(TeamAward *award)
{
    Preferences *windows;
    windows = (Preferences *)this->windows;
    if ((s32)award == (s32)windows->disliked_clubs[0] || (s32)award == (s32)windows->disliked_staff[1]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
