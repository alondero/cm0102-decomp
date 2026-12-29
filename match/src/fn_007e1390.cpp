#include "game.h"

s32 RbNorwayLeague::is_norway_league_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u8 yellows = *(u8 *)(record + 4);
    if (yellows != 2 && yellows <= 3) {
        return 0;
    }
    return 1;
}
