#include "game.h"
SLOT(26, V68_0, void, (s32, s8, s32, s32, s8));

s32 CupStage2::report_stage_club(s32 club)
{
    ((V68_0 *)(s32)this)->call(club, this->group_index, 1, 1, this->team_count);
    return 1;
}
