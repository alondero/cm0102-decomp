#include "game.h"

void ArgentinaRules::remove_award_on_match(TeamAward *award)
{
    Preferences *match;
    match = (Preferences *)this->windows;
    if ((s32)award == (s32)match->favourite_staff[0] || (s32)award == (s32)match->favourite_staff[2]) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
