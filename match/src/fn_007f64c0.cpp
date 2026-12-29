#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void ScotlandRules::get_scotland_player_limits(Preferences *preferences_2, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    s32 division_id = *(s32 *)preferences_2->disliked_clubs[1];
    if (division_id == RESERVE) {
        s32 nation = *(s32 *)&preferences_2->favourite_staff[0]->ambition;
        if (nation != 0 && *(s32 *)nation == SCOTTISH_PREMIER_DIVISION) {
            *(s8 *)(limits + 22) = 21;
            *(s8 *)(limits + 23) = 3;
            *(s32 *)(limits + 38) = RESERVE;
            return;
        }
    }
    if (division_id == SCOTTISH_PREMIER_DIVISION) {
        *(s8 *)(limits + 6) = 21;
        *(s8 *)(limits + 8) = 2;
        *(s32 *)(limits + 38) = SCOTTISH_PREMIER_DIVISION;
    }
}
