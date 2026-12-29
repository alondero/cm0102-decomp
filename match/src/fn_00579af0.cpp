#include "game.h"

void ArgentinaRules::give_team_award(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == windows->club_id || (s32)award == (s32)windows->field_20 || (s32)award == (s32)windows->field_38 || (s32)award == (s32)windows->field_50 || (s8)(*(s8 *)(this->field_e + 284) & 4) != 0 && (s32)award == (s32)windows->field_68) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
