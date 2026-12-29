#include "game.h"

void ArgentinaRules::record_award_winner_italy_rules(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == *(s32 *)windows || (s32)award == (s32)windows->field_28 || (s32)award == (s32)windows->field_3c || (s32)award == (s32)windows->field_50 || (s8)(*(s8 *)(this->field_e + 284) & 4) != 0 && ((s32)award == (s32)windows->field_64 || (s32)award == (s32)windows->field_78 || award == windows->field_8c)) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
