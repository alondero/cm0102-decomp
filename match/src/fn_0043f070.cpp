#include "game.h"

void ArgentinaRules::refresh_own_award(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == *(s32 *)windows || (s32)award == windows->field_14 || (s32)award == (s32)windows->field_28 || (s32)award == (s32)windows->field_38 || (s32)award == (s32)windows->field_48 || (s32)award == (s32)windows->field_58 || (s32)award == (s32)windows->field_68 || (s32)award == (s32)windows->field_78 || (s32)award == *(s32 *)&windows->field_88 || award == windows->field_98 || award == windows->field_a8 || award == windows->field_b8 || award == windows->field_c8 || award == windows->field_d8) {
        pick_team_of_week(*(s32 *)award->division, award);
    }
}
